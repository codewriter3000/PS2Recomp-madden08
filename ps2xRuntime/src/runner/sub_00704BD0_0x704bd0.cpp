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

// Function: sub_00704BD0
// Address: 0x704bd0 - 0x704c18
void sub_00704BD0_0x704bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00704BD0_0x704bd0");
#endif

    switch (ctx->pc) {
        case 0x704be8u: goto label_704be8;
        case 0x704bf0u: goto label_704bf0;
        case 0x704bf8u: goto label_704bf8;
        case 0x704c00u: goto label_704c00;
        default: break;
    }

    ctx->pc = 0x704bd0u;

    // 0x704bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x704bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x704bd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x704bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x704bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x704bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x704bdc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x704BDCu;
    {
        const bool branch_taken_0x704bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704BDCu;
        // 0x704be0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704bdc) {
            ctx->pc = 0x704BF8u;
            goto label_704bf8;
        }
    }
    ctx->pc = 0x704BE4u;
    // 0x704be4: 0x0  nop
    ctx->pc = 0x704be4u;
    // NOP
label_704be8:
    // 0x704be8: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x704BE8u;
    SET_GPR_U32(ctx, 31, 0x704BF0u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x704BE8u, 0x704BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704BF0u;
label_704bf0:
    // 0x704bf0: 0xc1f82bc  jal         func_7E0AF0
    ctx->pc = 0x704BF0u;
    SET_GPR_U32(ctx, 31, 0x704BF8u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x704BF0u, 0x704BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704BF8u;
label_704bf8:
    // 0x704bf8: 0xc1c212a  jal         func_7084A8
    ctx->pc = 0x704BF8u;
    SET_GPR_U32(ctx, 31, 0x704C00u);
    ctx->pc = 0x704BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704BF8u;
    // 0x704bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7084A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7084A8u, 0x704BF8u, 0x704C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704C00u;
label_704c00:
    // 0x704c00: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x704C00u;
    {
        const bool branch_taken_0x704c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704C00u;
        // 0x704c04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704c00) {
            ctx->pc = 0x704BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_704be8;
        }
    }
    ctx->pc = 0x704C08u;
    // 0x704c08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x704c08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x704c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x704C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704C0Cu;
        // 0x704c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704C14u;
    // 0x704c14: 0x0  nop
    ctx->pc = 0x704c14u;
    // NOP
}
