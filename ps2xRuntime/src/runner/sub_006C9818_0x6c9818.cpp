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

// Function: sub_006C9818
// Address: 0x6c9818 - 0x6c9860
void sub_006C9818_0x6c9818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C9818_0x6c9818");
#endif

    switch (ctx->pc) {
        case 0x6c9838u: goto label_6c9838;
        default: break;
    }

    ctx->pc = 0x6c9818u;

    // 0x6c9818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c9818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c981c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c981cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9820: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c9820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c9824: 0x24a57870  addiu       $a1, $a1, 0x7870
    ctx->pc = 0x6c9824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30832));
    // 0x6c9828: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6c9828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6c982c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c982cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9830u;
    SET_GPR_U32(ctx, 31, 0x6C9838u);
    ctx->pc = 0x6C9834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9830u;
    // 0x6c9834: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9830u, 0x6C9838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9838u;
label_6c9838:
    // 0x6c9838: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6c9838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c983c: 0x8f82bc94  lw          $v0, -0x436C($gp)
    ctx->pc = 0x6c983cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950036)));
    // 0x6c9840: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x6c9840u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c9844: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6C9844u;
    {
        const bool branch_taken_0x6c9844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c9844) {
            ctx->pc = 0x6C9848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C9844u;
            // 0x6c9848: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C984Cu;
            goto label_6c984c;
        }
    }
    ctx->pc = 0x6C984Cu;
label_6c984c:
    // 0x6c984c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c984cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c9850: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c9850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9854: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9854u;
        // 0x6c9858: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C985Cu;
    // 0x6c985c: 0x0  nop
    ctx->pc = 0x6c985cu;
    // NOP
}
