#include "philo_bonus.h"

void	*routine(void *arg)
{
	t_philo	*philo;

	philo = arg;
	sem_wait(philo->data->forks);
	printf("%i : j'ai une fourchette\n", philo->id);
}

int	main(void)
{
	t_data	data;
	t_philo	*philo;
	int	i;

	i = 0;
	sem_unlink("/forks");
	data.forks = sem_open("/forks", O_CREAT, 0660, 5);
	data.philos = malloc(sizeof(t_philo *) * 3);
	while (i < 3)
	{
		philo = malloc(sizeof(t_philo));
		philo->id = i;
		philo->data = &data;
		data.philos[i] = philo;
		pthread_create(&(data.philos[i]->thread), NULL, routine, data.philos[i]);
		pthread_join(data.philos[i]->thread, NULL);
		i++;
	}
	sem_close(data.forks);
	sem_unlink("/forks");
	return (0);
}
