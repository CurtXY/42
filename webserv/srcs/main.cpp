/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 17:15:09 by strieste          #+#    #+#             */
/*   Updated: 2026/07/06 11:17:45 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <stdexcept>
# include "../header/Server.hpp"

int	main(int ac, char **av)
{
	try {
		if (ac > 2)
			throw (std::invalid_argument("Error: Too many arguments."));
		Server server(ac, av);
		server.StartServer();
	}
	catch(const std::exception& e) {
		std::cerr << RED << e.what() << RESET << std::endl;
		std::cout << GREEN << "###	ERROR	###" << RESET << std::endl;
		return (1);
	}
	std::cout << GREEN << "###	FINISH	###" << RESET << std::endl;
	return (0);
}
