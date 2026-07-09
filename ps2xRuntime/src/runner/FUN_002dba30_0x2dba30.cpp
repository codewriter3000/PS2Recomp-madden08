#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_002dba30
// Address: 0x2dba30 - 0x2dbf68
void FUN_002dba30_0x2dba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002dba30_0x2dba30");
#endif

    switch (ctx->pc) {
        case 0x2dba30u: goto label_2dba30;
        case 0x2dba34u: goto label_2dba34;
        case 0x2dba38u: goto label_2dba38;
        case 0x2dba3cu: goto label_2dba3c;
        case 0x2dba40u: goto label_2dba40;
        case 0x2dba44u: goto label_2dba44;
        case 0x2dba48u: goto label_2dba48;
        case 0x2dba4cu: goto label_2dba4c;
        case 0x2dba50u: goto label_2dba50;
        case 0x2dba54u: goto label_2dba54;
        case 0x2dba58u: goto label_2dba58;
        case 0x2dba5cu: goto label_2dba5c;
        case 0x2dba60u: goto label_2dba60;
        case 0x2dba64u: goto label_2dba64;
        case 0x2dba68u: goto label_2dba68;
        case 0x2dba6cu: goto label_2dba6c;
        case 0x2dba70u: goto label_2dba70;
        case 0x2dba74u: goto label_2dba74;
        case 0x2dba78u: goto label_2dba78;
        case 0x2dba7cu: goto label_2dba7c;
        case 0x2dba80u: goto label_2dba80;
        case 0x2dba84u: goto label_2dba84;
        case 0x2dba88u: goto label_2dba88;
        case 0x2dba8cu: goto label_2dba8c;
        case 0x2dba90u: goto label_2dba90;
        case 0x2dba94u: goto label_2dba94;
        case 0x2dba98u: goto label_2dba98;
        case 0x2dba9cu: goto label_2dba9c;
        case 0x2dbaa0u: goto label_2dbaa0;
        case 0x2dbaa4u: goto label_2dbaa4;
        case 0x2dbaa8u: goto label_2dbaa8;
        case 0x2dbaacu: goto label_2dbaac;
        case 0x2dbab0u: goto label_2dbab0;
        case 0x2dbab4u: goto label_2dbab4;
        case 0x2dbab8u: goto label_2dbab8;
        case 0x2dbabcu: goto label_2dbabc;
        case 0x2dbac0u: goto label_2dbac0;
        case 0x2dbac4u: goto label_2dbac4;
        case 0x2dbac8u: goto label_2dbac8;
        case 0x2dbaccu: goto label_2dbacc;
        case 0x2dbad0u: goto label_2dbad0;
        case 0x2dbad4u: goto label_2dbad4;
        case 0x2dbad8u: goto label_2dbad8;
        case 0x2dbadcu: goto label_2dbadc;
        case 0x2dbae0u: goto label_2dbae0;
        case 0x2dbae4u: goto label_2dbae4;
        case 0x2dbae8u: goto label_2dbae8;
        case 0x2dbaecu: goto label_2dbaec;
        case 0x2dbaf0u: goto label_2dbaf0;
        case 0x2dbaf4u: goto label_2dbaf4;
        case 0x2dbaf8u: goto label_2dbaf8;
        case 0x2dbafcu: goto label_2dbafc;
        case 0x2dbb00u: goto label_2dbb00;
        case 0x2dbb04u: goto label_2dbb04;
        case 0x2dbb08u: goto label_2dbb08;
        case 0x2dbb0cu: goto label_2dbb0c;
        case 0x2dbb10u: goto label_2dbb10;
        case 0x2dbb14u: goto label_2dbb14;
        case 0x2dbb18u: goto label_2dbb18;
        case 0x2dbb1cu: goto label_2dbb1c;
        case 0x2dbb20u: goto label_2dbb20;
        case 0x2dbb24u: goto label_2dbb24;
        case 0x2dbb28u: goto label_2dbb28;
        case 0x2dbb2cu: goto label_2dbb2c;
        case 0x2dbb30u: goto label_2dbb30;
        case 0x2dbb34u: goto label_2dbb34;
        case 0x2dbb38u: goto label_2dbb38;
        case 0x2dbb3cu: goto label_2dbb3c;
        case 0x2dbb40u: goto label_2dbb40;
        case 0x2dbb44u: goto label_2dbb44;
        case 0x2dbb48u: goto label_2dbb48;
        case 0x2dbb4cu: goto label_2dbb4c;
        case 0x2dbb50u: goto label_2dbb50;
        case 0x2dbb54u: goto label_2dbb54;
        case 0x2dbb58u: goto label_2dbb58;
        case 0x2dbb5cu: goto label_2dbb5c;
        case 0x2dbb60u: goto label_2dbb60;
        case 0x2dbb64u: goto label_2dbb64;
        case 0x2dbb68u: goto label_2dbb68;
        case 0x2dbb6cu: goto label_2dbb6c;
        case 0x2dbb70u: goto label_2dbb70;
        case 0x2dbb74u: goto label_2dbb74;
        case 0x2dbb78u: goto label_2dbb78;
        case 0x2dbb7cu: goto label_2dbb7c;
        case 0x2dbb80u: goto label_2dbb80;
        case 0x2dbb84u: goto label_2dbb84;
        case 0x2dbb88u: goto label_2dbb88;
        case 0x2dbb8cu: goto label_2dbb8c;
        case 0x2dbb90u: goto label_2dbb90;
        case 0x2dbb94u: goto label_2dbb94;
        case 0x2dbb98u: goto label_2dbb98;
        case 0x2dbb9cu: goto label_2dbb9c;
        case 0x2dbba0u: goto label_2dbba0;
        case 0x2dbba4u: goto label_2dbba4;
        case 0x2dbba8u: goto label_2dbba8;
        case 0x2dbbacu: goto label_2dbbac;
        case 0x2dbbb0u: goto label_2dbbb0;
        case 0x2dbbb4u: goto label_2dbbb4;
        case 0x2dbbb8u: goto label_2dbbb8;
        case 0x2dbbbcu: goto label_2dbbbc;
        case 0x2dbbc0u: goto label_2dbbc0;
        case 0x2dbbc4u: goto label_2dbbc4;
        case 0x2dbbc8u: goto label_2dbbc8;
        case 0x2dbbccu: goto label_2dbbcc;
        case 0x2dbbd0u: goto label_2dbbd0;
        case 0x2dbbd4u: goto label_2dbbd4;
        case 0x2dbbd8u: goto label_2dbbd8;
        case 0x2dbbdcu: goto label_2dbbdc;
        case 0x2dbbe0u: goto label_2dbbe0;
        case 0x2dbbe4u: goto label_2dbbe4;
        case 0x2dbbe8u: goto label_2dbbe8;
        case 0x2dbbecu: goto label_2dbbec;
        case 0x2dbbf0u: goto label_2dbbf0;
        case 0x2dbbf4u: goto label_2dbbf4;
        case 0x2dbbf8u: goto label_2dbbf8;
        case 0x2dbbfcu: goto label_2dbbfc;
        case 0x2dbc00u: goto label_2dbc00;
        case 0x2dbc04u: goto label_2dbc04;
        case 0x2dbc08u: goto label_2dbc08;
        case 0x2dbc0cu: goto label_2dbc0c;
        case 0x2dbc10u: goto label_2dbc10;
        case 0x2dbc14u: goto label_2dbc14;
        case 0x2dbc18u: goto label_2dbc18;
        case 0x2dbc1cu: goto label_2dbc1c;
        case 0x2dbc20u: goto label_2dbc20;
        case 0x2dbc24u: goto label_2dbc24;
        case 0x2dbc28u: goto label_2dbc28;
        case 0x2dbc2cu: goto label_2dbc2c;
        case 0x2dbc30u: goto label_2dbc30;
        case 0x2dbc34u: goto label_2dbc34;
        case 0x2dbc38u: goto label_2dbc38;
        case 0x2dbc3cu: goto label_2dbc3c;
        case 0x2dbc40u: goto label_2dbc40;
        case 0x2dbc44u: goto label_2dbc44;
        case 0x2dbc48u: goto label_2dbc48;
        case 0x2dbc4cu: goto label_2dbc4c;
        case 0x2dbc50u: goto label_2dbc50;
        case 0x2dbc54u: goto label_2dbc54;
        case 0x2dbc58u: goto label_2dbc58;
        case 0x2dbc5cu: goto label_2dbc5c;
        case 0x2dbc60u: goto label_2dbc60;
        case 0x2dbc64u: goto label_2dbc64;
        case 0x2dbc68u: goto label_2dbc68;
        case 0x2dbc6cu: goto label_2dbc6c;
        case 0x2dbc70u: goto label_2dbc70;
        case 0x2dbc74u: goto label_2dbc74;
        case 0x2dbc78u: goto label_2dbc78;
        case 0x2dbc7cu: goto label_2dbc7c;
        case 0x2dbc80u: goto label_2dbc80;
        case 0x2dbc84u: goto label_2dbc84;
        case 0x2dbc88u: goto label_2dbc88;
        case 0x2dbc8cu: goto label_2dbc8c;
        case 0x2dbc90u: goto label_2dbc90;
        case 0x2dbc94u: goto label_2dbc94;
        case 0x2dbc98u: goto label_2dbc98;
        case 0x2dbc9cu: goto label_2dbc9c;
        case 0x2dbca0u: goto label_2dbca0;
        case 0x2dbca4u: goto label_2dbca4;
        case 0x2dbca8u: goto label_2dbca8;
        case 0x2dbcacu: goto label_2dbcac;
        case 0x2dbcb0u: goto label_2dbcb0;
        case 0x2dbcb4u: goto label_2dbcb4;
        case 0x2dbcb8u: goto label_2dbcb8;
        case 0x2dbcbcu: goto label_2dbcbc;
        case 0x2dbcc0u: goto label_2dbcc0;
        case 0x2dbcc4u: goto label_2dbcc4;
        case 0x2dbcc8u: goto label_2dbcc8;
        case 0x2dbcccu: goto label_2dbccc;
        case 0x2dbcd0u: goto label_2dbcd0;
        case 0x2dbcd4u: goto label_2dbcd4;
        case 0x2dbcd8u: goto label_2dbcd8;
        case 0x2dbcdcu: goto label_2dbcdc;
        case 0x2dbce0u: goto label_2dbce0;
        case 0x2dbce4u: goto label_2dbce4;
        case 0x2dbce8u: goto label_2dbce8;
        case 0x2dbcecu: goto label_2dbcec;
        case 0x2dbcf0u: goto label_2dbcf0;
        case 0x2dbcf4u: goto label_2dbcf4;
        case 0x2dbcf8u: goto label_2dbcf8;
        case 0x2dbcfcu: goto label_2dbcfc;
        case 0x2dbd00u: goto label_2dbd00;
        case 0x2dbd04u: goto label_2dbd04;
        case 0x2dbd08u: goto label_2dbd08;
        case 0x2dbd0cu: goto label_2dbd0c;
        case 0x2dbd10u: goto label_2dbd10;
        case 0x2dbd14u: goto label_2dbd14;
        case 0x2dbd18u: goto label_2dbd18;
        case 0x2dbd1cu: goto label_2dbd1c;
        case 0x2dbd20u: goto label_2dbd20;
        case 0x2dbd24u: goto label_2dbd24;
        case 0x2dbd28u: goto label_2dbd28;
        case 0x2dbd2cu: goto label_2dbd2c;
        case 0x2dbd30u: goto label_2dbd30;
        case 0x2dbd34u: goto label_2dbd34;
        case 0x2dbd38u: goto label_2dbd38;
        case 0x2dbd3cu: goto label_2dbd3c;
        case 0x2dbd40u: goto label_2dbd40;
        case 0x2dbd44u: goto label_2dbd44;
        case 0x2dbd48u: goto label_2dbd48;
        case 0x2dbd4cu: goto label_2dbd4c;
        case 0x2dbd50u: goto label_2dbd50;
        case 0x2dbd54u: goto label_2dbd54;
        case 0x2dbd58u: goto label_2dbd58;
        case 0x2dbd5cu: goto label_2dbd5c;
        case 0x2dbd60u: goto label_2dbd60;
        case 0x2dbd64u: goto label_2dbd64;
        case 0x2dbd68u: goto label_2dbd68;
        case 0x2dbd6cu: goto label_2dbd6c;
        case 0x2dbd70u: goto label_2dbd70;
        case 0x2dbd74u: goto label_2dbd74;
        case 0x2dbd78u: goto label_2dbd78;
        case 0x2dbd7cu: goto label_2dbd7c;
        case 0x2dbd80u: goto label_2dbd80;
        case 0x2dbd84u: goto label_2dbd84;
        case 0x2dbd88u: goto label_2dbd88;
        case 0x2dbd8cu: goto label_2dbd8c;
        case 0x2dbd90u: goto label_2dbd90;
        case 0x2dbd94u: goto label_2dbd94;
        case 0x2dbd98u: goto label_2dbd98;
        case 0x2dbd9cu: goto label_2dbd9c;
        case 0x2dbda0u: goto label_2dbda0;
        case 0x2dbda4u: goto label_2dbda4;
        case 0x2dbda8u: goto label_2dbda8;
        case 0x2dbdacu: goto label_2dbdac;
        case 0x2dbdb0u: goto label_2dbdb0;
        case 0x2dbdb4u: goto label_2dbdb4;
        case 0x2dbdb8u: goto label_2dbdb8;
        case 0x2dbdbcu: goto label_2dbdbc;
        case 0x2dbdc0u: goto label_2dbdc0;
        case 0x2dbdc4u: goto label_2dbdc4;
        case 0x2dbdc8u: goto label_2dbdc8;
        case 0x2dbdccu: goto label_2dbdcc;
        case 0x2dbdd0u: goto label_2dbdd0;
        case 0x2dbdd4u: goto label_2dbdd4;
        case 0x2dbdd8u: goto label_2dbdd8;
        case 0x2dbddcu: goto label_2dbddc;
        case 0x2dbde0u: goto label_2dbde0;
        case 0x2dbde4u: goto label_2dbde4;
        case 0x2dbde8u: goto label_2dbde8;
        case 0x2dbdecu: goto label_2dbdec;
        case 0x2dbdf0u: goto label_2dbdf0;
        case 0x2dbdf4u: goto label_2dbdf4;
        case 0x2dbdf8u: goto label_2dbdf8;
        case 0x2dbdfcu: goto label_2dbdfc;
        case 0x2dbe00u: goto label_2dbe00;
        case 0x2dbe04u: goto label_2dbe04;
        case 0x2dbe08u: goto label_2dbe08;
        case 0x2dbe0cu: goto label_2dbe0c;
        case 0x2dbe10u: goto label_2dbe10;
        case 0x2dbe14u: goto label_2dbe14;
        case 0x2dbe18u: goto label_2dbe18;
        case 0x2dbe1cu: goto label_2dbe1c;
        case 0x2dbe20u: goto label_2dbe20;
        case 0x2dbe24u: goto label_2dbe24;
        case 0x2dbe28u: goto label_2dbe28;
        case 0x2dbe2cu: goto label_2dbe2c;
        case 0x2dbe30u: goto label_2dbe30;
        case 0x2dbe34u: goto label_2dbe34;
        case 0x2dbe38u: goto label_2dbe38;
        case 0x2dbe3cu: goto label_2dbe3c;
        case 0x2dbe40u: goto label_2dbe40;
        case 0x2dbe44u: goto label_2dbe44;
        case 0x2dbe48u: goto label_2dbe48;
        case 0x2dbe4cu: goto label_2dbe4c;
        case 0x2dbe50u: goto label_2dbe50;
        case 0x2dbe54u: goto label_2dbe54;
        case 0x2dbe58u: goto label_2dbe58;
        case 0x2dbe5cu: goto label_2dbe5c;
        case 0x2dbe60u: goto label_2dbe60;
        case 0x2dbe64u: goto label_2dbe64;
        case 0x2dbe68u: goto label_2dbe68;
        case 0x2dbe6cu: goto label_2dbe6c;
        case 0x2dbe70u: goto label_2dbe70;
        case 0x2dbe74u: goto label_2dbe74;
        case 0x2dbe78u: goto label_2dbe78;
        case 0x2dbe7cu: goto label_2dbe7c;
        case 0x2dbe80u: goto label_2dbe80;
        case 0x2dbe84u: goto label_2dbe84;
        case 0x2dbe88u: goto label_2dbe88;
        case 0x2dbe8cu: goto label_2dbe8c;
        case 0x2dbe90u: goto label_2dbe90;
        case 0x2dbe94u: goto label_2dbe94;
        case 0x2dbe98u: goto label_2dbe98;
        case 0x2dbe9cu: goto label_2dbe9c;
        case 0x2dbea0u: goto label_2dbea0;
        case 0x2dbea4u: goto label_2dbea4;
        case 0x2dbea8u: goto label_2dbea8;
        case 0x2dbeacu: goto label_2dbeac;
        case 0x2dbeb0u: goto label_2dbeb0;
        case 0x2dbeb4u: goto label_2dbeb4;
        case 0x2dbeb8u: goto label_2dbeb8;
        case 0x2dbebcu: goto label_2dbebc;
        case 0x2dbec0u: goto label_2dbec0;
        case 0x2dbec4u: goto label_2dbec4;
        case 0x2dbec8u: goto label_2dbec8;
        case 0x2dbeccu: goto label_2dbecc;
        case 0x2dbed0u: goto label_2dbed0;
        case 0x2dbed4u: goto label_2dbed4;
        case 0x2dbed8u: goto label_2dbed8;
        case 0x2dbedcu: goto label_2dbedc;
        case 0x2dbee0u: goto label_2dbee0;
        case 0x2dbee4u: goto label_2dbee4;
        case 0x2dbee8u: goto label_2dbee8;
        case 0x2dbeecu: goto label_2dbeec;
        case 0x2dbef0u: goto label_2dbef0;
        case 0x2dbef4u: goto label_2dbef4;
        case 0x2dbef8u: goto label_2dbef8;
        case 0x2dbefcu: goto label_2dbefc;
        case 0x2dbf00u: goto label_2dbf00;
        case 0x2dbf04u: goto label_2dbf04;
        case 0x2dbf08u: goto label_2dbf08;
        case 0x2dbf0cu: goto label_2dbf0c;
        case 0x2dbf10u: goto label_2dbf10;
        case 0x2dbf14u: goto label_2dbf14;
        case 0x2dbf18u: goto label_2dbf18;
        case 0x2dbf1cu: goto label_2dbf1c;
        case 0x2dbf20u: goto label_2dbf20;
        case 0x2dbf24u: goto label_2dbf24;
        case 0x2dbf28u: goto label_2dbf28;
        case 0x2dbf2cu: goto label_2dbf2c;
        case 0x2dbf30u: goto label_2dbf30;
        case 0x2dbf34u: goto label_2dbf34;
        case 0x2dbf38u: goto label_2dbf38;
        case 0x2dbf3cu: goto label_2dbf3c;
        case 0x2dbf40u: goto label_2dbf40;
        case 0x2dbf44u: goto label_2dbf44;
        case 0x2dbf48u: goto label_2dbf48;
        case 0x2dbf4cu: goto label_2dbf4c;
        case 0x2dbf50u: goto label_2dbf50;
        case 0x2dbf54u: goto label_2dbf54;
        case 0x2dbf58u: goto label_2dbf58;
        case 0x2dbf5cu: goto label_2dbf5c;
        case 0x2dbf60u: goto label_2dbf60;
        case 0x2dbf64u: goto label_2dbf64;
        default: break;
    }

    ctx->pc = 0x2dba30u;

label_2dba30:
    // 0x2dba30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2dba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2dba34:
    // 0x2dba34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2dba34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2dba38:
    // 0x2dba38: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2dba38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2dba3c:
    // 0x2dba3c: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2dba3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2dba40:
    // 0x2dba40: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2dba40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2dba44:
    // 0x2dba44: 0x24672cc8  addiu       $a3, $v1, 0x2CC8
    ctx->pc = 0x2dba44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2dba48:
    // 0x2dba48: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2dba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2dba4c:
    // 0x2dba4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dba4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2dba50:
    // 0x2dba50: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2dba50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2dba54:
    // 0x2dba54: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2dba54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2dba58:
    // 0x2dba58: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2dba58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2dba5c:
    // 0x2dba5c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2dba5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2dba60:
    // 0x2dba60: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2dba60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2dba64:
    // 0x2dba64: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2dba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2dba68:
    // 0x2dba68: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2dba68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dba6c:
    // 0x2dba6c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2dba6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_2dba70:
    // 0x2dba70: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2dba70u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2dba74:
    // 0x2dba74: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2dba74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_2dba78:
    // 0x2dba78: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2dba78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_2dba7c:
    // 0x2dba7c: 0xa4622cc8  sh          $v0, 0x2CC8($v1)
    ctx->pc = 0x2dba7cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2dba80:
    // 0x2dba80: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x2dba80u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2dba84:
    // 0x2dba84: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2dba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2dba88:
    // 0x2dba88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2dba88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2dba8c:
    // 0x2dba8c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2dba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2dba90:
    // 0x2dba90: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x2dba90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_2dba94:
    // 0x2dba94: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2dba94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dba98:
    // 0x2dba98: 0x80820008  lb          $v0, 0x8($a0)
    ctx->pc = 0x2dba98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_2dba9c:
    // 0x2dba9c: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
label_2dbaa0:
    if (ctx->pc == 0x2DBAA0u) {
        ctx->pc = 0x2DBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA9Cu;
        // 0x2dbaa0: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBAA4u;
        goto label_2dbaa4;
    }
    ctx->pc = 0x2DBA9Cu;
    {
        const bool branch_taken_0x2dba9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2DBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBA9Cu;
        // 0x2dbaa0: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dba9c) {
            ctx->pc = 0x2DBB7Cu;
            goto label_2dbb7c;
        }
    }
    ctx->pc = 0x2DBAA4u;
label_2dbaa4:
    // 0x2dbaa4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2dbaa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2dbaa8:
    // 0x2dbaa8: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2dbaa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2dbaac:
    // 0x2dbaac: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2dbab0:
    if (ctx->pc == 0x2DBAB0u) {
        ctx->pc = 0x2DBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBAACu;
        // 0x2dbab0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBAB4u;
        goto label_2dbab4;
    }
    ctx->pc = 0x2DBAACu;
    {
        const bool branch_taken_0x2dbaac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBAACu;
        // 0x2dbab0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbaac) {
            ctx->pc = 0x2DBB34u;
            goto label_2dbb34;
        }
    }
    ctx->pc = 0x2DBAB4u;
label_2dbab4:
    // 0x2dbab4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2dbab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2dbab8:
    // 0x2dbab8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2dbab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2dbabc:
    // 0x2dbabc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2dbabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2dbac0:
    // 0x2dbac0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2dbac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2dbac4:
    // 0x2dbac4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2dbac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2dbac8:
    // 0x2dbac8: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2dbac8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2dbacc:
    // 0x2dbacc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2dbaccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2dbad0:
    // 0x2dbad0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2dbad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2dbad4:
    // 0x2dbad4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2dbad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2dbad8:
    // 0x2dbad8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2dbad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2dbadc:
    // 0x2dbadc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dbae0:
    if (ctx->pc == 0x2DBAE0u) {
        ctx->pc = 0x2DBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBADCu;
        // 0x2dbae0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBAE4u;
        goto label_2dbae4;
    }
    ctx->pc = 0x2DBADCu;
    {
        const bool branch_taken_0x2dbadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbadc) {
            ctx->pc = 0x2DBAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBADCu;
            // 0x2dbae0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBAF8u;
            goto label_2dbaf8;
        }
    }
    ctx->pc = 0x2DBAE4u;
label_2dbae4:
    // 0x2dbae4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2dbae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2dbae8:
    // 0x2dbae8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2dbae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2dbaec:
    // 0x2dbaec: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2dbaecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2dbaf0:
    // 0x2dbaf0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2dbaf4:
    if (ctx->pc == 0x2DBAF4u) {
        ctx->pc = 0x2DBAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBAF0u;
        // 0x2dbaf4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBAF8u;
        goto label_2dbaf8;
    }
    ctx->pc = 0x2DBAF0u;
    {
        const bool branch_taken_0x2dbaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBAF0u;
        // 0x2dbaf4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbaf0) {
            ctx->pc = 0x2DBB0Cu;
            goto label_2dbb0c;
        }
    }
    ctx->pc = 0x2DBAF8u;
label_2dbaf8:
    // 0x2dbaf8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2dbaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2dbafc:
    // 0x2dbafc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2dbafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2dbb00:
    // 0x2dbb00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2dbb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2dbb04:
    // 0x2dbb04: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2dbb04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2dbb08:
    // 0x2dbb08: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2dbb08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2dbb0c:
    // 0x2dbb0c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2dbb0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dbb10:
    // 0x2dbb10: 0xc0c9d22  jal         func_327488
label_2dbb14:
    if (ctx->pc == 0x2DBB14u) {
        ctx->pc = 0x2DBB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB10u;
        // 0x2dbb14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB18u;
        goto label_2dbb18;
    }
    ctx->pc = 0x2DBB10u;
    SET_GPR_U32(ctx, 31, 0x2DBB18u);
    ctx->pc = 0x2DBB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB10u;
    // 0x2dbb14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DBB10u, 0x2DBB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB18u;
label_2dbb18:
    // 0x2dbb18: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2dbb1c:
    if (ctx->pc == 0x2DBB1Cu) {
        ctx->pc = 0x2DBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB18u;
        // 0x2dbb1c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB20u;
        goto label_2dbb20;
    }
    ctx->pc = 0x2DBB18u;
    {
        const bool branch_taken_0x2dbb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB18u;
        // 0x2dbb1c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb18) {
            ctx->pc = 0x2DBB54u;
            goto label_2dbb54;
        }
    }
    ctx->pc = 0x2DBB20u;
label_2dbb20:
    // 0x2dbb20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2dbb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2dbb24:
    // 0x2dbb24: 0xc0c7c90  jal         func_31F240
label_2dbb28:
    if (ctx->pc == 0x2DBB28u) {
        ctx->pc = 0x2DBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB24u;
        // 0x2dbb28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB2Cu;
        goto label_2dbb2c;
    }
    ctx->pc = 0x2DBB24u;
    SET_GPR_U32(ctx, 31, 0x2DBB2Cu);
    ctx->pc = 0x2DBB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB24u;
    // 0x2dbb28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DBB24u, 0x2DBB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB2Cu;
label_2dbb2c:
    // 0x2dbb2c: 0x10000009  b           . + 4 + (0x9 << 2)
label_2dbb30:
    if (ctx->pc == 0x2DBB30u) {
        ctx->pc = 0x2DBB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB2Cu;
        // 0x2dbb30: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB34u;
        goto label_2dbb34;
    }
    ctx->pc = 0x2DBB2Cu;
    {
        const bool branch_taken_0x2dbb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB2Cu;
        // 0x2dbb30: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb2c) {
            ctx->pc = 0x2DBB54u;
            goto label_2dbb54;
        }
    }
    ctx->pc = 0x2DBB34u;
label_2dbb34:
    // 0x2dbb34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dbb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dbb38:
    // 0x2dbb38: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2dbb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2dbb3c:
    // 0x2dbb3c: 0x40f809  jalr        $v0
label_2dbb40:
    if (ctx->pc == 0x2DBB40u) {
        ctx->pc = 0x2DBB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB3Cu;
        // 0x2dbb40: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB44u;
        goto label_2dbb44;
    }
    ctx->pc = 0x2DBB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DBB44u);
        ctx->pc = 0x2DBB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB3Cu;
        // 0x2dbb40: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBB3Cu, 0x2DBB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBB44u;
label_2dbb44:
    // 0x2dbb44: 0xc0c4dba  jal         func_3136E8
label_2dbb48:
    if (ctx->pc == 0x2DBB48u) {
        ctx->pc = 0x2DBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB44u;
        // 0x2dbb48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB4Cu;
        goto label_2dbb4c;
    }
    ctx->pc = 0x2DBB44u;
    SET_GPR_U32(ctx, 31, 0x2DBB4Cu);
    ctx->pc = 0x2DBB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB44u;
    // 0x2dbb48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DBB44u, 0x2DBB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB4Cu;
label_2dbb4c:
    // 0x2dbb4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbb50:
    // 0x2dbb50: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dbb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dbb54:
    // 0x2dbb54: 0xc0c9d5e  jal         func_327578
label_2dbb58:
    if (ctx->pc == 0x2DBB58u) {
        ctx->pc = 0x2DBB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB54u;
        // 0x2dbb58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB5Cu;
        goto label_2dbb5c;
    }
    ctx->pc = 0x2DBB54u;
    SET_GPR_U32(ctx, 31, 0x2DBB5Cu);
    ctx->pc = 0x2DBB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB54u;
    // 0x2dbb58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2DBB54u, 0x2DBB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB5Cu;
label_2dbb5c:
    // 0x2dbb5c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dbb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dbb60:
    // 0x2dbb60: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbb60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbb64:
    // 0x2dbb64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbb68:
    // 0x2dbb68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbb6c:
    // 0x2dbb6c: 0x146000f1  bnez        $v1, . + 4 + (0xF1 << 2)
label_2dbb70:
    if (ctx->pc == 0x2DBB70u) {
        ctx->pc = 0x2DBB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB6Cu;
        // 0x2dbb70: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB74u;
        goto label_2dbb74;
    }
    ctx->pc = 0x2DBB6Cu;
    {
        const bool branch_taken_0x2dbb6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB6Cu;
        // 0x2dbb70: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb6c) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBB74u;
label_2dbb74:
    // 0x2dbb74: 0x100000eb  b           . + 4 + (0xEB << 2)
label_2dbb78:
    if (ctx->pc == 0x2DBB78u) {
        ctx->pc = 0x2DBB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB74u;
        // 0x2dbb78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB7Cu;
        goto label_2dbb7c;
    }
    ctx->pc = 0x2DBB74u;
    {
        const bool branch_taken_0x2dbb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB74u;
        // 0x2dbb78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb74) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBB7Cu;
label_2dbb7c:
    // 0x2dbb7c: 0x16e00009  bnez        $s7, . + 4 + (0x9 << 2)
label_2dbb80:
    if (ctx->pc == 0x2DBB80u) {
        ctx->pc = 0x2DBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB7Cu;
        // 0x2dbb80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB84u;
        goto label_2dbb84;
    }
    ctx->pc = 0x2DBB7Cu;
    {
        const bool branch_taken_0x2dbb7c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB7Cu;
        // 0x2dbb80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb7c) {
            ctx->pc = 0x2DBBA4u;
            goto label_2dbba4;
        }
    }
    ctx->pc = 0x2DBB84u;
label_2dbb84:
    // 0x2dbb84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2dbb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dbb88:
    // 0x2dbb88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2dbb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2dbb8c:
    // 0x2dbb8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2dbb8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dbb90:
    // 0x2dbb90: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2dbb90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2dbb94:
    // 0x2dbb94: 0xc0b653a  jal         func_2D94E8
label_2dbb98:
    if (ctx->pc == 0x2DBB98u) {
        ctx->pc = 0x2DBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB94u;
        // 0x2dbb98: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBB9Cu;
        goto label_2dbb9c;
    }
    ctx->pc = 0x2DBB94u;
    SET_GPR_U32(ctx, 31, 0x2DBB9Cu);
    ctx->pc = 0x2DBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB94u;
    // 0x2dbb98: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x2DBB94u, 0x2DBB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB9Cu;
label_2dbb9c:
    // 0x2dbb9c: 0x10000012  b           . + 4 + (0x12 << 2)
label_2dbba0:
    if (ctx->pc == 0x2DBBA0u) {
        ctx->pc = 0x2DBBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB9Cu;
        // 0x2dbba0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBBA4u;
        goto label_2dbba4;
    }
    ctx->pc = 0x2DBB9Cu;
    {
        const bool branch_taken_0x2dbb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB9Cu;
        // 0x2dbba0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb9c) {
            ctx->pc = 0x2DBBE8u;
            goto label_2dbbe8;
        }
    }
    ctx->pc = 0x2DBBA4u;
label_2dbba4:
    // 0x2dbba4: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x2dbba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
label_2dbba8:
    // 0x2dbba8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbba8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbbac:
    // 0x2dbbac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2dbbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2dbbb0:
    // 0x2dbbb0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x2dbbb0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_2dbbb4:
    // 0x2dbbb4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dbbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dbbb8:
    // 0x2dbbb8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbbb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbbbc:
    // 0x2dbbbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbbc0:
    // 0x2dbbc0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbbc4:
    // 0x2dbbc4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dbbc8:
    if (ctx->pc == 0x2DBBC8u) {
        ctx->pc = 0x2DBBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBC4u;
        // 0x2dbbc8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBBCCu;
        goto label_2dbbcc;
    }
    ctx->pc = 0x2DBBC4u;
    {
        const bool branch_taken_0x2dbbc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBC4u;
        // 0x2dbbc8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbbc4) {
            ctx->pc = 0x2DBBE0u;
            goto label_2dbbe0;
        }
    }
    ctx->pc = 0x2DBBCCu;
label_2dbbcc:
    // 0x2dbbcc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dbbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dbbd0:
    // 0x2dbbd0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dbbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dbbd4:
    // 0x2dbbd4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dbbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dbbd8:
    // 0x2dbbd8: 0xa0f809  jalr        $a1
label_2dbbdc:
    if (ctx->pc == 0x2DBBDCu) {
        ctx->pc = 0x2DBBE0u;
        goto label_2dbbe0;
    }
    ctx->pc = 0x2DBBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DBBE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBBD8u, 0x2DBBE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBBE0u;
label_2dbbe0:
    // 0x2dbbe0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2dbbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dbbe4:
    // 0x2dbbe4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2dbbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2dbbe8:
    // 0x2dbbe8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dbbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dbbec:
    // 0x2dbbec: 0x27c22cc8  addiu       $v0, $fp, 0x2CC8
    ctx->pc = 0x2dbbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 11464));
label_2dbbf0:
    // 0x2dbbf0: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
label_2dbbf4:
    if (ctx->pc == 0x2DBBF4u) {
        ctx->pc = 0x2DBBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBF0u;
        // 0x2dbbf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBBF8u;
        goto label_2dbbf8;
    }
    ctx->pc = 0x2DBBF0u;
    {
        const bool branch_taken_0x2dbbf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DBBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBF0u;
        // 0x2dbbf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbbf0) {
            ctx->pc = 0x2DBC3Cu;
            goto label_2dbc3c;
        }
    }
    ctx->pc = 0x2DBBF8u;
label_2dbbf8:
    // 0x2dbbf8: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x2dbbf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2dbbfc:
    // 0x2dbbfc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_2dbc00:
    if (ctx->pc == 0x2DBC00u) {
        ctx->pc = 0x2DBC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBFCu;
        // 0x2dbc00: 0x94820000  lhu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC04u;
        goto label_2dbc04;
    }
    ctx->pc = 0x2DBBFCu;
    {
        const bool branch_taken_0x2dbbfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBBFCu;
        // 0x2dbc00: 0x94820000  lhu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbbfc) {
            ctx->pc = 0x2DBC1Cu;
            goto label_2dbc1c;
        }
    }
    ctx->pc = 0x2DBC04u;
label_2dbc04:
    // 0x2dbc04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbc08:
    // 0x2dbc08: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbc0c:
    // 0x2dbc0c: 0x146000c9  bnez        $v1, . + 4 + (0xC9 << 2)
label_2dbc10:
    if (ctx->pc == 0x2DBC10u) {
        ctx->pc = 0x2DBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC0Cu;
        // 0x2dbc10: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC14u;
        goto label_2dbc14;
    }
    ctx->pc = 0x2DBC0Cu;
    {
        const bool branch_taken_0x2dbc0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC0Cu;
        // 0x2dbc10: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc0c) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBC14u;
label_2dbc14:
    // 0x2dbc14: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_2dbc18:
    if (ctx->pc == 0x2DBC18u) {
        ctx->pc = 0x2DBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC14u;
        // 0x2dbc18: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC1Cu;
        goto label_2dbc1c;
    }
    ctx->pc = 0x2DBC14u;
    {
        const bool branch_taken_0x2dbc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC14u;
        // 0x2dbc18: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc14) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBC1Cu;
label_2dbc1c:
    // 0x2dbc1c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2dbc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2dbc20:
    // 0x2dbc20: 0x8c7043dc  lw          $s0, 0x43DC($v1)
    ctx->pc = 0x2dbc20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2dbc24:
    // 0x2dbc24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbc28:
    // 0x2dbc28: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbc28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbc2c:
    // 0x2dbc2c: 0x146000c1  bnez        $v1, . + 4 + (0xC1 << 2)
label_2dbc30:
    if (ctx->pc == 0x2DBC30u) {
        ctx->pc = 0x2DBC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC2Cu;
        // 0x2dbc30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC34u;
        goto label_2dbc34;
    }
    ctx->pc = 0x2DBC2Cu;
    {
        const bool branch_taken_0x2dbc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC2Cu;
        // 0x2dbc30: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc2c) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBC34u;
label_2dbc34:
    // 0x2dbc34: 0x100000bb  b           . + 4 + (0xBB << 2)
label_2dbc38:
    if (ctx->pc == 0x2DBC38u) {
        ctx->pc = 0x2DBC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC34u;
        // 0x2dbc38: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC3Cu;
        goto label_2dbc3c;
    }
    ctx->pc = 0x2DBC34u;
    {
        const bool branch_taken_0x2dbc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC34u;
        // 0x2dbc38: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc34) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBC3Cu;
label_2dbc3c:
    // 0x2dbc3c: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
label_2dbc40:
    if (ctx->pc == 0x2DBC40u) {
        ctx->pc = 0x2DBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC3Cu;
        // 0x2dbc40: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC44u;
        goto label_2dbc44;
    }
    ctx->pc = 0x2DBC3Cu;
    {
        const bool branch_taken_0x2dbc3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2DBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC3Cu;
        // 0x2dbc40: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc3c) {
            ctx->pc = 0x2DBC7Cu;
            goto label_2dbc7c;
        }
    }
    ctx->pc = 0x2DBC44u;
label_2dbc44:
    // 0x2dbc44: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_2dbc48:
    if (ctx->pc == 0x2DBC48u) {
        ctx->pc = 0x2DBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC44u;
        // 0x2dbc48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC4Cu;
        goto label_2dbc4c;
    }
    ctx->pc = 0x2DBC44u;
    {
        const bool branch_taken_0x2dbc44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC44u;
        // 0x2dbc48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc44) {
            ctx->pc = 0x2DBC7Cu;
            goto label_2dbc7c;
        }
    }
    ctx->pc = 0x2DBC4Cu;
label_2dbc4c:
    // 0x2dbc4c: 0xc0c66ce  jal         func_319B38
label_2dbc50:
    if (ctx->pc == 0x2DBC50u) {
        ctx->pc = 0x2DBC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC4Cu;
        // 0x2dbc50: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC54u;
        goto label_2dbc54;
    }
    ctx->pc = 0x2DBC4Cu;
    SET_GPR_U32(ctx, 31, 0x2DBC54u);
    ctx->pc = 0x2DBC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBC4Cu;
    // 0x2dbc50: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2DBC4Cu, 0x2DBC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBC54u;
label_2dbc54:
    // 0x2dbc54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbc54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbc58:
    // 0x2dbc58: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2dbc5c:
    if (ctx->pc == 0x2DBC5Cu) {
        ctx->pc = 0x2DBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC58u;
        // 0x2dbc5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC60u;
        goto label_2dbc60;
    }
    ctx->pc = 0x2DBC58u;
    {
        const bool branch_taken_0x2dbc58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC58u;
        // 0x2dbc5c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc58) {
            ctx->pc = 0x2DBC7Cu;
            goto label_2dbc7c;
        }
    }
    ctx->pc = 0x2DBC60u;
label_2dbc60:
    // 0x2dbc60: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbc60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbc64:
    // 0x2dbc64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbc68:
    // 0x2dbc68: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbc6c:
    // 0x2dbc6c: 0x146000b1  bnez        $v1, . + 4 + (0xB1 << 2)
label_2dbc70:
    if (ctx->pc == 0x2DBC70u) {
        ctx->pc = 0x2DBC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC6Cu;
        // 0x2dbc70: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC74u;
        goto label_2dbc74;
    }
    ctx->pc = 0x2DBC6Cu;
    {
        const bool branch_taken_0x2dbc6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC6Cu;
        // 0x2dbc70: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc6c) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBC74u;
label_2dbc74:
    // 0x2dbc74: 0x100000ab  b           . + 4 + (0xAB << 2)
label_2dbc78:
    if (ctx->pc == 0x2DBC78u) {
        ctx->pc = 0x2DBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC74u;
        // 0x2dbc78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC7Cu;
        goto label_2dbc7c;
    }
    ctx->pc = 0x2DBC74u;
    {
        const bool branch_taken_0x2dbc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC74u;
        // 0x2dbc78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc74) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBC7Cu;
label_2dbc7c:
    // 0x2dbc7c: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
label_2dbc80:
    if (ctx->pc == 0x2DBC80u) {
        ctx->pc = 0x2DBC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC7Cu;
        // 0x2dbc80: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC84u;
        goto label_2dbc84;
    }
    ctx->pc = 0x2DBC7Cu;
    {
        const bool branch_taken_0x2dbc7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC7Cu;
        // 0x2dbc80: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc7c) {
            ctx->pc = 0x2DBD34u;
            goto label_2dbd34;
        }
    }
    ctx->pc = 0x2DBC84u;
label_2dbc84:
    // 0x2dbc84: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x2dbc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_2dbc88:
    // 0x2dbc88: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
label_2dbc8c:
    if (ctx->pc == 0x2DBC8Cu) {
        ctx->pc = 0x2DBC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC88u;
        // 0x2dbc8c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC90u;
        goto label_2dbc90;
    }
    ctx->pc = 0x2DBC88u;
    {
        const bool branch_taken_0x2dbc88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC88u;
        // 0x2dbc8c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc88) {
            ctx->pc = 0x2DBD34u;
            goto label_2dbd34;
        }
    }
    ctx->pc = 0x2DBC90u;
label_2dbc90:
    // 0x2dbc90: 0x8c442c90  lw          $a0, 0x2C90($v0)
    ctx->pc = 0x2dbc90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11408)));
label_2dbc94:
    // 0x2dbc94: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
label_2dbc98:
    if (ctx->pc == 0x2DBC98u) {
        ctx->pc = 0x2DBC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC94u;
        // 0x2dbc98: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBC9Cu;
        goto label_2dbc9c;
    }
    ctx->pc = 0x2DBC94u;
    {
        const bool branch_taken_0x2dbc94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBC94u;
        // 0x2dbc98: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbc94) {
            ctx->pc = 0x2DBCDCu;
            goto label_2dbcdc;
        }
    }
    ctx->pc = 0x2DBC9Cu;
label_2dbc9c:
    // 0x2dbc9c: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x2dbc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2dbca0:
    // 0x2dbca0: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_2dbca4:
    if (ctx->pc == 0x2DBCA4u) {
        ctx->pc = 0x2DBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCA0u;
        // 0x2dbca4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCA8u;
        goto label_2dbca8;
    }
    ctx->pc = 0x2DBCA0u;
    {
        const bool branch_taken_0x2dbca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCA0u;
        // 0x2dbca4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbca0) {
            ctx->pc = 0x2DBCD4u;
            goto label_2dbcd4;
        }
    }
    ctx->pc = 0x2DBCA8u;
label_2dbca8:
    // 0x2dbca8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dbca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dbcac:
    // 0x2dbcac: 0x0  nop
    ctx->pc = 0x2dbcacu;
    // NOP
label_2dbcb0:
    // 0x2dbcb0: 0xc0c45ce  jal         func_311738
label_2dbcb4:
    if (ctx->pc == 0x2DBCB4u) {
        ctx->pc = 0x2DBCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCB0u;
        // 0x2dbcb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCB8u;
        goto label_2dbcb8;
    }
    ctx->pc = 0x2DBCB0u;
    SET_GPR_U32(ctx, 31, 0x2DBCB8u);
    ctx->pc = 0x2DBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBCB0u;
    // 0x2dbcb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2DBCB0u, 0x2DBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBCB8u;
label_2dbcb8:
    // 0x2dbcb8: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_2dbcbc:
    if (ctx->pc == 0x2DBCBCu) {
        ctx->pc = 0x2DBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCB8u;
        // 0x2dbcbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCC0u;
        goto label_2dbcc0;
    }
    ctx->pc = 0x2DBCB8u;
    {
        const bool branch_taken_0x2dbcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbcb8) {
            ctx->pc = 0x2DBCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBCB8u;
            // 0x2dbcbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBD0Cu;
            goto label_2dbd0c;
        }
    }
    ctx->pc = 0x2DBCC0u;
label_2dbcc0:
    // 0x2dbcc0: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x2dbcc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dbcc4:
    // 0x2dbcc4: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_2dbcc8:
    if (ctx->pc == 0x2DBCC8u) {
        ctx->pc = 0x2DBCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCC4u;
        // 0x2dbcc8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCCCu;
        goto label_2dbccc;
    }
    ctx->pc = 0x2DBCC4u;
    {
        const bool branch_taken_0x2dbcc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCC4u;
        // 0x2dbcc8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbcc4) {
            ctx->pc = 0x2DBCB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dbcb0;
        }
    }
    ctx->pc = 0x2DBCCCu;
label_2dbccc:
    // 0x2dbccc: 0x1000000e  b           . + 4 + (0xE << 2)
label_2dbcd0:
    if (ctx->pc == 0x2DBCD0u) {
        ctx->pc = 0x2DBCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCCCu;
        // 0x2dbcd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCD4u;
        goto label_2dbcd4;
    }
    ctx->pc = 0x2DBCCCu;
    {
        const bool branch_taken_0x2dbccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCCCu;
        // 0x2dbcd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbccc) {
            ctx->pc = 0x2DBD08u;
            goto label_2dbd08;
        }
    }
    ctx->pc = 0x2DBCD4u;
label_2dbcd4:
    // 0x2dbcd4: 0x1000000d  b           . + 4 + (0xD << 2)
label_2dbcd8:
    if (ctx->pc == 0x2DBCD8u) {
        ctx->pc = 0x2DBCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCD4u;
        // 0x2dbcd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCDCu;
        goto label_2dbcdc;
    }
    ctx->pc = 0x2DBCD4u;
    {
        const bool branch_taken_0x2dbcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCD4u;
        // 0x2dbcd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbcd4) {
            ctx->pc = 0x2DBD0Cu;
            goto label_2dbd0c;
        }
    }
    ctx->pc = 0x2DBCDCu;
label_2dbcdc:
    // 0x2dbcdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2dbcdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dbce0:
    // 0x2dbce0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dbce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dbce4:
    // 0x2dbce4: 0x0  nop
    ctx->pc = 0x2dbce4u;
    // NOP
label_2dbce8:
    // 0x2dbce8: 0xc0c45ce  jal         func_311738
label_2dbcec:
    if (ctx->pc == 0x2DBCECu) {
        ctx->pc = 0x2DBCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCE8u;
        // 0x2dbcec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCF0u;
        goto label_2dbcf0;
    }
    ctx->pc = 0x2DBCE8u;
    SET_GPR_U32(ctx, 31, 0x2DBCF0u);
    ctx->pc = 0x2DBCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBCE8u;
    // 0x2dbcec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2DBCE8u, 0x2DBCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBCF0u;
label_2dbcf0:
    // 0x2dbcf0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2dbcf4:
    if (ctx->pc == 0x2DBCF4u) {
        ctx->pc = 0x2DBCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCF0u;
        // 0x2dbcf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBCF8u;
        goto label_2dbcf8;
    }
    ctx->pc = 0x2DBCF0u;
    {
        const bool branch_taken_0x2dbcf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbcf0) {
            ctx->pc = 0x2DBCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBCF0u;
            // 0x2dbcf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBD0Cu;
            goto label_2dbd0c;
        }
    }
    ctx->pc = 0x2DBCF8u;
label_2dbcf8:
    // 0x2dbcf8: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x2dbcf8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2dbcfc:
    // 0x2dbcfc: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
label_2dbd00:
    if (ctx->pc == 0x2DBD00u) {
        ctx->pc = 0x2DBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCFCu;
        // 0x2dbd00: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD04u;
        goto label_2dbd04;
    }
    ctx->pc = 0x2DBCFCu;
    {
        const bool branch_taken_0x2dbcfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBCFCu;
        // 0x2dbd00: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbcfc) {
            ctx->pc = 0x2DBCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2dbce8;
        }
    }
    ctx->pc = 0x2DBD04u;
label_2dbd04:
    // 0x2dbd04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2dbd04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd08:
    // 0x2dbd08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbd08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd0c:
    // 0x2dbd0c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2dbd10:
    if (ctx->pc == 0x2DBD10u) {
        ctx->pc = 0x2DBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD0Cu;
        // 0x2dbd10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD14u;
        goto label_2dbd14;
    }
    ctx->pc = 0x2DBD0Cu;
    {
        const bool branch_taken_0x2dbd0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD0Cu;
        // 0x2dbd10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbd0c) {
            ctx->pc = 0x2DBD30u;
            goto label_2dbd30;
        }
    }
    ctx->pc = 0x2DBD14u;
label_2dbd14:
    // 0x2dbd14: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbd14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbd18:
    // 0x2dbd18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbd1c:
    // 0x2dbd1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbd20:
    // 0x2dbd20: 0x14600084  bnez        $v1, . + 4 + (0x84 << 2)
label_2dbd24:
    if (ctx->pc == 0x2DBD24u) {
        ctx->pc = 0x2DBD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD20u;
        // 0x2dbd24: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD28u;
        goto label_2dbd28;
    }
    ctx->pc = 0x2DBD20u;
    {
        const bool branch_taken_0x2dbd20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD20u;
        // 0x2dbd24: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbd20) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBD28u;
label_2dbd28:
    // 0x2dbd28: 0x1000007e  b           . + 4 + (0x7E << 2)
label_2dbd2c:
    if (ctx->pc == 0x2DBD2Cu) {
        ctx->pc = 0x2DBD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD28u;
        // 0x2dbd2c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD30u;
        goto label_2dbd30;
    }
    ctx->pc = 0x2DBD28u;
    {
        const bool branch_taken_0x2dbd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD28u;
        // 0x2dbd2c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbd28) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBD30u;
label_2dbd30:
    // 0x2dbd30: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2dbd30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2dbd34:
    // 0x2dbd34: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
label_2dbd38:
    if (ctx->pc == 0x2DBD38u) {
        ctx->pc = 0x2DBD3Cu;
        goto label_2dbd3c;
    }
    ctx->pc = 0x2DBD34u;
    {
        const bool branch_taken_0x2dbd34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbd34) {
            ctx->pc = 0x2DBD4Cu;
            goto label_2dbd4c;
        }
    }
    ctx->pc = 0x2DBD3Cu;
label_2dbd3c:
    // 0x2dbd3c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2dbd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2dbd40:
    // 0x2dbd40: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2dbd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2dbd44:
    // 0x2dbd44: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_2dbd48:
    if (ctx->pc == 0x2DBD48u) {
        ctx->pc = 0x2DBD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD44u;
        // 0x2dbd48: 0x8ce30004  lw          $v1, 0x4($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD4Cu;
        goto label_2dbd4c;
    }
    ctx->pc = 0x2DBD44u;
    {
        const bool branch_taken_0x2dbd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dbd44) {
            ctx->pc = 0x2DBD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBD44u;
            // 0x2dbd48: 0x8ce30004  lw          $v1, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBD94u;
            goto label_2dbd94;
        }
    }
    ctx->pc = 0x2DBD4Cu;
label_2dbd4c:
    // 0x2dbd4c: 0x1260006c  beqz        $s3, . + 4 + (0x6C << 2)
label_2dbd50:
    if (ctx->pc == 0x2DBD50u) {
        ctx->pc = 0x2DBD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD4Cu;
        // 0x2dbd50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD54u;
        goto label_2dbd54;
    }
    ctx->pc = 0x2DBD4Cu;
    {
        const bool branch_taken_0x2dbd4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD4Cu;
        // 0x2dbd50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbd4c) {
            ctx->pc = 0x2DBF00u;
            goto label_2dbf00;
        }
    }
    ctx->pc = 0x2DBD54u;
label_2dbd54:
    // 0x2dbd54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2dbd54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd58:
    // 0x2dbd58: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2dbd58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd5c:
    // 0x2dbd5c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2dbd5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd60:
    // 0x2dbd60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dbd60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd64:
    // 0x2dbd64: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2dbd64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dbd68:
    // 0x2dbd68: 0xc0b6e8c  jal         func_2DBA30
label_2dbd6c:
    if (ctx->pc == 0x2DBD6Cu) {
        ctx->pc = 0x2DBD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD68u;
        // 0x2dbd6c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD70u;
        goto label_2dbd70;
    }
    ctx->pc = 0x2DBD68u;
    SET_GPR_U32(ctx, 31, 0x2DBD70u);
    ctx->pc = 0x2DBD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBD68u;
    // 0x2dbd6c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    goto label_2dba30;
    ctx->pc = 0x2DBD70u;
label_2dbd70:
    // 0x2dbd70: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dbd70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dbd74:
    // 0x2dbd74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbd74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd78:
    // 0x2dbd78: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbd78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbd7c:
    // 0x2dbd7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbd80:
    // 0x2dbd80: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbd80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbd84:
    // 0x2dbd84: 0x1460006b  bnez        $v1, . + 4 + (0x6B << 2)
label_2dbd88:
    if (ctx->pc == 0x2DBD88u) {
        ctx->pc = 0x2DBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD84u;
        // 0x2dbd88: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD8Cu;
        goto label_2dbd8c;
    }
    ctx->pc = 0x2DBD84u;
    {
        const bool branch_taken_0x2dbd84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD84u;
        // 0x2dbd88: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbd84) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBD8Cu;
label_2dbd8c:
    // 0x2dbd8c: 0x10000065  b           . + 4 + (0x65 << 2)
label_2dbd90:
    if (ctx->pc == 0x2DBD90u) {
        ctx->pc = 0x2DBD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD8Cu;
        // 0x2dbd90: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBD94u;
        goto label_2dbd94;
    }
    ctx->pc = 0x2DBD8Cu;
    {
        const bool branch_taken_0x2dbd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBD8Cu;
        // 0x2dbd90: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbd8c) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBD94u;
label_2dbd94:
    // 0x2dbd94: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2dbd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd98:
    // 0x2dbd98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2dbd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2dbd9c:
    // 0x2dbd9c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x2dbd9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_2dbda0:
    // 0x2dbda0: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x2dbda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_2dbda4:
    // 0x2dbda4: 0x40f809  jalr        $v0
label_2dbda8:
    if (ctx->pc == 0x2DBDA8u) {
        ctx->pc = 0x2DBDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDA4u;
        // 0x2dbda8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBDACu;
        goto label_2dbdac;
    }
    ctx->pc = 0x2DBDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DBDACu);
        ctx->pc = 0x2DBDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDA4u;
        // 0x2dbda8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBDA4u, 0x2DBDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBDACu;
label_2dbdac:
    // 0x2dbdac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbdacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbdb0:
    // 0x2dbdb0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2dbdb4:
    if (ctx->pc == 0x2DBDB4u) {
        ctx->pc = 0x2DBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDB0u;
        // 0x2dbdb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBDB8u;
        goto label_2dbdb8;
    }
    ctx->pc = 0x2DBDB0u;
    {
        const bool branch_taken_0x2dbdb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDB0u;
        // 0x2dbdb4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbdb0) {
            ctx->pc = 0x2DBDD4u;
            goto label_2dbdd4;
        }
    }
    ctx->pc = 0x2DBDB8u;
label_2dbdb8:
    // 0x2dbdb8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbdb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbdbc:
    // 0x2dbdbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbdc0:
    // 0x2dbdc0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbdc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbdc4:
    // 0x2dbdc4: 0x1460005b  bnez        $v1, . + 4 + (0x5B << 2)
label_2dbdc8:
    if (ctx->pc == 0x2DBDC8u) {
        ctx->pc = 0x2DBDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDC4u;
        // 0x2dbdc8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBDCCu;
        goto label_2dbdcc;
    }
    ctx->pc = 0x2DBDC4u;
    {
        const bool branch_taken_0x2dbdc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDC4u;
        // 0x2dbdc8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbdc4) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBDCCu;
label_2dbdcc:
    // 0x2dbdcc: 0x10000055  b           . + 4 + (0x55 << 2)
label_2dbdd0:
    if (ctx->pc == 0x2DBDD0u) {
        ctx->pc = 0x2DBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDCCu;
        // 0x2dbdd0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBDD4u;
        goto label_2dbdd4;
    }
    ctx->pc = 0x2DBDCCu;
    {
        const bool branch_taken_0x2dbdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDCCu;
        // 0x2dbdd0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbdcc) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBDD4u;
label_2dbdd4:
    // 0x2dbdd4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2dbdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2dbdd8:
    // 0x2dbdd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2dbdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2dbddc:
    // 0x2dbddc: 0xc0c66ce  jal         func_319B38
label_2dbde0:
    if (ctx->pc == 0x2DBDE0u) {
        ctx->pc = 0x2DBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDDCu;
        // 0x2dbde0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBDE4u;
        goto label_2dbde4;
    }
    ctx->pc = 0x2DBDDCu;
    SET_GPR_U32(ctx, 31, 0x2DBDE4u);
    ctx->pc = 0x2DBDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBDDCu;
    // 0x2dbde0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x2DBDDCu, 0x2DBDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBDE4u;
label_2dbde4:
    // 0x2dbde4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbde4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbde8:
    // 0x2dbde8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2dbdec:
    if (ctx->pc == 0x2DBDECu) {
        ctx->pc = 0x2DBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDE8u;
        // 0x2dbdec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBDF0u;
        goto label_2dbdf0;
    }
    ctx->pc = 0x2DBDE8u;
    {
        const bool branch_taken_0x2dbde8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDE8u;
        // 0x2dbdec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbde8) {
            ctx->pc = 0x2DBE0Cu;
            goto label_2dbe0c;
        }
    }
    ctx->pc = 0x2DBDF0u;
label_2dbdf0:
    // 0x2dbdf0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbdf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbdf4:
    // 0x2dbdf4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbdf8:
    // 0x2dbdf8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbdf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbdfc:
    // 0x2dbdfc: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
label_2dbe00:
    if (ctx->pc == 0x2DBE00u) {
        ctx->pc = 0x2DBE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDFCu;
        // 0x2dbe00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE04u;
        goto label_2dbe04;
    }
    ctx->pc = 0x2DBDFCu;
    {
        const bool branch_taken_0x2dbdfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBDFCu;
        // 0x2dbe00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbdfc) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBE04u;
label_2dbe04:
    // 0x2dbe04: 0x10000047  b           . + 4 + (0x47 << 2)
label_2dbe08:
    if (ctx->pc == 0x2DBE08u) {
        ctx->pc = 0x2DBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE04u;
        // 0x2dbe08: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE0Cu;
        goto label_2dbe0c;
    }
    ctx->pc = 0x2DBE04u;
    {
        const bool branch_taken_0x2dbe04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE04u;
        // 0x2dbe08: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe04) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBE0Cu;
label_2dbe0c:
    // 0x2dbe0c: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
label_2dbe10:
    if (ctx->pc == 0x2DBE10u) {
        ctx->pc = 0x2DBE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE0Cu;
        // 0x2dbe10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE14u;
        goto label_2dbe14;
    }
    ctx->pc = 0x2DBE0Cu;
    {
        const bool branch_taken_0x2dbe0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE0Cu;
        // 0x2dbe10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe0c) {
            ctx->pc = 0x2DBE54u;
            goto label_2dbe54;
        }
    }
    ctx->pc = 0x2DBE14u;
label_2dbe14:
    // 0x2dbe14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2dbe14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2dbe18:
    // 0x2dbe18: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2dbe18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dbe1c:
    // 0x2dbe1c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2dbe1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2dbe20:
    // 0x2dbe20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dbe20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dbe24:
    // 0x2dbe24: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2dbe24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dbe28:
    // 0x2dbe28: 0xc0b6e8c  jal         func_2DBA30
label_2dbe2c:
    if (ctx->pc == 0x2DBE2Cu) {
        ctx->pc = 0x2DBE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE28u;
        // 0x2dbe2c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE30u;
        goto label_2dbe30;
    }
    ctx->pc = 0x2DBE28u;
    SET_GPR_U32(ctx, 31, 0x2DBE30u);
    ctx->pc = 0x2DBE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBE28u;
    // 0x2dbe2c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    goto label_2dba30;
    ctx->pc = 0x2DBE30u;
label_2dbe30:
    // 0x2dbe30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dbe30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dbe34:
    // 0x2dbe34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbe34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbe38:
    // 0x2dbe38: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbe38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbe3c:
    // 0x2dbe3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbe40:
    // 0x2dbe40: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbe40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbe44:
    // 0x2dbe44: 0x1460003b  bnez        $v1, . + 4 + (0x3B << 2)
label_2dbe48:
    if (ctx->pc == 0x2DBE48u) {
        ctx->pc = 0x2DBE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE44u;
        // 0x2dbe48: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE4Cu;
        goto label_2dbe4c;
    }
    ctx->pc = 0x2DBE44u;
    {
        const bool branch_taken_0x2dbe44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE44u;
        // 0x2dbe48: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe44) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBE4Cu;
label_2dbe4c:
    // 0x2dbe4c: 0x10000035  b           . + 4 + (0x35 << 2)
label_2dbe50:
    if (ctx->pc == 0x2DBE50u) {
        ctx->pc = 0x2DBE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE4Cu;
        // 0x2dbe50: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE54u;
        goto label_2dbe54;
    }
    ctx->pc = 0x2DBE4Cu;
    {
        const bool branch_taken_0x2dbe4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE4Cu;
        // 0x2dbe50: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe4c) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBE54u;
label_2dbe54:
    // 0x2dbe54: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2dbe54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2dbe58:
    // 0x2dbe58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2dbe58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2dbe5c:
    // 0x2dbe5c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2dbe5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2dbe60:
    // 0x2dbe60: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2dbe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2dbe64:
    // 0x2dbe64: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2dbe64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2dbe68:
    // 0x2dbe68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2dbe6c:
    if (ctx->pc == 0x2DBE6Cu) {
        ctx->pc = 0x2DBE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE68u;
        // 0x2dbe6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE70u;
        goto label_2dbe70;
    }
    ctx->pc = 0x2DBE68u;
    {
        const bool branch_taken_0x2dbe68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE68u;
        // 0x2dbe6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe68) {
            ctx->pc = 0x2DBE78u;
            goto label_2dbe78;
        }
    }
    ctx->pc = 0x2DBE70u;
label_2dbe70:
    // 0x2dbe70: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dbe70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dbe74:
    // 0x2dbe74: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2dbe74u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2dbe78:
    // 0x2dbe78: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
label_2dbe7c:
    if (ctx->pc == 0x2DBE7Cu) {
        ctx->pc = 0x2DBE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE78u;
        // 0x2dbe7c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE80u;
        goto label_2dbe80;
    }
    ctx->pc = 0x2DBE78u;
    {
        const bool branch_taken_0x2dbe78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE78u;
        // 0x2dbe7c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe78) {
            ctx->pc = 0x2DBEE8u;
            goto label_2dbee8;
        }
    }
    ctx->pc = 0x2DBE80u;
label_2dbe80:
    // 0x2dbe80: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x2dbe80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_2dbe84:
    // 0x2dbe84: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
label_2dbe88:
    if (ctx->pc == 0x2DBE88u) {
        ctx->pc = 0x2DBE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE84u;
        // 0x2dbe88: 0x8c4230f8  lw          $v0, 0x30F8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12536)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE8Cu;
        goto label_2dbe8c;
    }
    ctx->pc = 0x2DBE84u;
    {
        const bool branch_taken_0x2dbe84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE84u;
        // 0x2dbe88: 0x8c4230f8  lw          $v0, 0x30F8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe84) {
            ctx->pc = 0x2DBEECu;
            goto label_2dbeec;
        }
    }
    ctx->pc = 0x2DBE8Cu;
label_2dbe8c:
    // 0x2dbe8c: 0x16e00016  bnez        $s7, . + 4 + (0x16 << 2)
label_2dbe90:
    if (ctx->pc == 0x2DBE90u) {
        ctx->pc = 0x2DBE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE8Cu;
        // 0x2dbe90: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBE94u;
        goto label_2dbe94;
    }
    ctx->pc = 0x2DBE8Cu;
    {
        const bool branch_taken_0x2dbe8c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBE8Cu;
        // 0x2dbe90: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbe8c) {
            ctx->pc = 0x2DBEE8u;
            goto label_2dbee8;
        }
    }
    ctx->pc = 0x2DBE94u;
label_2dbe94:
    // 0x2dbe94: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x2dbe94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_2dbe98:
    // 0x2dbe98: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2dbe98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2dbe9c:
    // 0x2dbe9c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2dbe9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2dbea0:
    // 0x2dbea0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2dbea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2dbea4:
    // 0x2dbea4: 0x40f809  jalr        $v0
label_2dbea8:
    if (ctx->pc == 0x2DBEA8u) {
        ctx->pc = 0x2DBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEA4u;
        // 0x2dbea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBEACu;
        goto label_2dbeac;
    }
    ctx->pc = 0x2DBEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DBEACu);
        ctx->pc = 0x2DBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEA4u;
        // 0x2dbea8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBEA4u, 0x2DBEACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBEACu;
label_2dbeac:
    // 0x2dbeac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2dbeb0:
    if (ctx->pc == 0x2DBEB0u) {
        ctx->pc = 0x2DBEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEACu;
        // 0x2dbeb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBEB4u;
        goto label_2dbeb4;
    }
    ctx->pc = 0x2DBEACu;
    {
        const bool branch_taken_0x2dbeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEACu;
        // 0x2dbeb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbeac) {
            ctx->pc = 0x2DBEE4u;
            goto label_2dbee4;
        }
    }
    ctx->pc = 0x2DBEB4u;
label_2dbeb4:
    // 0x2dbeb4: 0xc0c45ce  jal         func_311738
label_2dbeb8:
    if (ctx->pc == 0x2DBEB8u) {
        ctx->pc = 0x2DBEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEB4u;
        // 0x2dbeb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBEBCu;
        goto label_2dbebc;
    }
    ctx->pc = 0x2DBEB4u;
    SET_GPR_U32(ctx, 31, 0x2DBEBCu);
    ctx->pc = 0x2DBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBEB4u;
    // 0x2dbeb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2DBEB4u, 0x2DBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBEBCu;
label_2dbebc:
    // 0x2dbebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2dbebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2dbec0:
    // 0x2dbec0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2dbec4:
    if (ctx->pc == 0x2DBEC4u) {
        ctx->pc = 0x2DBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEC0u;
        // 0x2dbec4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBEC8u;
        goto label_2dbec8;
    }
    ctx->pc = 0x2DBEC0u;
    {
        const bool branch_taken_0x2dbec0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEC0u;
        // 0x2dbec4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbec0) {
            ctx->pc = 0x2DBEE4u;
            goto label_2dbee4;
        }
    }
    ctx->pc = 0x2DBEC8u;
label_2dbec8:
    // 0x2dbec8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dbec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbecc:
    // 0x2dbecc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dbeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dbed0:
    // 0x2dbed0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dbed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dbed4:
    // 0x2dbed4: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
label_2dbed8:
    if (ctx->pc == 0x2DBED8u) {
        ctx->pc = 0x2DBED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBED4u;
        // 0x2dbed8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBEDCu;
        goto label_2dbedc;
    }
    ctx->pc = 0x2DBED4u;
    {
        const bool branch_taken_0x2dbed4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBED4u;
        // 0x2dbed8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbed4) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBEDCu;
label_2dbedc:
    // 0x2dbedc: 0x10000011  b           . + 4 + (0x11 << 2)
label_2dbee0:
    if (ctx->pc == 0x2DBEE0u) {
        ctx->pc = 0x2DBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEDCu;
        // 0x2dbee0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBEE4u;
        goto label_2dbee4;
    }
    ctx->pc = 0x2DBEDCu;
    {
        const bool branch_taken_0x2dbedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEDCu;
        // 0x2dbee0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbedc) {
            ctx->pc = 0x2DBF24u;
            goto label_2dbf24;
        }
    }
    ctx->pc = 0x2DBEE4u;
label_2dbee4:
    // 0x2dbee4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2dbee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2dbee8:
    // 0x2dbee8: 0x8c4230f8  lw          $v0, 0x30F8($v0)
    ctx->pc = 0x2dbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12536)));
label_2dbeec:
    // 0x2dbeec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_2dbef0:
    if (ctx->pc == 0x2DBEF0u) {
        ctx->pc = 0x2DBEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEECu;
        // 0x2dbef0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBEF4u;
        goto label_2dbef4;
    }
    ctx->pc = 0x2DBEECu;
    {
        const bool branch_taken_0x2dbeec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbeec) {
            ctx->pc = 0x2DBEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBEECu;
            // 0x2dbef0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBF04u;
            goto label_2dbf04;
        }
    }
    ctx->pc = 0x2DBEF4u;
label_2dbef4:
    // 0x2dbef4: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2dbef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2dbef8:
    // 0x2dbef8: 0x40f809  jalr        $v0
label_2dbefc:
    if (ctx->pc == 0x2DBEFCu) {
        ctx->pc = 0x2DBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEF8u;
        // 0x2dbefc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBF00u;
        goto label_2dbf00;
    }
    ctx->pc = 0x2DBEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DBF00u);
        ctx->pc = 0x2DBEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBEF8u;
        // 0x2dbefc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBEF8u, 0x2DBF00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBF00u;
label_2dbf00:
    // 0x2dbf00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dbf00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dbf04:
    // 0x2dbf04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2dbf04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2dbf08:
    // 0x2dbf08: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2dbf08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2dbf0c:
    // 0x2dbf0c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2dbf0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dbf10:
    // 0x2dbf10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2dbf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2dbf14:
    // 0x2dbf14: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2dbf14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2dbf18:
    // 0x2dbf18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2dbf1c:
    if (ctx->pc == 0x2DBF1Cu) {
        ctx->pc = 0x2DBF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBF18u;
        // 0x2dbf1c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBF20u;
        goto label_2dbf20;
    }
    ctx->pc = 0x2DBF18u;
    {
        const bool branch_taken_0x2dbf18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DBF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBF18u;
        // 0x2dbf1c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbf18) {
            ctx->pc = 0x2DBF34u;
            goto label_2dbf34;
        }
    }
    ctx->pc = 0x2DBF20u;
label_2dbf20:
    // 0x2dbf20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dbf20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dbf24:
    // 0x2dbf24: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dbf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dbf28:
    // 0x2dbf28: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dbf28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dbf2c:
    // 0x2dbf2c: 0xa0f809  jalr        $a1
label_2dbf30:
    if (ctx->pc == 0x2DBF30u) {
        ctx->pc = 0x2DBF34u;
        goto label_2dbf34;
    }
    ctx->pc = 0x2DBF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DBF34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBF2Cu, 0x2DBF34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DBF34u;
label_2dbf34:
    // 0x2dbf34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2dbf34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dbf38:
    // 0x2dbf38: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2dbf38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2dbf3c:
    // 0x2dbf3c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2dbf3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2dbf40:
    // 0x2dbf40: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2dbf40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2dbf44:
    // 0x2dbf44: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2dbf44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2dbf48:
    // 0x2dbf48: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2dbf48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2dbf4c:
    // 0x2dbf4c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2dbf4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2dbf50:
    // 0x2dbf50: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2dbf50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2dbf54:
    // 0x2dbf54: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2dbf54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dbf58:
    // 0x2dbf58: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2dbf58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dbf5c:
    // 0x2dbf5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2dbf5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2dbf60:
    // 0x2dbf60: 0x3e00008  jr          $ra
label_2dbf64:
    if (ctx->pc == 0x2DBF64u) {
        ctx->pc = 0x2DBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBF60u;
        // 0x2dbf64: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DBF68u;
        goto label_fallthrough_0x2dbf60;
    }
    ctx->pc = 0x2DBF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBF60u;
        // 0x2dbf64: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2dbf60:
    ctx->pc = 0x2DBF68u;
}
