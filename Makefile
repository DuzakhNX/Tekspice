##
## EPITECH PROJECT, 2024
## Epitech OOP Module
## File description:
## makefile pour la compilation de la 
##

SRC	=	Circuit/Circuit.cpp	\
		Factory/Factory.cpp	\
		Parsing/Parser.cpp	\
		Special\ Component/Clock.cpp	\
		Special\ Component/True.cpp	\
		Special\ Component/False.cpp	\
		Special\ Component/Input.cpp	\
		Special\ Component/Output.cpp	\
		Error/Errors.cpp	\
		Gates/And.cpp	\
		Gates/Inverter.cpp	\
		Gates/Nand.cpp	\
		Gates/Nor.cpp	\
		Gates/Or.cpp	\
		Gates/Xor.cpp	\
		Chipset/Decoder4514.cpp	\
		Main.cpp	\

NAME	=	nanotekspice

all:
	g++ -o $(NAME) $(SRC)

clean:
	rm -f *~

fclean:	clean
	rm -f $(NAME)

re:	fclean all