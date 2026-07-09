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

// Function: FUN_0051dae0
// Address: 0x51dae0 - 0x51db10
void FUN_0051dae0_0x51dae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051dae0_0x51dae0");
#endif

    ctx->pc = 0x51dae0u;

    // 0x51dae0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x51dae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x51dae4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x51DAE4u;
    {
        const bool branch_taken_0x51dae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DAE4u;
        // 0x51dae8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dae4) {
            ctx->pc = 0x51DAFCu;
            goto label_51dafc;
        }
    }
    ctx->pc = 0x51DAECu;
    // 0x51daec: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x51daecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x51daf0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x51daf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x51daf4: 0x3e00008  jr          $ra
    ctx->pc = 0x51DAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DAF4u;
        // 0x51daf8: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51DAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51DAFCu;
label_51dafc:
    // 0x51dafc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x51dafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x51db00: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x51db00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51db04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x51db04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x51db08: 0x3e00008  jr          $ra
    ctx->pc = 0x51DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51DB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DB08u;
        // 0x51db0c: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51DB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51DB10u;
}
