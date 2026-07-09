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

// Function: sub_0077ED98
// Address: 0x77ed98 - 0x77ee10
void sub_0077ED98_0x77ed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077ED98_0x77ed98");
#endif

    switch (ctx->pc) {
        case 0x77edb8u: goto label_77edb8;
        case 0x77edd4u: goto label_77edd4;
        case 0x77edf8u: goto label_77edf8;
        default: break;
    }

    ctx->pc = 0x77ed98u;

    // 0x77ed98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77ed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77ed9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77ed9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77eda0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77eda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77eda4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77eda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77eda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77eda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77edac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x77edacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77edb0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x77edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x77edb4: 0x0  nop
    ctx->pc = 0x77edb4u;
    // NOP
label_77edb8:
    // 0x77edb8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x77edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x77edbc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x77edbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x77edc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77edc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77edc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x77edc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x77edc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77edc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77edcc: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x77EDCCu;
    SET_GPR_U32(ctx, 31, 0x77EDD4u);
    ctx->pc = 0x77EDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EDCCu;
    // 0x77edd0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x77EDCCu, 0x77EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EDD4u;
label_77edd4:
    // 0x77edd4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x77edd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x77edd8: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x77EDD8u;
    {
        const bool branch_taken_0x77edd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77edd8) {
            ctx->pc = 0x77EDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77EDD8u;
            // 0x77eddc: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77EDB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77edb8;
        }
    }
    ctx->pc = 0x77EDE0u;
    // 0x77ede0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x77ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x77ede4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x77ede4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x77ede8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77ede8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77edec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77edecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77edf0: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x77EDF0u;
    SET_GPR_U32(ctx, 31, 0x77EDF8u);
    ctx->pc = 0x77EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EDF0u;
    // 0x77edf4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x77EDF0u, 0x77EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EDF8u;
label_77edf8:
    // 0x77edf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77edf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77edfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77edfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ee00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ee00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ee04: 0x3e00008  jr          $ra
    ctx->pc = 0x77EE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77EE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EE04u;
        // 0x77ee08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77EE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77EE0Cu;
    // 0x77ee0c: 0x0  nop
    ctx->pc = 0x77ee0cu;
    // NOP
}
