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

// Function: FUN_00269300
// Address: 0x269300 - 0x269350
void FUN_00269300_0x269300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269300_0x269300");
#endif

    switch (ctx->pc) {
        case 0x269310u: goto label_269310;
        case 0x269344u: goto label_269344;
        default: break;
    }

    ctx->pc = 0x269300u;

    // 0x269300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x269304: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x269304u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26930c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26930cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_269310:
    // 0x269310: 0x8f82ee38  lw          $v0, -0x11C8($gp)
    ctx->pc = 0x269310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    // 0x269314: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x269314u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x269318: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x269318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x26931c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26931cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269320: 0x28e4001a  slti        $a0, $a3, 0x1A
    ctx->pc = 0x269320u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x269324: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x269324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x269328: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x269328u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x26932c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x26932Cu;
    {
        const bool branch_taken_0x26932c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x269330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26932Cu;
        // 0x269330: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26932c) {
            ctx->pc = 0x269310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_269310;
        }
    }
    ctx->pc = 0x269334u;
    // 0x269334: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x269334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x269338: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x269338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26933c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x26933Cu;
    SET_GPR_U32(ctx, 31, 0x269344u);
    ctx->pc = 0x269340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26933Cu;
    // 0x269340: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x26933Cu, 0x269344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269344u;
label_269344:
    // 0x269344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269348: 0x3e00008  jr          $ra
    ctx->pc = 0x269348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269348u;
        // 0x26934c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269350u;
}
