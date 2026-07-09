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

// Function: sub_00749A60
// Address: 0x749a60 - 0x749ad8
void sub_00749A60_0x749a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749A60_0x749a60");
#endif

    switch (ctx->pc) {
        case 0x749a7cu: goto label_749a7c;
        case 0x749a88u: goto label_749a88;
        case 0x749a90u: goto label_749a90;
        case 0x749a98u: goto label_749a98;
        case 0x749aa0u: goto label_749aa0;
        case 0x749aa8u: goto label_749aa8;
        case 0x749ab8u: goto label_749ab8;
        case 0x749ac8u: goto label_749ac8;
        default: break;
    }

    ctx->pc = 0x749a60u;

    // 0x749a60: 0x3e00008  jr          $ra
    ctx->pc = 0x749A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749A68u;
    // 0x749a68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x749a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x749a6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x749a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x749a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749a74: 0xc1efeac  jal         func_7BFAB0
    ctx->pc = 0x749A74u;
    SET_GPR_U32(ctx, 31, 0x749A7Cu);
    ctx->pc = 0x7BFAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAB0u, 0x749A74u, 0x749A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749A7Cu;
label_749a7c:
    // 0x749a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x749a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749a80: 0xc20574c  jal         func_815D30
    ctx->pc = 0x749A80u;
    SET_GPR_U32(ctx, 31, 0x749A88u);
    ctx->pc = 0x749A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749A80u;
    // 0x749a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815D30u, 0x749A80u, 0x749A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749A88u;
label_749a88:
    // 0x749a88: 0xc1d6668  jal         func_7599A0
    ctx->pc = 0x749A88u;
    SET_GPR_U32(ctx, 31, 0x749A90u);
    ctx->pc = 0x749A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749A88u;
    // 0x749a8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7599A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7599A0u, 0x749A88u, 0x749A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749A90u;
label_749a90:
    // 0x749a90: 0xc1dff20  jal         func_77FC80
    ctx->pc = 0x749A90u;
    SET_GPR_U32(ctx, 31, 0x749A98u);
    ctx->pc = 0x749A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749A90u;
    // 0x749a94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77FC80u, 0x749A90u, 0x749A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749A98u;
label_749a98:
    // 0x749a98: 0xc1d57b2  jal         func_755EC8
    ctx->pc = 0x749A98u;
    SET_GPR_U32(ctx, 31, 0x749AA0u);
    ctx->pc = 0x749A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749A98u;
    // 0x749a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x755EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x755EC8u, 0x749A98u, 0x749AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749AA0u;
label_749aa0:
    // 0x749aa0: 0xc1f010a  jal         func_7C0428
    ctx->pc = 0x749AA0u;
    SET_GPR_U32(ctx, 31, 0x749AA8u);
    ctx->pc = 0x7C0428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0428u, 0x749AA0u, 0x749AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749AA8u;
label_749aa8:
    // 0x749aa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x749AA8u;
    {
        const bool branch_taken_0x749aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x749aa8) {
            ctx->pc = 0x749AC0u;
            goto label_749ac0;
        }
    }
    ctx->pc = 0x749AB0u;
    // 0x749ab0: 0xc207e94  jal         func_81FA50
    ctx->pc = 0x749AB0u;
    SET_GPR_U32(ctx, 31, 0x749AB8u);
    ctx->pc = 0x749AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749AB0u;
    // 0x749ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA50u, 0x749AB0u, 0x749AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749AB8u;
label_749ab8:
    // 0x749ab8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x749AB8u;
    {
        const bool branch_taken_0x749ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x749ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749AB8u;
        // 0x749abc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749ab8) {
            ctx->pc = 0x749ACCu;
            goto label_749acc;
        }
    }
    ctx->pc = 0x749AC0u;
label_749ac0:
    // 0x749ac0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x749AC0u;
    SET_GPR_U32(ctx, 31, 0x749AC8u);
    ctx->pc = 0x749AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749AC0u;
    // 0x749ac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x749AC0u, 0x749AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749AC8u;
label_749ac8:
    // 0x749ac8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x749ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_749acc:
    // 0x749acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x749AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749AD0u;
        // 0x749ad4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749AD8u;
}
