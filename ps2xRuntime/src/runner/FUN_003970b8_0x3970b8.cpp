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

// Function: FUN_003970b8
// Address: 0x3970b8 - 0x3970e0
void FUN_003970b8_0x3970b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003970b8_0x3970b8");
#endif

    switch (ctx->pc) {
        case 0x3970b8u: goto label_3970b8;
        case 0x3970bcu: goto label_3970bc;
        case 0x3970c0u: goto label_3970c0;
        case 0x3970c4u: goto label_3970c4;
        case 0x3970c8u: goto label_3970c8;
        case 0x3970ccu: goto label_3970cc;
        case 0x3970d0u: goto label_3970d0;
        case 0x3970d4u: goto label_3970d4;
        case 0x3970d8u: goto label_3970d8;
        case 0x3970dcu: goto label_3970dc;
        default: break;
    }

    ctx->pc = 0x3970b8u;

label_3970b8:
    // 0x3970b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3970b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3970bc:
    // 0x3970bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3970bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3970c0:
    // 0x3970c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3970c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3970c4:
    // 0x3970c4: 0x84670088  lh          $a3, 0x88($v1)
    ctx->pc = 0x3970c4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_3970c8:
    // 0x3970c8: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x3970c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_3970cc:
    // 0x3970cc: 0x40f809  jalr        $v0
label_3970d0:
    if (ctx->pc == 0x3970D0u) {
        ctx->pc = 0x3970D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970CCu;
        // 0x3970d0: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970D4u;
        goto label_3970d4;
    }
    ctx->pc = 0x3970CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3970D4u);
        ctx->pc = 0x3970D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970CCu;
        // 0x3970d0: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970CCu, 0x3970D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3970D4u;
label_3970d4:
    // 0x3970d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3970d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3970d8:
    // 0x3970d8: 0x3e00008  jr          $ra
label_3970dc:
    if (ctx->pc == 0x3970DCu) {
        ctx->pc = 0x3970DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970D8u;
        // 0x3970dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970E0u;
        goto label_fallthrough_0x3970d8;
    }
    ctx->pc = 0x3970D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3970DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970D8u;
        // 0x3970dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3970d8:
    ctx->pc = 0x3970E0u;
}
