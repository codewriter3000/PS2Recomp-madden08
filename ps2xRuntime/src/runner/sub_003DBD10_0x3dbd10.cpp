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

// Function: sub_003DBD10
// Address: 0x3dbd10 - 0x3dc198
void sub_003DBD10_0x3dbd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DBD10_0x3dbd10");
#endif

    switch (ctx->pc) {
        case 0x3dbd10u: goto label_3dbd10;
        case 0x3dbd14u: goto label_3dbd14;
        case 0x3dbd18u: goto label_3dbd18;
        case 0x3dbd1cu: goto label_3dbd1c;
        case 0x3dbd20u: goto label_3dbd20;
        case 0x3dbd24u: goto label_3dbd24;
        case 0x3dbd28u: goto label_3dbd28;
        case 0x3dbd2cu: goto label_3dbd2c;
        case 0x3dbd30u: goto label_3dbd30;
        case 0x3dbd34u: goto label_3dbd34;
        case 0x3dbd38u: goto label_3dbd38;
        case 0x3dbd3cu: goto label_3dbd3c;
        case 0x3dbd40u: goto label_3dbd40;
        case 0x3dbd44u: goto label_3dbd44;
        case 0x3dbd48u: goto label_3dbd48;
        case 0x3dbd4cu: goto label_3dbd4c;
        case 0x3dbd50u: goto label_3dbd50;
        case 0x3dbd54u: goto label_3dbd54;
        case 0x3dbd58u: goto label_3dbd58;
        case 0x3dbd5cu: goto label_3dbd5c;
        case 0x3dbd60u: goto label_3dbd60;
        case 0x3dbd64u: goto label_3dbd64;
        case 0x3dbd68u: goto label_3dbd68;
        case 0x3dbd6cu: goto label_3dbd6c;
        case 0x3dbd70u: goto label_3dbd70;
        case 0x3dbd74u: goto label_3dbd74;
        case 0x3dbd78u: goto label_3dbd78;
        case 0x3dbd7cu: goto label_3dbd7c;
        case 0x3dbd80u: goto label_3dbd80;
        case 0x3dbd84u: goto label_3dbd84;
        case 0x3dbd88u: goto label_3dbd88;
        case 0x3dbd8cu: goto label_3dbd8c;
        case 0x3dbd90u: goto label_3dbd90;
        case 0x3dbd94u: goto label_3dbd94;
        case 0x3dbd98u: goto label_3dbd98;
        case 0x3dbd9cu: goto label_3dbd9c;
        case 0x3dbda0u: goto label_3dbda0;
        case 0x3dbda4u: goto label_3dbda4;
        case 0x3dbda8u: goto label_3dbda8;
        case 0x3dbdacu: goto label_3dbdac;
        case 0x3dbdb0u: goto label_3dbdb0;
        case 0x3dbdb4u: goto label_3dbdb4;
        case 0x3dbdb8u: goto label_3dbdb8;
        case 0x3dbdbcu: goto label_3dbdbc;
        case 0x3dbdc0u: goto label_3dbdc0;
        case 0x3dbdc4u: goto label_3dbdc4;
        case 0x3dbdc8u: goto label_3dbdc8;
        case 0x3dbdccu: goto label_3dbdcc;
        case 0x3dbdd0u: goto label_3dbdd0;
        case 0x3dbdd4u: goto label_3dbdd4;
        case 0x3dbdd8u: goto label_3dbdd8;
        case 0x3dbddcu: goto label_3dbddc;
        case 0x3dbde0u: goto label_3dbde0;
        case 0x3dbde4u: goto label_3dbde4;
        case 0x3dbde8u: goto label_3dbde8;
        case 0x3dbdecu: goto label_3dbdec;
        case 0x3dbdf0u: goto label_3dbdf0;
        case 0x3dbdf4u: goto label_3dbdf4;
        case 0x3dbdf8u: goto label_3dbdf8;
        case 0x3dbdfcu: goto label_3dbdfc;
        case 0x3dbe00u: goto label_3dbe00;
        case 0x3dbe04u: goto label_3dbe04;
        case 0x3dbe08u: goto label_3dbe08;
        case 0x3dbe0cu: goto label_3dbe0c;
        case 0x3dbe10u: goto label_3dbe10;
        case 0x3dbe14u: goto label_3dbe14;
        case 0x3dbe18u: goto label_3dbe18;
        case 0x3dbe1cu: goto label_3dbe1c;
        case 0x3dbe20u: goto label_3dbe20;
        case 0x3dbe24u: goto label_3dbe24;
        case 0x3dbe28u: goto label_3dbe28;
        case 0x3dbe2cu: goto label_3dbe2c;
        case 0x3dbe30u: goto label_3dbe30;
        case 0x3dbe34u: goto label_3dbe34;
        case 0x3dbe38u: goto label_3dbe38;
        case 0x3dbe3cu: goto label_3dbe3c;
        case 0x3dbe40u: goto label_3dbe40;
        case 0x3dbe44u: goto label_3dbe44;
        case 0x3dbe48u: goto label_3dbe48;
        case 0x3dbe4cu: goto label_3dbe4c;
        case 0x3dbe50u: goto label_3dbe50;
        case 0x3dbe54u: goto label_3dbe54;
        case 0x3dbe58u: goto label_3dbe58;
        case 0x3dbe5cu: goto label_3dbe5c;
        case 0x3dbe60u: goto label_3dbe60;
        case 0x3dbe64u: goto label_3dbe64;
        case 0x3dbe68u: goto label_3dbe68;
        case 0x3dbe6cu: goto label_3dbe6c;
        case 0x3dbe70u: goto label_3dbe70;
        case 0x3dbe74u: goto label_3dbe74;
        case 0x3dbe78u: goto label_3dbe78;
        case 0x3dbe7cu: goto label_3dbe7c;
        case 0x3dbe80u: goto label_3dbe80;
        case 0x3dbe84u: goto label_3dbe84;
        case 0x3dbe88u: goto label_3dbe88;
        case 0x3dbe8cu: goto label_3dbe8c;
        case 0x3dbe90u: goto label_3dbe90;
        case 0x3dbe94u: goto label_3dbe94;
        case 0x3dbe98u: goto label_3dbe98;
        case 0x3dbe9cu: goto label_3dbe9c;
        case 0x3dbea0u: goto label_3dbea0;
        case 0x3dbea4u: goto label_3dbea4;
        case 0x3dbea8u: goto label_3dbea8;
        case 0x3dbeacu: goto label_3dbeac;
        case 0x3dbeb0u: goto label_3dbeb0;
        case 0x3dbeb4u: goto label_3dbeb4;
        case 0x3dbeb8u: goto label_3dbeb8;
        case 0x3dbebcu: goto label_3dbebc;
        case 0x3dbec0u: goto label_3dbec0;
        case 0x3dbec4u: goto label_3dbec4;
        case 0x3dbec8u: goto label_3dbec8;
        case 0x3dbeccu: goto label_3dbecc;
        case 0x3dbed0u: goto label_3dbed0;
        case 0x3dbed4u: goto label_3dbed4;
        case 0x3dbed8u: goto label_3dbed8;
        case 0x3dbedcu: goto label_3dbedc;
        case 0x3dbee0u: goto label_3dbee0;
        case 0x3dbee4u: goto label_3dbee4;
        case 0x3dbee8u: goto label_3dbee8;
        case 0x3dbeecu: goto label_3dbeec;
        case 0x3dbef0u: goto label_3dbef0;
        case 0x3dbef4u: goto label_3dbef4;
        case 0x3dbef8u: goto label_3dbef8;
        case 0x3dbefcu: goto label_3dbefc;
        case 0x3dbf00u: goto label_3dbf00;
        case 0x3dbf04u: goto label_3dbf04;
        case 0x3dbf08u: goto label_3dbf08;
        case 0x3dbf0cu: goto label_3dbf0c;
        case 0x3dbf10u: goto label_3dbf10;
        case 0x3dbf14u: goto label_3dbf14;
        case 0x3dbf18u: goto label_3dbf18;
        case 0x3dbf1cu: goto label_3dbf1c;
        case 0x3dbf20u: goto label_3dbf20;
        case 0x3dbf24u: goto label_3dbf24;
        case 0x3dbf28u: goto label_3dbf28;
        case 0x3dbf2cu: goto label_3dbf2c;
        case 0x3dbf30u: goto label_3dbf30;
        case 0x3dbf34u: goto label_3dbf34;
        case 0x3dbf38u: goto label_3dbf38;
        case 0x3dbf3cu: goto label_3dbf3c;
        case 0x3dbf40u: goto label_3dbf40;
        case 0x3dbf44u: goto label_3dbf44;
        case 0x3dbf48u: goto label_3dbf48;
        case 0x3dbf4cu: goto label_3dbf4c;
        case 0x3dbf50u: goto label_3dbf50;
        case 0x3dbf54u: goto label_3dbf54;
        case 0x3dbf58u: goto label_3dbf58;
        case 0x3dbf5cu: goto label_3dbf5c;
        case 0x3dbf60u: goto label_3dbf60;
        case 0x3dbf64u: goto label_3dbf64;
        case 0x3dbf68u: goto label_3dbf68;
        case 0x3dbf6cu: goto label_3dbf6c;
        case 0x3dbf70u: goto label_3dbf70;
        case 0x3dbf74u: goto label_3dbf74;
        case 0x3dbf78u: goto label_3dbf78;
        case 0x3dbf7cu: goto label_3dbf7c;
        case 0x3dbf80u: goto label_3dbf80;
        case 0x3dbf84u: goto label_3dbf84;
        case 0x3dbf88u: goto label_3dbf88;
        case 0x3dbf8cu: goto label_3dbf8c;
        case 0x3dbf90u: goto label_3dbf90;
        case 0x3dbf94u: goto label_3dbf94;
        case 0x3dbf98u: goto label_3dbf98;
        case 0x3dbf9cu: goto label_3dbf9c;
        case 0x3dbfa0u: goto label_3dbfa0;
        case 0x3dbfa4u: goto label_3dbfa4;
        case 0x3dbfa8u: goto label_3dbfa8;
        case 0x3dbfacu: goto label_3dbfac;
        case 0x3dbfb0u: goto label_3dbfb0;
        case 0x3dbfb4u: goto label_3dbfb4;
        case 0x3dbfb8u: goto label_3dbfb8;
        case 0x3dbfbcu: goto label_3dbfbc;
        case 0x3dbfc0u: goto label_3dbfc0;
        case 0x3dbfc4u: goto label_3dbfc4;
        case 0x3dbfc8u: goto label_3dbfc8;
        case 0x3dbfccu: goto label_3dbfcc;
        case 0x3dbfd0u: goto label_3dbfd0;
        case 0x3dbfd4u: goto label_3dbfd4;
        case 0x3dbfd8u: goto label_3dbfd8;
        case 0x3dbfdcu: goto label_3dbfdc;
        case 0x3dbfe0u: goto label_3dbfe0;
        case 0x3dbfe4u: goto label_3dbfe4;
        case 0x3dbfe8u: goto label_3dbfe8;
        case 0x3dbfecu: goto label_3dbfec;
        case 0x3dbff0u: goto label_3dbff0;
        case 0x3dbff4u: goto label_3dbff4;
        case 0x3dbff8u: goto label_3dbff8;
        case 0x3dbffcu: goto label_3dbffc;
        case 0x3dc000u: goto label_3dc000;
        case 0x3dc004u: goto label_3dc004;
        case 0x3dc008u: goto label_3dc008;
        case 0x3dc00cu: goto label_3dc00c;
        case 0x3dc010u: goto label_3dc010;
        case 0x3dc014u: goto label_3dc014;
        case 0x3dc018u: goto label_3dc018;
        case 0x3dc01cu: goto label_3dc01c;
        case 0x3dc020u: goto label_3dc020;
        case 0x3dc024u: goto label_3dc024;
        case 0x3dc028u: goto label_3dc028;
        case 0x3dc02cu: goto label_3dc02c;
        case 0x3dc030u: goto label_3dc030;
        case 0x3dc034u: goto label_3dc034;
        case 0x3dc038u: goto label_3dc038;
        case 0x3dc03cu: goto label_3dc03c;
        case 0x3dc040u: goto label_3dc040;
        case 0x3dc044u: goto label_3dc044;
        case 0x3dc048u: goto label_3dc048;
        case 0x3dc04cu: goto label_3dc04c;
        case 0x3dc050u: goto label_3dc050;
        case 0x3dc054u: goto label_3dc054;
        case 0x3dc058u: goto label_3dc058;
        case 0x3dc05cu: goto label_3dc05c;
        case 0x3dc060u: goto label_3dc060;
        case 0x3dc064u: goto label_3dc064;
        case 0x3dc068u: goto label_3dc068;
        case 0x3dc06cu: goto label_3dc06c;
        case 0x3dc070u: goto label_3dc070;
        case 0x3dc074u: goto label_3dc074;
        case 0x3dc078u: goto label_3dc078;
        case 0x3dc07cu: goto label_3dc07c;
        case 0x3dc080u: goto label_3dc080;
        case 0x3dc084u: goto label_3dc084;
        case 0x3dc088u: goto label_3dc088;
        case 0x3dc08cu: goto label_3dc08c;
        case 0x3dc090u: goto label_3dc090;
        case 0x3dc094u: goto label_3dc094;
        case 0x3dc098u: goto label_3dc098;
        case 0x3dc09cu: goto label_3dc09c;
        case 0x3dc0a0u: goto label_3dc0a0;
        case 0x3dc0a4u: goto label_3dc0a4;
        case 0x3dc0a8u: goto label_3dc0a8;
        case 0x3dc0acu: goto label_3dc0ac;
        case 0x3dc0b0u: goto label_3dc0b0;
        case 0x3dc0b4u: goto label_3dc0b4;
        case 0x3dc0b8u: goto label_3dc0b8;
        case 0x3dc0bcu: goto label_3dc0bc;
        case 0x3dc0c0u: goto label_3dc0c0;
        case 0x3dc0c4u: goto label_3dc0c4;
        case 0x3dc0c8u: goto label_3dc0c8;
        case 0x3dc0ccu: goto label_3dc0cc;
        case 0x3dc0d0u: goto label_3dc0d0;
        case 0x3dc0d4u: goto label_3dc0d4;
        case 0x3dc0d8u: goto label_3dc0d8;
        case 0x3dc0dcu: goto label_3dc0dc;
        case 0x3dc0e0u: goto label_3dc0e0;
        case 0x3dc0e4u: goto label_3dc0e4;
        case 0x3dc0e8u: goto label_3dc0e8;
        case 0x3dc0ecu: goto label_3dc0ec;
        case 0x3dc0f0u: goto label_3dc0f0;
        case 0x3dc0f4u: goto label_3dc0f4;
        case 0x3dc0f8u: goto label_3dc0f8;
        case 0x3dc0fcu: goto label_3dc0fc;
        case 0x3dc100u: goto label_3dc100;
        case 0x3dc104u: goto label_3dc104;
        case 0x3dc108u: goto label_3dc108;
        case 0x3dc10cu: goto label_3dc10c;
        case 0x3dc110u: goto label_3dc110;
        case 0x3dc114u: goto label_3dc114;
        case 0x3dc118u: goto label_3dc118;
        case 0x3dc11cu: goto label_3dc11c;
        case 0x3dc120u: goto label_3dc120;
        case 0x3dc124u: goto label_3dc124;
        case 0x3dc128u: goto label_3dc128;
        case 0x3dc12cu: goto label_3dc12c;
        case 0x3dc130u: goto label_3dc130;
        case 0x3dc134u: goto label_3dc134;
        case 0x3dc138u: goto label_3dc138;
        case 0x3dc13cu: goto label_3dc13c;
        case 0x3dc140u: goto label_3dc140;
        case 0x3dc144u: goto label_3dc144;
        case 0x3dc148u: goto label_3dc148;
        case 0x3dc14cu: goto label_3dc14c;
        case 0x3dc150u: goto label_3dc150;
        case 0x3dc154u: goto label_3dc154;
        case 0x3dc158u: goto label_3dc158;
        case 0x3dc15cu: goto label_3dc15c;
        case 0x3dc160u: goto label_3dc160;
        case 0x3dc164u: goto label_3dc164;
        case 0x3dc168u: goto label_3dc168;
        case 0x3dc16cu: goto label_3dc16c;
        case 0x3dc170u: goto label_3dc170;
        case 0x3dc174u: goto label_3dc174;
        case 0x3dc178u: goto label_3dc178;
        case 0x3dc17cu: goto label_3dc17c;
        case 0x3dc180u: goto label_3dc180;
        case 0x3dc184u: goto label_3dc184;
        case 0x3dc188u: goto label_3dc188;
        case 0x3dc18cu: goto label_3dc18c;
        case 0x3dc190u: goto label_3dc190;
        case 0x3dc194u: goto label_3dc194;
        default: break;
    }

    ctx->pc = 0x3dbd10u;

label_3dbd10:
    // 0x3dbd10: 0x27bde300  addiu       $sp, $sp, -0x1D00
    ctx->pc = 0x3dbd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294959872));
label_3dbd14:
    // 0x3dbd14: 0xafa61c18  sw          $a2, 0x1C18($sp)
    ctx->pc = 0x3dbd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7192), GPR_U32(ctx, 6));
label_3dbd18:
    // 0x3dbd18: 0x7fbe1c70  sq          $fp, 0x1C70($sp)
    ctx->pc = 0x3dbd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7280), GPR_VEC(ctx, 30));
label_3dbd1c:
    // 0x3dbd1c: 0x7fb01cf0  sq          $s0, 0x1CF0($sp)
    ctx->pc = 0x3dbd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7408), GPR_VEC(ctx, 16));
label_3dbd20:
    // 0x3dbd20: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x3dbd20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3dbd24:
    // 0x3dbd24: 0x7fb11ce0  sq          $s1, 0x1CE0($sp)
    ctx->pc = 0x3dbd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7392), GPR_VEC(ctx, 17));
label_3dbd28:
    // 0x3dbd28: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x3dbd28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_3dbd2c:
    // 0x3dbd2c: 0x7fb21cd0  sq          $s2, 0x1CD0($sp)
    ctx->pc = 0x3dbd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7376), GPR_VEC(ctx, 18));
label_3dbd30:
    // 0x3dbd30: 0x7fb31cc0  sq          $s3, 0x1CC0($sp)
    ctx->pc = 0x3dbd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7360), GPR_VEC(ctx, 19));
label_3dbd34:
    // 0x3dbd34: 0x7fb41cb0  sq          $s4, 0x1CB0($sp)
    ctx->pc = 0x3dbd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7344), GPR_VEC(ctx, 20));
label_3dbd38:
    // 0x3dbd38: 0x7fb51ca0  sq          $s5, 0x1CA0($sp)
    ctx->pc = 0x3dbd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7328), GPR_VEC(ctx, 21));
label_3dbd3c:
    // 0x3dbd3c: 0x7fb61c90  sq          $s6, 0x1C90($sp)
    ctx->pc = 0x3dbd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7312), GPR_VEC(ctx, 22));
label_3dbd40:
    // 0x3dbd40: 0x7fb71c80  sq          $s7, 0x1C80($sp)
    ctx->pc = 0x3dbd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7296), GPR_VEC(ctx, 23));
label_3dbd44:
    // 0x3dbd44: 0xffbf1c60  sd          $ra, 0x1C60($sp)
    ctx->pc = 0x3dbd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 7264), GPR_U64(ctx, 31));
label_3dbd48:
    // 0x3dbd48: 0xafa41c10  sw          $a0, 0x1C10($sp)
    ctx->pc = 0x3dbd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7184), GPR_U32(ctx, 4));
label_3dbd4c:
    // 0x3dbd4c: 0xafa51c14  sw          $a1, 0x1C14($sp)
    ctx->pc = 0x3dbd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7188), GPR_U32(ctx, 5));
label_3dbd50:
    // 0x3dbd50: 0x14400104  bnez        $v0, . + 4 + (0x104 << 2)
label_3dbd54:
    if (ctx->pc == 0x3DBD54u) {
        ctx->pc = 0x3DBD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD50u;
        // 0x3dbd54: 0xafa81c1c  sw          $t0, 0x1C1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 7196), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBD58u;
        goto label_3dbd58;
    }
    ctx->pc = 0x3DBD50u;
    {
        const bool branch_taken_0x3dbd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DBD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD50u;
        // 0x3dbd54: 0xafa81c1c  sw          $t0, 0x1C1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 7196), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbd50) {
            ctx->pc = 0x3DC164u;
            goto label_3dc164;
        }
    }
    ctx->pc = 0x3DBD58u;
label_3dbd58:
    // 0x3dbd58: 0x28c20200  slti        $v0, $a2, 0x200
    ctx->pc = 0x3dbd58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)512) ? 1 : 0);
label_3dbd5c:
    // 0x3dbd5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3dbd60:
    if (ctx->pc == 0x3DBD60u) {
        ctx->pc = 0x3DBD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD5Cu;
        // 0x3dbd60: 0x27a20810  addiu       $v0, $sp, 0x810 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBD64u;
        goto label_3dbd64;
    }
    ctx->pc = 0x3DBD5Cu;
    {
        const bool branch_taken_0x3dbd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD5Cu;
        // 0x3dbd60: 0x27a20810  addiu       $v0, $sp, 0x810 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbd5c) {
            ctx->pc = 0x3DBD78u;
            goto label_3dbd78;
        }
    }
    ctx->pc = 0x3DBD64u;
label_3dbd64:
    // 0x3dbd64: 0x27a31010  addiu       $v1, $sp, 0x1010
    ctx->pc = 0x3dbd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4112));
label_3dbd68:
    // 0x3dbd68: 0xafa20800  sw          $v0, 0x800($sp)
    ctx->pc = 0x3dbd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2048), GPR_U32(ctx, 2));
label_3dbd6c:
    // 0x3dbd6c: 0xafbd1c20  sw          $sp, 0x1C20($sp)
    ctx->pc = 0x3dbd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7200), GPR_U32(ctx, 29));
label_3dbd70:
    // 0x3dbd70: 0x10000019  b           . + 4 + (0x19 << 2)
label_3dbd74:
    if (ctx->pc == 0x3DBD74u) {
        ctx->pc = 0x3DBD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD70u;
        // 0x3dbd74: 0xafa30804  sw          $v1, 0x804($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2052), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBD78u;
        goto label_3dbd78;
    }
    ctx->pc = 0x3DBD70u;
    {
        const bool branch_taken_0x3dbd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD70u;
        // 0x3dbd74: 0xafa30804  sw          $v1, 0x804($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2052), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbd70) {
            ctx->pc = 0x3DBDD8u;
            goto label_3dbdd8;
        }
    }
    ctx->pc = 0x3DBD78u;
label_3dbd78:
    // 0x3dbd78: 0xc0f47d6  jal         func_3D1F58
label_3dbd7c:
    if (ctx->pc == 0x3DBD7Cu) {
        ctx->pc = 0x3DBD80u;
        goto label_3dbd80;
    }
    ctx->pc = 0x3DBD78u;
    SET_GPR_U32(ctx, 31, 0x3DBD80u);
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DBD78u, 0x3DBD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBD80u;
label_3dbd80:
    // 0x3dbd80: 0x8fa31c18  lw          $v1, 0x1C18($sp)
    ctx->pc = 0x3dbd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7192)));
label_3dbd84:
    // 0x3dbd84: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dbd84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dbd88:
    // 0x3dbd88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dbd88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dbd8c:
    // 0x3dbd8c: 0x34a56f72  ori         $a1, $a1, 0x6F72
    ctx->pc = 0x3dbd8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
label_3dbd90:
    // 0x3dbd90: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x3dbd90u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3dbd94:
    // 0x3dbd94: 0xc115b48  jal         func_456D20
label_3dbd98:
    if (ctx->pc == 0x3DBD98u) {
        ctx->pc = 0x3DBD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD94u;
        // 0x3dbd98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBD9Cu;
        goto label_3dbd9c;
    }
    ctx->pc = 0x3DBD94u;
    SET_GPR_U32(ctx, 31, 0x3DBD9Cu);
    ctx->pc = 0x3DBD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBD94u;
    // 0x3dbd98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DBD94u, 0x3DBD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBD9Cu;
label_3dbd9c:
    // 0x3dbd9c: 0xc0f47d6  jal         func_3D1F58
label_3dbda0:
    if (ctx->pc == 0x3DBDA0u) {
        ctx->pc = 0x3DBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBD9Cu;
        // 0x3dbda0: 0xafa21c20  sw          $v0, 0x1C20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 7200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBDA4u;
        goto label_3dbda4;
    }
    ctx->pc = 0x3DBD9Cu;
    SET_GPR_U32(ctx, 31, 0x3DBDA4u);
    ctx->pc = 0x3DBDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBD9Cu;
    // 0x3dbda0: 0xafa21c20  sw          $v0, 0x1C20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 7200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DBD9Cu, 0x3DBDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBDA4u;
label_3dbda4:
    // 0x3dbda4: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dbda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dbda8:
    // 0x3dbda8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dbda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dbdac:
    // 0x3dbdac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dbdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3dbdb0:
    // 0x3dbdb0: 0xc115b48  jal         func_456D20
label_3dbdb4:
    if (ctx->pc == 0x3DBDB4u) {
        ctx->pc = 0x3DBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBDB0u;
        // 0x3dbdb4: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBDB8u;
        goto label_3dbdb8;
    }
    ctx->pc = 0x3DBDB0u;
    SET_GPR_U32(ctx, 31, 0x3DBDB8u);
    ctx->pc = 0x3DBDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBDB0u;
    // 0x3dbdb4: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DBDB0u, 0x3DBDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBDB8u;
label_3dbdb8:
    // 0x3dbdb8: 0xc0f47d6  jal         func_3D1F58
label_3dbdbc:
    if (ctx->pc == 0x3DBDBCu) {
        ctx->pc = 0x3DBDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBDB8u;
        // 0x3dbdbc: 0xafa20800  sw          $v0, 0x800($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 2048), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBDC0u;
        goto label_3dbdc0;
    }
    ctx->pc = 0x3DBDB8u;
    SET_GPR_U32(ctx, 31, 0x3DBDC0u);
    ctx->pc = 0x3DBDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBDB8u;
    // 0x3dbdbc: 0xafa20800  sw          $v0, 0x800($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2048), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DBDB8u, 0x3DBDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBDC0u;
label_3dbdc0:
    // 0x3dbdc0: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dbdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dbdc4:
    // 0x3dbdc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dbdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3dbdc8:
    // 0x3dbdc8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dbdc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dbdcc:
    // 0x3dbdcc: 0xc115b48  jal         func_456D20
label_3dbdd0:
    if (ctx->pc == 0x3DBDD0u) {
        ctx->pc = 0x3DBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBDCCu;
        // 0x3dbdd0: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBDD4u;
        goto label_3dbdd4;
    }
    ctx->pc = 0x3DBDCCu;
    SET_GPR_U32(ctx, 31, 0x3DBDD4u);
    ctx->pc = 0x3DBDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBDCCu;
    // 0x3dbdd0: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DBDCCu, 0x3DBDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBDD4u;
label_3dbdd4:
    // 0x3dbdd4: 0xafa20804  sw          $v0, 0x804($sp)
    ctx->pc = 0x3dbdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2052), GPR_U32(ctx, 2));
label_3dbdd8:
    // 0x3dbdd8: 0x2bc20401  slti        $v0, $fp, 0x401
    ctx->pc = 0x3dbdd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)1025) ? 1 : 0);
label_3dbddc:
    // 0x3dbddc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3dbde0:
    if (ctx->pc == 0x3DBDE0u) {
        ctx->pc = 0x3DBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBDDCu;
        // 0x3dbde0: 0x27a41810  addiu       $a0, $sp, 0x1810 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 6160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBDE4u;
        goto label_3dbde4;
    }
    ctx->pc = 0x3DBDDCu;
    {
        const bool branch_taken_0x3dbddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBDDCu;
        // 0x3dbde0: 0x27a41810  addiu       $a0, $sp, 0x1810 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 6160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbddc) {
            ctx->pc = 0x3DBDF0u;
            goto label_3dbdf0;
        }
    }
    ctx->pc = 0x3DBDE4u;
label_3dbde4:
    // 0x3dbde4: 0xafa41c24  sw          $a0, 0x1C24($sp)
    ctx->pc = 0x3dbde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7204), GPR_U32(ctx, 4));
label_3dbde8:
    // 0x3dbde8: 0x1000000b  b           . + 4 + (0xB << 2)
label_3dbdec:
    if (ctx->pc == 0x3DBDECu) {
        ctx->pc = 0x3DBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBDE8u;
        // 0x3dbdec: 0xafa41c28  sw          $a0, 0x1C28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 7208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBDF0u;
        goto label_3dbdf0;
    }
    ctx->pc = 0x3DBDE8u;
    {
        const bool branch_taken_0x3dbde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBDE8u;
        // 0x3dbdec: 0xafa41c28  sw          $a0, 0x1C28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 7208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbde8) {
            ctx->pc = 0x3DBE18u;
            goto label_3dbe18;
        }
    }
    ctx->pc = 0x3DBDF0u;
label_3dbdf0:
    // 0x3dbdf0: 0xc0f47d6  jal         func_3D1F58
label_3dbdf4:
    if (ctx->pc == 0x3DBDF4u) {
        ctx->pc = 0x3DBDF8u;
        goto label_3dbdf8;
    }
    ctx->pc = 0x3DBDF0u;
    SET_GPR_U32(ctx, 31, 0x3DBDF8u);
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DBDF0u, 0x3DBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBDF8u;
label_3dbdf8:
    // 0x3dbdf8: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dbdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dbdfc:
    // 0x3dbdfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dbdfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dbe00:
    // 0x3dbe00: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3dbe00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3dbe04:
    // 0x3dbe04: 0xc115b48  jal         func_456D20
label_3dbe08:
    if (ctx->pc == 0x3DBE08u) {
        ctx->pc = 0x3DBE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE04u;
        // 0x3dbe08: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBE0Cu;
        goto label_3dbe0c;
    }
    ctx->pc = 0x3DBE04u;
    SET_GPR_U32(ctx, 31, 0x3DBE0Cu);
    ctx->pc = 0x3DBE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DBE04u;
    // 0x3dbe08: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DBE04u, 0x3DBE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DBE0Cu;
label_3dbe0c:
    // 0x3dbe0c: 0x27a91810  addiu       $t1, $sp, 0x1810
    ctx->pc = 0x3dbe0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 6160));
label_3dbe10:
    // 0x3dbe10: 0xafa21c24  sw          $v0, 0x1C24($sp)
    ctx->pc = 0x3dbe10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7204), GPR_U32(ctx, 2));
label_3dbe14:
    // 0x3dbe14: 0xafa91c28  sw          $t1, 0x1C28($sp)
    ctx->pc = 0x3dbe14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7208), GPR_U32(ctx, 9));
label_3dbe18:
    // 0x3dbe18: 0x8fa21c14  lw          $v0, 0x1C14($sp)
    ctx->pc = 0x3dbe18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7188)));
label_3dbe1c:
    // 0x3dbe1c: 0x8fa31c14  lw          $v1, 0x1C14($sp)
    ctx->pc = 0x3dbe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7188)));
label_3dbe20:
    // 0x3dbe20: 0x8fb30800  lw          $s3, 0x800($sp)
    ctx->pc = 0x3dbe20u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2048)));
label_3dbe24:
    // 0x3dbe24: 0x400013  mtlo        $v0
    ctx->pc = 0x3dbe24u;
    ctx->lo = GPR_U64(ctx, 2);
label_3dbe28:
    // 0x3dbe28: 0x8fa21c18  lw          $v0, 0x1C18($sp)
    ctx->pc = 0x3dbe28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7192)));
label_3dbe2c:
    // 0x3dbe2c: 0x7e8021  addu        $s0, $v1, $fp
    ctx->pc = 0x3dbe2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
label_3dbe30:
    // 0x3dbe30: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x3dbe30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_3dbe34:
    // 0x3dbe34: 0x705e8800  madd        $s1, $v0, $fp
    ctx->pc = 0x3dbe34u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_3dbe38:
    // 0x3dbe38: 0x8fb61c20  lw          $s6, 0x1C20($sp)
    ctx->pc = 0x3dbe38u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7200)));
label_3dbe3c:
    // 0x3dbe3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3dbe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3dbe40:
    // 0x3dbe40: 0x12110013  beq         $s0, $s1, . + 4 + (0x13 << 2)
label_3dbe44:
    if (ctx->pc == 0x3DBE44u) {
        ctx->pc = 0x3DBE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE40u;
        // 0x3dbe44: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBE48u;
        goto label_3dbe48;
    }
    ctx->pc = 0x3DBE40u;
    {
        const bool branch_taken_0x3dbe40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x3DBE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE40u;
        // 0x3dbe44: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbe40) {
            ctx->pc = 0x3DBE90u;
            goto label_3dbe90;
        }
    }
    ctx->pc = 0x3DBE48u;
label_3dbe48:
    // 0x3dbe48: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3dbe48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3dbe4c:
    // 0x3dbe4c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x3dbe4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3dbe50:
    // 0x3dbe50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3dbe50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3dbe54:
    // 0x3dbe54: 0x8fa91c1c  lw          $t1, 0x1C1C($sp)
    ctx->pc = 0x3dbe54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7196)));
label_3dbe58:
    // 0x3dbe58: 0x120f809  jalr        $t1
label_3dbe5c:
    if (ctx->pc == 0x3DBE5Cu) {
        ctx->pc = 0x3DBE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE58u;
        // 0x3dbe5c: 0x8fa41c10  lw          $a0, 0x1C10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7184)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBE60u;
        goto label_3dbe60;
    }
    ctx->pc = 0x3DBE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3DBE60u);
        ctx->pc = 0x3DBE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE58u;
        // 0x3dbe5c: 0x8fa41c10  lw          $a0, 0x1C10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7184)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DBE58u, 0x3DBE60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DBE60u;
label_3dbe60:
    // 0x3dbe60: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
label_3dbe64:
    if (ctx->pc == 0x3DBE64u) {
        ctx->pc = 0x3DBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE60u;
        // 0x3dbe64: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBE68u;
        goto label_3dbe68;
    }
    ctx->pc = 0x3DBE60u;
    {
        const bool branch_taken_0x3dbe60 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3dbe60) {
            ctx->pc = 0x3DBE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DBE60u;
            // 0x3dbe64: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBE78u;
            goto label_3dbe78;
        }
    }
    ctx->pc = 0x3DBE68u;
label_3dbe68:
    // 0x3dbe68: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x3dbe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_3dbe6c:
    // 0x3dbe6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3dbe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3dbe70:
    // 0x3dbe70: 0x10000002  b           . + 4 + (0x2 << 2)
label_3dbe74:
    if (ctx->pc == 0x3DBE74u) {
        ctx->pc = 0x3DBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE70u;
        // 0x3dbe74: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBE78u;
        goto label_3dbe78;
    }
    ctx->pc = 0x3DBE70u;
    {
        const bool branch_taken_0x3dbe70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE70u;
        // 0x3dbe74: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbe70) {
            ctx->pc = 0x3DBE7Cu;
            goto label_3dbe7c;
        }
    }
    ctx->pc = 0x3DBE78u;
label_3dbe78:
    // 0x3dbe78: 0xaed20000  sw          $s2, 0x0($s6)
    ctx->pc = 0x3dbe78u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 18));
label_3dbe7c:
    // 0x3dbe7c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x3dbe7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_3dbe80:
    // 0x3dbe80: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x3dbe80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
label_3dbe84:
    // 0x3dbe84: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x3dbe84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
label_3dbe88:
    // 0x3dbe88: 0x5611fff1  bnel        $s0, $s1, . + 4 + (-0xF << 2)
label_3dbe8c:
    if (ctx->pc == 0x3DBE8Cu) {
        ctx->pc = 0x3DBE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBE88u;
        // 0x3dbe8c: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBE90u;
        goto label_3dbe90;
    }
    ctx->pc = 0x3DBE88u;
    {
        const bool branch_taken_0x3dbe88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x3dbe88) {
            ctx->pc = 0x3DBE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DBE88u;
            // 0x3dbe8c: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dbe50;
        }
    }
    ctx->pc = 0x3DBE90u;
label_3dbe90:
    // 0x3dbe90: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x3dbe90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_3dbe94:
    // 0x3dbe94: 0xaec00004  sw          $zero, 0x4($s6)
    ctx->pc = 0x3dbe94u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 0));
label_3dbe98:
    // 0x3dbe98: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x3dbe98u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_3dbe9c:
    // 0x3dbe9c: 0x8fa31c20  lw          $v1, 0x1C20($sp)
    ctx->pc = 0x3dbe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7200)));
label_3dbea0:
    // 0x3dbea0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3dbea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3dbea4:
    // 0x3dbea4: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
label_3dbea8:
    if (ctx->pc == 0x3DBEA8u) {
        ctx->pc = 0x3DBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBEA4u;
        // 0x3dbea8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBEACu;
        goto label_3dbeac;
    }
    ctx->pc = 0x3DBEA4u;
    {
        const bool branch_taken_0x3dbea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBEA4u;
        // 0x3dbea8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbea4) {
            ctx->pc = 0x3DBFECu;
            goto label_3dbfec;
        }
    }
    ctx->pc = 0x3DBEACu;
label_3dbeac:
    // 0x3dbeac: 0x27a80800  addiu       $t0, $sp, 0x800
    ctx->pc = 0x3dbeacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
label_3dbeb0:
    // 0x3dbeb0: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x3dbeb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
label_3dbeb4:
    // 0x3dbeb4: 0x0  nop
    ctx->pc = 0x3dbeb4u;
    // NOP
label_3dbeb8:
    // 0x3dbeb8: 0x8fa41c20  lw          $a0, 0x1C20($sp)
    ctx->pc = 0x3dbeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7200)));
label_3dbebc:
    // 0x3dbebc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x3dbebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3dbec0:
    // 0x3dbec0: 0x8fb61c20  lw          $s6, 0x1C20($sp)
    ctx->pc = 0x3dbec0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7200)));
label_3dbec4:
    // 0x3dbec4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x3dbec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3dbec8:
    // 0x3dbec8: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x3dbec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_3dbecc:
    // 0x3dbecc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3dbeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3dbed0:
    // 0x3dbed0: 0x8c730000  lw          $s3, 0x0($v1)
    ctx->pc = 0x3dbed0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3dbed4:
    // 0x3dbed4: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3dbed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_3dbed8:
    // 0x3dbed8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3dbed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3dbedc:
    // 0x3dbedc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3dbedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3dbee0:
    // 0x3dbee0: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x3dbee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_3dbee4:
    // 0x3dbee4: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x3dbee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_3dbee8:
    // 0x3dbee8: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x3dbee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_3dbeec:
    // 0x3dbeec: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x3dbeecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3dbef0:
    // 0x3dbef0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3dbef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3dbef4:
    // 0x3dbef4: 0x204a021  addu        $s4, $s0, $a0
    ctx->pc = 0x3dbef4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3dbef8:
    // 0x3dbef8: 0xafa71c2c  sw          $a3, 0x1C2C($sp)
    ctx->pc = 0x3dbef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 7212), GPR_U32(ctx, 7));
label_3dbefc:
    // 0x3dbefc: 0x26d50008  addiu       $s5, $s6, 0x8
    ctx->pc = 0x3dbefcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
label_3dbf00:
    // 0x3dbf00: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x3dbf00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3dbf04:
    // 0x3dbf04: 0x10a00032  beqz        $a1, . + 4 + (0x32 << 2)
label_3dbf08:
    if (ctx->pc == 0x3DBF08u) {
        ctx->pc = 0x3DBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF04u;
        // 0x3dbf08: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF0Cu;
        goto label_3dbf0c;
    }
    ctx->pc = 0x3DBF04u;
    {
        const bool branch_taken_0x3dbf04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF04u;
        // 0x3dbf08: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbf04) {
            ctx->pc = 0x3DBFD0u;
            goto label_3dbfd0;
        }
    }
    ctx->pc = 0x3DBF0Cu;
label_3dbf0c:
    // 0x3dbf0c: 0x0  nop
    ctx->pc = 0x3dbf0cu;
    // NOP
label_3dbf10:
    // 0x3dbf10: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x3dbf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_3dbf14:
    // 0x3dbf14: 0x16700006  bne         $s3, $s0, . + 4 + (0x6 << 2)
label_3dbf18:
    if (ctx->pc == 0x3DBF18u) {
        ctx->pc = 0x3DBF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF14u;
        // 0x3dbf18: 0x26a70004  addiu       $a3, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF1Cu;
        goto label_3dbf1c;
    }
    ctx->pc = 0x3DBF14u;
    {
        const bool branch_taken_0x3dbf14 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        ctx->pc = 0x3DBF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF14u;
        // 0x3dbf18: 0x26a70004  addiu       $a3, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbf14) {
            ctx->pc = 0x3DBF30u;
            goto label_3dbf30;
        }
    }
    ctx->pc = 0x3DBF1Cu;
label_3dbf1c:
    // 0x3dbf1c: 0x5274001f  beql        $s3, $s4, . + 4 + (0x1F << 2)
label_3dbf20:
    if (ctx->pc == 0x3DBF20u) {
        ctx->pc = 0x3DBF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF1Cu;
        // 0x3dbf20: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF24u;
        goto label_3dbf24;
    }
    ctx->pc = 0x3DBF1Cu;
    {
        const bool branch_taken_0x3dbf1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x3dbf1c) {
            ctx->pc = 0x3DBF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DBF1Cu;
            // 0x3dbf20: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBF9Cu;
            goto label_3dbf9c;
        }
    }
    ctx->pc = 0x3DBF24u;
label_3dbf24:
    // 0x3dbf24: 0x10000016  b           . + 4 + (0x16 << 2)
label_3dbf28:
    if (ctx->pc == 0x3DBF28u) {
        ctx->pc = 0x3DBF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF24u;
        // 0x3dbf28: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF2Cu;
        goto label_3dbf2c;
    }
    ctx->pc = 0x3DBF24u;
    {
        const bool branch_taken_0x3dbf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF24u;
        // 0x3dbf28: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbf24) {
            ctx->pc = 0x3DBF80u;
            goto label_3dbf80;
        }
    }
    ctx->pc = 0x3DBF2Cu;
label_3dbf2c:
    // 0x3dbf2c: 0x0  nop
    ctx->pc = 0x3dbf2cu;
    // NOP
label_3dbf30:
    // 0x3dbf30: 0x56140004  bnel        $s0, $s4, . + 4 + (0x4 << 2)
label_3dbf34:
    if (ctx->pc == 0x3DBF34u) {
        ctx->pc = 0x3DBF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF30u;
        // 0x3dbf34: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF38u;
        goto label_3dbf38;
    }
    ctx->pc = 0x3DBF30u;
    {
        const bool branch_taken_0x3dbf30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x3dbf30) {
            ctx->pc = 0x3DBF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DBF30u;
            // 0x3dbf34: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBF44u;
            goto label_3dbf44;
        }
    }
    ctx->pc = 0x3DBF38u;
label_3dbf38:
    // 0x3dbf38: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3dbf38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3dbf3c:
    // 0x3dbf3c: 0x10000011  b           . + 4 + (0x11 << 2)
label_3dbf40:
    if (ctx->pc == 0x3DBF40u) {
        ctx->pc = 0x3DBF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF3Cu;
        // 0x3dbf40: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF44u;
        goto label_3dbf44;
    }
    ctx->pc = 0x3DBF3Cu;
    {
        const bool branch_taken_0x3dbf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF3Cu;
        // 0x3dbf40: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbf3c) {
            ctx->pc = 0x3DBF84u;
            goto label_3dbf84;
        }
    }
    ctx->pc = 0x3DBF44u;
label_3dbf44:
    // 0x3dbf44: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3dbf44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3dbf48:
    // 0x3dbf48: 0x8fa41c10  lw          $a0, 0x1C10($sp)
    ctx->pc = 0x3dbf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7184)));
label_3dbf4c:
    // 0x3dbf4c: 0x8fa91c1c  lw          $t1, 0x1C1C($sp)
    ctx->pc = 0x3dbf4cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7196)));
label_3dbf50:
    // 0x3dbf50: 0x7fa31c30  sq          $v1, 0x1C30($sp)
    ctx->pc = 0x3dbf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7216), GPR_VEC(ctx, 3));
label_3dbf54:
    // 0x3dbf54: 0x7fa71c40  sq          $a3, 0x1C40($sp)
    ctx->pc = 0x3dbf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 7232), GPR_VEC(ctx, 7));
label_3dbf58:
    // 0x3dbf58: 0x120f809  jalr        $t1
label_3dbf5c:
    if (ctx->pc == 0x3DBF5Cu) {
        ctx->pc = 0x3DBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF58u;
        // 0x3dbf5c: 0x7fa81c50  sq          $t0, 0x1C50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 7248), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF60u;
        goto label_3dbf60;
    }
    ctx->pc = 0x3DBF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3DBF60u);
        ctx->pc = 0x3DBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF58u;
        // 0x3dbf5c: 0x7fa81c50  sq          $t0, 0x1C50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 7248), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DBF58u, 0x3DBF60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DBF60u;
label_3dbf60:
    // 0x3dbf60: 0x7ba31c30  lq          $v1, 0x1C30($sp)
    ctx->pc = 0x3dbf60u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 7216)));
label_3dbf64:
    // 0x3dbf64: 0x7ba71c40  lq          $a3, 0x1C40($sp)
    ctx->pc = 0x3dbf64u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 7232)));
label_3dbf68:
    // 0x3dbf68: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
label_3dbf6c:
    if (ctx->pc == 0x3DBF6Cu) {
        ctx->pc = 0x3DBF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF68u;
        // 0x3dbf6c: 0x7ba81c50  lq          $t0, 0x1C50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 7248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF70u;
        goto label_3dbf70;
    }
    ctx->pc = 0x3DBF68u;
    {
        const bool branch_taken_0x3dbf68 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3DBF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF68u;
        // 0x3dbf6c: 0x7ba81c50  lq          $t0, 0x1C50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 7248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbf68) {
            ctx->pc = 0x3DBF7Cu;
            goto label_3dbf7c;
        }
    }
    ctx->pc = 0x3DBF70u;
label_3dbf70:
    // 0x3dbf70: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3dbf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3dbf74:
    // 0x3dbf74: 0x10000003  b           . + 4 + (0x3 << 2)
label_3dbf78:
    if (ctx->pc == 0x3DBF78u) {
        ctx->pc = 0x3DBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF74u;
        // 0x3dbf78: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF7Cu;
        goto label_3dbf7c;
    }
    ctx->pc = 0x3DBF74u;
    {
        const bool branch_taken_0x3dbf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF74u;
        // 0x3dbf78: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbf74) {
            ctx->pc = 0x3DBF84u;
            goto label_3dbf84;
        }
    }
    ctx->pc = 0x3DBF7Cu;
label_3dbf7c:
    // 0x3dbf7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3dbf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3dbf80:
    // 0x3dbf80: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3dbf80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3dbf84:
    // 0x3dbf84: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3dbf84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3dbf88:
    // 0x3dbf88: 0x1657ffe9  bne         $s2, $s7, . + 4 + (-0x17 << 2)
label_3dbf8c:
    if (ctx->pc == 0x3DBF8Cu) {
        ctx->pc = 0x3DBF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF88u;
        // 0x3dbf8c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF90u;
        goto label_3dbf90;
    }
    ctx->pc = 0x3DBF88u;
    {
        const bool branch_taken_0x3dbf88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        ctx->pc = 0x3DBF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF88u;
        // 0x3dbf8c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbf88) {
            ctx->pc = 0x3DBF30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dbf30;
        }
    }
    ctx->pc = 0x3DBF90u;
label_3dbf90:
    // 0x3dbf90: 0x5614fffb  bnel        $s0, $s4, . + 4 + (-0x5 << 2)
label_3dbf94:
    if (ctx->pc == 0x3DBF94u) {
        ctx->pc = 0x3DBF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBF90u;
        // 0x3dbf94: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBF98u;
        goto label_3dbf98;
    }
    ctx->pc = 0x3DBF90u;
    {
        const bool branch_taken_0x3dbf90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x3dbf90) {
            ctx->pc = 0x3DBF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DBF90u;
            // 0x3dbf94: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DBF80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dbf80;
        }
    }
    ctx->pc = 0x3DBF98u;
label_3dbf98:
    // 0x3dbf98: 0xaec30000  sw          $v1, 0x0($s6)
    ctx->pc = 0x3dbf98u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
label_3dbf9c:
    // 0x3dbf9c: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x3dbf9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3dbfa0:
    // 0x3dbfa0: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x3dbfa0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
label_3dbfa4:
    // 0x3dbfa4: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x3dbfa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3dbfa8:
    // 0x3dbfa8: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x3dbfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3dbfac:
    // 0x3dbfac: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3dbfacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3dbfb0:
    // 0x3dbfb0: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x3dbfb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3dbfb4:
    // 0x3dbfb4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x3dbfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_3dbfb8:
    // 0x3dbfb8: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x3dbfb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_3dbfbc:
    // 0x3dbfbc: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x3dbfbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
label_3dbfc0:
    // 0x3dbfc0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x3dbfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_3dbfc4:
    // 0x3dbfc4: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x3dbfc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3dbfc8:
    // 0x3dbfc8: 0x14a0ffd1  bnez        $a1, . + 4 + (-0x2F << 2)
label_3dbfcc:
    if (ctx->pc == 0x3DBFCCu) {
        ctx->pc = 0x3DBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBFC8u;
        // 0x3dbfcc: 0x202a021  addu        $s4, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBFD0u;
        goto label_3dbfd0;
    }
    ctx->pc = 0x3DBFC8u;
    {
        const bool branch_taken_0x3dbfc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBFC8u;
        // 0x3dbfcc: 0x202a021  addu        $s4, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbfc8) {
            ctx->pc = 0x3DBF10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dbf10;
        }
    }
    ctx->pc = 0x3DBFD0u;
label_3dbfd0:
    // 0x3dbfd0: 0xaec00004  sw          $zero, 0x4($s6)
    ctx->pc = 0x3dbfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 0));
label_3dbfd4:
    // 0x3dbfd4: 0x8fa71c2c  lw          $a3, 0x1C2C($sp)
    ctx->pc = 0x3dbfd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7212)));
label_3dbfd8:
    // 0x3dbfd8: 0xaec00000  sw          $zero, 0x0($s6)
    ctx->pc = 0x3dbfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
label_3dbfdc:
    // 0x3dbfdc: 0x8fa31c20  lw          $v1, 0x1C20($sp)
    ctx->pc = 0x3dbfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7200)));
label_3dbfe0:
    // 0x3dbfe0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3dbfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3dbfe4:
    // 0x3dbfe4: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
label_3dbfe8:
    if (ctx->pc == 0x3DBFE8u) {
        ctx->pc = 0x3DBFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBFE4u;
        // 0x3dbfe8: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBFECu;
        goto label_3dbfec;
    }
    ctx->pc = 0x3DBFE4u;
    {
        const bool branch_taken_0x3dbfe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DBFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBFE4u;
        // 0x3dbfe8: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbfe4) {
            ctx->pc = 0x3DBEB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dbeb8;
        }
    }
    ctx->pc = 0x3DBFECu;
label_3dbfec:
    // 0x3dbfec: 0x10e0003a  beqz        $a3, . + 4 + (0x3A << 2)
label_3dbff0:
    if (ctx->pc == 0x3DBFF0u) {
        ctx->pc = 0x3DBFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBFECu;
        // 0x3dbff0: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DBFF4u;
        goto label_3dbff4;
    }
    ctx->pc = 0x3DBFECu;
    {
        const bool branch_taken_0x3dbfec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DBFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DBFECu;
        // 0x3dbff0: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dbfec) {
            ctx->pc = 0x3DC0D8u;
            goto label_3dc0d8;
        }
    }
    ctx->pc = 0x3DBFF4u;
label_3dbff4:
    // 0x3dbff4: 0x27a30800  addiu       $v1, $sp, 0x800
    ctx->pc = 0x3dbff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
label_3dbff8:
    // 0x3dbff8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3dbff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3dbffc:
    // 0x3dbffc: 0x8fa41c18  lw          $a0, 0x1C18($sp)
    ctx->pc = 0x3dbffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7192)));
label_3dc000:
    // 0x3dc000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3dc000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3dc004:
    // 0x3dc004: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3dc004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3dc008:
    // 0x3dc008: 0x18800033  blez        $a0, . + 4 + (0x33 << 2)
label_3dc00c:
    if (ctx->pc == 0x3DC00Cu) {
        ctx->pc = 0x3DC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC008u;
        // 0x3dc00c: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC010u;
        goto label_3dc010;
    }
    ctx->pc = 0x3DC008u;
    {
        const bool branch_taken_0x3dc008 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3DC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC008u;
        // 0x3dc00c: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc008) {
            ctx->pc = 0x3DC0D8u;
            goto label_3dc0d8;
        }
    }
    ctx->pc = 0x3DC010u;
label_3dc010:
    // 0x3dc010: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x3dc010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_3dc014:
    // 0x3dc014: 0x0  nop
    ctx->pc = 0x3dc014u;
    // NOP
label_3dc018:
    // 0x3dc018: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x3dc018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_3dc01c:
    // 0x3dc01c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3dc01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3dc020:
    // 0x3dc020: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
label_3dc024:
    if (ctx->pc == 0x3DC024u) {
        ctx->pc = 0x3DC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC020u;
        // 0x3dc024: 0x26950001  addiu       $s5, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC028u;
        goto label_3dc028;
    }
    ctx->pc = 0x3DC020u;
    {
        const bool branch_taken_0x3dc020 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC020u;
        // 0x3dc024: 0x26950001  addiu       $s5, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc020) {
            ctx->pc = 0x3DC0C4u;
            goto label_3dc0c4;
        }
    }
    ctx->pc = 0x3DC028u;
label_3dc028:
    // 0x3dc028: 0x8fa41c24  lw          $a0, 0x1C24($sp)
    ctx->pc = 0x3dc028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7204)));
label_3dc02c:
    // 0x3dc02c: 0xc1eb55c  jal         func_7AD570
label_3dc030:
    if (ctx->pc == 0x3DC030u) {
        ctx->pc = 0x3DC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC02Cu;
        // 0x3dc030: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC034u;
        goto label_3dc034;
    }
    ctx->pc = 0x3DC02Cu;
    SET_GPR_U32(ctx, 31, 0x3DC034u);
    ctx->pc = 0x3DC030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC02Cu;
    // 0x3dc030: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3DC02Cu, 0x3DC034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC034u;
label_3dc034:
    // 0x3dc034: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
label_3dc038:
    if (ctx->pc == 0x3DC038u) {
        ctx->pc = 0x3DC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC034u;
        // 0x3dc038: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC03Cu;
        goto label_3dc03c;
    }
    ctx->pc = 0x3DC034u;
    {
        const bool branch_taken_0x3dc034 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc034) {
            ctx->pc = 0x3DC038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC034u;
            // 0x3dc038: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC03Cu;
            goto label_3dc03c;
        }
    }
    ctx->pc = 0x3DC03Cu;
label_3dc03c:
    // 0x3dc03c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3dc03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3dc040:
    // 0x3dc040: 0x8fa91c14  lw          $t1, 0x1C14($sp)
    ctx->pc = 0x3dc040u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7188)));
label_3dc044:
    // 0x3dc044: 0x691823  subu        $v1, $v1, $t1
    ctx->pc = 0x3dc044u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_3dc048:
    // 0x3dc048: 0x7e001a  div         $zero, $v1, $fp
    ctx->pc = 0x3dc048u;
    { int32_t divisor = GPR_S32(ctx, 30);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3dc04c:
    // 0x3dc04c: 0x9012  mflo        $s2
    ctx->pc = 0x3dc04cu;
    SET_GPR_U64(ctx, 18, ctx->lo);
label_3dc050:
    // 0x3dc050: 0x12540015  beq         $s2, $s4, . + 4 + (0x15 << 2)
label_3dc054:
    if (ctx->pc == 0x3DC054u) {
        ctx->pc = 0x3DC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC050u;
        // 0x3dc054: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC058u;
        goto label_3dc058;
    }
    ctx->pc = 0x3DC050u;
    {
        const bool branch_taken_0x3dc050 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x3DC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC050u;
        // 0x3dc054: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc050) {
            ctx->pc = 0x3DC0A8u;
            goto label_3dc0a8;
        }
    }
    ctx->pc = 0x3DC058u;
label_3dc058:
    // 0x3dc058: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x3dc058u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3dc05c:
    // 0x3dc05c: 0x0  nop
    ctx->pc = 0x3dc05cu;
    // NOP
label_3dc060:
    // 0x3dc060: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x3dc060u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_3dc064:
    // 0x3dc064: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x3dc064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_3dc068:
    // 0x3dc068: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x3dc068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_3dc06c:
    // 0x3dc06c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3dc06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3dc070:
    // 0x3dc070: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3dc070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3dc074:
    // 0x3dc074: 0xc1eb55c  jal         func_7AD570
label_3dc078:
    if (ctx->pc == 0x3DC078u) {
        ctx->pc = 0x3DC078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC074u;
        // 0x3dc078: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC07Cu;
        goto label_3dc07c;
    }
    ctx->pc = 0x3DC074u;
    SET_GPR_U32(ctx, 31, 0x3DC07Cu);
    ctx->pc = 0x3DC078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC074u;
    // 0x3dc078: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3DC074u, 0x3DC07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC07Cu;
label_3dc07c:
    // 0x3dc07c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3dc07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3dc080:
    // 0x3dc080: 0x53c00001  beql        $fp, $zero, . + 4 + (0x1 << 2)
label_3dc084:
    if (ctx->pc == 0x3DC084u) {
        ctx->pc = 0x3DC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC080u;
        // 0x3dc084: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC088u;
        goto label_3dc088;
    }
    ctx->pc = 0x3DC080u;
    {
        const bool branch_taken_0x3dc080 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dc080) {
            ctx->pc = 0x3DC084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC080u;
            // 0x3dc084: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC088u;
            goto label_3dc088;
        }
    }
    ctx->pc = 0x3DC088u;
label_3dc088:
    // 0x3dc088: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3dc088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3dc08c:
    // 0x3dc08c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3dc08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3dc090:
    // 0x3dc090: 0x8fa31c14  lw          $v1, 0x1C14($sp)
    ctx->pc = 0x3dc090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7188)));
label_3dc094:
    // 0x3dc094: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3dc094u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3dc098:
    // 0x3dc098: 0x5e001a  div         $zero, $v0, $fp
    ctx->pc = 0x3dc098u;
    { int32_t divisor = GPR_S32(ctx, 30);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3dc09c:
    // 0x3dc09c: 0x9012  mflo        $s2
    ctx->pc = 0x3dc09cu;
    SET_GPR_U64(ctx, 18, ctx->lo);
label_3dc0a0:
    // 0x3dc0a0: 0x5654ffef  bnel        $s2, $s4, . + 4 + (-0x11 << 2)
label_3dc0a4:
    if (ctx->pc == 0x3DC0A4u) {
        ctx->pc = 0x3DC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC0A0u;
        // 0x3dc0a4: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC0A8u;
        goto label_3dc0a8;
    }
    ctx->pc = 0x3DC0A0u;
    {
        const bool branch_taken_0x3dc0a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x3dc0a0) {
            ctx->pc = 0x3DC0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DC0A0u;
            // 0x3dc0a4: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DC060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc060;
        }
    }
    ctx->pc = 0x3DC0A8u;
label_3dc0a8:
    // 0x3dc0a8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x3dc0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3dc0ac:
    // 0x3dc0ac: 0x8fa51c24  lw          $a1, 0x1C24($sp)
    ctx->pc = 0x3dc0acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7204)));
label_3dc0b0:
    // 0x3dc0b0: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x3dc0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_3dc0b4:
    // 0x3dc0b4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3dc0b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3dc0b8:
    // 0x3dc0b8: 0xc1eb55c  jal         func_7AD570
label_3dc0bc:
    if (ctx->pc == 0x3DC0BCu) {
        ctx->pc = 0x3DC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC0B8u;
        // 0x3dc0bc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC0C0u;
        goto label_3dc0c0;
    }
    ctx->pc = 0x3DC0B8u;
    SET_GPR_U32(ctx, 31, 0x3DC0C0u);
    ctx->pc = 0x3DC0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC0B8u;
    // 0x3dc0bc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3DC0B8u, 0x3DC0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC0C0u;
label_3dc0c0:
    // 0x3dc0c0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3dc0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3dc0c4:
    // 0x3dc0c4: 0x8fa31c18  lw          $v1, 0x1C18($sp)
    ctx->pc = 0x3dc0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7192)));
label_3dc0c8:
    // 0x3dc0c8: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x3dc0c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3dc0cc:
    // 0x3dc0cc: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x3dc0ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_3dc0d0:
    // 0x3dc0d0: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
label_3dc0d4:
    if (ctx->pc == 0x3DC0D4u) {
        ctx->pc = 0x3DC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC0D0u;
        // 0x3dc0d4: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC0D8u;
        goto label_3dc0d8;
    }
    ctx->pc = 0x3DC0D0u;
    {
        const bool branch_taken_0x3dc0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC0D0u;
        // 0x3dc0d4: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc0d0) {
            ctx->pc = 0x3DC018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dc018;
        }
    }
    ctx->pc = 0x3DC0D8u;
label_3dc0d8:
    // 0x3dc0d8: 0x8fa41c20  lw          $a0, 0x1C20($sp)
    ctx->pc = 0x3dc0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7200)));
label_3dc0dc:
    // 0x3dc0dc: 0x109d0017  beq         $a0, $sp, . + 4 + (0x17 << 2)
label_3dc0e0:
    if (ctx->pc == 0x3DC0E0u) {
        ctx->pc = 0x3DC0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC0DCu;
        // 0x3dc0e0: 0x8fa91c24  lw          $t1, 0x1C24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7204)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC0E4u;
        goto label_3dc0e4;
    }
    ctx->pc = 0x3DC0DCu;
    {
        const bool branch_taken_0x3dc0dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 29));
        ctx->pc = 0x3DC0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC0DCu;
        // 0x3dc0e0: 0x8fa91c24  lw          $t1, 0x1C24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc0dc) {
            ctx->pc = 0x3DC13Cu;
            goto label_3dc13c;
        }
    }
    ctx->pc = 0x3DC0E4u;
label_3dc0e4:
    // 0x3dc0e4: 0xc0f47d6  jal         func_3D1F58
label_3dc0e8:
    if (ctx->pc == 0x3DC0E8u) {
        ctx->pc = 0x3DC0ECu;
        goto label_3dc0ec;
    }
    ctx->pc = 0x3DC0E4u;
    SET_GPR_U32(ctx, 31, 0x3DC0ECu);
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DC0E4u, 0x3DC0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC0ECu;
label_3dc0ec:
    // 0x3dc0ec: 0x8fa41c20  lw          $a0, 0x1C20($sp)
    ctx->pc = 0x3dc0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7200)));
label_3dc0f0:
    // 0x3dc0f0: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dc0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dc0f4:
    // 0x3dc0f4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dc0f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dc0f8:
    // 0x3dc0f8: 0xc115b8a  jal         func_456E28
label_3dc0fc:
    if (ctx->pc == 0x3DC0FCu) {
        ctx->pc = 0x3DC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC0F8u;
        // 0x3dc0fc: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC100u;
        goto label_3dc100;
    }
    ctx->pc = 0x3DC0F8u;
    SET_GPR_U32(ctx, 31, 0x3DC100u);
    ctx->pc = 0x3DC0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC0F8u;
    // 0x3dc0fc: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DC0F8u, 0x3DC100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC100u;
label_3dc100:
    // 0x3dc100: 0xc0f47d6  jal         func_3D1F58
label_3dc104:
    if (ctx->pc == 0x3DC104u) {
        ctx->pc = 0x3DC108u;
        goto label_3dc108;
    }
    ctx->pc = 0x3DC100u;
    SET_GPR_U32(ctx, 31, 0x3DC108u);
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DC100u, 0x3DC108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC108u;
label_3dc108:
    // 0x3dc108: 0x8fa40800  lw          $a0, 0x800($sp)
    ctx->pc = 0x3dc108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2048)));
label_3dc10c:
    // 0x3dc10c: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dc10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dc110:
    // 0x3dc110: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dc110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dc114:
    // 0x3dc114: 0xc115b8a  jal         func_456E28
label_3dc118:
    if (ctx->pc == 0x3DC118u) {
        ctx->pc = 0x3DC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC114u;
        // 0x3dc118: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC11Cu;
        goto label_3dc11c;
    }
    ctx->pc = 0x3DC114u;
    SET_GPR_U32(ctx, 31, 0x3DC11Cu);
    ctx->pc = 0x3DC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC114u;
    // 0x3dc118: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DC114u, 0x3DC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC11Cu;
label_3dc11c:
    // 0x3dc11c: 0xc0f47d6  jal         func_3D1F58
label_3dc120:
    if (ctx->pc == 0x3DC120u) {
        ctx->pc = 0x3DC124u;
        goto label_3dc124;
    }
    ctx->pc = 0x3DC11Cu;
    SET_GPR_U32(ctx, 31, 0x3DC124u);
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DC11Cu, 0x3DC124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC124u;
label_3dc124:
    // 0x3dc124: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dc124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dc128:
    // 0x3dc128: 0x8fa40804  lw          $a0, 0x804($sp)
    ctx->pc = 0x3dc128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2052)));
label_3dc12c:
    // 0x3dc12c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dc12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dc130:
    // 0x3dc130: 0xc115b8a  jal         func_456E28
label_3dc134:
    if (ctx->pc == 0x3DC134u) {
        ctx->pc = 0x3DC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC130u;
        // 0x3dc134: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC138u;
        goto label_3dc138;
    }
    ctx->pc = 0x3DC130u;
    SET_GPR_U32(ctx, 31, 0x3DC138u);
    ctx->pc = 0x3DC134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC130u;
    // 0x3dc134: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DC130u, 0x3DC138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC138u;
label_3dc138:
    // 0x3dc138: 0x8fa91c24  lw          $t1, 0x1C24($sp)
    ctx->pc = 0x3dc138u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7204)));
label_3dc13c:
    // 0x3dc13c: 0x8fa21c28  lw          $v0, 0x1C28($sp)
    ctx->pc = 0x3dc13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7208)));
label_3dc140:
    // 0x3dc140: 0x11220009  beq         $t1, $v0, . + 4 + (0x9 << 2)
label_3dc144:
    if (ctx->pc == 0x3DC144u) {
        ctx->pc = 0x3DC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC140u;
        // 0x3dc144: 0x7bb01cf0  lq          $s0, 0x1CF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 7408)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC148u;
        goto label_3dc148;
    }
    ctx->pc = 0x3DC140u;
    {
        const bool branch_taken_0x3dc140 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x3DC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC140u;
        // 0x3dc144: 0x7bb01cf0  lq          $s0, 0x1CF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 7408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dc140) {
            ctx->pc = 0x3DC168u;
            goto label_3dc168;
        }
    }
    ctx->pc = 0x3DC148u;
label_3dc148:
    // 0x3dc148: 0xc0f47d6  jal         func_3D1F58
label_3dc14c:
    if (ctx->pc == 0x3DC14Cu) {
        ctx->pc = 0x3DC150u;
        goto label_3dc150;
    }
    ctx->pc = 0x3DC148u;
    SET_GPR_U32(ctx, 31, 0x3DC150u);
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DC148u, 0x3DC150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC150u;
label_3dc150:
    // 0x3dc150: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3dc150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
label_3dc154:
    // 0x3dc154: 0x8fa41c24  lw          $a0, 0x1C24($sp)
    ctx->pc = 0x3dc154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 7204)));
label_3dc158:
    // 0x3dc158: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3dc158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3dc15c:
    // 0x3dc15c: 0xc115b8a  jal         func_456E28
label_3dc160:
    if (ctx->pc == 0x3DC160u) {
        ctx->pc = 0x3DC160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC15Cu;
        // 0x3dc160: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC164u;
        goto label_3dc164;
    }
    ctx->pc = 0x3DC15Cu;
    SET_GPR_U32(ctx, 31, 0x3DC164u);
    ctx->pc = 0x3DC160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DC15Cu;
    // 0x3dc160: 0x34a56f72  ori         $a1, $a1, 0x6F72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28530);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DC15Cu, 0x3DC164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DC164u;
label_3dc164:
    // 0x3dc164: 0x7bb01cf0  lq          $s0, 0x1CF0($sp)
    ctx->pc = 0x3dc164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 7408)));
label_3dc168:
    // 0x3dc168: 0x7bb11ce0  lq          $s1, 0x1CE0($sp)
    ctx->pc = 0x3dc168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 7392)));
label_3dc16c:
    // 0x3dc16c: 0x7bb21cd0  lq          $s2, 0x1CD0($sp)
    ctx->pc = 0x3dc16cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 7376)));
label_3dc170:
    // 0x3dc170: 0x7bb31cc0  lq          $s3, 0x1CC0($sp)
    ctx->pc = 0x3dc170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 7360)));
label_3dc174:
    // 0x3dc174: 0x7bb41cb0  lq          $s4, 0x1CB0($sp)
    ctx->pc = 0x3dc174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 7344)));
label_3dc178:
    // 0x3dc178: 0x7bb51ca0  lq          $s5, 0x1CA0($sp)
    ctx->pc = 0x3dc178u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 7328)));
label_3dc17c:
    // 0x3dc17c: 0x7bb61c90  lq          $s6, 0x1C90($sp)
    ctx->pc = 0x3dc17cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 7312)));
label_3dc180:
    // 0x3dc180: 0x7bb71c80  lq          $s7, 0x1C80($sp)
    ctx->pc = 0x3dc180u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 7296)));
label_3dc184:
    // 0x3dc184: 0x7bbe1c70  lq          $fp, 0x1C70($sp)
    ctx->pc = 0x3dc184u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 7280)));
label_3dc188:
    // 0x3dc188: 0xdfbf1c60  ld          $ra, 0x1C60($sp)
    ctx->pc = 0x3dc188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 7264)));
label_3dc18c:
    // 0x3dc18c: 0x3e00008  jr          $ra
label_3dc190:
    if (ctx->pc == 0x3DC190u) {
        ctx->pc = 0x3DC190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC18Cu;
        // 0x3dc190: 0x27bd1d00  addiu       $sp, $sp, 0x1D00 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 7424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DC194u;
        goto label_3dc194;
    }
    ctx->pc = 0x3DC18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DC190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DC18Cu;
        // 0x3dc190: 0x27bd1d00  addiu       $sp, $sp, 0x1D00 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 7424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DC18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DC194u;
label_3dc194:
    // 0x3dc194: 0x0  nop
    ctx->pc = 0x3dc194u;
    // NOP
}
