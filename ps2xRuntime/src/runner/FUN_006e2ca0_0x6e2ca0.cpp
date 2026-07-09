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

// Function: FUN_006e2ca0
// Address: 0x6e2ca0 - 0x6e2ce8
void FUN_006e2ca0_0x6e2ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e2ca0_0x6e2ca0");
#endif

    switch (ctx->pc) {
        case 0x6e2cd8u: goto label_6e2cd8;
        default: break;
    }

    ctx->pc = 0x6e2ca0u;

    // 0x6e2ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e2ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e2ca4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6e2ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6e2ca8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e2ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e2cac: 0x2782c558  addiu       $v0, $gp, -0x3AA8
    ctx->pc = 0x6e2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952280));
    // 0x6e2cb0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6e2cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6e2cb4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6e2cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e2cb8: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x6e2cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6e2cbc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e2cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e2cc0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6e2cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6e2cc4: 0x24a5d410  addiu       $a1, $a1, -0x2BF0
    ctx->pc = 0x6e2cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956048));
    // 0x6e2cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2ccc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e2cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2cd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2CD0u;
    SET_GPR_U32(ctx, 31, 0x6E2CD8u);
    ctx->pc = 0x6E2CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2CD0u;
    // 0x6e2cd4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2CD0u, 0x6E2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2CD8u;
label_6e2cd8:
    // 0x6e2cd8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e2cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e2cdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e2cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e2ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2CE0u;
        // 0x6e2ce4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2CE8u;
}
