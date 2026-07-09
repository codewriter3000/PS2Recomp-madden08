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

// Function: FUN_0041c870
// Address: 0x41c870 - 0x41c92c
void FUN_0041c870_0x41c870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041c870_0x41c870");
#endif

    switch (ctx->pc) {
        case 0x41c89cu: goto label_41c89c;
        case 0x41c8a4u: goto label_41c8a4;
        case 0x41c8acu: goto label_41c8ac;
        case 0x41c8c0u: goto label_41c8c0;
        case 0x41c8e0u: goto label_41c8e0;
        case 0x41c8f0u: goto label_41c8f0;
        case 0x41c90cu: goto label_41c90c;
        default: break;
    }

    ctx->pc = 0x41c870u;

    // 0x41c870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41c870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41c874: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41c874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41c878: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41c878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41c87c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41c87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41c880: 0x24513868  addiu       $s1, $v0, 0x3868
    ctx->pc = 0x41c880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14440));
    // 0x41c884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41c888: 0x92230079  lbu         $v1, 0x79($s1)
    ctx->pc = 0x41c888u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9438E1u));
    // 0x41c88c: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x41C88Cu;
    {
        const bool branch_taken_0x41c88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C88Cu;
        // 0x41c890: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c88c) {
            ctx->pc = 0x41C91Cu;
            goto label_41c91c;
        }
    }
    ctx->pc = 0x41C894u;
    // 0x41c894: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x41C894u;
    SET_GPR_U32(ctx, 31, 0x41C89Cu);
    ctx->pc = 0x41C898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C894u;
    // 0x41c898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x41C894u, 0x41C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C89Cu;
label_41c89c:
    // 0x41c89c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41C89Cu;
    SET_GPR_U32(ctx, 31, 0x41C8A4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41C89Cu, 0x41C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8A4u;
label_41c8a4:
    // 0x41c8a4: 0xc151454  jal         func_545150
    ctx->pc = 0x41C8A4u;
    SET_GPR_U32(ctx, 31, 0x41C8ACu);
    ctx->pc = 0x41C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8A4u;
    // 0x41c8a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41C8A4u, 0x41C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8ACu;
label_41c8ac:
    // 0x41c8ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41c8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41c8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C8B8u;
    SET_GPR_U32(ctx, 31, 0x41C8C0u);
    ctx->pc = 0x41C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8B8u;
    // 0x41c8bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C8B8u, 0x41C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8C0u;
label_41c8c0:
    // 0x41c8c0: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x41c8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x41c8c4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x41c8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c8c8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41c8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c8cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41c8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41c8d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8d8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41C8D8u;
    SET_GPR_U32(ctx, 31, 0x41C8E0u);
    ctx->pc = 0x41C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8D8u;
    // 0x41c8dc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41C8D8u, 0x41C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8E0u;
label_41c8e0:
    // 0x41c8e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41c8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c8e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C8E8u;
    SET_GPR_U32(ctx, 31, 0x41C8F0u);
    ctx->pc = 0x41C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C8E8u;
    // 0x41c8ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C8E8u, 0x41C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C8F0u;
label_41c8f0:
    // 0x41c8f0: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x41c8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x41c8f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41c8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c8f8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41c8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c8fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c900: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41c900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c904: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41C904u;
    SET_GPR_U32(ctx, 31, 0x41C90Cu);
    ctx->pc = 0x41C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C904u;
    // 0x41c908: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41C904u, 0x41C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C90Cu;
label_41c90c:
    // 0x41c90c: 0xa220007d  sb          $zero, 0x7D($s1)
    ctx->pc = 0x41c90cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 125), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c910: 0xa220007b  sb          $zero, 0x7B($s1)
    ctx->pc = 0x41c910u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 123), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c914: 0xa220007c  sb          $zero, 0x7C($s1)
    ctx->pc = 0x41c914u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 124), (uint8_t)GPR_U32(ctx, 0));
    // 0x41c918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41c918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_41c91c:
    // 0x41c91c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41c91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41c920: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41c920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41c924: 0x3e00008  jr          $ra
    ctx->pc = 0x41C924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C924u;
        // 0x41c928: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C92Cu;
}
