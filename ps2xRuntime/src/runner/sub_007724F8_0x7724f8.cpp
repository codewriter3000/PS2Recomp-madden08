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

// Function: sub_007724F8
// Address: 0x7724f8 - 0x772600
void sub_007724F8_0x7724f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007724F8_0x7724f8");
#endif

    switch (ctx->pc) {
        case 0x772528u: goto label_772528;
        case 0x772538u: goto label_772538;
        case 0x77256cu: goto label_77256c;
        case 0x77257cu: goto label_77257c;
        case 0x772594u: goto label_772594;
        case 0x7725a4u: goto label_7725a4;
        case 0x7725b0u: goto label_7725b0;
        case 0x7725c8u: goto label_7725c8;
        case 0x7725e4u: goto label_7725e4;
        default: break;
    }

    ctx->pc = 0x7724f8u;

    // 0x7724f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7724f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7724fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7724fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x772500: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x772500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x772504: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x772504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772508: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x772508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77250c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x77250cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772510: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x772510u;
    {
        const bool branch_taken_0x772510 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x772514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772510u;
        // 0x772514: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772510) {
            ctx->pc = 0x772540u;
            goto label_772540;
        }
    }
    ctx->pc = 0x772518u;
    // 0x772518: 0x26040620  addiu       $a0, $s0, 0x620
    ctx->pc = 0x772518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
    // 0x77251c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x77251cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x772520: 0xc204702  jal         func_811C08
    ctx->pc = 0x772520u;
    SET_GPR_U32(ctx, 31, 0x772528u);
    ctx->pc = 0x772524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772520u;
    // 0x772524: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772520u, 0x772528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772528u;
label_772528:
    // 0x772528: 0x260407c8  addiu       $a0, $s0, 0x7C8
    ctx->pc = 0x772528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1992));
    // 0x77252c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x77252cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x772530: 0xc204702  jal         func_811C08
    ctx->pc = 0x772530u;
    SET_GPR_U32(ctx, 31, 0x772538u);
    ctx->pc = 0x772534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772530u;
    // 0x772534: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772530u, 0x772538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772538u;
label_772538:
    // 0x772538: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x772538u;
    {
        const bool branch_taken_0x772538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772538u;
        // 0x77253c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772538) {
            ctx->pc = 0x7725E8u;
            goto label_7725e8;
        }
    }
    ctx->pc = 0x772540u;
label_772540:
    // 0x772540: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x772540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x772544: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x772544u;
    {
        const bool branch_taken_0x772544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x772548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772544u;
        // 0x772548: 0x26040620  addiu       $a0, $s0, 0x620 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772544) {
            ctx->pc = 0x772560u;
            goto label_772560;
        }
    }
    ctx->pc = 0x77254Cu;
    // 0x77254c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x77254cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x772550: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x772550u;
    {
        const bool branch_taken_0x772550 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x772554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772550u;
        // 0x772554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772550) {
            ctx->pc = 0x772584u;
            goto label_772584;
        }
    }
    ctx->pc = 0x772558u;
    // 0x772558: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x772558u;
    {
        const bool branch_taken_0x772558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x772558) {
            ctx->pc = 0x7725A8u;
            goto label_7725a8;
        }
    }
    ctx->pc = 0x772560u;
label_772560:
    // 0x772560: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x772560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x772564: 0xc204702  jal         func_811C08
    ctx->pc = 0x772564u;
    SET_GPR_U32(ctx, 31, 0x77256Cu);
    ctx->pc = 0x772568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772564u;
    // 0x772568: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772564u, 0x77256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77256Cu;
label_77256c:
    // 0x77256c: 0x260407c8  addiu       $a0, $s0, 0x7C8
    ctx->pc = 0x77256cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1992));
    // 0x772570: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x772570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x772574: 0xc204702  jal         func_811C08
    ctx->pc = 0x772574u;
    SET_GPR_U32(ctx, 31, 0x77257Cu);
    ctx->pc = 0x772578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772574u;
    // 0x772578: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772574u, 0x77257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77257Cu;
label_77257c:
    // 0x77257c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x77257Cu;
    {
        const bool branch_taken_0x77257c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77257Cu;
        // 0x772580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77257c) {
            ctx->pc = 0x7725A8u;
            goto label_7725a8;
        }
    }
    ctx->pc = 0x772584u;
label_772584:
    // 0x772584: 0x26040620  addiu       $a0, $s0, 0x620
    ctx->pc = 0x772584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1568));
    // 0x772588: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x772588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x77258c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77258Cu;
    SET_GPR_U32(ctx, 31, 0x772594u);
    ctx->pc = 0x772590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77258Cu;
    // 0x772590: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77258Cu, 0x772594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772594u;
label_772594:
    // 0x772594: 0x260407c8  addiu       $a0, $s0, 0x7C8
    ctx->pc = 0x772594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1992));
    // 0x772598: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x772598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x77259c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77259Cu;
    SET_GPR_U32(ctx, 31, 0x7725A4u);
    ctx->pc = 0x7725A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77259Cu;
    // 0x7725a0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77259Cu, 0x7725A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7725A4u;
label_7725a4:
    // 0x7725a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7725a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7725a8:
    // 0x7725a8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7725A8u;
    SET_GPR_U32(ctx, 31, 0x7725B0u);
    ctx->pc = 0x7725ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7725A8u;
    // 0x7725ac: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7725A8u, 0x7725B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7725B0u;
label_7725b0:
    // 0x7725b0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x7725b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7725b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7725b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7725b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7725b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7725bc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x7725bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7725c0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7725C0u;
    SET_GPR_U32(ctx, 31, 0x7725C8u);
    ctx->pc = 0x7725C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7725C0u;
    // 0x7725c4: 0x26100c10  addiu       $s0, $s0, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7725C0u, 0x7725C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7725C8u;
label_7725c8:
    // 0x7725c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7725c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7725cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7725ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7725d0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7725d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7725d4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x7725d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7725d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7725d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7725dc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7725DCu;
    SET_GPR_U32(ctx, 31, 0x7725E4u);
    ctx->pc = 0x7725E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7725DCu;
    // 0x7725e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7725DCu, 0x7725E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7725E4u;
label_7725e4:
    // 0x7725e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7725e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7725e8:
    // 0x7725e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7725e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7725ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7725ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7725f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7725f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7725f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7725F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7725F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7725F4u;
        // 0x7725f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7725F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7725FCu;
    // 0x7725fc: 0x0  nop
    ctx->pc = 0x7725fcu;
    // NOP
}
