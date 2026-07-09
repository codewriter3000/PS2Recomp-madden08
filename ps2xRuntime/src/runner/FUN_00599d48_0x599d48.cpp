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

// Function: FUN_00599d48
// Address: 0x599d48 - 0x599d80
void FUN_00599d48_0x599d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00599d48_0x599d48");
#endif

    switch (ctx->pc) {
        case 0x599d74u: goto label_599d74;
        default: break;
    }

    ctx->pc = 0x599d48u;

    // 0x599d48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x599d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x599d4c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x599d4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599d50: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x599d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x599d54: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x599d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x599d58: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x599d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x599d5c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x599d5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599d60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x599d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x599d64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x599d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599d68: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x599d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x599d6c: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x599D6Cu;
    SET_GPR_U32(ctx, 31, 0x599D74u);
    ctx->pc = 0x599D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599D6Cu;
    // 0x599d70: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x599D6Cu, 0x599D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599D74u;
label_599d74:
    // 0x599d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x599d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599d78: 0x3e00008  jr          $ra
    ctx->pc = 0x599D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599D78u;
        // 0x599d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599D80u;
}
