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

// Function: FUN_0045f390
// Address: 0x45f390 - 0x45f3c0
void FUN_0045f390_0x45f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f390_0x45f390");
#endif

    switch (ctx->pc) {
        case 0x45f390u: goto label_45f390;
        case 0x45f394u: goto label_45f394;
        case 0x45f398u: goto label_45f398;
        case 0x45f39cu: goto label_45f39c;
        case 0x45f3a0u: goto label_45f3a0;
        case 0x45f3a4u: goto label_45f3a4;
        case 0x45f3a8u: goto label_45f3a8;
        case 0x45f3acu: goto label_45f3ac;
        case 0x45f3b0u: goto label_45f3b0;
        case 0x45f3b4u: goto label_45f3b4;
        case 0x45f3b8u: goto label_45f3b8;
        case 0x45f3bcu: goto label_45f3bc;
        default: break;
    }

    ctx->pc = 0x45f390u;

label_45f390:
    // 0x45f390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45f394:
    // 0x45f394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45f394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45f398:
    // 0x45f398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f39c:
    // 0x45f39c: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x45f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_45f3a0:
    // 0x45f3a0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x45f3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_45f3a4:
    // 0x45f3a4: 0x84620030  lh          $v0, 0x30($v1)
    ctx->pc = 0x45f3a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_45f3a8:
    // 0x45f3a8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x45f3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45f3ac:
    // 0x45f3ac: 0xa0f809  jalr        $a1
label_45f3b0:
    if (ctx->pc == 0x45F3B0u) {
        ctx->pc = 0x45F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F3ACu;
        // 0x45f3b0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F3B4u;
        goto label_45f3b4;
    }
    ctx->pc = 0x45F3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45F3B4u);
        ctx->pc = 0x45F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F3ACu;
        // 0x45f3b0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F3ACu, 0x45F3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F3B4u;
label_45f3b4:
    // 0x45f3b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f3b8:
    // 0x45f3b8: 0x3e00008  jr          $ra
label_45f3bc:
    if (ctx->pc == 0x45F3BCu) {
        ctx->pc = 0x45F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F3B8u;
        // 0x45f3bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F3C0u;
        goto label_fallthrough_0x45f3b8;
    }
    ctx->pc = 0x45F3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F3B8u;
        // 0x45f3bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45f3b8:
    ctx->pc = 0x45F3C0u;
}
