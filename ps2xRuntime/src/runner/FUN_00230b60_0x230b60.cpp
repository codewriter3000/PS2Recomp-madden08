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

// Function: FUN_00230b60
// Address: 0x230b60 - 0x230b90
void FUN_00230b60_0x230b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230b60_0x230b60");
#endif

    switch (ctx->pc) {
        case 0x230b80u: goto label_230b80;
        default: break;
    }

    ctx->pc = 0x230b60u;

    // 0x230b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x230b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x230b64: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230b68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230b6c: 0x24a58a00  addiu       $a1, $a1, -0x7600
    ctx->pc = 0x230b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937088));
    // 0x230b70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x230b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x230b74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230b78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230B78u;
    SET_GPR_U32(ctx, 31, 0x230B80u);
    ctx->pc = 0x230B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230B78u;
    // 0x230b7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230B78u, 0x230B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230B80u;
label_230b80:
    // 0x230b80: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x230b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230b84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x230b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230b88: 0x3e00008  jr          $ra
    ctx->pc = 0x230B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230B88u;
        // 0x230b8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230B90u;
}
