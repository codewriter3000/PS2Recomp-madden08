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

// Function: FUN_005f2550
// Address: 0x5f2550 - 0x5f2798
void FUN_005f2550_0x5f2550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f2550_0x5f2550");
#endif

    switch (ctx->pc) {
        case 0x5f2578u: goto label_5f2578;
        case 0x5f2588u: goto label_5f2588;
        case 0x5f2594u: goto label_5f2594;
        case 0x5f25c0u: goto label_5f25c0;
        case 0x5f25d0u: goto label_5f25d0;
        case 0x5f2608u: goto label_5f2608;
        case 0x5f2620u: goto label_5f2620;
        case 0x5f2638u: goto label_5f2638;
        case 0x5f2650u: goto label_5f2650;
        case 0x5f2668u: goto label_5f2668;
        case 0x5f2680u: goto label_5f2680;
        case 0x5f269cu: goto label_5f269c;
        case 0x5f26b8u: goto label_5f26b8;
        case 0x5f26d0u: goto label_5f26d0;
        case 0x5f26e8u: goto label_5f26e8;
        case 0x5f2700u: goto label_5f2700;
        case 0x5f2710u: goto label_5f2710;
        case 0x5f271cu: goto label_5f271c;
        case 0x5f2728u: goto label_5f2728;
        case 0x5f2738u: goto label_5f2738;
        case 0x5f2768u: goto label_5f2768;
        case 0x5f277cu: goto label_5f277c;
        default: break;
    }

    ctx->pc = 0x5f2550u;

    // 0x5f2550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5f2550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5f2554: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5f2554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5f2558: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5f2558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5f255c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f255cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2560: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5f2560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5f2564: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5f2564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2568: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5f2568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5f256c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f256cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f2570: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F2570u;
    SET_GPR_U32(ctx, 31, 0x5F2578u);
    ctx->pc = 0x5F2574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2570u;
    // 0x5f2574: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F2570u, 0x5F2578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2578u;
label_5f2578:
    // 0x5f2578: 0x54500081  bnel        $v0, $s0, . + 4 + (0x81 << 2)
    ctx->pc = 0x5F2578u;
    {
        const bool branch_taken_0x5f2578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5f2578) {
            ctx->pc = 0x5F257Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F2578u;
            // 0x5f257c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2580u;
    // 0x5f2580: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F2580u;
    SET_GPR_U32(ctx, 31, 0x5F2588u);
    ctx->pc = 0x5F2584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2580u;
    // 0x5f2584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F2580u, 0x5F2588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2588u;
label_5f2588:
    // 0x5f2588: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5f2588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f258c: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F258Cu;
    SET_GPR_U32(ctx, 31, 0x5F2594u);
    ctx->pc = 0x5F2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F258Cu;
    // 0x5f2590: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F258Cu, 0x5F2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2594u;
label_5f2594:
    // 0x5f2594: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x5f2594u;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
    // 0x5f2598: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f2598u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f259c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f259cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f25a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f25a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f25a4: 0x0  nop
    ctx->pc = 0x5f25a4u;
    // NOP
    // 0x5f25a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5f25a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f25ac: 0x0  nop
    ctx->pc = 0x5f25acu;
    // NOP
    // 0x5f25b0: 0x4500005f  bc1f        . + 4 + (0x5F << 2)
    ctx->pc = 0x5F25B0u;
    {
        const bool branch_taken_0x5f25b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f25b0) {
            ctx->pc = 0x5F2730u;
            goto label_5f2730;
        }
    }
    ctx->pc = 0x5F25B8u;
    // 0x5f25b8: 0xc17d4a6  jal         func_5F5298
    ctx->pc = 0x5F25B8u;
    SET_GPR_U32(ctx, 31, 0x5F25C0u);
    ctx->pc = 0x5F25BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F25B8u;
    // 0x5f25bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5298u, 0x5F25B8u, 0x5F25C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F25C0u;
label_5f25c0:
    // 0x5f25c0: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x5F25C0u;
    {
        const bool branch_taken_0x5f25c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f25c0) {
            ctx->pc = 0x5F2730u;
            goto label_5f2730;
        }
    }
    ctx->pc = 0x5F25C8u;
    // 0x5f25c8: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5F25C8u;
    SET_GPR_U32(ctx, 31, 0x5F25D0u);
    ctx->pc = 0x5F25CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F25C8u;
    // 0x5f25cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5F25C8u, 0x5F25D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F25D0u;
label_5f25d0:
    // 0x5f25d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f25d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f25d4: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x5f25d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5f25d8: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x5F25D8u;
    {
        const bool branch_taken_0x5f25d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F25DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F25D8u;
        // 0x5f25dc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f25d8) {
            ctx->pc = 0x5F277Cu;
            goto label_5f277c;
        }
    }
    ctx->pc = 0x5F25E0u;
    // 0x5f25e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f25e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f25e4: 0x2442e960  addiu       $v0, $v0, -0x16A0
    ctx->pc = 0x5f25e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961504));
    // 0x5f25e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f25e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f25ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f25ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f25f0: 0x800008  jr          $a0
    ctx->pc = 0x5F25F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F25F8u: goto label_5f25f8;
            case 0x5F2610u: goto label_5f2610;
            case 0x5F2628u: goto label_5f2628;
            case 0x5F2640u: goto label_5f2640;
            case 0x5F2658u: goto label_5f2658;
            case 0x5F2670u: goto label_5f2670;
            case 0x5F2688u: goto label_5f2688;
            case 0x5F26A4u: goto label_5f26a4;
            case 0x5F26C0u: goto label_5f26c0;
            case 0x5F26D8u: goto label_5f26d8;
            case 0x5F26F0u: goto label_5f26f0;
            case 0x5F2708u: goto label_5f2708;
            case 0x5F2758u: goto label_5f2758;
            case 0x5F277Cu: goto label_5f277c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F25F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F25F8u;
label_5f25f8:
    // 0x5f25f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f25f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f25fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f25fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2600: 0xc17c05a  jal         func_5F0168
    ctx->pc = 0x5F2600u;
    SET_GPR_U32(ctx, 31, 0x5F2608u);
    ctx->pc = 0x5F2604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2600u;
    // 0x5f2604: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0168u, 0x5F2600u, 0x5F2608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2608u;
label_5f2608:
    // 0x5f2608: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x5F2608u;
    {
        const bool branch_taken_0x5f2608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2608u;
        // 0x5f260c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2608) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2610u;
label_5f2610:
    // 0x5f2610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2614: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2618: 0xc17c186  jal         func_5F0618
    ctx->pc = 0x5F2618u;
    SET_GPR_U32(ctx, 31, 0x5F2620u);
    ctx->pc = 0x5F261Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2618u;
    // 0x5f261c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0618u, 0x5F2618u, 0x5F2620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2620u;
label_5f2620:
    // 0x5f2620: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x5F2620u;
    {
        const bool branch_taken_0x5f2620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2620u;
        // 0x5f2624: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2620) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2628u;
label_5f2628:
    // 0x5f2628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f262c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f262cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2630: 0xc17c2a2  jal         func_5F0A88
    ctx->pc = 0x5F2630u;
    SET_GPR_U32(ctx, 31, 0x5F2638u);
    ctx->pc = 0x5F2634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2630u;
    // 0x5f2634: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0A88u, 0x5F2630u, 0x5F2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2638u;
label_5f2638:
    // 0x5f2638: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x5F2638u;
    {
        const bool branch_taken_0x5f2638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2638u;
        // 0x5f263c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2638) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2640u;
label_5f2640:
    // 0x5f2640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2644: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2648: 0xc17c350  jal         func_5F0D40
    ctx->pc = 0x5F2648u;
    SET_GPR_U32(ctx, 31, 0x5F2650u);
    ctx->pc = 0x5F264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2648u;
    // 0x5f264c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0D40u, 0x5F2648u, 0x5F2650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2650u;
label_5f2650:
    // 0x5f2650: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x5F2650u;
    {
        const bool branch_taken_0x5f2650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2650u;
        // 0x5f2654: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2650) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2658u;
label_5f2658:
    // 0x5f2658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f265c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f265cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2660: 0xc17c3c4  jal         func_5F0F10
    ctx->pc = 0x5F2660u;
    SET_GPR_U32(ctx, 31, 0x5F2668u);
    ctx->pc = 0x5F2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2660u;
    // 0x5f2664: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F0F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F0F10u, 0x5F2660u, 0x5F2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2668u;
label_5f2668:
    // 0x5f2668: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5F2668u;
    {
        const bool branch_taken_0x5f2668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2668u;
        // 0x5f266c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2668) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2670u;
label_5f2670:
    // 0x5f2670: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2674: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2678: 0xc17c41c  jal         func_5F1070
    ctx->pc = 0x5F2678u;
    SET_GPR_U32(ctx, 31, 0x5F2680u);
    ctx->pc = 0x5F267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2678u;
    // 0x5f267c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1070u, 0x5F2678u, 0x5F2680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2680u;
label_5f2680:
    // 0x5f2680: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x5F2680u;
    {
        const bool branch_taken_0x5f2680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2680u;
        // 0x5f2684: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2680) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2688u;
label_5f2688:
    // 0x5f2688: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f268c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f268cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2690: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5f2690u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5f2694: 0xc17c512  jal         func_5F1448
    ctx->pc = 0x5F2694u;
    SET_GPR_U32(ctx, 31, 0x5F269Cu);
    ctx->pc = 0x5F2698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2694u;
    // 0x5f2698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1448u, 0x5F2694u, 0x5F269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F269Cu;
label_5f269c:
    // 0x5f269c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x5F269Cu;
    {
        const bool branch_taken_0x5f269c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F269Cu;
        // 0x5f26a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f269c) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26A4u;
label_5f26a4:
    // 0x5f26a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5f26acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5f26b0: 0xc17c512  jal         func_5F1448
    ctx->pc = 0x5F26B0u;
    SET_GPR_U32(ctx, 31, 0x5F26B8u);
    ctx->pc = 0x5F26B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26B0u;
    // 0x5f26b4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1448u, 0x5F26B0u, 0x5F26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F26B8u;
label_5f26b8:
    // 0x5f26b8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5F26B8u;
    {
        const bool branch_taken_0x5f26b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F26B8u;
        // 0x5f26bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f26b8) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26C0u;
label_5f26c0:
    // 0x5f26c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26c8: 0xc17c656  jal         func_5F1958
    ctx->pc = 0x5F26C8u;
    SET_GPR_U32(ctx, 31, 0x5F26D0u);
    ctx->pc = 0x5F26CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26C8u;
    // 0x5f26cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1958u, 0x5F26C8u, 0x5F26D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F26D0u;
label_5f26d0:
    // 0x5f26d0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5F26D0u;
    {
        const bool branch_taken_0x5f26d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F26D0u;
        // 0x5f26d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f26d0) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26D8u;
label_5f26d8:
    // 0x5f26d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26e0: 0xc17c7a0  jal         func_5F1E80
    ctx->pc = 0x5F26E0u;
    SET_GPR_U32(ctx, 31, 0x5F26E8u);
    ctx->pc = 0x5F26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26E0u;
    // 0x5f26e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F1E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F1E80u, 0x5F26E0u, 0x5F26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F26E8u;
label_5f26e8:
    // 0x5f26e8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5F26E8u;
    {
        const bool branch_taken_0x5f26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F26E8u;
        // 0x5f26ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f26e8) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F26F0u;
label_5f26f0:
    // 0x5f26f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f26f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f26f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f26f8: 0xc17c81a  jal         func_5F2068
    ctx->pc = 0x5F26F8u;
    SET_GPR_U32(ctx, 31, 0x5F2700u);
    ctx->pc = 0x5F26FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F26F8u;
    // 0x5f26fc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2068u, 0x5F26F8u, 0x5F2700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2700u;
label_5f2700:
    // 0x5f2700: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5F2700u;
    {
        const bool branch_taken_0x5f2700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2700u;
        // 0x5f2704: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2700) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2708u;
label_5f2708:
    // 0x5f2708: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F2708u;
    SET_GPR_U32(ctx, 31, 0x5F2710u);
    ctx->pc = 0x5F270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2708u;
    // 0x5f270c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F2708u, 0x5F2710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2710u;
label_5f2710:
    // 0x5f2710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f2710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2714: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F2714u;
    SET_GPR_U32(ctx, 31, 0x5F271Cu);
    ctx->pc = 0x5F2718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2714u;
    // 0x5f2718: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F2714u, 0x5F271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F271Cu;
label_5f271c:
    // 0x5f271c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5f271cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2720: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F2720u;
    SET_GPR_U32(ctx, 31, 0x5F2728u);
    ctx->pc = 0x5F2724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2720u;
    // 0x5f2724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F2720u, 0x5F2728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2728u;
label_5f2728:
    // 0x5f2728: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5F2728u;
    {
        const bool branch_taken_0x5f2728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F272Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2728u;
        // 0x5f272c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2728) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2730u;
label_5f2730:
    // 0x5f2730: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5F2730u;
    SET_GPR_U32(ctx, 31, 0x5F2738u);
    ctx->pc = 0x5F2734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2730u;
    // 0x5f2734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5F2730u, 0x5F2738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2738u;
label_5f2738:
    // 0x5f2738: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f2738u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f273c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5f273cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5f2740: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F2740u;
    {
        const bool branch_taken_0x5f2740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F2744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2740u;
        // 0x5f2744: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2740) {
            ctx->pc = 0x5F2758u;
            goto label_5f2758;
        }
    }
    ctx->pc = 0x5F2748u;
    // 0x5f2748: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F2748u;
    {
        const bool branch_taken_0x5f2748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2748u;
        // 0x5f274c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2748) {
            ctx->pc = 0x5F2770u;
            goto label_5f2770;
        }
    }
    ctx->pc = 0x5F2750u;
    // 0x5f2750: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F2750u;
    {
        const bool branch_taken_0x5f2750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F2754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2750u;
        // 0x5f2754: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2750) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2758u;
label_5f2758:
    // 0x5f2758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f2758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f275c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f275cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2760: 0xc17bfce  jal         func_5EFF38
    ctx->pc = 0x5F2760u;
    SET_GPR_U32(ctx, 31, 0x5F2768u);
    ctx->pc = 0x5F2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2760u;
    // 0x5f2764: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFF38u, 0x5F2760u, 0x5F2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2768u;
label_5f2768:
    // 0x5f2768: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F2768u;
    {
        const bool branch_taken_0x5f2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2768u;
        // 0x5f276c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f2768) {
            ctx->pc = 0x5F2780u;
            goto label_5f2780;
        }
    }
    ctx->pc = 0x5F2770u;
label_5f2770:
    // 0x5f2770: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f2770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2774: 0xc17c81a  jal         func_5F2068
    ctx->pc = 0x5F2774u;
    SET_GPR_U32(ctx, 31, 0x5F277Cu);
    ctx->pc = 0x5F2778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2774u;
    // 0x5f2778: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F2068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F2068u, 0x5F2774u, 0x5F277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F277Cu;
label_5f277c:
    // 0x5f277c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5f277cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5f2780:
    // 0x5f2780: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5f2780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f2784: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5f2784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f2788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f2788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f278c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5f278cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f2790: 0x3e00008  jr          $ra
    ctx->pc = 0x5F2790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F2790u;
        // 0x5f2794: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F2790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F2798u;
}
