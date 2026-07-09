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

// Function: FUN_0037cd70
// Address: 0x37cd70 - 0x37cd9c
void FUN_0037cd70_0x37cd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037cd70_0x37cd70");
#endif

    switch (ctx->pc) {
        case 0x37cd70u: goto label_37cd70;
        case 0x37cd74u: goto label_37cd74;
        case 0x37cd78u: goto label_37cd78;
        case 0x37cd7cu: goto label_37cd7c;
        case 0x37cd80u: goto label_37cd80;
        case 0x37cd84u: goto label_37cd84;
        case 0x37cd88u: goto label_37cd88;
        case 0x37cd8cu: goto label_37cd8c;
        case 0x37cd90u: goto label_37cd90;
        case 0x37cd94u: goto label_37cd94;
        case 0x37cd98u: goto label_37cd98;
        default: break;
    }

    ctx->pc = 0x37cd70u;

label_37cd70:
    // 0x37cd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37cd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37cd74:
    // 0x37cd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37cd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37cd78:
    // 0x37cd78: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x37cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_37cd7c:
    // 0x37cd7c: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x37cd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_37cd80:
    // 0x37cd80: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x37cd80u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37cd84:
    // 0x37cd84: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37cd88:
    // 0x37cd88: 0x40f809  jalr        $v0
label_37cd8c:
    if (ctx->pc == 0x37CD8Cu) {
        ctx->pc = 0x37CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD88u;
        // 0x37cd8c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CD90u;
        goto label_37cd90;
    }
    ctx->pc = 0x37CD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37CD90u);
        ctx->pc = 0x37CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD88u;
        // 0x37cd8c: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CD88u, 0x37CD90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37CD90u;
label_37cd90:
    // 0x37cd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37cd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37cd94:
    // 0x37cd94: 0x3e00008  jr          $ra
label_37cd98:
    if (ctx->pc == 0x37CD98u) {
        ctx->pc = 0x37CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD94u;
        // 0x37cd98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37CD9Cu;
        goto label_fallthrough_0x37cd94;
    }
    ctx->pc = 0x37CD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CD94u;
        // 0x37cd98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37cd94:
    ctx->pc = 0x37CD9Cu;
}
