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

// Function: FUN_00398cb0
// Address: 0x398cb0 - 0x398d00
void FUN_00398cb0_0x398cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398cb0_0x398cb0");
#endif

    switch (ctx->pc) {
        case 0x398cccu: goto label_398ccc;
        case 0x398cd8u: goto label_398cd8;
        case 0x398ce8u: goto label_398ce8;
        case 0x398cf0u: goto label_398cf0;
        default: break;
    }

    ctx->pc = 0x398cb0u;

    // 0x398cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x398cb4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x398cb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x398cbc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x398CBCu;
    {
        const bool branch_taken_0x398cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CBCu;
        // 0x398cc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398cbc) {
            ctx->pc = 0x398CE8u;
            goto label_398ce8;
        }
    }
    ctx->pc = 0x398CC4u;
    // 0x398cc4: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x398CC4u;
    SET_GPR_U32(ctx, 31, 0x398CCCu);
    ctx->pc = 0x398CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398CC4u;
    // 0x398cc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398CC4u, 0x398CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CCCu;
label_398ccc:
    // 0x398ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398cd0: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x398CD0u;
    SET_GPR_U32(ctx, 31, 0x398CD8u);
    ctx->pc = 0x398CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398CD0u;
    // 0x398cd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x398CD0u, 0x398CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CD8u;
label_398cd8:
    // 0x398cd8: 0x8f843684  lw          $a0, 0x3684($gp)
    ctx->pc = 0x398cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
    // 0x398cdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398ce0: 0xc0e95ce  jal         func_3A5738
    ctx->pc = 0x398CE0u;
    SET_GPR_U32(ctx, 31, 0x398CE8u);
    ctx->pc = 0x398CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398CE0u;
    // 0x398ce4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5738u, 0x398CE0u, 0x398CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CE8u;
label_398ce8:
    // 0x398ce8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x398CE8u;
    SET_GPR_U32(ctx, 31, 0x398CF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398CE8u, 0x398CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398CF0u;
label_398cf0:
    // 0x398cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x398cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x398cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x398CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398CF8u;
        // 0x398cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398D00u;
}
