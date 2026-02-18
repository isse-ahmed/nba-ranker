#ifndef Team_DTO_hpp
#define Team_DTO_hpp

#include "oatpp/macro/codegen.hpp"
#include "oatpp/Types.hpp"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 *  Data Transfer Object. Object containing fields only.
 *  Used in API for serialization/deserialization and validation
 */
class TeamDTO : public oatpp::DTO {
  
  DTO_INIT(TeamDTO, DTO)
  
  DTO_FIELD(Int8, teamID);
  DTO_FIELD(String, teamName);
  DTO_FIELD(String, teamNameAbbr);
  DTO_FIELD(Int8, wins);
  DTO_FIELD(Int8, loses);
  DTO_FIELD(Int8, seeding);
  DTO_FIELD(String, conference);
};

#include OATPP_CODEGEN_END(DTO)

#endif /* TEAM_DTO_hpp *
