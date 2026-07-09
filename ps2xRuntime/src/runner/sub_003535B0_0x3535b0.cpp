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

// Function: sub_003535B0
// Address: 0x3535b0 - 0x353720
void sub_003535B0_0x3535b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003535B0_0x3535b0");
#endif

    switch (ctx->pc) {
        case 0x3535b0u: goto label_3535b0;
        case 0x3535b4u: goto label_3535b4;
        case 0x3535b8u: goto label_3535b8;
        case 0x3535bcu: goto label_3535bc;
        case 0x3535c0u: goto label_3535c0;
        case 0x3535c4u: goto label_3535c4;
        case 0x3535c8u: goto label_3535c8;
        case 0x3535ccu: goto label_3535cc;
        case 0x3535d0u: goto label_3535d0;
        case 0x3535d4u: goto label_3535d4;
        case 0x3535d8u: goto label_3535d8;
        case 0x3535dcu: goto label_3535dc;
        case 0x3535e0u: goto label_3535e0;
        case 0x3535e4u: goto label_3535e4;
        case 0x3535e8u: goto label_3535e8;
        case 0x3535ecu: goto label_3535ec;
        case 0x3535f0u: goto label_3535f0;
        case 0x3535f4u: goto label_3535f4;
        case 0x3535f8u: goto label_3535f8;
        case 0x3535fcu: goto label_3535fc;
        case 0x353600u: goto label_353600;
        case 0x353604u: goto label_353604;
        case 0x353608u: goto label_353608;
        case 0x35360cu: goto label_35360c;
        case 0x353610u: goto label_353610;
        case 0x353614u: goto label_353614;
        case 0x353618u: goto label_353618;
        case 0x35361cu: goto label_35361c;
        case 0x353620u: goto label_353620;
        case 0x353624u: goto label_353624;
        case 0x353628u: goto label_353628;
        case 0x35362cu: goto label_35362c;
        case 0x353630u: goto label_353630;
        case 0x353634u: goto label_353634;
        case 0x353638u: goto label_353638;
        case 0x35363cu: goto label_35363c;
        case 0x353640u: goto label_353640;
        case 0x353644u: goto label_353644;
        case 0x353648u: goto label_353648;
        case 0x35364cu: goto label_35364c;
        case 0x353650u: goto label_353650;
        case 0x353654u: goto label_353654;
        case 0x353658u: goto label_353658;
        case 0x35365cu: goto label_35365c;
        case 0x353660u: goto label_353660;
        case 0x353664u: goto label_353664;
        case 0x353668u: goto label_353668;
        case 0x35366cu: goto label_35366c;
        case 0x353670u: goto label_353670;
        case 0x353674u: goto label_353674;
        case 0x353678u: goto label_353678;
        case 0x35367cu: goto label_35367c;
        case 0x353680u: goto label_353680;
        case 0x353684u: goto label_353684;
        case 0x353688u: goto label_353688;
        case 0x35368cu: goto label_35368c;
        case 0x353690u: goto label_353690;
        case 0x353694u: goto label_353694;
        case 0x353698u: goto label_353698;
        case 0x35369cu: goto label_35369c;
        case 0x3536a0u: goto label_3536a0;
        case 0x3536a4u: goto label_3536a4;
        case 0x3536a8u: goto label_3536a8;
        case 0x3536acu: goto label_3536ac;
        case 0x3536b0u: goto label_3536b0;
        case 0x3536b4u: goto label_3536b4;
        case 0x3536b8u: goto label_3536b8;
        case 0x3536bcu: goto label_3536bc;
        case 0x3536c0u: goto label_3536c0;
        case 0x3536c4u: goto label_3536c4;
        case 0x3536c8u: goto label_3536c8;
        case 0x3536ccu: goto label_3536cc;
        case 0x3536d0u: goto label_3536d0;
        case 0x3536d4u: goto label_3536d4;
        case 0x3536d8u: goto label_3536d8;
        case 0x3536dcu: goto label_3536dc;
        case 0x3536e0u: goto label_3536e0;
        case 0x3536e4u: goto label_3536e4;
        case 0x3536e8u: goto label_3536e8;
        case 0x3536ecu: goto label_3536ec;
        case 0x3536f0u: goto label_3536f0;
        case 0x3536f4u: goto label_3536f4;
        case 0x3536f8u: goto label_3536f8;
        case 0x3536fcu: goto label_3536fc;
        case 0x353700u: goto label_353700;
        case 0x353704u: goto label_353704;
        case 0x353708u: goto label_353708;
        case 0x35370cu: goto label_35370c;
        case 0x353710u: goto label_353710;
        case 0x353714u: goto label_353714;
        case 0x353718u: goto label_353718;
        case 0x35371cu: goto label_35371c;
        default: break;
    }

    ctx->pc = 0x3535b0u;

label_3535b0:
    // 0x3535b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3535b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3535b4:
    // 0x3535b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3535b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3535b8:
    // 0x3535b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3535b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3535bc:
    // 0x3535bc: 0x24a5fd48  addiu       $a1, $a1, -0x2B8
    ctx->pc = 0x3535bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966600));
label_3535c0:
    // 0x3535c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3535c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3535c4:
    // 0x3535c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3535c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3535c8:
    // 0x3535c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3535c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3535cc:
    // 0x3535cc: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x3535ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_3535d0:
    // 0x3535d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3535d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3535d4:
    // 0x3535d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3535d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3535d8:
    // 0x3535d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3535d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3535dc:
    // 0x3535dc: 0xc1eb944  jal         func_7AE510
label_3535e0:
    if (ctx->pc == 0x3535E0u) {
        ctx->pc = 0x3535E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535DCu;
        // 0x3535e0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3535E4u;
        goto label_3535e4;
    }
    ctx->pc = 0x3535DCu;
    SET_GPR_U32(ctx, 31, 0x3535E4u);
    ctx->pc = 0x3535E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3535DCu;
    // 0x3535e0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3535DCu, 0x3535E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3535E4u;
label_3535e4:
    // 0x3535e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3535e8:
    if (ctx->pc == 0x3535E8u) {
        ctx->pc = 0x3535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535E4u;
        // 0x3535e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3535ECu;
        goto label_3535ec;
    }
    ctx->pc = 0x3535E4u;
    {
        const bool branch_taken_0x3535e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535E4u;
        // 0x3535e8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3535e4) {
            ctx->pc = 0x353600u;
            goto label_353600;
        }
    }
    ctx->pc = 0x3535ECu;
label_3535ec:
    // 0x3535ec: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x3535ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3535f0:
    // 0x3535f0: 0xc1eb932  jal         func_7AE4C8
label_3535f4:
    if (ctx->pc == 0x3535F4u) {
        ctx->pc = 0x3535F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535F0u;
        // 0x3535f4: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3535F8u;
        goto label_3535f8;
    }
    ctx->pc = 0x3535F0u;
    SET_GPR_U32(ctx, 31, 0x3535F8u);
    ctx->pc = 0x3535F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3535F0u;
    // 0x3535f4: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3535F0u, 0x3535F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3535F8u;
label_3535f8:
    // 0x3535f8: 0x10000033  b           . + 4 + (0x33 << 2)
label_3535fc:
    if (ctx->pc == 0x3535FCu) {
        ctx->pc = 0x3535FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535F8u;
        // 0x3535fc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353600u;
        goto label_353600;
    }
    ctx->pc = 0x3535F8u;
    {
        const bool branch_taken_0x3535f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3535FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535F8u;
        // 0x3535fc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3535f8) {
            ctx->pc = 0x3536C8u;
            goto label_3536c8;
        }
    }
    ctx->pc = 0x353600u;
label_353600:
    // 0x353600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353604:
    // 0x353604: 0x24a5fd50  addiu       $a1, $a1, -0x2B0
    ctx->pc = 0x353604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966608));
label_353608:
    // 0x353608: 0xc1eb944  jal         func_7AE510
label_35360c:
    if (ctx->pc == 0x35360Cu) {
        ctx->pc = 0x35360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353608u;
        // 0x35360c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353610u;
        goto label_353610;
    }
    ctx->pc = 0x353608u;
    SET_GPR_U32(ctx, 31, 0x353610u);
    ctx->pc = 0x35360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353608u;
    // 0x35360c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x353608u, 0x353610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353610u;
label_353610:
    // 0x353610: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_353614:
    if (ctx->pc == 0x353614u) {
        ctx->pc = 0x353614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353610u;
        // 0x353614: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353618u;
        goto label_353618;
    }
    ctx->pc = 0x353610u;
    {
        const bool branch_taken_0x353610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353610u;
        // 0x353614: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353610) {
            ctx->pc = 0x353630u;
            goto label_353630;
        }
    }
    ctx->pc = 0x353618u;
label_353618:
    // 0x353618: 0xc1eba78  jal         func_7AE9E0
label_35361c:
    if (ctx->pc == 0x35361Cu) {
        ctx->pc = 0x35361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353618u;
        // 0x35361c: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353620u;
        goto label_353620;
    }
    ctx->pc = 0x353618u;
    SET_GPR_U32(ctx, 31, 0x353620u);
    ctx->pc = 0x35361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353618u;
    // 0x35361c: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x353618u, 0x353620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353620u;
label_353620:
    // 0x353620: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x353620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_353624:
    // 0x353624: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x353624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_353628:
    // 0x353628: 0x10000027  b           . + 4 + (0x27 << 2)
label_35362c:
    if (ctx->pc == 0x35362Cu) {
        ctx->pc = 0x35362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353628u;
        // 0x35362c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x353630u;
        goto label_353630;
    }
    ctx->pc = 0x353628u;
    {
        const bool branch_taken_0x353628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353628u;
        // 0x35362c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x353628) {
            ctx->pc = 0x3536C8u;
            goto label_3536c8;
        }
    }
    ctx->pc = 0x353630u;
label_353630:
    // 0x353630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353634:
    // 0x353634: 0x24a5fd58  addiu       $a1, $a1, -0x2A8
    ctx->pc = 0x353634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966616));
label_353638:
    // 0x353638: 0xc1eb944  jal         func_7AE510
label_35363c:
    if (ctx->pc == 0x35363Cu) {
        ctx->pc = 0x35363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353638u;
        // 0x35363c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353640u;
        goto label_353640;
    }
    ctx->pc = 0x353638u;
    SET_GPR_U32(ctx, 31, 0x353640u);
    ctx->pc = 0x35363Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353638u;
    // 0x35363c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x353638u, 0x353640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353640u;
label_353640:
    // 0x353640: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_353644:
    if (ctx->pc == 0x353644u) {
        ctx->pc = 0x353644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353640u;
        // 0x353644: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353648u;
        goto label_353648;
    }
    ctx->pc = 0x353640u;
    {
        const bool branch_taken_0x353640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x353640) {
            ctx->pc = 0x353644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353640u;
            // 0x353644: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35365Cu;
            goto label_35365c;
        }
    }
    ctx->pc = 0x353648u;
label_353648:
    // 0x353648: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x353648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35364c:
    // 0x35364c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35364cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_353650:
    // 0x353650: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x353650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_353654:
    // 0x353654: 0x1000001c  b           . + 4 + (0x1C << 2)
label_353658:
    if (ctx->pc == 0x353658u) {
        ctx->pc = 0x353658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353654u;
        // 0x353658: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35365Cu;
        goto label_35365c;
    }
    ctx->pc = 0x353654u;
    {
        const bool branch_taken_0x353654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353654u;
        // 0x353658: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353654) {
            ctx->pc = 0x3536C8u;
            goto label_3536c8;
        }
    }
    ctx->pc = 0x35365Cu;
label_35365c:
    // 0x35365c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35365cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353660:
    // 0x353660: 0x2450fd60  addiu       $s0, $v0, -0x2A0
    ctx->pc = 0x353660u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966624));
label_353664:
    // 0x353664: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x353664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_353668:
    // 0x353668: 0xc1eb944  jal         func_7AE510
label_35366c:
    if (ctx->pc == 0x35366Cu) {
        ctx->pc = 0x35366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353668u;
        // 0x35366c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353670u;
        goto label_353670;
    }
    ctx->pc = 0x353668u;
    SET_GPR_U32(ctx, 31, 0x353670u);
    ctx->pc = 0x35366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353668u;
    // 0x35366c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x353668u, 0x353670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353670u;
label_353670:
    // 0x353670: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_353674:
    if (ctx->pc == 0x353674u) {
        ctx->pc = 0x353674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353670u;
        // 0x353674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353678u;
        goto label_353678;
    }
    ctx->pc = 0x353670u;
    {
        const bool branch_taken_0x353670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x353674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353670u;
        // 0x353674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353670) {
            ctx->pc = 0x3536C8u;
            goto label_3536c8;
        }
    }
    ctx->pc = 0x353678u;
label_353678:
    // 0x353678: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x353678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35367c:
    // 0x35367c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35367cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_353680:
    // 0x353680: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x353680u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_353684:
    // 0x353684: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x353684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_353688:
    // 0x353688: 0x40f809  jalr        $v0
label_35368c:
    if (ctx->pc == 0x35368Cu) {
        ctx->pc = 0x35368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353688u;
        // 0x35368c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353690u;
        goto label_353690;
    }
    ctx->pc = 0x353688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353690u);
        ctx->pc = 0x35368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353688u;
        // 0x35368c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353688u, 0x353690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353690u;
label_353690:
    // 0x353690: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x353690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_353694:
    // 0x353694: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x353694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_353698:
    // 0x353698: 0x846400e0  lh          $a0, 0xE0($v1)
    ctx->pc = 0x353698u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 224)));
label_35369c:
    // 0x35369c: 0x8c6600e4  lw          $a2, 0xE4($v1)
    ctx->pc = 0x35369cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
label_3536a0:
    // 0x3536a0: 0xc0f809  jalr        $a2
label_3536a4:
    if (ctx->pc == 0x3536A4u) {
        ctx->pc = 0x3536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536A0u;
        // 0x3536a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3536A8u;
        goto label_3536a8;
    }
    ctx->pc = 0x3536A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3536A8u);
        ctx->pc = 0x3536A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536A0u;
        // 0x3536a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3536A0u, 0x3536A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3536A8u;
label_3536a8:
    // 0x3536a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3536ac:
    if (ctx->pc == 0x3536ACu) {
        ctx->pc = 0x3536B0u;
        goto label_3536b0;
    }
    ctx->pc = 0x3536A8u;
    {
        const bool branch_taken_0x3536a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3536a8) {
            ctx->pc = 0x3536B8u;
            goto label_3536b8;
        }
    }
    ctx->pc = 0x3536B0u;
label_3536b0:
    // 0x3536b0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3536b4:
    if (ctx->pc == 0x3536B4u) {
        ctx->pc = 0x3536B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536B0u;
        // 0x3536b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3536B8u;
        goto label_3536b8;
    }
    ctx->pc = 0x3536B0u;
    {
        const bool branch_taken_0x3536b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3536B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536B0u;
        // 0x3536b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3536b0) {
            ctx->pc = 0x3536C8u;
            goto label_3536c8;
        }
    }
    ctx->pc = 0x3536B8u;
label_3536b8:
    // 0x3536b8: 0x40f809  jalr        $v0
label_3536bc:
    if (ctx->pc == 0x3536BCu) {
        ctx->pc = 0x3536BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536B8u;
        // 0x3536bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3536C0u;
        goto label_3536c0;
    }
    ctx->pc = 0x3536B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3536C0u);
        ctx->pc = 0x3536BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536B8u;
        // 0x3536bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3536B8u, 0x3536C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3536C0u;
label_3536c0:
    // 0x3536c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_3536c4:
    if (ctx->pc == 0x3536C4u) {
        ctx->pc = 0x3536C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536C0u;
        // 0x3536c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3536C8u;
        goto label_3536c8;
    }
    ctx->pc = 0x3536C0u;
    {
        const bool branch_taken_0x3536c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3536C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536C0u;
        // 0x3536c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3536c0) {
            ctx->pc = 0x3536CCu;
            goto label_3536cc;
        }
    }
    ctx->pc = 0x3536C8u;
label_3536c8:
    // 0x3536c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3536c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3536cc:
    // 0x3536cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3536ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3536d0:
    // 0x3536d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3536d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3536d4:
    // 0x3536d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3536d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3536d8:
    // 0x3536d8: 0x3e00008  jr          $ra
label_3536dc:
    if (ctx->pc == 0x3536DCu) {
        ctx->pc = 0x3536DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536D8u;
        // 0x3536dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3536E0u;
        goto label_3536e0;
    }
    ctx->pc = 0x3536D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3536DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536D8u;
        // 0x3536dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3536D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3536E0u;
label_3536e0:
    // 0x3536e0: 0x8cc20130  lw          $v0, 0x130($a2)
    ctx->pc = 0x3536e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 304)));
label_3536e4:
    // 0x3536e4: 0x3e00008  jr          $ra
label_3536e8:
    if (ctx->pc == 0x3536E8u) {
        ctx->pc = 0x3536E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536E4u;
        // 0x3536e8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3536ECu;
        goto label_3536ec;
    }
    ctx->pc = 0x3536E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3536E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536E4u;
        // 0x3536e8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3536E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3536ECu;
label_3536ec:
    // 0x3536ec: 0x0  nop
    ctx->pc = 0x3536ecu;
    // NOP
label_3536f0:
    // 0x3536f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3536f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3536f4:
    // 0x3536f4: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x3536f4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3536f8:
    // 0x3536f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3536f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3536fc:
    // 0x3536fc: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x3536fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_353700:
    // 0x353700: 0x85030018  lh          $v1, 0x18($t0)
    ctx->pc = 0x353700u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
label_353704:
    // 0x353704: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x353704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_353708:
    // 0x353708: 0x40f809  jalr        $v0
label_35370c:
    if (ctx->pc == 0x35370Cu) {
        ctx->pc = 0x35370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353708u;
        // 0x35370c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353710u;
        goto label_353710;
    }
    ctx->pc = 0x353708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x353710u);
        ctx->pc = 0x35370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353708u;
        // 0x35370c: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353708u, 0x353710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353710u;
label_353710:
    // 0x353710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353714:
    // 0x353714: 0x3e00008  jr          $ra
label_353718:
    if (ctx->pc == 0x353718u) {
        ctx->pc = 0x353718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353714u;
        // 0x353718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35371Cu;
        goto label_35371c;
    }
    ctx->pc = 0x353714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353714u;
        // 0x353718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35371Cu;
label_35371c:
    // 0x35371c: 0x0  nop
    ctx->pc = 0x35371cu;
    // NOP
}
