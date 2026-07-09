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

// Function: FUN_003a4b68
// Address: 0x3a4b68 - 0x3a4b98
void FUN_003a4b68_0x3a4b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4b68_0x3a4b68");
#endif

    switch (ctx->pc) {
        case 0x3a4b84u: goto label_3a4b84;
        case 0x3a4b8cu: goto label_3a4b8c;
        default: break;
    }

    ctx->pc = 0x3a4b68u;

    // 0x3a4b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4b6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4b70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4B70u;
    {
        const bool branch_taken_0x3a4b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B70u;
        // 0x3a4b74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4b70) {
            ctx->pc = 0x3A4B84u;
            goto label_3a4b84;
        }
    }
    ctx->pc = 0x3A4B78u;
    // 0x3a4b78: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    // 0x3a4b7c: 0xc0e53aa  jal         func_394EA8
    ctx->pc = 0x3A4B7Cu;
    SET_GPR_U32(ctx, 31, 0x3A4B84u);
    ctx->pc = 0x3A4B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4B7Cu;
    // 0x3a4b80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394EA8u, 0x3A4B7Cu, 0x3A4B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B84u;
label_3a4b84:
    // 0x3a4b84: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4B84u;
    SET_GPR_U32(ctx, 31, 0x3A4B8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4B84u, 0x3A4B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B8Cu;
label_3a4b8c:
    // 0x3a4b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4b90: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B90u;
        // 0x3a4b94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4B98u;
}
