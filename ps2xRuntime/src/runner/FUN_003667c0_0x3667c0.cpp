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

// Function: FUN_003667c0
// Address: 0x3667c0 - 0x3667f4
void FUN_003667c0_0x3667c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003667c0_0x3667c0");
#endif

    switch (ctx->pc) {
        case 0x3667c0u: goto label_3667c0;
        case 0x3667c4u: goto label_3667c4;
        case 0x3667c8u: goto label_3667c8;
        case 0x3667ccu: goto label_3667cc;
        case 0x3667d0u: goto label_3667d0;
        case 0x3667d4u: goto label_3667d4;
        case 0x3667d8u: goto label_3667d8;
        case 0x3667dcu: goto label_3667dc;
        case 0x3667e0u: goto label_3667e0;
        case 0x3667e4u: goto label_3667e4;
        case 0x3667e8u: goto label_3667e8;
        case 0x3667ecu: goto label_3667ec;
        case 0x3667f0u: goto label_3667f0;
        default: break;
    }

    ctx->pc = 0x3667c0u;

label_3667c0:
    // 0x3667c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3667c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3667c4:
    // 0x3667c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3667c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3667c8:
    // 0x3667c8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x3667c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3667cc:
    // 0x3667cc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3667d0:
    if (ctx->pc == 0x3667D0u) {
        ctx->pc = 0x3667D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667CCu;
        // 0x3667d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667D4u;
        goto label_3667d4;
    }
    ctx->pc = 0x3667CCu;
    {
        const bool branch_taken_0x3667cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3667D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667CCu;
        // 0x3667d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3667cc) {
            ctx->pc = 0x3667E8u;
            goto label_3667e8;
        }
    }
    ctx->pc = 0x3667D4u;
label_3667d4:
    // 0x3667d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3667d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3667d8:
    // 0x3667d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3667d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3667dc:
    // 0x3667dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3667dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3667e0:
    // 0x3667e0: 0x60f809  jalr        $v1
label_3667e4:
    if (ctx->pc == 0x3667E4u) {
        ctx->pc = 0x3667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667E0u;
        // 0x3667e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667E8u;
        goto label_3667e8;
    }
    ctx->pc = 0x3667E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3667E8u);
        ctx->pc = 0x3667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667E0u;
        // 0x3667e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3667E0u, 0x3667E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3667E8u;
label_3667e8:
    // 0x3667e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3667e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3667ec:
    // 0x3667ec: 0x3e00008  jr          $ra
label_3667f0:
    if (ctx->pc == 0x3667F0u) {
        ctx->pc = 0x3667F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667ECu;
        // 0x3667f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667F4u;
        goto label_fallthrough_0x3667ec;
    }
    ctx->pc = 0x3667ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3667F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667ECu;
        // 0x3667f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3667ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3667ec:
    ctx->pc = 0x3667F4u;
}
