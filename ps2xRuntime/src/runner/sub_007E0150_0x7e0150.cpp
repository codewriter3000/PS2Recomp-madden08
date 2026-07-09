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

// Function: sub_007E0150
// Address: 0x7e0150 - 0x7e0188
void sub_007E0150_0x7e0150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0150_0x7e0150");
#endif

    switch (ctx->pc) {
        case 0x7e0164u: goto label_7e0164;
        case 0x7e0170u: goto label_7e0170;
        default: break;
    }

    ctx->pc = 0x7e0150u;

    // 0x7e0150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e0150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e0154: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e0154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e0158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e015c: 0xc1f8226  jal         func_7E0898
    ctx->pc = 0x7E015Cu;
    SET_GPR_U32(ctx, 31, 0x7E0164u);
    ctx->pc = 0x7E0160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E015Cu;
    // 0x7e0160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0898u, 0x7E015Cu, 0x7E0164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0164u;
label_7e0164:
    // 0x7e0164: 0x8f8459f0  lw          $a0, 0x59F0($gp)
    ctx->pc = 0x7e0164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23024)));
    // 0x7e0168: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7E0168u;
    SET_GPR_U32(ctx, 31, 0x7E0170u);
    ctx->pc = 0x7E016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0168u;
    // 0x7e016c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7E0168u, 0x7E0170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0170u;
label_7e0170:
    // 0x7e0170: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e0170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e0174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0178: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0178u;
        // 0x7e017c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0180u;
    // 0x7e0180: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7e0180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e0184: 0x0  nop
    ctx->pc = 0x7e0184u;
    // NOP
}
