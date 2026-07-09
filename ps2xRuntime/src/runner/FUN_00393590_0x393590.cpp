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

// Function: FUN_00393590
// Address: 0x393590 - 0x3935c8
void FUN_00393590_0x393590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393590_0x393590");
#endif

    switch (ctx->pc) {
        case 0x393590u: goto label_393590;
        case 0x393594u: goto label_393594;
        case 0x393598u: goto label_393598;
        case 0x39359cu: goto label_39359c;
        case 0x3935a0u: goto label_3935a0;
        case 0x3935a4u: goto label_3935a4;
        case 0x3935a8u: goto label_3935a8;
        case 0x3935acu: goto label_3935ac;
        case 0x3935b0u: goto label_3935b0;
        case 0x3935b4u: goto label_3935b4;
        case 0x3935b8u: goto label_3935b8;
        case 0x3935bcu: goto label_3935bc;
        case 0x3935c0u: goto label_3935c0;
        case 0x3935c4u: goto label_3935c4;
        default: break;
    }

    ctx->pc = 0x393590u;

label_393590:
    // 0x393590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_393594:
    // 0x393594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393598:
    // 0x393598: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x393598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_39359c:
    // 0x39359c: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x39359cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3935a0:
    // 0x3935a0: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3935a4:
    if (ctx->pc == 0x3935A4u) {
        ctx->pc = 0x3935A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935A0u;
        // 0x3935a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3935A8u;
        goto label_3935a8;
    }
    ctx->pc = 0x3935A0u;
    {
        const bool branch_taken_0x3935a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3935A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935A0u;
        // 0x3935a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3935a0) {
            ctx->pc = 0x3935C0u;
            goto label_3935c0;
        }
    }
    ctx->pc = 0x3935A8u;
label_3935a8:
    // 0x3935a8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3935a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3935ac:
    // 0x3935ac: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x3935acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_3935b0:
    // 0x3935b0: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x3935b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_3935b4:
    // 0x3935b4: 0x60f809  jalr        $v1
label_3935b8:
    if (ctx->pc == 0x3935B8u) {
        ctx->pc = 0x3935B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935B4u;
        // 0x3935b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3935BCu;
        goto label_3935bc;
    }
    ctx->pc = 0x3935B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3935BCu);
        ctx->pc = 0x3935B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935B4u;
        // 0x3935b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3935B4u, 0x3935BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3935BCu;
label_3935bc:
    // 0x3935bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3935bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3935c0:
    // 0x3935c0: 0x3e00008  jr          $ra
label_3935c4:
    if (ctx->pc == 0x3935C4u) {
        ctx->pc = 0x3935C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935C0u;
        // 0x3935c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3935C8u;
        goto label_fallthrough_0x3935c0;
    }
    ctx->pc = 0x3935C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3935C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3935C0u;
        // 0x3935c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3935C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3935c0:
    ctx->pc = 0x3935C8u;
}
