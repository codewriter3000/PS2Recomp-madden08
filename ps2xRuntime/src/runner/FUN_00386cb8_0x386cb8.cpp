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

// Function: FUN_00386cb8
// Address: 0x386cb8 - 0x386ce4
void FUN_00386cb8_0x386cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386cb8_0x386cb8");
#endif

    switch (ctx->pc) {
        case 0x386cb8u: goto label_386cb8;
        case 0x386cbcu: goto label_386cbc;
        case 0x386cc0u: goto label_386cc0;
        case 0x386cc4u: goto label_386cc4;
        case 0x386cc8u: goto label_386cc8;
        case 0x386cccu: goto label_386ccc;
        case 0x386cd0u: goto label_386cd0;
        case 0x386cd4u: goto label_386cd4;
        case 0x386cd8u: goto label_386cd8;
        case 0x386cdcu: goto label_386cdc;
        case 0x386ce0u: goto label_386ce0;
        default: break;
    }

    ctx->pc = 0x386cb8u;

label_386cb8:
    // 0x386cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386cbc:
    // 0x386cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386cc0:
    // 0x386cc0: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x386cc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386cc4:
    // 0x386cc4: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x386cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_386cc8:
    // 0x386cc8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x386cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_386ccc:
    // 0x386ccc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x386cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_386cd0:
    // 0x386cd0: 0x40f809  jalr        $v0
label_386cd4:
    if (ctx->pc == 0x386CD4u) {
        ctx->pc = 0x386CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CD0u;
        // 0x386cd4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386CD8u;
        goto label_386cd8;
    }
    ctx->pc = 0x386CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386CD8u);
        ctx->pc = 0x386CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CD0u;
        // 0x386cd4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386CD0u, 0x386CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386CD8u;
label_386cd8:
    // 0x386cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386cdc:
    // 0x386cdc: 0x3e00008  jr          $ra
label_386ce0:
    if (ctx->pc == 0x386CE0u) {
        ctx->pc = 0x386CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CDCu;
        // 0x386ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386CE4u;
        goto label_fallthrough_0x386cdc;
    }
    ctx->pc = 0x386CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386CDCu;
        // 0x386ce0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386cdc:
    ctx->pc = 0x386CE4u;
}
