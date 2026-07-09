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

// Function: FUN_00754ba0
// Address: 0x754ba0 - 0x754be8
void FUN_00754ba0_0x754ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00754ba0_0x754ba0");
#endif

    switch (ctx->pc) {
        case 0x754ba0u: goto label_754ba0;
        case 0x754ba4u: goto label_754ba4;
        case 0x754ba8u: goto label_754ba8;
        case 0x754bacu: goto label_754bac;
        case 0x754bb0u: goto label_754bb0;
        case 0x754bb4u: goto label_754bb4;
        case 0x754bb8u: goto label_754bb8;
        case 0x754bbcu: goto label_754bbc;
        case 0x754bc0u: goto label_754bc0;
        case 0x754bc4u: goto label_754bc4;
        case 0x754bc8u: goto label_754bc8;
        case 0x754bccu: goto label_754bcc;
        case 0x754bd0u: goto label_754bd0;
        case 0x754bd4u: goto label_754bd4;
        case 0x754bd8u: goto label_754bd8;
        case 0x754bdcu: goto label_754bdc;
        case 0x754be0u: goto label_754be0;
        case 0x754be4u: goto label_754be4;
        default: break;
    }

    ctx->pc = 0x754ba0u;

label_754ba0:
    // 0x754ba0: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x754ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
label_754ba4:
    // 0x754ba4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x754ba4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_754ba8:
    // 0x754ba8: 0x8c827218  lw          $v0, 0x7218($a0)
    ctx->pc = 0x754ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 29208)));
label_754bac:
    // 0x754bac: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x754bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_754bb0:
    // 0x754bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x754bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_754bb4:
    // 0x754bb4: 0x24637250  addiu       $v1, $v1, 0x7250
    ctx->pc = 0x754bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29264));
label_754bb8:
    // 0x754bb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x754bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_754bbc:
    // 0x754bbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x754bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_754bc0:
    // 0x754bc0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x754bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_754bc4:
    // 0x754bc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_754bc8:
    if (ctx->pc == 0x754BC8u) {
        ctx->pc = 0x754BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BC4u;
        // 0x754bc8: 0x24857218  addiu       $a1, $a0, 0x7218 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 29208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754BCCu;
        goto label_754bcc;
    }
    ctx->pc = 0x754BC4u;
    {
        const bool branch_taken_0x754bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BC4u;
        // 0x754bc8: 0x24857218  addiu       $a1, $a0, 0x7218 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 29208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754bc4) {
            ctx->pc = 0x754BDCu;
            goto label_754bdc;
        }
    }
    ctx->pc = 0x754BCCu;
label_754bcc:
    // 0x754bcc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x754bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_754bd0:
    // 0x754bd0: 0x8c860024  lw          $a2, 0x24($a0)
    ctx->pc = 0x754bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_754bd4:
    // 0x754bd4: 0x40f809  jalr        $v0
label_754bd8:
    if (ctx->pc == 0x754BD8u) {
        ctx->pc = 0x754BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BD4u;
        // 0x754bd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754BDCu;
        goto label_754bdc;
    }
    ctx->pc = 0x754BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x754BDCu);
        ctx->pc = 0x754BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BD4u;
        // 0x754bd8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754BD4u, 0x754BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754BDCu;
label_754bdc:
    // 0x754bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754be0:
    // 0x754be0: 0x3e00008  jr          $ra
label_754be4:
    if (ctx->pc == 0x754BE4u) {
        ctx->pc = 0x754BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BE0u;
        // 0x754be4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754BE8u;
        goto label_fallthrough_0x754be0;
    }
    ctx->pc = 0x754BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754BE0u;
        // 0x754be4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x754be0:
    ctx->pc = 0x754BE8u;
}
