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

// Function: FUN_004432a0
// Address: 0x4432a0 - 0x4432c8
void FUN_004432a0_0x4432a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004432a0_0x4432a0");
#endif

    switch (ctx->pc) {
        case 0x4432a0u: goto label_4432a0;
        case 0x4432a4u: goto label_4432a4;
        case 0x4432a8u: goto label_4432a8;
        case 0x4432acu: goto label_4432ac;
        case 0x4432b0u: goto label_4432b0;
        case 0x4432b4u: goto label_4432b4;
        case 0x4432b8u: goto label_4432b8;
        case 0x4432bcu: goto label_4432bc;
        case 0x4432c0u: goto label_4432c0;
        case 0x4432c4u: goto label_4432c4;
        default: break;
    }

    ctx->pc = 0x4432a0u;

label_4432a0:
    // 0x4432a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4432a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4432a4:
    // 0x4432a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4432a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4432a8:
    // 0x4432a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4432a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_4432ac:
    // 0x4432ac: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x4432acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4432b0:
    // 0x4432b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4432b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4432b4:
    // 0x4432b4: 0x40f809  jalr        $v0
label_4432b8:
    if (ctx->pc == 0x4432B8u) {
        ctx->pc = 0x4432B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432B4u;
        // 0x4432b8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4432BCu;
        goto label_4432bc;
    }
    ctx->pc = 0x4432B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4432BCu);
        ctx->pc = 0x4432B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432B4u;
        // 0x4432b8: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4432B4u, 0x4432BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4432BCu;
label_4432bc:
    // 0x4432bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4432bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4432c0:
    // 0x4432c0: 0x3e00008  jr          $ra
label_4432c4:
    if (ctx->pc == 0x4432C4u) {
        ctx->pc = 0x4432C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432C0u;
        // 0x4432c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4432C8u;
        goto label_fallthrough_0x4432c0;
    }
    ctx->pc = 0x4432C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4432C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4432C0u;
        // 0x4432c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4432C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4432c0:
    ctx->pc = 0x4432C8u;
}
