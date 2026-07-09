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

// Function: FUN_002c7bd8
// Address: 0x2c7bd8 - 0x2c7c00
void FUN_002c7bd8_0x2c7bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c7bd8_0x2c7bd8");
#endif

    switch (ctx->pc) {
        case 0x2c7bd8u: goto label_2c7bd8;
        case 0x2c7bdcu: goto label_2c7bdc;
        case 0x2c7be0u: goto label_2c7be0;
        case 0x2c7be4u: goto label_2c7be4;
        case 0x2c7be8u: goto label_2c7be8;
        case 0x2c7becu: goto label_2c7bec;
        case 0x2c7bf0u: goto label_2c7bf0;
        case 0x2c7bf4u: goto label_2c7bf4;
        case 0x2c7bf8u: goto label_2c7bf8;
        case 0x2c7bfcu: goto label_2c7bfc;
        default: break;
    }

    ctx->pc = 0x2c7bd8u;

label_2c7bd8:
    // 0x2c7bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c7bdc:
    // 0x2c7bdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7be0:
    // 0x2c7be0: 0x8c870038  lw          $a3, 0x38($a0)
    ctx->pc = 0x2c7be0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2c7be4:
    // 0x2c7be4: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2c7be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2c7be8:
    // 0x2c7be8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2c7be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2c7bec:
    // 0x2c7bec: 0x40f809  jalr        $v0
label_2c7bf0:
    if (ctx->pc == 0x2C7BF0u) {
        ctx->pc = 0x2C7BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BECu;
        // 0x2c7bf0: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7BF4u;
        goto label_2c7bf4;
    }
    ctx->pc = 0x2C7BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C7BF4u);
        ctx->pc = 0x2C7BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BECu;
        // 0x2c7bf0: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7BECu, 0x2C7BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C7BF4u;
label_2c7bf4:
    // 0x2c7bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7bf8:
    // 0x2c7bf8: 0x3e00008  jr          $ra
label_2c7bfc:
    if (ctx->pc == 0x2C7BFCu) {
        ctx->pc = 0x2C7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BF8u;
        // 0x2c7bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7C00u;
        goto label_fallthrough_0x2c7bf8;
    }
    ctx->pc = 0x2C7BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7BF8u;
        // 0x2c7bfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c7bf8:
    ctx->pc = 0x2C7C00u;
}
