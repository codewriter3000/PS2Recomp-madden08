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

// Function: FUN_003c4fd0
// Address: 0x3c4fd0 - 0x3c4ffc
void FUN_003c4fd0_0x3c4fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4fd0_0x3c4fd0");
#endif

    switch (ctx->pc) {
        case 0x3c4fd0u: goto label_3c4fd0;
        case 0x3c4fd4u: goto label_3c4fd4;
        case 0x3c4fd8u: goto label_3c4fd8;
        case 0x3c4fdcu: goto label_3c4fdc;
        case 0x3c4fe0u: goto label_3c4fe0;
        case 0x3c4fe4u: goto label_3c4fe4;
        case 0x3c4fe8u: goto label_3c4fe8;
        case 0x3c4fecu: goto label_3c4fec;
        case 0x3c4ff0u: goto label_3c4ff0;
        case 0x3c4ff4u: goto label_3c4ff4;
        case 0x3c4ff8u: goto label_3c4ff8;
        default: break;
    }

    ctx->pc = 0x3c4fd0u;

label_3c4fd0:
    // 0x3c4fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c4fd4:
    // 0x3c4fd4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c4fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c4fd8:
    // 0x3c4fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4fdc:
    // 0x3c4fdc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3c4fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3c4fe0:
    // 0x3c4fe0: 0x84430098  lh          $v1, 0x98($v0)
    ctx->pc = 0x3c4fe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_3c4fe4:
    // 0x3c4fe4: 0x8c46009c  lw          $a2, 0x9C($v0)
    ctx->pc = 0x3c4fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_3c4fe8:
    // 0x3c4fe8: 0xc0f809  jalr        $a2
label_3c4fec:
    if (ctx->pc == 0x3C4FECu) {
        ctx->pc = 0x3C4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FE8u;
        // 0x3c4fec: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FF0u;
        goto label_3c4ff0;
    }
    ctx->pc = 0x3C4FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C4FF0u);
        ctx->pc = 0x3C4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FE8u;
        // 0x3c4fec: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4FE8u, 0x3C4FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4FF0u;
label_3c4ff0:
    // 0x3c4ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4ff4:
    // 0x3c4ff4: 0x3e00008  jr          $ra
label_3c4ff8:
    if (ctx->pc == 0x3C4FF8u) {
        ctx->pc = 0x3C4FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FF4u;
        // 0x3c4ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FFCu;
        goto label_fallthrough_0x3c4ff4;
    }
    ctx->pc = 0x3C4FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FF4u;
        // 0x3c4ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c4ff4:
    ctx->pc = 0x3C4FFCu;
}
