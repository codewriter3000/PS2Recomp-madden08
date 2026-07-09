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

// Function: FUN_00440db0
// Address: 0x440db0 - 0x440df0
void FUN_00440db0_0x440db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440db0_0x440db0");
#endif

    switch (ctx->pc) {
        case 0x440dc8u: goto label_440dc8;
        case 0x440dd8u: goto label_440dd8;
        case 0x440de0u: goto label_440de0;
        default: break;
    }

    ctx->pc = 0x440db0u;

    // 0x440db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x440db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x440db4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x440db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x440db8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x440db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x440dc0: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x440DC0u;
    SET_GPR_U32(ctx, 31, 0x440DC8u);
    ctx->pc = 0x440DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440DC0u;
    // 0x440dc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x440DC0u, 0x440DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440DC8u;
label_440dc8:
    // 0x440dc8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x440dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x440dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440dd0: 0xc103c8a  jal         func_40F228
    ctx->pc = 0x440DD0u;
    SET_GPR_U32(ctx, 31, 0x440DD8u);
    ctx->pc = 0x440DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440DD0u;
    // 0x440dd4: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F228u, 0x440DD0u, 0x440DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440DD8u;
label_440dd8:
    // 0x440dd8: 0xc1101d6  jal         func_440758
    ctx->pc = 0x440DD8u;
    SET_GPR_U32(ctx, 31, 0x440DE0u);
    ctx->pc = 0x440DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440DD8u;
    // 0x440ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x440758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440758u, 0x440DD8u, 0x440DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440DE0u;
label_440de0:
    // 0x440de0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x440de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440de8: 0x3e00008  jr          $ra
    ctx->pc = 0x440DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440DE8u;
        // 0x440dec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440DF0u;
}
