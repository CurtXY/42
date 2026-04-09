/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cbezenco <cbezenco@student.42lausanne.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 10:39:31 by cbezenco          #+#    #+#             */
/*   Updated: 2026/04/07 11:10:59 by cbezenco         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATA_HPP
# define DATA_HPP

class Data {

    private:

        int num;

    public:

        Data();
        Data(Data const & other);
        Data & operator=(Data const & other);
        ~Data();

        int getNum() const;
        void setNum(int new_num);

};

#endif