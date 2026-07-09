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

// Function: FUN_00485028
// Address: 0x485028 - 0x485054
void FUN_00485028_0x485028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00485028_0x485028");
#endif

    switch (ctx->pc) {
        case 0x48503cu: goto label_48503c;
        case 0x485044u: goto label_485044;
        default: break;
    }

    ctx->pc = 0x485028u;

    // 0x485028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x485028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48502c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x48502cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x485030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x485030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x485034: 0xc1c2648  jal         func_709920
    ctx->pc = 0x485034u;
    SET_GPR_U32(ctx, 31, 0x48503Cu);
    ctx->pc = 0x485038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x485034u;
    // 0x485038: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x485034u, 0x48503Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48503Cu;
label_48503c:
    // 0x48503c: 0xc16fd30  jal         func_5BF4C0
    ctx->pc = 0x48503Cu;
    SET_GPR_U32(ctx, 31, 0x485044u);
    ctx->pc = 0x485040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48503Cu;
    // 0x485040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF4C0u, 0x48503Cu, 0x485044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485044u;
label_485044:
    // 0x485044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x485044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x485048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48504c: 0x3e00008  jr          $ra
    ctx->pc = 0x48504Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48504Cu;
        // 0x485050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48504Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x485054u;
}
