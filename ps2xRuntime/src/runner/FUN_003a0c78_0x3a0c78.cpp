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

// Function: FUN_003a0c78
// Address: 0x3a0c78 - 0x3a0cc8
void FUN_003a0c78_0x3a0c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0c78_0x3a0c78");
#endif

    switch (ctx->pc) {
        case 0x3a0c9cu: goto label_3a0c9c;
        case 0x3a0ca4u: goto label_3a0ca4;
        case 0x3a0cbcu: goto label_3a0cbc;
        default: break;
    }

    ctx->pc = 0x3a0c78u;

    // 0x3a0c78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a0c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3a0c7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0c80: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3A0C80u;
    {
        const bool branch_taken_0x3a0c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C80u;
        // 0x3a0c84: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0c80) {
            ctx->pc = 0x3A0CB4u;
            goto label_3a0cb4;
        }
    }
    ctx->pc = 0x3A0C88u;
    // 0x3a0c88: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0c8c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3a0c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a0c90: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x3a0c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3a0c94: 0xc0e3a6a  jal         func_38E9A8
    ctx->pc = 0x3A0C94u;
    SET_GPR_U32(ctx, 31, 0x3A0C9Cu);
    ctx->pc = 0x3A0C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C94u;
    // 0x3a0c98: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E9A8u, 0x3A0C94u, 0x3A0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C9Cu;
label_3a0c9c:
    // 0x3a0c9c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A0C9Cu;
    SET_GPR_U32(ctx, 31, 0x3A0CA4u);
    ctx->pc = 0x3A0CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C9Cu;
    // 0x3a0ca0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0C9Cu, 0x3A0CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CA4u;
label_3a0ca4:
    // 0x3a0ca4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a0ca4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0ca8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x3a0ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x3a0cac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A0CACu;
    {
        const bool branch_taken_0x3a0cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CACu;
        // 0x3a0cb0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0cac) {
            ctx->pc = 0x3A0CBCu;
            goto label_3a0cbc;
        }
    }
    ctx->pc = 0x3A0CB4u;
label_3a0cb4:
    // 0x3a0cb4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0CB4u;
    SET_GPR_U32(ctx, 31, 0x3A0CBCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0CB4u, 0x3A0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CBCu;
label_3a0cbc:
    // 0x3a0cbc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3a0cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a0cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CC0u;
        // 0x3a0cc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0CC8u;
}
