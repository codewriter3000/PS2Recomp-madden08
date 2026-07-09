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

// Function: FUN_003a4b38
// Address: 0x3a4b38 - 0x3a4b68
void FUN_003a4b38_0x3a4b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4b38_0x3a4b38");
#endif

    switch (ctx->pc) {
        case 0x3a4b54u: goto label_3a4b54;
        case 0x3a4b5cu: goto label_3a4b5c;
        default: break;
    }

    ctx->pc = 0x3a4b38u;

    // 0x3a4b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4b3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4b40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4B40u;
    {
        const bool branch_taken_0x3a4b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B40u;
        // 0x3a4b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4b40) {
            ctx->pc = 0x3A4B54u;
            goto label_3a4b54;
        }
    }
    ctx->pc = 0x3A4B48u;
    // 0x3a4b48: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    // 0x3a4b4c: 0xc0e5388  jal         func_394E20
    ctx->pc = 0x3A4B4Cu;
    SET_GPR_U32(ctx, 31, 0x3A4B54u);
    ctx->pc = 0x3A4B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4B4Cu;
    // 0x3a4b50: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394E20u, 0x3A4B4Cu, 0x3A4B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B54u;
label_3a4b54:
    // 0x3a4b54: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4B54u;
    SET_GPR_U32(ctx, 31, 0x3A4B5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4B54u, 0x3A4B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4B5Cu;
label_3a4b5c:
    // 0x3a4b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4b60: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4B60u;
        // 0x3a4b64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4B68u;
}
