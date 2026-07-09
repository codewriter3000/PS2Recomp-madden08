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

// Function: sub_003E2B90
// Address: 0x3e2b90 - 0x3e2bd8
void sub_003E2B90_0x3e2b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E2B90_0x3e2b90");
#endif

    switch (ctx->pc) {
        case 0x3e2bb4u: goto label_3e2bb4;
        case 0x3e2bbcu: goto label_3e2bbc;
        default: break;
    }

    ctx->pc = 0x3e2b90u;

    // 0x3e2b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e2b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e2b94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e2b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e2b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2b9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e2b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2ba0: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x3e2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3e2ba4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E2BA4u;
    {
        const bool branch_taken_0x3e2ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2ba4) {
            ctx->pc = 0x3E2BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2BA4u;
            // 0x3e2ba8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2BC8u;
            goto label_3e2bc8;
        }
    }
    ctx->pc = 0x3E2BACu;
    // 0x3e2bac: 0xc0f84c8  jal         func_3E1320
    ctx->pc = 0x3E2BACu;
    SET_GPR_U32(ctx, 31, 0x3E2BB4u);
    ctx->pc = 0x3E2BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2BACu;
    // 0x3e2bb0: 0xae07010c  sw          $a3, 0x10C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1320u, 0x3E2BACu, 0x3E2BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2BB4u;
label_3e2bb4:
    // 0x3e2bb4: 0xc0f85be  jal         func_3E16F8
    ctx->pc = 0x3E2BB4u;
    SET_GPR_U32(ctx, 31, 0x3E2BBCu);
    ctx->pc = 0x3E2BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2BB4u;
    // 0x3e2bb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E16F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E16F8u, 0x3E2BB4u, 0x3E2BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2BBCu;
label_3e2bbc:
    // 0x3e2bbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e2bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e2bc0: 0xae0201bc  sw          $v0, 0x1BC($s0)
    ctx->pc = 0x3e2bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2));
    // 0x3e2bc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e2bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e2bc8:
    // 0x3e2bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2BCCu;
        // 0x3e2bd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2BD4u;
    // 0x3e2bd4: 0x0  nop
    ctx->pc = 0x3e2bd4u;
    // NOP
}
