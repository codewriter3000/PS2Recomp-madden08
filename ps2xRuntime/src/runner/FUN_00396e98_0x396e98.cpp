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

// Function: FUN_00396e98
// Address: 0x396e98 - 0x396ec0
void FUN_00396e98_0x396e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396e98_0x396e98");
#endif

    switch (ctx->pc) {
        case 0x396e98u: goto label_396e98;
        case 0x396e9cu: goto label_396e9c;
        case 0x396ea0u: goto label_396ea0;
        case 0x396ea4u: goto label_396ea4;
        case 0x396ea8u: goto label_396ea8;
        case 0x396eacu: goto label_396eac;
        case 0x396eb0u: goto label_396eb0;
        case 0x396eb4u: goto label_396eb4;
        case 0x396eb8u: goto label_396eb8;
        case 0x396ebcu: goto label_396ebc;
        default: break;
    }

    ctx->pc = 0x396e98u;

label_396e98:
    // 0x396e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_396e9c:
    // 0x396e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_396ea0:
    // 0x396ea0: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x396ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_396ea4:
    // 0x396ea4: 0x85020060  lh          $v0, 0x60($t0)
    ctx->pc = 0x396ea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 96)));
label_396ea8:
    // 0x396ea8: 0x8d030064  lw          $v1, 0x64($t0)
    ctx->pc = 0x396ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 100)));
label_396eac:
    // 0x396eac: 0x60f809  jalr        $v1
label_396eb0:
    if (ctx->pc == 0x396EB0u) {
        ctx->pc = 0x396EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EACu;
        // 0x396eb0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EB4u;
        goto label_396eb4;
    }
    ctx->pc = 0x396EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x396EB4u);
        ctx->pc = 0x396EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EACu;
        // 0x396eb0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EACu, 0x396EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396EB4u;
label_396eb4:
    // 0x396eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396eb8:
    // 0x396eb8: 0x3e00008  jr          $ra
label_396ebc:
    if (ctx->pc == 0x396EBCu) {
        ctx->pc = 0x396EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EB8u;
        // 0x396ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396EC0u;
        goto label_fallthrough_0x396eb8;
    }
    ctx->pc = 0x396EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396EB8u;
        // 0x396ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396eb8:
    ctx->pc = 0x396EC0u;
}
