#pragma once
#include"Deck.h"
#include"Player.h"
#include"Dealer.h"

#include<memory>

enum class GameResult
{
	PlayerWin,
	DealerWin,
	Draw,
	PlayerBlackJack,
};
class BlackJack
{
private:
	Deck deck;
	Player player;
	Dealer dealer;

public:
	//初期化
	BlackJack();


	//Playerがカードを引く（初期手札）
	
	//Dealerがカードを引く（初期手札）
	//Playerがカードを引く（Hit）
	//Dealerがカードを引く（Hit）

	//PlayerがBust
	//PlayerがblackJack
	//引き分け

	//勝敗判定

	//Playerのポイント（点数）獲得
	//Dealerのポイント（点数）獲得

	//Playerのハンド表示
	//Dealerのハンド表示
};


