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

// Function: FUN_0057cc58
// Address: 0x57cc58 - 0x57ccd0
void FUN_0057cc58_0x57cc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057cc58_0x57cc58");
#endif

    switch (ctx->pc) {
        case 0x57cc74u: goto label_57cc74;
        case 0x57cc8cu: goto label_57cc8c;
        case 0x57cc94u: goto label_57cc94;
        case 0x57cc9cu: goto label_57cc9c;
        case 0x57cca8u: goto label_57cca8;
        case 0x57ccb0u: goto label_57ccb0;
        case 0x57ccb8u: goto label_57ccb8;
        default: break;
    }

    ctx->pc = 0x57cc58u;

    // 0x57cc58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57cc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57cc5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57cc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57cc60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57cc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57cc64: 0x8f909360  lw          $s0, -0x6CA0($gp)
    ctx->pc = 0x57cc64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939488)));
    // 0x57cc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57cc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57cc6c: 0xc15f1f4  jal         func_57C7D0
    ctx->pc = 0x57CC6Cu;
    SET_GPR_U32(ctx, 31, 0x57CC74u);
    ctx->pc = 0x57CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CC6Cu;
    // 0x57cc70: 0x8e040140  lw          $a0, 0x140($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C7D0u, 0x57CC6Cu, 0x57CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CC74u;
label_57cc74:
    // 0x57cc74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57cc74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cc78: 0x8e020144  lw          $v0, 0x144($s0)
    ctx->pc = 0x57cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x57cc7c: 0x5222000f  beql        $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x57CC7Cu;
    {
        const bool branch_taken_0x57cc7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x57cc7c) {
            ctx->pc = 0x57CC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57CC7Cu;
            // 0x57cc80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57CCBCu;
            goto label_57ccbc;
        }
    }
    ctx->pc = 0x57CC84u;
    // 0x57cc84: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x57CC84u;
    SET_GPR_U32(ctx, 31, 0x57CC8Cu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x57CC84u, 0x57CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CC8Cu;
label_57cc8c:
    // 0x57cc8c: 0xc1d800e  jal         func_760038
    ctx->pc = 0x57CC8Cu;
    SET_GPR_U32(ctx, 31, 0x57CC94u);
    ctx->pc = 0x57CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CC8Cu;
    // 0x57cc90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760038u, 0x57CC8Cu, 0x57CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CC94u;
label_57cc94:
    // 0x57cc94: 0xc15f29a  jal         func_57CA68
    ctx->pc = 0x57CC94u;
    SET_GPR_U32(ctx, 31, 0x57CC9Cu);
    ctx->pc = 0x57CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CC94u;
    // 0x57cc98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CA68u, 0x57CC94u, 0x57CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CC9Cu;
label_57cc9c:
    // 0x57cc9c: 0xae110144  sw          $s1, 0x144($s0)
    ctx->pc = 0x57cc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 324), GPR_U32(ctx, 17));
    // 0x57cca0: 0xc15f266  jal         func_57C998
    ctx->pc = 0x57CCA0u;
    SET_GPR_U32(ctx, 31, 0x57CCA8u);
    ctx->pc = 0x57CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CCA0u;
    // 0x57cca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C998u, 0x57CCA0u, 0x57CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CCA8u;
label_57cca8:
    // 0x57cca8: 0xc1d7fae  jal         func_75FEB8
    ctx->pc = 0x57CCA8u;
    SET_GPR_U32(ctx, 31, 0x57CCB0u);
    ctx->pc = 0x57CCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CCA8u;
    // 0x57ccac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75FEB8u, 0x57CCA8u, 0x57CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CCB0u;
label_57ccb0:
    // 0x57ccb0: 0xc15f790  jal         func_57DE40
    ctx->pc = 0x57CCB0u;
    SET_GPR_U32(ctx, 31, 0x57CCB8u);
    ctx->pc = 0x57DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE40u, 0x57CCB0u, 0x57CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CCB8u;
label_57ccb8:
    // 0x57ccb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57ccb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_57ccbc:
    // 0x57ccbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ccc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57ccc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ccc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ccc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ccc8: 0x3e00008  jr          $ra
    ctx->pc = 0x57CCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CCC8u;
        // 0x57cccc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CCD0u;
}
