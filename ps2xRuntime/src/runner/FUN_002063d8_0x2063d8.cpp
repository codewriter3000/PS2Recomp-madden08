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

// Function: FUN_002063d8
// Address: 0x2063d8 - 0x206db8
void FUN_002063d8_0x2063d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002063d8_0x2063d8");
#endif

    switch (ctx->pc) {
        case 0x206734u: goto label_206734;
        case 0x206740u: goto label_206740;
        case 0x20675cu: goto label_20675c;
        case 0x206780u: goto label_206780;
        case 0x206824u: goto label_206824;
        case 0x206850u: goto label_206850;
        case 0x206874u: goto label_206874;
        case 0x206908u: goto label_206908;
        case 0x20693cu: goto label_20693c;
        case 0x20699cu: goto label_20699c;
        case 0x2069b4u: goto label_2069b4;
        case 0x2069d8u: goto label_2069d8;
        case 0x2069e8u: goto label_2069e8;
        case 0x206bd8u: goto label_206bd8;
        case 0x206c00u: goto label_206c00;
        case 0x206c14u: goto label_206c14;
        case 0x206c34u: goto label_206c34;
        case 0x206c70u: goto label_206c70;
        case 0x206ca4u: goto label_206ca4;
        case 0x206ce8u: goto label_206ce8;
        case 0x206cfcu: goto label_206cfc;
        case 0x206d1cu: goto label_206d1c;
        case 0x206d6cu: goto label_206d6c;
        case 0x206d84u: goto label_206d84;
        default: break;
    }

    ctx->pc = 0x2063d8u;

    // 0x2063d8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x2063d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x2063dc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2063dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2063e0: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x2063e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x2063e4: 0x29020008  slti        $v0, $t0, 0x8
    ctx->pc = 0x2063e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2063e8: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x2063e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x2063ec: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x2063ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x2063f0: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x2063f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x2063f4: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x2063f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x2063f8: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x2063f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x2063fc: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x2063fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x206400: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x206400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x206404: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x206404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x206408: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x206408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x20640c: 0xafa500c0  sw          $a1, 0xC0($sp)
    ctx->pc = 0x20640cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 5));
    // 0x206410: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x206410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x206414: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x206414u;
    {
        const bool branch_taken_0x206414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206414u;
        // 0x206418: 0xa3a00090  sb          $zero, 0x90($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206414) {
            ctx->pc = 0x206518u;
            goto label_206518;
        }
    }
    ctx->pc = 0x20641Cu;
    // 0x20641c: 0x2902000a  slti        $v0, $t0, 0xA
    ctx->pc = 0x20641cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x206420: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x206420u;
    {
        const bool branch_taken_0x206420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206420u;
        // 0x206424: 0x3c025257  lui         $v0, 0x5257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206420) {
            ctx->pc = 0x2064A4u;
            goto label_2064a4;
        }
    }
    ctx->pc = 0x206428u;
    // 0x206428: 0x3c034450  lui         $v1, 0x4450
    ctx->pc = 0x206428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17488 << 16));
    // 0x20642c: 0x3c044947  lui         $a0, 0x4947
    ctx->pc = 0x20642cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18759 << 16));
    // 0x206430: 0x3c054343  lui         $a1, 0x4343
    ctx->pc = 0x206430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17219 << 16));
    // 0x206434: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x206434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x206438: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x206438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x20643c: 0x34844150  ori         $a0, $a0, 0x4150
    ctx->pc = 0x20643cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16720);
    // 0x206440: 0x34a54150  ori         $a1, $a1, 0x4150
    ctx->pc = 0x206440u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    // 0x206444: 0x3c096b73  lui         $t1, 0x6B73
    ctx->pc = 0x206444u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)27507 << 16));
    // 0x206448: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x206448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x20644c: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x20644cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x206450: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x206450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x206454: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x206454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x206458: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x206458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x20645c: 0xafa5006c  sw          $a1, 0x6C($sp)
    ctx->pc = 0x20645cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 5));
    // 0x206460: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x206460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x206464: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x206464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x206468: 0x35296c73  ori         $t1, $t1, 0x6C73
    ctx->pc = 0x206468u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)27763);
    // 0x20646c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x20646cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x206470: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x206470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206474: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x206474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x206478: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x206478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x20647c: 0xafa300dc  sw          $v1, 0xDC($sp)
    ctx->pc = 0x20647cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
    // 0x206480: 0xafa60088  sw          $a2, 0x88($sp)
    ctx->pc = 0x206480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 6));
    // 0x206484: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x206484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x206488: 0xafa7008c  sw          $a3, 0x8C($sp)
    ctx->pc = 0x206488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 7));
    // 0x20648c: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x20648cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
    // 0x206490: 0xafa300ec  sw          $v1, 0xEC($sp)
    ctx->pc = 0x206490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 3));
    // 0x206494: 0xafa900d0  sw          $t1, 0xD0($sp)
    ctx->pc = 0x206494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 9));
    // 0x206498: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x206498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
    // 0x20649c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x20649Cu;
    {
        const bool branch_taken_0x20649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2064A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20649Cu;
        // 0x2064a0: 0xafa500cc  sw          $a1, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20649c) {
            ctx->pc = 0x206584u;
            goto label_206584;
        }
    }
    ctx->pc = 0x2064A4u;
label_2064a4:
    // 0x2064a4: 0x2902000c  slti        $v0, $t0, 0xC
    ctx->pc = 0x2064a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2064a8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2064A8u;
    {
        const bool branch_taken_0x2064a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2064ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2064A8u;
        // 0x2064ac: 0x3c025257  lui         $v0, 0x5257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2064a8) {
            ctx->pc = 0x206518u;
            goto label_206518;
        }
    }
    ctx->pc = 0x2064B0u;
    // 0x2064b0: 0x3c034450  lui         $v1, 0x4450
    ctx->pc = 0x2064b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17488 << 16));
    // 0x2064b4: 0x3c044947  lui         $a0, 0x4947
    ctx->pc = 0x2064b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18759 << 16));
    // 0x2064b8: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2064b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2064bc: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x2064bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x2064c0: 0x34844150  ori         $a0, $a0, 0x4150
    ctx->pc = 0x2064c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16720);
    // 0x2064c4: 0x3c076174  lui         $a3, 0x6174
    ctx->pc = 0x2064c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24948 << 16));
    // 0x2064c8: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x2064c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x2064cc: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x2064ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x2064d0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2064d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2064d4: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x2064d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x2064d8: 0x24060046  addiu       $a2, $zero, 0x46
    ctx->pc = 0x2064d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2064dc: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x2064dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x2064e0: 0x2409004b  addiu       $t1, $zero, 0x4B
    ctx->pc = 0x2064e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2064e4: 0x34e76473  ori         $a3, $a3, 0x6473
    ctx->pc = 0x2064e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25715);
    // 0x2064e8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2064e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2064ec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2064ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2064f0: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2064f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2064f4: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x2064f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x2064f8: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x2064f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x2064fc: 0xafa900dc  sw          $t1, 0xDC($sp)
    ctx->pc = 0x2064fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 9));
    // 0x206500: 0xafa60088  sw          $a2, 0x88($sp)
    ctx->pc = 0x206500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 6));
    // 0x206504: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x206504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x206508: 0xafa60084  sw          $a2, 0x84($sp)
    ctx->pc = 0x206508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 6));
    // 0x20650c: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x20650cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x206510: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x206510u;
    {
        const bool branch_taken_0x206510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206510u;
        // 0x206514: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206510) {
            ctx->pc = 0x206578u;
            goto label_206578;
        }
    }
    ctx->pc = 0x206518u;
label_206518:
    // 0x206518: 0x3c025257  lui         $v0, 0x5257
    ctx->pc = 0x206518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
    // 0x20651c: 0x3c034947  lui         $v1, 0x4947
    ctx->pc = 0x20651cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18759 << 16));
    // 0x206520: 0x3c044343  lui         $a0, 0x4343
    ctx->pc = 0x206520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17219 << 16));
    // 0x206524: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x206524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x206528: 0x34634150  ori         $v1, $v1, 0x4150
    ctx->pc = 0x206528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16720);
    // 0x20652c: 0x34844150  ori         $a0, $a0, 0x4150
    ctx->pc = 0x20652cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16720);
    // 0x206530: 0x3c054450  lui         $a1, 0x4450
    ctx->pc = 0x206530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
    // 0x206534: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x206534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x206538: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x206538u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20653c: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x20653cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x206540: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x206540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x206544: 0x3409ffff  ori         $t1, $zero, 0xFFFF
    ctx->pc = 0x206544u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x206548: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x206548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x20654c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x206550: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x206550u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x206554: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x206554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x206558: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x206558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20655c: 0xafa900d4  sw          $t1, 0xD4($sp)
    ctx->pc = 0x20655cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 9));
    // 0x206560: 0xafa900d8  sw          $t1, 0xD8($sp)
    ctx->pc = 0x206560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 9));
    // 0x206564: 0xafa5006c  sw          $a1, 0x6C($sp)
    ctx->pc = 0x206564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 5));
    // 0x206568: 0xafa900dc  sw          $t1, 0xDC($sp)
    ctx->pc = 0x206568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 9));
    // 0x20656c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x20656cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x206570: 0xafa000e8  sw          $zero, 0xE8($sp)
    ctx->pc = 0x206570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
    // 0x206574: 0xafa900ec  sw          $t1, 0xEC($sp)
    ctx->pc = 0x206574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 9));
label_206578:
    // 0x206578: 0xafa700d0  sw          $a3, 0xD0($sp)
    ctx->pc = 0x206578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 7));
    // 0x20657c: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x20657cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x206580: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x206580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
label_206584:
    // 0x206584: 0x2503fff8  addiu       $v1, $t0, -0x8
    ctx->pc = 0x206584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967288));
    // 0x206588: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x206588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20658c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x20658Cu;
    {
        const bool branch_taken_0x20658c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20658Cu;
        // 0x206590: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20658c) {
            ctx->pc = 0x20668Cu;
            goto label_20668c;
        }
    }
    ctx->pc = 0x206594u;
    // 0x206594: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x206594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x206598: 0x24426e50  addiu       $v0, $v0, 0x6E50
    ctx->pc = 0x206598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28240));
    // 0x20659c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20659cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2065a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2065a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2065a4: 0x800008  jr          $a0
    ctx->pc = 0x2065A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2065ACu: goto label_2065ac;
            case 0x2065CCu: goto label_2065cc;
            case 0x2065ECu: goto label_2065ec;
            case 0x206610u: goto label_206610;
            case 0x206634u: goto label_206634;
            case 0x206660u: goto label_206660;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2065A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2065ACu;
label_2065ac:
    // 0x2065ac: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x2065acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x2065b0: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x2065b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x2065b4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2065b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2065b8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2065b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x2065bc: 0xafa500c4  sw          $a1, 0xC4($sp)
    ctx->pc = 0x2065bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 5));
    // 0x2065c0: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x2065c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2065c4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2065C4u;
    {
        const bool branch_taken_0x2065c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2065C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065C4u;
        // 0x2065c8: 0xafa30084  sw          $v1, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065c4) {
            ctx->pc = 0x2066B8u;
            goto label_2066b8;
        }
    }
    ctx->pc = 0x2065CCu;
label_2065cc:
    // 0x2065cc: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x2065ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x2065d0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2065d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2065d4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x2065d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2065d8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x2065d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x2065dc: 0xafa700c4  sw          $a3, 0xC4($sp)
    ctx->pc = 0x2065dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 7));
    // 0x2065e0: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x2065e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2065e4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2065E4u;
    {
        const bool branch_taken_0x2065e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2065E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2065E4u;
        // 0x2065e8: 0xafa30084  sw          $v1, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2065e4) {
            ctx->pc = 0x2066B8u;
            goto label_2066b8;
        }
    }
    ctx->pc = 0x2065ECu;
label_2065ec:
    // 0x2065ec: 0x3c024343  lui         $v0, 0x4343
    ctx->pc = 0x2065ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17219 << 16));
    // 0x2065f0: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x2065f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x2065f4: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2065f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2065f8: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x2065f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2065fc: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x2065fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x206600: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x206600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x206604: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x206604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x206608: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x206608u;
    {
        const bool branch_taken_0x206608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206608u;
        // 0x20660c: 0xafa900c4  sw          $t1, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206608) {
            ctx->pc = 0x2066B8u;
            goto label_2066b8;
        }
    }
    ctx->pc = 0x206610u;
label_206610:
    // 0x206610: 0x3c024b41  lui         $v0, 0x4B41
    ctx->pc = 0x206610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19265 << 16));
    // 0x206614: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x206614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x206618: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x206618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x20661c: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x20661cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x206620: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x206620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x206624: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x206624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x206628: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x206628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x20662c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x20662Cu;
    {
        const bool branch_taken_0x20662c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20662Cu;
        // 0x206630: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20662c) {
            ctx->pc = 0x2066B8u;
            goto label_2066b8;
        }
    }
    ctx->pc = 0x206634u;
label_206634:
    // 0x206634: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x206634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x206638: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x206638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x20663c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x20663cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x206640: 0xafa300c4  sw          $v1, 0xC4($sp)
    ctx->pc = 0x206640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
    // 0x206644: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x206644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x206648: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x206648u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x20664c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x20664cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x206650: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x206650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
    // 0x206654: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x206654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x206658: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x206658u;
    {
        const bool branch_taken_0x206658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206658u;
        // 0x20665c: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206658) {
            ctx->pc = 0x2066B8u;
            goto label_2066b8;
        }
    }
    ctx->pc = 0x206660u;
label_206660:
    // 0x206660: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x206660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x206664: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x206664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x206668: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x206668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x20666c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x20666cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x206670: 0xafa500c4  sw          $a1, 0xC4($sp)
    ctx->pc = 0x206670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 5));
    // 0x206674: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x206674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x206678: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x206678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x20667c: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x20667cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x206680: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x206680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x206684: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x206684u;
    {
        const bool branch_taken_0x206684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206684u;
        // 0x206688: 0xafa30088  sw          $v1, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206684) {
            ctx->pc = 0x2066B8u;
            goto label_2066b8;
        }
    }
    ctx->pc = 0x20668Cu;
label_20668c:
    // 0x20668c: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x20668cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x206690: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x206690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x206694: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x206694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x206698: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x206698u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x20669c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x20669cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x2066a0: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x2066a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2066a4: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x2066a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x2066a8: 0xafa700c4  sw          $a3, 0xC4($sp)
    ctx->pc = 0x2066a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 7));
    // 0x2066ac: 0xafa4008c  sw          $a0, 0x8C($sp)
    ctx->pc = 0x2066acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 4));
    // 0x2066b0: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x2066b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x2066b4: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x2066b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
label_2066b8:
    // 0x2066b8: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x2066b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2066bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2066bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2066c0: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x2066c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2066c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2066c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2066c8: 0x8fb00064  lw          $s0, 0x64($sp)
    ctx->pc = 0x2066c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2066cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2066ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2066d0: 0x8faf0084  lw          $t7, 0x84($sp)
    ctx->pc = 0x2066d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2066d4: 0x24a56ce8  addiu       $a1, $a1, 0x6CE8
    ctx->pc = 0x2066d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27880));
    // 0x2066d8: 0x8fae0068  lw          $t6, 0x68($sp)
    ctx->pc = 0x2066d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2066dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2066dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066e0: 0x8fad0088  lw          $t5, 0x88($sp)
    ctx->pc = 0x2066e0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2066e4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2066e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2066e8: 0x8fac006c  lw          $t4, 0x6C($sp)
    ctx->pc = 0x2066e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x2066ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2066ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2066f0: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x2066f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2066f4: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x2066f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x2066f8: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x2066f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x2066fc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2066fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x206700: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x206700u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x206704: 0x240b005a  addiu       $t3, $zero, 0x5A
    ctx->pc = 0x206704u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x206708: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x206708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x20670c: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x20670cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x206710: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x206710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x206714: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x206714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x206718: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x206718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x20671c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x20671cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x206720: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x206720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x206724: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x206724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x206728: 0xa7a00044  sh          $zero, 0x44($sp)
    ctx->pc = 0x206728u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x20672c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20672Cu;
    SET_GPR_U32(ctx, 31, 0x206734u);
    ctx->pc = 0x206730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20672Cu;
    // 0x206730: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20672Cu, 0x206734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206734u;
label_206734:
    // 0x206734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206738: 0x1620017b  bnez        $s1, . + 4 + (0x17B << 2)
    ctx->pc = 0x206738u;
    {
        const bool branch_taken_0x206738 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206738u;
        // 0x20673c: 0x3c090013  lui         $t1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206738) {
            ctx->pc = 0x206D28u;
            goto label_206d28;
        }
    }
    ctx->pc = 0x206740u;
label_206740:
    // 0x206740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206744: 0x25256ae8  addiu       $a1, $t1, 0x6AE8
    ctx->pc = 0x206744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 27368));
    // 0x206748: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x206748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20674c: 0x27a70094  addiu       $a3, $sp, 0x94
    ctx->pc = 0x20674cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x206750: 0x27a80098  addiu       $t0, $sp, 0x98
    ctx->pc = 0x206750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x206754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x206754u;
    SET_GPR_U32(ctx, 31, 0x20675Cu);
    ctx->pc = 0x206758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206754u;
    // 0x206758: 0x27a9009c  addiu       $t1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x206754u, 0x20675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20675Cu;
label_20675c:
    // 0x20675c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20675cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206760: 0x16200171  bnez        $s1, . + 4 + (0x171 << 2)
    ctx->pc = 0x206760u;
    {
        const bool branch_taken_0x206760 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x206764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206760u;
        // 0x206764: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206760) {
            ctx->pc = 0x206D28u;
            goto label_206d28;
        }
    }
    ctx->pc = 0x206768u;
    // 0x206768: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x206768u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x20676c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20676cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206770: 0x24456b28  addiu       $a1, $v0, 0x6B28
    ctx->pc = 0x206770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27432));
    // 0x206774: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x206774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x206778: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x206778u;
    SET_GPR_U32(ctx, 31, 0x206780u);
    ctx->pc = 0x20677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206778u;
    // 0x20677c: 0x27a700a4  addiu       $a3, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x206778u, 0x206780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206780u;
label_206780:
    // 0x206780: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206784: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x206784u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206788: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x206788u;
    {
        const bool branch_taken_0x206788 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206788u;
        // 0x20678c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206788) {
            ctx->pc = 0x2067ACu;
            goto label_2067ac;
        }
    }
    ctx->pc = 0x206790u;
    // 0x206790: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x206790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206794: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206794u;
    {
        const bool branch_taken_0x206794 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x206798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206794u;
        // 0x206798: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206794) {
            ctx->pc = 0x2067ACu;
            goto label_2067ac;
        }
    }
    ctx->pc = 0x20679Cu;
    // 0x20679c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20679Cu;
    {
        const bool branch_taken_0x20679c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2067A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20679Cu;
        // 0x2067a0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20679c) {
            ctx->pc = 0x2067ACu;
            goto label_2067ac;
        }
    }
    ctx->pc = 0x2067A4u;
    // 0x2067a4: 0x16250003  bne         $s1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2067A4u;
    {
        const bool branch_taken_0x2067a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x2067A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2067A4u;
        // 0x2067a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2067a4) {
            ctx->pc = 0x2067B4u;
            goto label_2067b4;
        }
    }
    ctx->pc = 0x2067ACu;
label_2067ac:
    // 0x2067ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2067acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2067b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2067b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2067b4:
    // 0x2067b4: 0x1487000b  bne         $a0, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x2067B4u;
    {
        const bool branch_taken_0x2067b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x2067b4) {
            ctx->pc = 0x2067E4u;
            goto label_2067e4;
        }
    }
    ctx->pc = 0x2067BCu;
    // 0x2067bc: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2067BCu;
    {
        const bool branch_taken_0x2067bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2067C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2067BCu;
        // 0x2067c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2067bc) {
            ctx->pc = 0x2067E4u;
            goto label_2067e4;
        }
    }
    ctx->pc = 0x2067C4u;
    // 0x2067c4: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x2067c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2067c8: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x2067c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2067cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2067CCu;
    {
        const bool branch_taken_0x2067cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2067D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2067CCu;
        // 0x2067d0: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2067cc) {
            ctx->pc = 0x2067E4u;
            goto label_2067e4;
        }
    }
    ctx->pc = 0x2067D4u;
    // 0x2067d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2067d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2067d8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x2067d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2067dc: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x2067dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x2067e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2067e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2067e4:
    // 0x2067e4: 0x16200150  bnez        $s1, . + 4 + (0x150 << 2)
    ctx->pc = 0x2067E4u;
    {
        const bool branch_taken_0x2067e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2067E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2067E4u;
        // 0x2067e8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2067e4) {
            ctx->pc = 0x206D28u;
            goto label_206d28;
        }
    }
    ctx->pc = 0x2067ECu;
    // 0x2067ec: 0x1469014c  bne         $v1, $t1, . + 4 + (0x14C << 2)
    ctx->pc = 0x2067ECu;
    {
        const bool branch_taken_0x2067ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        ctx->pc = 0x2067F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2067ECu;
        // 0x2067f0: 0x8fa70094  lw          $a3, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2067ec) {
            ctx->pc = 0x206D20u;
            goto label_206d20;
        }
    }
    ctx->pc = 0x2067F4u;
    // 0x2067f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2067f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2067f8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2067f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2067fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2067fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x206800: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x206800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x206804: 0x24a56da8  addiu       $a1, $a1, 0x6DA8
    ctx->pc = 0x206804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28072));
    // 0x206808: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x206808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x20680c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206810: 0xa7a00054  sh          $zero, 0x54($sp)
    ctx->pc = 0x206810u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x206814: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x206814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x206818: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x206818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x20681c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20681Cu;
    SET_GPR_U32(ctx, 31, 0x206824u);
    ctx->pc = 0x206820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20681Cu;
    // 0x206820: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20681Cu, 0x206824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206824u;
label_206824:
    // 0x206824: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x206824u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206828: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x206828u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20682c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20682cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206830: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x206830u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206834: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x206834u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206838: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x206838u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20683c: 0x16200046  bnez        $s1, . + 4 + (0x46 << 2)
    ctx->pc = 0x20683Cu;
    {
        const bool branch_taken_0x20683c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x206840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20683Cu;
        // 0x206840: 0xafa000e4  sw          $zero, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20683c) {
            ctx->pc = 0x206958u;
            goto label_206958;
        }
    }
    ctx->pc = 0x206844u;
    // 0x206844: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x206844u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x206848: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x206848u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20684c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20684cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
label_206850:
    // 0x206850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206854: 0x24456de8  addiu       $a1, $v0, 0x6DE8
    ctx->pc = 0x206854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 28136));
    // 0x206858: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x206858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20685c: 0x27a700a8  addiu       $a3, $sp, 0xA8
    ctx->pc = 0x20685cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x206860: 0x27a800ac  addiu       $t0, $sp, 0xAC
    ctx->pc = 0x206860u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x206864: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x206864u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x206868: 0x27aa00b4  addiu       $t2, $sp, 0xB4
    ctx->pc = 0x206868u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x20686c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20686Cu;
    SET_GPR_U32(ctx, 31, 0x206874u);
    ctx->pc = 0x206870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20686Cu;
    // 0x206870: 0x27ab00b8  addiu       $t3, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20686Cu, 0x206874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206874u;
label_206874:
    // 0x206874: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206878: 0x16200037  bnez        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x206878u;
    {
        const bool branch_taken_0x206878 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20687Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206878u;
        // 0x20687c: 0x8fa300b4  lw          $v1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206878) {
            ctx->pc = 0x206958u;
            goto label_206958;
        }
    }
    ctx->pc = 0x206880u;
    // 0x206880: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x206880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x206884: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x206884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x206888: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206888u;
    {
        const bool branch_taken_0x206888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206888u;
        // 0x20688c: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206888) {
            ctx->pc = 0x20689Cu;
            goto label_20689c;
        }
    }
    ctx->pc = 0x206890u;
    // 0x206890: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x206890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x206894: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x206894u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206898: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x206898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_20689c:
    // 0x20689c: 0x8fa500d8  lw          $a1, 0xD8($sp)
    ctx->pc = 0x20689cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2068a0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x2068a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2068a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2068A4u;
    {
        const bool branch_taken_0x2068a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2068A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068A4u;
        // 0x2068a8: 0x8fa700dc  lw          $a3, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068a4) {
            ctx->pc = 0x2068B4u;
            goto label_2068b4;
        }
    }
    ctx->pc = 0x2068ACu;
    // 0x2068ac: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x2068acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2068b0: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x2068b0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2068b4:
    // 0x2068b4: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x2068b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x2068b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2068B8u;
    {
        const bool branch_taken_0x2068b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2068BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068B8u;
        // 0x2068bc: 0x8fa200b8  lw          $v0, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068b8) {
            ctx->pc = 0x2068CCu;
            goto label_2068cc;
        }
    }
    ctx->pc = 0x2068C0u;
    // 0x2068c0: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x2068c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2068c4: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x2068c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2068c8: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x2068c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_2068cc:
    // 0x2068cc: 0x8fa900e0  lw          $t1, 0xE0($sp)
    ctx->pc = 0x2068ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2068d0: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x2068d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x2068d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2068D4u;
    {
        const bool branch_taken_0x2068d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2068D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068D4u;
        // 0x2068d8: 0x8fa200e8  lw          $v0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068d4) {
            ctx->pc = 0x2068E8u;
            goto label_2068e8;
        }
    }
    ctx->pc = 0x2068DCu;
    // 0x2068dc: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x2068dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2068e0: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x2068e0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2068e4: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x2068e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_2068e8:
    // 0x2068e8: 0x1052000b  beq         $v0, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x2068E8u;
    {
        const bool branch_taken_0x2068e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x2068ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2068E8u;
        // 0x2068ec: 0x3c054544  lui         $a1, 0x4544 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2068e8) {
            ctx->pc = 0x206918u;
            goto label_206918;
        }
    }
    ctx->pc = 0x2068F0u;
    // 0x2068f0: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x2068f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x2068f4: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x2068f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x2068f8: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x2068f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x2068fc: 0x83a700a8  lb          $a3, 0xA8($sp)
    ctx->pc = 0x2068fcu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x206900: 0xc08157a  jal         func_2055E8
    ctx->pc = 0x206900u;
    SET_GPR_U32(ctx, 31, 0x206908u);
    ctx->pc = 0x206904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206900u;
    // 0x206904: 0x34c67373  ori         $a2, $a2, 0x7373 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29555);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2055E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2055E8u, 0x206900u, 0x206908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206908u;
label_206908:
    // 0x206908: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206908u;
    {
        const bool branch_taken_0x206908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x20690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206908u;
        // 0x20690c: 0x8fa300ec  lw          $v1, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206908) {
            ctx->pc = 0x20691Cu;
            goto label_20691c;
        }
    }
    ctx->pc = 0x206910u;
    // 0x206910: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x206910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x206914: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x206914u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206918:
    // 0x206918: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x206918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_20691c:
    // 0x20691c: 0x1072000c  beq         $v1, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x20691Cu;
    {
        const bool branch_taken_0x20691c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x206920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20691Cu;
        // 0x206920: 0x3c054544  lui         $a1, 0x4544 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20691c) {
            ctx->pc = 0x206950u;
            goto label_206950;
        }
    }
    ctx->pc = 0x206924u;
    // 0x206924: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x206924u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x206928: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x206928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x20692c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x20692cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x206930: 0x83a700a8  lb          $a3, 0xA8($sp)
    ctx->pc = 0x206930u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x206934: 0xc08157a  jal         func_2055E8
    ctx->pc = 0x206934u;
    SET_GPR_U32(ctx, 31, 0x20693Cu);
    ctx->pc = 0x206938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206934u;
    // 0x206938: 0x34c66473  ori         $a2, $a2, 0x6473 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25715);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2055E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2055E8u, 0x206934u, 0x20693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20693Cu;
label_20693c:
    // 0x20693c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20693Cu;
    {
        const bool branch_taken_0x20693c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x206940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20693Cu;
        // 0x206940: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20693c) {
            ctx->pc = 0x206950u;
            goto label_206950;
        }
    }
    ctx->pc = 0x206944u;
    // 0x206944: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x206944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x206948: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x206948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20694c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x20694cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
label_206950:
    // 0x206950: 0x1220ffbf  beqz        $s1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x206950u;
    {
        const bool branch_taken_0x206950 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x206954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206950u;
        // 0x206954: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206950) {
            ctx->pc = 0x206850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_206850;
        }
    }
    ctx->pc = 0x206958u;
label_206958:
    // 0x206958: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x206958u;
    {
        const bool branch_taken_0x206958 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20695Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206958u;
        // 0x20695c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206958) {
            ctx->pc = 0x20697Cu;
            goto label_20697c;
        }
    }
    ctx->pc = 0x206960u;
    // 0x206960: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x206960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206964: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206964u;
    {
        const bool branch_taken_0x206964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x206968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206964u;
        // 0x206968: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206964) {
            ctx->pc = 0x20697Cu;
            goto label_20697c;
        }
    }
    ctx->pc = 0x20696Cu;
    // 0x20696c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20696Cu;
    {
        const bool branch_taken_0x20696c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x206970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20696Cu;
        // 0x206970: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20696c) {
            ctx->pc = 0x20697Cu;
            goto label_20697c;
        }
    }
    ctx->pc = 0x206974u;
    // 0x206974: 0x16250003  bne         $s1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x206974u;
    {
        const bool branch_taken_0x206974 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x206978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206974u;
        // 0x206978: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206974) {
            ctx->pc = 0x206984u;
            goto label_206984;
        }
    }
    ctx->pc = 0x20697Cu;
label_20697c:
    // 0x20697c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20697cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206980: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x206980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_206984:
    // 0x206984: 0x14670007  bne         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x206984u;
    {
        const bool branch_taken_0x206984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x206988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206984u;
        // 0x206988: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206984) {
            ctx->pc = 0x2069A4u;
            goto label_2069a4;
        }
    }
    ctx->pc = 0x20698Cu;
    // 0x20698c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20698Cu;
    {
        const bool branch_taken_0x20698c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20698Cu;
        // 0x206990: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20698c) {
            ctx->pc = 0x2069B4u;
            goto label_2069b4;
        }
    }
    ctx->pc = 0x206994u;
    // 0x206994: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x206994u;
    SET_GPR_U32(ctx, 31, 0x20699Cu);
    ctx->pc = 0x206998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206994u;
    // 0x206998: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x206994u, 0x20699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20699Cu;
label_20699c:
    // 0x20699c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20699Cu;
    {
        const bool branch_taken_0x20699c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2069A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20699Cu;
        // 0x2069a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20699c) {
            ctx->pc = 0x2069B4u;
            goto label_2069b4;
        }
    }
    ctx->pc = 0x2069A4u;
label_2069a4:
    // 0x2069a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2069A4u;
    {
        const bool branch_taken_0x2069a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2069a4) {
            ctx->pc = 0x2069B4u;
            goto label_2069b4;
        }
    }
    ctx->pc = 0x2069ACu;
    // 0x2069ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2069ACu;
    SET_GPR_U32(ctx, 31, 0x2069B4u);
    ctx->pc = 0x2069B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069ACu;
    // 0x2069b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2069ACu, 0x2069B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069B4u;
label_2069b4:
    // 0x2069b4: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2069B4u;
    {
        const bool branch_taken_0x2069b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2069B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2069B4u;
        // 0x2069b8: 0xafa000bc  sw          $zero, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2069b4) {
            ctx->pc = 0x2069DCu;
            goto label_2069dc;
        }
    }
    ctx->pc = 0x2069BCu;
    // 0x2069bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2069bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2069c0: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x2069c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x2069c4: 0x8fa800c0  lw          $t0, 0xC0($sp)
    ctx->pc = 0x2069c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2069c8: 0x24a56c70  addiu       $a1, $a1, 0x6C70
    ctx->pc = 0x2069c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27760));
    // 0x2069cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2069ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2069d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2069D0u;
    SET_GPR_U32(ctx, 31, 0x2069D8u);
    ctx->pc = 0x2069D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069D0u;
    // 0x2069d4: 0x27a600bc  addiu       $a2, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2069D0u, 0x2069D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069D8u;
label_2069d8:
    // 0x2069d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2069d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2069dc:
    // 0x2069dc: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x2069dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2069e0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x2069E0u;
    SET_GPR_U32(ctx, 31, 0x2069E8u);
    ctx->pc = 0x2069E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2069E0u;
    // 0x2069e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2069E0u, 0x2069E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2069E8u;
label_2069e8:
    // 0x2069e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2069e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2069ec: 0x8fa900f0  lw          $t1, 0xF0($sp)
    ctx->pc = 0x2069ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2069f0: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x2069f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2069f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2069f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2069f8: 0x384203f1  xori        $v0, $v0, 0x3F1
    ctx->pc = 0x2069f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1009);
    // 0x2069fc: 0x62480a  movz        $t1, $v1, $v0
    ctx->pc = 0x2069fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
    // 0x206a00: 0x162000c9  bnez        $s1, . + 4 + (0xC9 << 2)
    ctx->pc = 0x206A00u;
    {
        const bool branch_taken_0x206a00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x206A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A00u;
        // 0x206a04: 0xafa900f0  sw          $t1, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a00) {
            ctx->pc = 0x206D28u;
            goto label_206d28;
        }
    }
    ctx->pc = 0x206A08u;
    // 0x206a08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x206a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x206a0c: 0x90422e50  lbu         $v0, 0x2E50($v0)
    ctx->pc = 0x206a0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912E50u));
    // 0x206a10: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x206A10u;
    {
        const bool branch_taken_0x206a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x206A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A10u;
        // 0x206a14: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a10) {
            ctx->pc = 0x206A34u;
            goto label_206a34;
        }
    }
    ctx->pc = 0x206A18u;
    // 0x206a18: 0x9382d8d4  lbu         $v0, -0x272C($gp)
    ctx->pc = 0x206a18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957268)));
    // 0x206a1c: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206A1Cu;
    {
        const bool branch_taken_0x206a1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x206A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A1Cu;
        // 0x206a20: 0x9382d8d5  lbu         $v0, -0x272B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957269)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a1c) {
            ctx->pc = 0x206A2Cu;
            goto label_206a2c;
        }
    }
    ctx->pc = 0x206A24u;
    // 0x206a24: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206A24u;
    {
        const bool branch_taken_0x206a24 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x206A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A24u;
        // 0x206a28: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a24) {
            ctx->pc = 0x206A34u;
            goto label_206a34;
        }
    }
    ctx->pc = 0x206A2Cu;
label_206a2c:
    // 0x206a2c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x206a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206a30: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206a34:
    // 0x206a34: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x206A34u;
    {
        const bool branch_taken_0x206a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206a34) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206A3Cu;
    // 0x206a3c: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x206A3Cu;
    {
        const bool branch_taken_0x206a3c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A3Cu;
        // 0x206a40: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a3c) {
            ctx->pc = 0x206A48u;
            goto label_206a48;
        }
    }
    ctx->pc = 0x206A44u;
    // 0x206a44: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206a44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206a48:
    // 0x206a48: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206a4c: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x206A4Cu;
    {
        const bool branch_taken_0x206a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206a4c) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206A54u;
    // 0x206a54: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x206A54u;
    {
        const bool branch_taken_0x206a54 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A54u;
        // 0x206a58: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a54) {
            ctx->pc = 0x206A60u;
            goto label_206a60;
        }
    }
    ctx->pc = 0x206A5Cu;
    // 0x206a5c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206a5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206a60:
    // 0x206a60: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206a64: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x206A64u;
    {
        const bool branch_taken_0x206a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206a64) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206A6Cu;
    // 0x206a6c: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x206A6Cu;
    {
        const bool branch_taken_0x206a6c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A6Cu;
        // 0x206a70: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a6c) {
            ctx->pc = 0x206A78u;
            goto label_206a78;
        }
    }
    ctx->pc = 0x206A74u;
    // 0x206a74: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206a74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206a78:
    // 0x206a78: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206a7c: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x206A7Cu;
    {
        const bool branch_taken_0x206a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206a7c) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206A84u;
    // 0x206a84: 0x12e00002  beqz        $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x206A84u;
    {
        const bool branch_taken_0x206a84 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A84u;
        // 0x206a88: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a84) {
            ctx->pc = 0x206A90u;
            goto label_206a90;
        }
    }
    ctx->pc = 0x206A8Cu;
    // 0x206a8c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206a8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206a90:
    // 0x206a90: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206a94: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x206A94u;
    {
        const bool branch_taken_0x206a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A94u;
        // 0x206a98: 0x2fc20002  sltiu       $v0, $fp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a94) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206A9Cu;
    // 0x206a9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206A9Cu;
    {
        const bool branch_taken_0x206a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206A9Cu;
        // 0x206aa0: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206a9c) {
            ctx->pc = 0x206AB0u;
            goto label_206ab0;
        }
    }
    ctx->pc = 0x206AA4u;
    // 0x206aa4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206aa8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206aa8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206aac: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206aacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206ab0:
    // 0x206ab0: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x206AB0u;
    {
        const bool branch_taken_0x206ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AB0u;
        // 0x206ab4: 0x8fa300e4  lw          $v1, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ab0) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206AB8u;
    // 0x206ab8: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x206ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206abc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206ABCu;
    {
        const bool branch_taken_0x206abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206ABCu;
        // 0x206ac0: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206abc) {
            ctx->pc = 0x206AD0u;
            goto label_206ad0;
        }
    }
    ctx->pc = 0x206AC4u;
    // 0x206ac4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206ac8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206ac8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206acc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206ad0:
    // 0x206ad0: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x206AD0u;
    {
        const bool branch_taken_0x206ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AD0u;
        // 0x206ad4: 0x8fa400f0  lw          $a0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ad0) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206AD8u;
    // 0x206ad8: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x206AD8u;
    {
        const bool branch_taken_0x206ad8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x206ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AD8u;
        // 0x206adc: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ad8) {
            ctx->pc = 0x206B0Cu;
            goto label_206b0c;
        }
    }
    ctx->pc = 0x206AE0u;
    // 0x206ae0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x206ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206ae4: 0x8f84d8d8  lw          $a0, -0x2728($gp)
    ctx->pc = 0x206ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x206ae8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x206ae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x206aec: 0x8fa50094  lw          $a1, 0x94($sp)
    ctx->pc = 0x206aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x206af0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206af4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x206af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x206af8: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x206AF8u;
    {
        const bool branch_taken_0x206af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x206AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206AF8u;
        // 0x206afc: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206af8) {
            ctx->pc = 0x206B0Cu;
            goto label_206b0c;
        }
    }
    ctx->pc = 0x206B00u;
    // 0x206b00: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206b04: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206b04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206b08: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206b0c:
    // 0x206b0c: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x206B0Cu;
    {
        const bool branch_taken_0x206b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B0Cu;
        // 0x206b10: 0x8fa500f0  lw          $a1, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b0c) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206B14u;
    // 0x206b14: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x206B14u;
    {
        const bool branch_taken_0x206b14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x206B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B14u;
        // 0x206b18: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b14) {
            ctx->pc = 0x206B3Cu;
            goto label_206b3c;
        }
    }
    ctx->pc = 0x206B1Cu;
    // 0x206b1c: 0x8f82d8e0  lw          $v0, -0x2720($gp)
    ctx->pc = 0x206b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x206b20: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x206b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x206b24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x206b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x206b28: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x206b28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x206b2c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x206B2Cu;
    {
        const bool branch_taken_0x206b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B2Cu;
        // 0x206b30: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b2c) {
            ctx->pc = 0x206B38u;
            goto label_206b38;
        }
    }
    ctx->pc = 0x206B34u;
    // 0x206b34: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206b34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206b38:
    // 0x206b38: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206b3c:
    // 0x206b3c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x206B3Cu;
    {
        const bool branch_taken_0x206b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B3Cu;
        // 0x206b40: 0x8fa200bc  lw          $v0, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b3c) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206B44u;
    // 0x206b44: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x206b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x206b48: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x206B48u;
    {
        const bool branch_taken_0x206b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B48u;
        // 0x206b4c: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b48) {
            ctx->pc = 0x206B8Cu;
            goto label_206b8c;
        }
    }
    ctx->pc = 0x206B50u;
    // 0x206b50: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x206b50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x206b54: 0x14e0000d  bnez        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x206B54u;
    {
        const bool branch_taken_0x206b54 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x206B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B54u;
        // 0x206b58: 0x24090014  addiu       $t1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b54) {
            ctx->pc = 0x206B8Cu;
            goto label_206b8c;
        }
    }
    ctx->pc = 0x206B5Cu;
    // 0x206b5c: 0x8f82d8dc  lw          $v0, -0x2724($gp)
    ctx->pc = 0x206b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
    // 0x206b60: 0xc92018  mult        $a0, $a2, $t1
    ctx->pc = 0x206b60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x206b64: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x206b64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x206b68: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x206b68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x206b6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x206b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x206b70: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206b74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x206b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x206b78: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x206b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x206b7c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x206B7Cu;
    {
        const bool branch_taken_0x206b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B7Cu;
        // 0x206b80: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b7c) {
            ctx->pc = 0x206B88u;
            goto label_206b88;
        }
    }
    ctx->pc = 0x206B84u;
    // 0x206b84: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206b84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206b88:
    // 0x206b88: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206b8c:
    // 0x206b8c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x206B8Cu;
    {
        const bool branch_taken_0x206b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206b8c) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206B94u;
    // 0x206b94: 0x8fa700f0  lw          $a3, 0xF0($sp)
    ctx->pc = 0x206b94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x206b98: 0x14e0000b  bnez        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x206B98u;
    {
        const bool branch_taken_0x206b98 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x206B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206B98u;
        // 0x206b9c: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206b98) {
            ctx->pc = 0x206BC8u;
            goto label_206bc8;
        }
    }
    ctx->pc = 0x206BA0u;
    // 0x206ba0: 0x8f82d8e0  lw          $v0, -0x2720($gp)
    ctx->pc = 0x206ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x206ba4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x206ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x206ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x206ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x206bac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x206bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x206bb0: 0x2c8400c8  sltiu       $a0, $a0, 0xC8
    ctx->pc = 0x206bb0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x206bb4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206BB4u;
    {
        const bool branch_taken_0x206bb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x206BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BB4u;
        // 0x206bb8: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206bb4) {
            ctx->pc = 0x206BC8u;
            goto label_206bc8;
        }
    }
    ctx->pc = 0x206BBCu;
    // 0x206bbc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206bc0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206bc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206bc4: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206bc8:
    // 0x206bc8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x206BC8u;
    {
        const bool branch_taken_0x206bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BC8u;
        // 0x206bcc: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206bc8) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206BD0u;
    // 0x206bd0: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x206BD0u;
    SET_GPR_U32(ctx, 31, 0x206BD8u);
    ctx->pc = 0x206BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BD0u;
    // 0x206bd4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x206BD0u, 0x206BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206BD8u;
label_206bd8:
    // 0x206bd8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x206bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x206bdc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206BDCu;
    {
        const bool branch_taken_0x206bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BDCu;
        // 0x206be0: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206bdc) {
            ctx->pc = 0x206BF0u;
            goto label_206bf0;
        }
    }
    ctx->pc = 0x206BE4u;
    // 0x206be4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206be8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206be8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206bec: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206bf0:
    // 0x206bf0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x206BF0u;
    {
        const bool branch_taken_0x206bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206BF0u;
        // 0x206bf4: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206bf0) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206BF8u;
    // 0x206bf8: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x206BF8u;
    SET_GPR_U32(ctx, 31, 0x206C00u);
    ctx->pc = 0x206BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206BF8u;
    // 0x206bfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x206BF8u, 0x206C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C00u;
label_206c00:
    // 0x206c00: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x206C00u;
    {
        const bool branch_taken_0x206c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C00u;
        // 0x206c04: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c00) {
            ctx->pc = 0x206C44u;
            goto label_206c44;
        }
    }
    ctx->pc = 0x206C08u;
    // 0x206c08: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x206c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x206c0c: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x206C0Cu;
    SET_GPR_U32(ctx, 31, 0x206C14u);
    ctx->pc = 0x206C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C0Cu;
    // 0x206c10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x206C0Cu, 0x206C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C14u;
label_206c14:
    // 0x206c14: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x206c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206c18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x206C18u;
    {
        const bool branch_taken_0x206c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C18u;
        // 0x206c1c: 0x8fa900c8  lw          $t1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c18) {
            ctx->pc = 0x206C40u;
            goto label_206c40;
        }
    }
    ctx->pc = 0x206C20u;
    // 0x206c20: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x206c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x206c24: 0x11220008  beq         $t1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x206C24u;
    {
        const bool branch_taken_0x206c24 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x206C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C24u;
        // 0x206c28: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c24) {
            ctx->pc = 0x206C48u;
            goto label_206c48;
        }
    }
    ctx->pc = 0x206C2Cu;
    // 0x206c2c: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x206C2Cu;
    SET_GPR_U32(ctx, 31, 0x206C34u);
    ctx->pc = 0x206C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C2Cu;
    // 0x206c30: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x206C2Cu, 0x206C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C34u;
label_206c34:
    // 0x206c34: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x206c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206c38: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206C38u;
    {
        const bool branch_taken_0x206c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C38u;
        // 0x206c3c: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c38) {
            ctx->pc = 0x206C4Cu;
            goto label_206c4c;
        }
    }
    ctx->pc = 0x206C40u;
label_206c40:
    // 0x206c40: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_206c44:
    // 0x206c44: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206c44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206c48:
    // 0x206c48: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206c4c:
    // 0x206c4c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x206C4Cu;
    {
        const bool branch_taken_0x206c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C4Cu;
        // 0x206c50: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c4c) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206C54u;
    // 0x206c54: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x206c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x206c58: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x206c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x206c5c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x206c5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x206c60: 0x23e00  sll         $a3, $v0, 24
    ctx->pc = 0x206c60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x206c64: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x206c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x206c68: 0xc08157a  jal         func_2055E8
    ctx->pc = 0x206C68u;
    SET_GPR_U32(ctx, 31, 0x206C70u);
    ctx->pc = 0x206C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C68u;
    // 0x206c6c: 0x73e03  sra         $a3, $a3, 24 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2055E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2055E8u, 0x206C68u, 0x206C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206C70u;
label_206c70:
    // 0x206c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x206c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206c74: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x206C74u;
    {
        const bool branch_taken_0x206c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x206C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C74u;
        // 0x206c78: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c74) {
            ctx->pc = 0x206C80u;
            goto label_206c80;
        }
    }
    ctx->pc = 0x206C7Cu;
    // 0x206c7c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206c80:
    // 0x206c80: 0x16200029  bnez        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x206C80u;
    {
        const bool branch_taken_0x206c80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x206C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C80u;
        // 0x206c84: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c80) {
            ctx->pc = 0x206D28u;
            goto label_206d28;
        }
    }
    ctx->pc = 0x206C88u;
    // 0x206c88: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x206C88u;
    {
        const bool branch_taken_0x206c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206C88u;
        // 0x206c8c: 0x8fa70094  lw          $a3, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206c88) {
            ctx->pc = 0x206D20u;
            goto label_206d20;
        }
    }
    ctx->pc = 0x206C90u;
    // 0x206c90: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x206c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x206c94: 0x24a56cb8  addiu       $a1, $a1, 0x6CB8
    ctx->pc = 0x206c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27832));
    // 0x206c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x206c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206c9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x206C9Cu;
    SET_GPR_U32(ctx, 31, 0x206CA4u);
    ctx->pc = 0x206CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206C9Cu;
    // 0x206ca0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x206C9Cu, 0x206CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CA4u;
label_206ca4:
    // 0x206ca4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206ca8: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x206CA8u;
    {
        const bool branch_taken_0x206ca8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x206CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CA8u;
        // 0x206cac: 0x93a20090  lbu         $v0, 0x90($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206ca8) {
            ctx->pc = 0x206D04u;
            goto label_206d04;
        }
    }
    ctx->pc = 0x206CB0u;
    // 0x206cb0: 0x8fa70098  lw          $a3, 0x98($sp)
    ctx->pc = 0x206cb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x206cb4: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x206cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x206cb8: 0x97a20044  lhu         $v0, 0x44($sp)
    ctx->pc = 0x206cb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x206cbc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x206cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x206cc0: 0xafa70070  sw          $a3, 0x70($sp)
    ctx->pc = 0x206cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 7));
    // 0x206cc4: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x206cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x206cc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x206cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x206ccc: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x206cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x206cd0: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x206cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x206cd4: 0xa7a20044  sh          $v0, 0x44($sp)
    ctx->pc = 0x206cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x206cd8: 0xafa60074  sw          $a2, 0x74($sp)
    ctx->pc = 0x206cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 6));
    // 0x206cdc: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x206cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
    // 0x206ce0: 0xc197a10  jal         func_65E840
    ctx->pc = 0x206CE0u;
    SET_GPR_U32(ctx, 31, 0x206CE8u);
    ctx->pc = 0x206CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CE0u;
    // 0x206ce4: 0xafa70078  sw          $a3, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x206CE0u, 0x206CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CE8u;
label_206ce8:
    // 0x206ce8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206cec: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x206CECu;
    {
        const bool branch_taken_0x206cec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x206CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206CECu;
        // 0x206cf0: 0x93a20090  lbu         $v0, 0x90($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206cec) {
            ctx->pc = 0x206D04u;
            goto label_206d04;
        }
    }
    ctx->pc = 0x206CF4u;
    // 0x206cf4: 0xc065e1e  jal         func_197878
    ctx->pc = 0x206CF4u;
    SET_GPR_U32(ctx, 31, 0x206CFCu);
    ctx->pc = 0x206CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206CF4u;
    // 0x206cf8: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x206CF4u, 0x206CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206CFCu;
label_206cfc:
    // 0x206cfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206d00: 0x93a20090  lbu         $v0, 0x90($sp)
    ctx->pc = 0x206d00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 144)));
label_206d04:
    // 0x206d04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x206D04u;
    {
        const bool branch_taken_0x206d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206d04) {
            ctx->pc = 0x206D20u;
            goto label_206d20;
        }
    }
    ctx->pc = 0x206D0Cu;
    // 0x206d0c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x206D0Cu;
    {
        const bool branch_taken_0x206d0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x206D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D0Cu;
        // 0x206d10: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d0c) {
            ctx->pc = 0x206D28u;
            goto label_206d28;
        }
    }
    ctx->pc = 0x206D14u;
    // 0x206d14: 0xc0656f2  jal         func_195BC8
    ctx->pc = 0x206D14u;
    SET_GPR_U32(ctx, 31, 0x206D1Cu);
    ctx->pc = 0x206D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206D14u;
    // 0x206d18: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195BC8u, 0x206D14u, 0x206D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D1Cu;
label_206d1c:
    // 0x206d1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_206d20:
    // 0x206d20: 0x1220fe87  beqz        $s1, . + 4 + (-0x179 << 2)
    ctx->pc = 0x206D20u;
    {
        const bool branch_taken_0x206d20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D20u;
        // 0x206d24: 0x3c090013  lui         $t1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d20) {
            ctx->pc = 0x206740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_206740;
        }
    }
    ctx->pc = 0x206D28u;
label_206d28:
    // 0x206d28: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x206D28u;
    {
        const bool branch_taken_0x206d28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D28u;
        // 0x206d2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d28) {
            ctx->pc = 0x206D4Cu;
            goto label_206d4c;
        }
    }
    ctx->pc = 0x206D30u;
    // 0x206d30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x206d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206d34: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206D34u;
    {
        const bool branch_taken_0x206d34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x206D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D34u;
        // 0x206d38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d34) {
            ctx->pc = 0x206D4Cu;
            goto label_206d4c;
        }
    }
    ctx->pc = 0x206D3Cu;
    // 0x206d3c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206D3Cu;
    {
        const bool branch_taken_0x206d3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x206D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D3Cu;
        // 0x206d40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d3c) {
            ctx->pc = 0x206D4Cu;
            goto label_206d4c;
        }
    }
    ctx->pc = 0x206D44u;
    // 0x206d44: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206D44u;
    {
        const bool branch_taken_0x206d44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x206D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D44u;
        // 0x206d48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d44) {
            ctx->pc = 0x206D54u;
            goto label_206d54;
        }
    }
    ctx->pc = 0x206D4Cu;
label_206d4c:
    // 0x206d4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x206d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206d50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x206d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_206d54:
    // 0x206d54: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x206D54u;
    {
        const bool branch_taken_0x206d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x206D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D54u;
        // 0x206d58: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d54) {
            ctx->pc = 0x206D74u;
            goto label_206d74;
        }
    }
    ctx->pc = 0x206D5Cu;
    // 0x206d5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x206D5Cu;
    {
        const bool branch_taken_0x206d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D5Cu;
        // 0x206d60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d5c) {
            ctx->pc = 0x206D84u;
            goto label_206d84;
        }
    }
    ctx->pc = 0x206D64u;
    // 0x206d64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x206D64u;
    SET_GPR_U32(ctx, 31, 0x206D6Cu);
    ctx->pc = 0x206D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206D64u;
    // 0x206d68: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x206D64u, 0x206D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D6Cu;
label_206d6c:
    // 0x206d6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x206D6Cu;
    {
        const bool branch_taken_0x206d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D6Cu;
        // 0x206d70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d6c) {
            ctx->pc = 0x206D84u;
            goto label_206d84;
        }
    }
    ctx->pc = 0x206D74u;
label_206d74:
    // 0x206d74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206D74u;
    {
        const bool branch_taken_0x206d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206D74u;
        // 0x206d78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206d74) {
            ctx->pc = 0x206D88u;
            goto label_206d88;
        }
    }
    ctx->pc = 0x206D7Cu;
    // 0x206d7c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x206D7Cu;
    SET_GPR_U32(ctx, 31, 0x206D84u);
    ctx->pc = 0x206D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206D7Cu;
    // 0x206d80: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x206D7Cu, 0x206D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206D84u;
label_206d84:
    // 0x206d84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x206d84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_206d88:
    // 0x206d88: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x206d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x206d8c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x206d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x206d90: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x206d90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x206d94: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x206d94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x206d98: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x206d98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x206d9c: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x206d9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x206da0: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x206da0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x206da4: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x206da4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x206da8: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x206da8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x206dac: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x206dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x206db0: 0x3e00008  jr          $ra
    ctx->pc = 0x206DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x206DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206DB0u;
        // 0x206db4: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206DB8u;
}
