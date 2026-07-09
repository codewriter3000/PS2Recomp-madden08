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

// Function: FUN_00396fc8
// Address: 0x396fc8 - 0x396ff0
void FUN_00396fc8_0x396fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396fc8_0x396fc8");
#endif

    switch (ctx->pc) {
        case 0x396fc8u: goto label_396fc8;
        case 0x396fccu: goto label_396fcc;
        case 0x396fd0u: goto label_396fd0;
        case 0x396fd4u: goto label_396fd4;
        case 0x396fd8u: goto label_396fd8;
        case 0x396fdcu: goto label_396fdc;
        case 0x396fe0u: goto label_396fe0;
        case 0x396fe4u: goto label_396fe4;
        case 0x396fe8u: goto label_396fe8;
        case 0x396fecu: goto label_396fec;
        default: break;
    }

    ctx->pc = 0x396fc8u;

label_396fc8:
    // 0x396fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396fcc:
    // 0x396fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396fd0:
    // 0x396fd0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x396fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396fd4:
    // 0x396fd4: 0x84660058  lh          $a2, 0x58($v1)
    ctx->pc = 0x396fd4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_396fd8:
    // 0x396fd8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x396fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_396fdc:
    // 0x396fdc: 0x40f809  jalr        $v0
label_396fe0:
    if (ctx->pc == 0x396FE0u) {
        ctx->pc = 0x396FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FDCu;
        // 0x396fe0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396FE4u;
        goto label_396fe4;
    }
    ctx->pc = 0x396FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x396FE4u);
        ctx->pc = 0x396FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FDCu;
        // 0x396fe0: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396FDCu, 0x396FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396FE4u;
label_396fe4:
    // 0x396fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396fe8:
    // 0x396fe8: 0x3e00008  jr          $ra
label_396fec:
    if (ctx->pc == 0x396FECu) {
        ctx->pc = 0x396FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FE8u;
        // 0x396fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396FF0u;
        goto label_fallthrough_0x396fe8;
    }
    ctx->pc = 0x396FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396FE8u;
        // 0x396fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396fe8:
    ctx->pc = 0x396FF0u;
}
