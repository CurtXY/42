NAME = megaphone

CC = g++ -Wall -Werror -Wextra -std=c++98

SRCS = megaphone.cpp

OBJS = ${SRCS:.cpp=.o}

all : ${NAME}

${NAME} : ${OBJS}
	${CC} $< -o ${NAME}

%.o : %.c
	${CC} -c $< -o $@

clean :
	rm -rf ${OBJS}

fclean : clean
	rm -rf ${NAME}

re : fclean all

.PHONY : all clean fclean re