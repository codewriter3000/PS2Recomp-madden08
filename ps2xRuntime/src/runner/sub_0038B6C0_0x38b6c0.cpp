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

// Function: sub_0038B6C0
// Address: 0x38b6c0 - 0x38b6f8
void sub_0038B6C0_0x38b6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B6C0_0x38b6c0");
#endif

    switch (ctx->pc) {
        case 0x38b6c0u: goto label_38b6c0;
        case 0x38b6c4u: goto label_38b6c4;
        case 0x38b6c8u: goto label_38b6c8;
        case 0x38b6ccu: goto label_38b6cc;
        case 0x38b6d0u: goto label_38b6d0;
        case 0x38b6d4u: goto label_38b6d4;
        case 0x38b6d8u: goto label_38b6d8;
        case 0x38b6dcu: goto label_38b6dc;
        case 0x38b6e0u: goto label_38b6e0;
        case 0x38b6e4u: goto label_38b6e4;
        case 0x38b6e8u: goto label_38b6e8;
        case 0x38b6ecu: goto label_38b6ec;
        case 0x38b6f0u: goto label_38b6f0;
        case 0x38b6f4u: goto label_38b6f4;
        default: break;
    }

    ctx->pc = 0x38b6c0u;

label_38b6c0:
    // 0x38b6c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38b6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38b6c4:
    // 0x38b6c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b6c8:
    // 0x38b6c8: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x38b6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b6cc:
    // 0x38b6cc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_38b6d0:
    if (ctx->pc == 0x38B6D0u) {
        ctx->pc = 0x38B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6CCu;
        // 0x38b6d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B6D4u;
        goto label_38b6d4;
    }
    ctx->pc = 0x38B6CCu;
    {
        const bool branch_taken_0x38b6cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x38B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6CCu;
        // 0x38b6d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38b6cc) {
            ctx->pc = 0x38B6E8u;
            goto label_38b6e8;
        }
    }
    ctx->pc = 0x38B6D4u;
label_38b6d4:
    // 0x38b6d4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38b6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38b6d8:
    // 0x38b6d8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x38b6d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_38b6dc:
    // 0x38b6dc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x38b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_38b6e0:
    // 0x38b6e0: 0x40f809  jalr        $v0
label_38b6e4:
    if (ctx->pc == 0x38B6E4u) {
        ctx->pc = 0x38B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6E0u;
        // 0x38b6e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B6E8u;
        goto label_38b6e8;
    }
    ctx->pc = 0x38B6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38B6E8u);
        ctx->pc = 0x38B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6E0u;
        // 0x38b6e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B6E0u, 0x38B6E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B6E8u;
label_38b6e8:
    // 0x38b6e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b6ec:
    // 0x38b6ec: 0x3e00008  jr          $ra
label_38b6f0:
    if (ctx->pc == 0x38B6F0u) {
        ctx->pc = 0x38B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6ECu;
        // 0x38b6f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B6F4u;
        goto label_38b6f4;
    }
    ctx->pc = 0x38B6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B6ECu;
        // 0x38b6f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B6F4u;
label_38b6f4:
    // 0x38b6f4: 0x0  nop
    ctx->pc = 0x38b6f4u;
    // NOP
}
