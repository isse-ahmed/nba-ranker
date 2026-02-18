#ifndef Matchup_DTO_hpp
#define Matchup_DTO_hpp

#include "oatpp/macro/codegen.hpp"
#include "oatpp/Types.hpp"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 *  Data Transfer Object. Object containing fields only.
 *  Used in API for serialization/deserialization and validation
 */
class MatchupDTO : public oatpp::DTO {
  
  DTO_INIT(MatchupDTO, DTO)

  DTO_FIELD(Int8, AwayTeamID);
  DTO_FIELD(String, awayTeamNameAbbr);
  DTO_FIELD(Int8, awayTeamScore);

  DTO_FIELD(Int8, homeTeamID);
  DTO_FIELD(String, homeTeamNameAbbr);
  DTO_FIELD(Int8, homeTeamScore);

  DTO_FIELD(Int8, gameRating);
};

#include OATPP_CODEGEN_END(DTO)

#endif /* Matchup_DTO_hpp */