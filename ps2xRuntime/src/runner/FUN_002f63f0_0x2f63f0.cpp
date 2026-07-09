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

// Function: FUN_002f63f0
// Address: 0x2f63f0 - 0x2f6664
void FUN_002f63f0_0x2f63f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f63f0_0x2f63f0");
#endif

    switch (ctx->pc) {
        case 0x2f63f0u: goto label_2f63f0;
        case 0x2f63f4u: goto label_2f63f4;
        case 0x2f63f8u: goto label_2f63f8;
        case 0x2f63fcu: goto label_2f63fc;
        case 0x2f6400u: goto label_2f6400;
        case 0x2f6404u: goto label_2f6404;
        case 0x2f6408u: goto label_2f6408;
        case 0x2f640cu: goto label_2f640c;
        case 0x2f6410u: goto label_2f6410;
        case 0x2f6414u: goto label_2f6414;
        case 0x2f6418u: goto label_2f6418;
        case 0x2f641cu: goto label_2f641c;
        case 0x2f6420u: goto label_2f6420;
        case 0x2f6424u: goto label_2f6424;
        case 0x2f6428u: goto label_2f6428;
        case 0x2f642cu: goto label_2f642c;
        case 0x2f6430u: goto label_2f6430;
        case 0x2f6434u: goto label_2f6434;
        case 0x2f6438u: goto label_2f6438;
        case 0x2f643cu: goto label_2f643c;
        case 0x2f6440u: goto label_2f6440;
        case 0x2f6444u: goto label_2f6444;
        case 0x2f6448u: goto label_2f6448;
        case 0x2f644cu: goto label_2f644c;
        case 0x2f6450u: goto label_2f6450;
        case 0x2f6454u: goto label_2f6454;
        case 0x2f6458u: goto label_2f6458;
        case 0x2f645cu: goto label_2f645c;
        case 0x2f6460u: goto label_2f6460;
        case 0x2f6464u: goto label_2f6464;
        case 0x2f6468u: goto label_2f6468;
        case 0x2f646cu: goto label_2f646c;
        case 0x2f6470u: goto label_2f6470;
        case 0x2f6474u: goto label_2f6474;
        case 0x2f6478u: goto label_2f6478;
        case 0x2f647cu: goto label_2f647c;
        case 0x2f6480u: goto label_2f6480;
        case 0x2f6484u: goto label_2f6484;
        case 0x2f6488u: goto label_2f6488;
        case 0x2f648cu: goto label_2f648c;
        case 0x2f6490u: goto label_2f6490;
        case 0x2f6494u: goto label_2f6494;
        case 0x2f6498u: goto label_2f6498;
        case 0x2f649cu: goto label_2f649c;
        case 0x2f64a0u: goto label_2f64a0;
        case 0x2f64a4u: goto label_2f64a4;
        case 0x2f64a8u: goto label_2f64a8;
        case 0x2f64acu: goto label_2f64ac;
        case 0x2f64b0u: goto label_2f64b0;
        case 0x2f64b4u: goto label_2f64b4;
        case 0x2f64b8u: goto label_2f64b8;
        case 0x2f64bcu: goto label_2f64bc;
        case 0x2f64c0u: goto label_2f64c0;
        case 0x2f64c4u: goto label_2f64c4;
        case 0x2f64c8u: goto label_2f64c8;
        case 0x2f64ccu: goto label_2f64cc;
        case 0x2f64d0u: goto label_2f64d0;
        case 0x2f64d4u: goto label_2f64d4;
        case 0x2f64d8u: goto label_2f64d8;
        case 0x2f64dcu: goto label_2f64dc;
        case 0x2f64e0u: goto label_2f64e0;
        case 0x2f64e4u: goto label_2f64e4;
        case 0x2f64e8u: goto label_2f64e8;
        case 0x2f64ecu: goto label_2f64ec;
        case 0x2f64f0u: goto label_2f64f0;
        case 0x2f64f4u: goto label_2f64f4;
        case 0x2f64f8u: goto label_2f64f8;
        case 0x2f64fcu: goto label_2f64fc;
        case 0x2f6500u: goto label_2f6500;
        case 0x2f6504u: goto label_2f6504;
        case 0x2f6508u: goto label_2f6508;
        case 0x2f650cu: goto label_2f650c;
        case 0x2f6510u: goto label_2f6510;
        case 0x2f6514u: goto label_2f6514;
        case 0x2f6518u: goto label_2f6518;
        case 0x2f651cu: goto label_2f651c;
        case 0x2f6520u: goto label_2f6520;
        case 0x2f6524u: goto label_2f6524;
        case 0x2f6528u: goto label_2f6528;
        case 0x2f652cu: goto label_2f652c;
        case 0x2f6530u: goto label_2f6530;
        case 0x2f6534u: goto label_2f6534;
        case 0x2f6538u: goto label_2f6538;
        case 0x2f653cu: goto label_2f653c;
        case 0x2f6540u: goto label_2f6540;
        case 0x2f6544u: goto label_2f6544;
        case 0x2f6548u: goto label_2f6548;
        case 0x2f654cu: goto label_2f654c;
        case 0x2f6550u: goto label_2f6550;
        case 0x2f6554u: goto label_2f6554;
        case 0x2f6558u: goto label_2f6558;
        case 0x2f655cu: goto label_2f655c;
        case 0x2f6560u: goto label_2f6560;
        case 0x2f6564u: goto label_2f6564;
        case 0x2f6568u: goto label_2f6568;
        case 0x2f656cu: goto label_2f656c;
        case 0x2f6570u: goto label_2f6570;
        case 0x2f6574u: goto label_2f6574;
        case 0x2f6578u: goto label_2f6578;
        case 0x2f657cu: goto label_2f657c;
        case 0x2f6580u: goto label_2f6580;
        case 0x2f6584u: goto label_2f6584;
        case 0x2f6588u: goto label_2f6588;
        case 0x2f658cu: goto label_2f658c;
        case 0x2f6590u: goto label_2f6590;
        case 0x2f6594u: goto label_2f6594;
        case 0x2f6598u: goto label_2f6598;
        case 0x2f659cu: goto label_2f659c;
        case 0x2f65a0u: goto label_2f65a0;
        case 0x2f65a4u: goto label_2f65a4;
        case 0x2f65a8u: goto label_2f65a8;
        case 0x2f65acu: goto label_2f65ac;
        case 0x2f65b0u: goto label_2f65b0;
        case 0x2f65b4u: goto label_2f65b4;
        case 0x2f65b8u: goto label_2f65b8;
        case 0x2f65bcu: goto label_2f65bc;
        case 0x2f65c0u: goto label_2f65c0;
        case 0x2f65c4u: goto label_2f65c4;
        case 0x2f65c8u: goto label_2f65c8;
        case 0x2f65ccu: goto label_2f65cc;
        case 0x2f65d0u: goto label_2f65d0;
        case 0x2f65d4u: goto label_2f65d4;
        case 0x2f65d8u: goto label_2f65d8;
        case 0x2f65dcu: goto label_2f65dc;
        case 0x2f65e0u: goto label_2f65e0;
        case 0x2f65e4u: goto label_2f65e4;
        case 0x2f65e8u: goto label_2f65e8;
        case 0x2f65ecu: goto label_2f65ec;
        case 0x2f65f0u: goto label_2f65f0;
        case 0x2f65f4u: goto label_2f65f4;
        case 0x2f65f8u: goto label_2f65f8;
        case 0x2f65fcu: goto label_2f65fc;
        case 0x2f6600u: goto label_2f6600;
        case 0x2f6604u: goto label_2f6604;
        case 0x2f6608u: goto label_2f6608;
        case 0x2f660cu: goto label_2f660c;
        case 0x2f6610u: goto label_2f6610;
        case 0x2f6614u: goto label_2f6614;
        case 0x2f6618u: goto label_2f6618;
        case 0x2f661cu: goto label_2f661c;
        case 0x2f6620u: goto label_2f6620;
        case 0x2f6624u: goto label_2f6624;
        case 0x2f6628u: goto label_2f6628;
        case 0x2f662cu: goto label_2f662c;
        case 0x2f6630u: goto label_2f6630;
        case 0x2f6634u: goto label_2f6634;
        case 0x2f6638u: goto label_2f6638;
        case 0x2f663cu: goto label_2f663c;
        case 0x2f6640u: goto label_2f6640;
        case 0x2f6644u: goto label_2f6644;
        case 0x2f6648u: goto label_2f6648;
        case 0x2f664cu: goto label_2f664c;
        case 0x2f6650u: goto label_2f6650;
        case 0x2f6654u: goto label_2f6654;
        case 0x2f6658u: goto label_2f6658;
        case 0x2f665cu: goto label_2f665c;
        case 0x2f6660u: goto label_2f6660;
        default: break;
    }

    ctx->pc = 0x2f63f0u;

label_2f63f0:
    // 0x2f63f0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f63f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f63f4:
    // 0x2f63f4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f63f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f63f8:
    // 0x2f63f8: 0x94a22cc8  lhu         $v0, 0x2CC8($a1)
    ctx->pc = 0x2f63f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_2f63fc:
    // 0x2f63fc: 0x24a32cc8  addiu       $v1, $a1, 0x2CC8
    ctx->pc = 0x2f63fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_2f6400:
    // 0x2f6400: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f6400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f6404:
    // 0x2f6404: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6408:
    // 0x2f6408: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f640c:
    // 0x2f640c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f640cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f6410:
    // 0x2f6410: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f6414:
    // 0x2f6414: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2f6418:
    // 0x2f6418: 0xa4a22cc8  sh          $v0, 0x2CC8($a1)
    ctx->pc = 0x2f6418u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f641c:
    // 0x2f641c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2f641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2f6420:
    // 0x2f6420: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x2f6420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6424:
    // 0x2f6424: 0x5460002a  bnel        $v1, $zero, . + 4 + (0x2A << 2)
label_2f6428:
    if (ctx->pc == 0x2F6428u) {
        ctx->pc = 0x2F6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6424u;
        // 0x2f6428: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F642Cu;
        goto label_2f642c;
    }
    ctx->pc = 0x2F6424u;
    {
        const bool branch_taken_0x2f6424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6424) {
            ctx->pc = 0x2F6428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6424u;
            // 0x2f6428: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F64D0u;
            goto label_2f64d0;
        }
    }
    ctx->pc = 0x2F642Cu;
label_2f642c:
    // 0x2f642c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2f642cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2f6430:
    // 0x2f6430: 0x8d062cc0  lw          $a2, 0x2CC0($t0)
    ctx->pc = 0x2f6430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11456)));
label_2f6434:
    // 0x2f6434: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f6438:
    if (ctx->pc == 0x2F6438u) {
        ctx->pc = 0x2F6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6434u;
        // 0x2f6438: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F643Cu;
        goto label_2f643c;
    }
    ctx->pc = 0x2F6434u;
    {
        const bool branch_taken_0x2f6434 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6434u;
        // 0x2f6438: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6434) {
            ctx->pc = 0x2F64A0u;
            goto label_2f64a0;
        }
    }
    ctx->pc = 0x2F643Cu;
label_2f643c:
    // 0x2f643c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f643cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f6440:
    // 0x2f6440: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f6440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f6444:
    // 0x2f6444: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f6444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f6448:
    // 0x2f6448: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f6448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f644c:
    // 0x2f644c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f644cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f6450:
    // 0x2f6450: 0xad052cc0  sw          $a1, 0x2CC0($t0)
    ctx->pc = 0x2f6450u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11456), GPR_U32(ctx, 5));
label_2f6454:
    // 0x2f6454: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f6454u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f6458:
    // 0x2f6458: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f6458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f645c:
    // 0x2f645c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f645cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f6460:
    // 0x2f6460: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f6460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f6464:
    // 0x2f6464: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f6468:
    if (ctx->pc == 0x2F6468u) {
        ctx->pc = 0x2F6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6464u;
        // 0x2f6468: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F646Cu;
        goto label_2f646c;
    }
    ctx->pc = 0x2F6464u;
    {
        const bool branch_taken_0x2f6464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6464) {
            ctx->pc = 0x2F6468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6464u;
            // 0x2f6468: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6480u;
            goto label_2f6480;
        }
    }
    ctx->pc = 0x2F646Cu;
label_2f646c:
    // 0x2f646c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f646cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f6470:
    // 0x2f6470: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f6470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f6474:
    // 0x2f6474: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f6474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f6478:
    // 0x2f6478: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f647c:
    if (ctx->pc == 0x2F647Cu) {
        ctx->pc = 0x2F647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6478u;
        // 0x2f647c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6480u;
        goto label_2f6480;
    }
    ctx->pc = 0x2F6478u;
    {
        const bool branch_taken_0x2f6478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6478u;
        // 0x2f647c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6478) {
            ctx->pc = 0x2F6494u;
            goto label_2f6494;
        }
    }
    ctx->pc = 0x2F6480u;
label_2f6480:
    // 0x2f6480: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f6480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f6484:
    // 0x2f6484: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f6484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f6488:
    // 0x2f6488: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f6488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f648c:
    // 0x2f648c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f648cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f6490:
    // 0x2f6490: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f6490u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f6494:
    // 0x2f6494: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2f6494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f6498:
    // 0x2f6498: 0x10000060  b           . + 4 + (0x60 << 2)
label_2f649c:
    if (ctx->pc == 0x2F649Cu) {
        ctx->pc = 0x2F649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6498u;
        // 0x2f649c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64A0u;
        goto label_2f64a0;
    }
    ctx->pc = 0x2F6498u;
    {
        const bool branch_taken_0x2f6498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6498u;
        // 0x2f649c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6498) {
            ctx->pc = 0x2F661Cu;
            goto label_2f661c;
        }
    }
    ctx->pc = 0x2F64A0u;
label_2f64a0:
    // 0x2f64a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f64a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f64a4:
    // 0x2f64a4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f64a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f64a8:
    // 0x2f64a8: 0x40f809  jalr        $v0
label_2f64ac:
    if (ctx->pc == 0x2F64ACu) {
        ctx->pc = 0x2F64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64A8u;
        // 0x2f64ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64B0u;
        goto label_2f64b0;
    }
    ctx->pc = 0x2F64A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F64B0u);
        ctx->pc = 0x2F64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64A8u;
        // 0x2f64ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F64A8u, 0x2F64B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F64B0u;
label_2f64b0:
    // 0x2f64b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f64b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f64b4:
    // 0x2f64b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f64b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f64b8:
    // 0x2f64b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f64bc:
    // 0x2f64bc: 0xc0ca318  jal         func_328C60
label_2f64c0:
    if (ctx->pc == 0x2F64C0u) {
        ctx->pc = 0x2F64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64BCu;
        // 0x2f64c0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64C4u;
        goto label_2f64c4;
    }
    ctx->pc = 0x2F64BCu;
    SET_GPR_U32(ctx, 31, 0x2F64C4u);
    ctx->pc = 0x2F64C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F64BCu;
    // 0x2f64c0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F64BCu, 0x2F64C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F64C4u;
label_2f64c4:
    // 0x2f64c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f64c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f64c8:
    // 0x2f64c8: 0x10000052  b           . + 4 + (0x52 << 2)
label_2f64cc:
    if (ctx->pc == 0x2F64CCu) {
        ctx->pc = 0x2F64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64C8u;
        // 0x2f64cc: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64D0u;
        goto label_2f64d0;
    }
    ctx->pc = 0x2F64C8u;
    {
        const bool branch_taken_0x2f64c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64C8u;
        // 0x2f64cc: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f64c8) {
            ctx->pc = 0x2F6614u;
            goto label_2f6614;
        }
    }
    ctx->pc = 0x2F64D0u;
label_2f64d0:
    // 0x2f64d0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f64d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f64d4:
    // 0x2f64d4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f64d8:
    // 0x2f64d8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f64d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f64dc:
    // 0x2f64dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f64e0:
    if (ctx->pc == 0x2F64E0u) {
        ctx->pc = 0x2F64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64DCu;
        // 0x2f64e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64E4u;
        goto label_2f64e4;
    }
    ctx->pc = 0x2F64DCu;
    {
        const bool branch_taken_0x2f64dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64DCu;
        // 0x2f64e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f64dc) {
            ctx->pc = 0x2F64ECu;
            goto label_2f64ec;
        }
    }
    ctx->pc = 0x2F64E4u;
label_2f64e4:
    // 0x2f64e4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f64e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f64e8:
    // 0x2f64e8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f64e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f64ec:
    // 0x2f64ec: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_2f64f0:
    if (ctx->pc == 0x2F64F0u) {
        ctx->pc = 0x2F64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64ECu;
        // 0x2f64f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64F4u;
        goto label_2f64f4;
    }
    ctx->pc = 0x2F64ECu;
    {
        const bool branch_taken_0x2f64ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64ECu;
        // 0x2f64f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f64ec) {
            ctx->pc = 0x2F652Cu;
            goto label_2f652c;
        }
    }
    ctx->pc = 0x2F64F4u;
label_2f64f4:
    // 0x2f64f4: 0xc0ca38c  jal         func_328E30
label_2f64f8:
    if (ctx->pc == 0x2F64F8u) {
        ctx->pc = 0x2F64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64F4u;
        // 0x2f64f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64FCu;
        goto label_2f64fc;
    }
    ctx->pc = 0x2F64F4u;
    SET_GPR_U32(ctx, 31, 0x2F64FCu);
    ctx->pc = 0x2F64F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F64F4u;
    // 0x2f64f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F64F4u, 0x2F64FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F64FCu;
label_2f64fc:
    // 0x2f64fc: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f64fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f6500:
    // 0x2f6500: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f6504:
    if (ctx->pc == 0x2F6504u) {
        ctx->pc = 0x2F6508u;
        goto label_2f6508;
    }
    ctx->pc = 0x2F6500u;
    {
        const bool branch_taken_0x2f6500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f6500) {
            ctx->pc = 0x2F6514u;
            goto label_2f6514;
        }
    }
    ctx->pc = 0x2F6508u;
label_2f6508:
    // 0x2f6508: 0xc0ca3f4  jal         func_328FD0
label_2f650c:
    if (ctx->pc == 0x2F650Cu) {
        ctx->pc = 0x2F650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6508u;
        // 0x2f650c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6510u;
        goto label_2f6510;
    }
    ctx->pc = 0x2F6508u;
    SET_GPR_U32(ctx, 31, 0x2F6510u);
    ctx->pc = 0x2F650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6508u;
    // 0x2f650c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6508u, 0x2F6510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6510u;
label_2f6510:
    // 0x2f6510: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6510u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6514:
    // 0x2f6514: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_2f6518:
    if (ctx->pc == 0x2F6518u) {
        ctx->pc = 0x2F6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6514u;
        // 0x2f6518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F651Cu;
        goto label_2f651c;
    }
    ctx->pc = 0x2F6514u;
    {
        const bool branch_taken_0x2f6514 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6514u;
        // 0x2f6518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6514) {
            ctx->pc = 0x2F652Cu;
            goto label_2f652c;
        }
    }
    ctx->pc = 0x2F651Cu;
label_2f651c:
    // 0x2f651c: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6520:
    // 0x2f6520: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x2f6520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2f6524:
    // 0x2f6524: 0xc0c7ba0  jal         func_31EE80
label_2f6528:
    if (ctx->pc == 0x2F6528u) {
        ctx->pc = 0x2F6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6524u;
        // 0x2f6528: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F652Cu;
        goto label_2f652c;
    }
    ctx->pc = 0x2F6524u;
    SET_GPR_U32(ctx, 31, 0x2F652Cu);
    ctx->pc = 0x2F6528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6524u;
    // 0x2f6528: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2F6524u, 0x2F652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F652Cu;
label_2f652c:
    // 0x2f652c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2f652cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f6530:
    // 0x2f6530: 0xc0ca38c  jal         func_328E30
label_2f6534:
    if (ctx->pc == 0x2F6534u) {
        ctx->pc = 0x2F6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6530u;
        // 0x2f6534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6538u;
        goto label_2f6538;
    }
    ctx->pc = 0x2F6530u;
    SET_GPR_U32(ctx, 31, 0x2F6538u);
    ctx->pc = 0x2F6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6530u;
    // 0x2f6534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F6530u, 0x2F6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6538u;
label_2f6538:
    // 0x2f6538: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f6538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f653c:
    // 0x2f653c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f6540:
    if (ctx->pc == 0x2F6540u) {
        ctx->pc = 0x2F6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F653Cu;
        // 0x2f6540: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6544u;
        goto label_2f6544;
    }
    ctx->pc = 0x2F653Cu;
    {
        const bool branch_taken_0x2f653c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F653Cu;
        // 0x2f6540: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f653c) {
            ctx->pc = 0x2F6550u;
            goto label_2f6550;
        }
    }
    ctx->pc = 0x2F6544u;
label_2f6544:
    // 0x2f6544: 0xc0ca3f4  jal         func_328FD0
label_2f6548:
    if (ctx->pc == 0x2F6548u) {
        ctx->pc = 0x2F6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6544u;
        // 0x2f6548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F654Cu;
        goto label_2f654c;
    }
    ctx->pc = 0x2F6544u;
    SET_GPR_U32(ctx, 31, 0x2F654Cu);
    ctx->pc = 0x2F6548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6544u;
    // 0x2f6548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6544u, 0x2F654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F654Cu;
label_2f654c:
    // 0x2f654c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f654cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6550:
    // 0x2f6550: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_2f6554:
    if (ctx->pc == 0x2F6554u) {
        ctx->pc = 0x2F6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6550u;
        // 0x2f6554: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6558u;
        goto label_2f6558;
    }
    ctx->pc = 0x2F6550u;
    {
        const bool branch_taken_0x2f6550 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6550u;
        // 0x2f6554: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6550) {
            ctx->pc = 0x2F6574u;
            goto label_2f6574;
        }
    }
    ctx->pc = 0x2F6558u;
label_2f6558:
    // 0x2f6558: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f655c:
    // 0x2f655c: 0x8c6230ec  lw          $v0, 0x30EC($v1)
    ctx->pc = 0x2f655cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12524)));
label_2f6560:
    // 0x2f6560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f6560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6564:
    // 0x2f6564: 0x40f809  jalr        $v0
label_2f6568:
    if (ctx->pc == 0x2F6568u) {
        ctx->pc = 0x2F6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6564u;
        // 0x2f6568: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F656Cu;
        goto label_2f656c;
    }
    ctx->pc = 0x2F6564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F656Cu);
        ctx->pc = 0x2F6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6564u;
        // 0x2f6568: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6564u, 0x2F656Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F656Cu;
label_2f656c:
    // 0x2f656c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2f656cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f6570:
    // 0x2f6570: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x2f6570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_2f6574:
    // 0x2f6574: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f6574u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f6578:
    // 0x2f6578: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2f6578u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2f657c:
    // 0x2f657c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2f6580:
    if (ctx->pc == 0x2F6580u) {
        ctx->pc = 0x2F6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F657Cu;
        // 0x2f6580: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6584u;
        goto label_2f6584;
    }
    ctx->pc = 0x2F657Cu;
    {
        const bool branch_taken_0x2f657c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F657Cu;
        // 0x2f6580: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f657c) {
            ctx->pc = 0x2F65E8u;
            goto label_2f65e8;
        }
    }
    ctx->pc = 0x2F6584u;
label_2f6584:
    // 0x2f6584: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f6584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f6588:
    // 0x2f6588: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f6588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f658c:
    // 0x2f658c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f658cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f6590:
    // 0x2f6590: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f6590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f6594:
    // 0x2f6594: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f6594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f6598:
    // 0x2f6598: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2f6598u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2f659c:
    // 0x2f659c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f659cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f65a0:
    // 0x2f65a0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f65a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f65a4:
    // 0x2f65a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f65a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f65a8:
    // 0x2f65a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f65a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f65ac:
    // 0x2f65ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f65b0:
    if (ctx->pc == 0x2F65B0u) {
        ctx->pc = 0x2F65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65ACu;
        // 0x2f65b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65B4u;
        goto label_2f65b4;
    }
    ctx->pc = 0x2F65ACu;
    {
        const bool branch_taken_0x2f65ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f65ac) {
            ctx->pc = 0x2F65B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F65ACu;
            // 0x2f65b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F65C8u;
            goto label_2f65c8;
        }
    }
    ctx->pc = 0x2F65B4u;
label_2f65b4:
    // 0x2f65b4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f65b8:
    // 0x2f65b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f65b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f65bc:
    // 0x2f65bc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f65bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f65c0:
    // 0x2f65c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f65c4:
    if (ctx->pc == 0x2F65C4u) {
        ctx->pc = 0x2F65C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65C0u;
        // 0x2f65c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65C8u;
        goto label_2f65c8;
    }
    ctx->pc = 0x2F65C0u;
    {
        const bool branch_taken_0x2f65c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F65C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65C0u;
        // 0x2f65c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f65c0) {
            ctx->pc = 0x2F65DCu;
            goto label_2f65dc;
        }
    }
    ctx->pc = 0x2F65C8u;
label_2f65c8:
    // 0x2f65c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f65c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f65cc:
    // 0x2f65cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f65ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f65d0:
    // 0x2f65d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f65d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f65d4:
    // 0x2f65d4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f65d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f65d8:
    // 0x2f65d8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f65d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f65dc:
    // 0x2f65dc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f65dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f65e0:
    // 0x2f65e0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f65e4:
    if (ctx->pc == 0x2F65E4u) {
        ctx->pc = 0x2F65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65E0u;
        // 0x2f65e4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65E8u;
        goto label_2f65e8;
    }
    ctx->pc = 0x2F65E0u;
    {
        const bool branch_taken_0x2f65e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65E0u;
        // 0x2f65e4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f65e0) {
            ctx->pc = 0x2F661Cu;
            goto label_2f661c;
        }
    }
    ctx->pc = 0x2F65E8u;
label_2f65e8:
    // 0x2f65e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f65e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f65ec:
    // 0x2f65ec: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f65ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f65f0:
    // 0x2f65f0: 0x40f809  jalr        $v0
label_2f65f4:
    if (ctx->pc == 0x2F65F4u) {
        ctx->pc = 0x2F65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65F0u;
        // 0x2f65f4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65F8u;
        goto label_2f65f8;
    }
    ctx->pc = 0x2F65F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F65F8u);
        ctx->pc = 0x2F65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65F0u;
        // 0x2f65f4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F65F0u, 0x2F65F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F65F8u;
label_2f65f8:
    // 0x2f65f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f65f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f65fc:
    // 0x2f65fc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f65fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f6600:
    // 0x2f6600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f6600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6604:
    // 0x2f6604: 0xc0ca318  jal         func_328C60
label_2f6608:
    if (ctx->pc == 0x2F6608u) {
        ctx->pc = 0x2F6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6604u;
        // 0x2f6608: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F660Cu;
        goto label_2f660c;
    }
    ctx->pc = 0x2F6604u;
    SET_GPR_U32(ctx, 31, 0x2F660Cu);
    ctx->pc = 0x2F6608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6604u;
    // 0x2f6608: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F6604u, 0x2F660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F660Cu;
label_2f660c:
    // 0x2f660c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f660cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f6610:
    // 0x2f6610: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f6610u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f6614:
    // 0x2f6614: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f6614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f6618:
    // 0x2f6618: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f6618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f661c:
    // 0x2f661c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f661cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6620:
    // 0x2f6620: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f6620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6624:
    // 0x2f6624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f6624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f6628:
    // 0x2f6628: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f6628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f662c:
    // 0x2f662c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f6630:
    if (ctx->pc == 0x2F6630u) {
        ctx->pc = 0x2F6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F662Cu;
        // 0x2f6630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6634u;
        goto label_2f6634;
    }
    ctx->pc = 0x2F662Cu;
    {
        const bool branch_taken_0x2f662c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F662Cu;
        // 0x2f6630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f662c) {
            ctx->pc = 0x2F6648u;
            goto label_2f6648;
        }
    }
    ctx->pc = 0x2F6634u;
label_2f6634:
    // 0x2f6634: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6638:
    // 0x2f6638: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f663c:
    // 0x2f663c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f663cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6640:
    // 0x2f6640: 0xa0f809  jalr        $a1
label_2f6644:
    if (ctx->pc == 0x2F6644u) {
        ctx->pc = 0x2F6648u;
        goto label_2f6648;
    }
    ctx->pc = 0x2F6640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6648u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6640u, 0x2F6648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6648u;
label_2f6648:
    // 0x2f6648: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f6648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f664c:
    // 0x2f664c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f664cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f6650:
    // 0x2f6650: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f6650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f6654:
    // 0x2f6654: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f6658:
    // 0x2f6658: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f665c:
    // 0x2f665c: 0x3e00008  jr          $ra
label_2f6660:
    if (ctx->pc == 0x2F6660u) {
        ctx->pc = 0x2F6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F665Cu;
        // 0x2f6660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6664u;
        goto label_fallthrough_0x2f665c;
    }
    ctx->pc = 0x2F665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F665Cu;
        // 0x2f6660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F665Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f665c:
    ctx->pc = 0x2F6664u;
}
