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

// Function: FUN_007cef68
// Address: 0x7cef68 - 0x7cefa4
void FUN_007cef68_0x7cef68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cef68_0x7cef68");
#endif

    switch (ctx->pc) {
        case 0x7cef8cu: goto label_7cef8c;
        case 0x7cef94u: goto label_7cef94;
        default: break;
    }

    ctx->pc = 0x7cef68u;

    // 0x7cef68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cef68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cef6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cef70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cef70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cef74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cef74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cef78: 0x8e0403c8  lw          $a0, 0x3C8($s0)
    ctx->pc = 0x7cef78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 968)));
    // 0x7cef7c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CEF7Cu;
    {
        const bool branch_taken_0x7cef7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cef7c) {
            ctx->pc = 0x7CEF8Cu;
            goto label_7cef8c;
        }
    }
    ctx->pc = 0x7CEF84u;
    // 0x7cef84: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CEF84u;
    SET_GPR_U32(ctx, 31, 0x7CEF8Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CEF84u, 0x7CEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF8Cu;
label_7cef8c:
    // 0x7cef8c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7CEF8Cu;
    SET_GPR_U32(ctx, 31, 0x7CEF94u);
    ctx->pc = 0x7CEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEF8Cu;
    // 0x7cef90: 0x8e0403c4  lw          $a0, 0x3C4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7CEF8Cu, 0x7CEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEF94u;
label_7cef94:
    // 0x7cef94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cef94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cef98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cef98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cef9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEF9Cu;
        // 0x7cefa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEFA4u;
}
