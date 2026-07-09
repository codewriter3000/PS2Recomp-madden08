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

// Function: sub_006E9598
// Address: 0x6e9598 - 0x6e95d8
void sub_006E9598_0x6e9598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9598_0x6e9598");
#endif

    switch (ctx->pc) {
        case 0x6e95acu: goto label_6e95ac;
        case 0x6e95b4u: goto label_6e95b4;
        case 0x6e95bcu: goto label_6e95bc;
        case 0x6e95c4u: goto label_6e95c4;
        default: break;
    }

    ctx->pc = 0x6e9598u;

    // 0x6e9598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e9598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e959c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e959cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e95a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e95a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e95a4: 0xc1fb840  jal         func_7EE100
    ctx->pc = 0x6E95A4u;
    SET_GPR_U32(ctx, 31, 0x6E95ACu);
    ctx->pc = 0x6E95A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E95A4u;
    // 0x6e95a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE100u, 0x6E95A4u, 0x6E95ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E95ACu;
label_6e95ac:
    // 0x6e95ac: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x6E95ACu;
    SET_GPR_U32(ctx, 31, 0x6E95B4u);
    ctx->pc = 0x6E95B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E95ACu;
    // 0x6e95b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x6E95ACu, 0x6E95B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E95B4u;
label_6e95b4:
    // 0x6e95b4: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x6E95B4u;
    SET_GPR_U32(ctx, 31, 0x6E95BCu);
    ctx->pc = 0x6E95B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E95B4u;
    // 0x6e95b8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x6E95B4u, 0x6E95BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E95BCu;
label_6e95bc:
    // 0x6e95bc: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x6E95BCu;
    SET_GPR_U32(ctx, 31, 0x6E95C4u);
    ctx->pc = 0x6E95C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E95BCu;
    // 0x6e95c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x6E95BCu, 0x6E95C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E95C4u;
label_6e95c4:
    // 0x6e95c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e95c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e95c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e95c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e95cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6E95CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E95CCu;
        // 0x6e95d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E95CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E95D4u;
    // 0x6e95d4: 0x0  nop
    ctx->pc = 0x6e95d4u;
    // NOP
}
