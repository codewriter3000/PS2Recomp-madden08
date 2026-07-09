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

// Function: FUN_003b8830
// Address: 0x3b8830 - 0x3b8878
void FUN_003b8830_0x3b8830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8830_0x3b8830");
#endif

    switch (ctx->pc) {
        case 0x3b885cu: goto label_3b885c;
        case 0x3b886cu: goto label_3b886c;
        default: break;
    }

    ctx->pc = 0x3b8830u;

    // 0x3b8830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8834: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8838: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B8838u;
    {
        const bool branch_taken_0x3b8838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8838u;
        // 0x3b883c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8838) {
            ctx->pc = 0x3B8864u;
            goto label_3b8864;
        }
    }
    ctx->pc = 0x3B8840u;
    // 0x3b8840: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8844: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8848: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b884c: 0x8ca40280  lw          $a0, 0x280($a1)
    ctx->pc = 0x3b884cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 640)));
    // 0x3b8850: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x3b8850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x3b8854: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8854u;
    SET_GPR_U32(ctx, 31, 0x3B885Cu);
    ctx->pc = 0x3B8858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8854u;
    // 0x3b8858: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8854u, 0x3B885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B885Cu;
label_3b885c:
    // 0x3b885c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B885Cu;
    {
        const bool branch_taken_0x3b885c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B885Cu;
        // 0x3b8860: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b885c) {
            ctx->pc = 0x3B8870u;
            goto label_3b8870;
        }
    }
    ctx->pc = 0x3B8864u;
label_3b8864:
    // 0x3b8864: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8864u;
    SET_GPR_U32(ctx, 31, 0x3B886Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8864u, 0x3B886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B886Cu;
label_3b886c:
    // 0x3b886c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b886cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8870:
    // 0x3b8870: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8870u;
        // 0x3b8874: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8878u;
}
