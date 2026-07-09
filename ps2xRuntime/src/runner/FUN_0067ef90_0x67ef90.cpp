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

// Function: FUN_0067ef90
// Address: 0x67ef90 - 0x67f000
void FUN_0067ef90_0x67ef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067ef90_0x67ef90");
#endif

    switch (ctx->pc) {
        case 0x67efacu: goto label_67efac;
        case 0x67efb0u: goto label_67efb0;
        case 0x67efb8u: goto label_67efb8;
        case 0x67efc0u: goto label_67efc0;
        case 0x67efd0u: goto label_67efd0;
        case 0x67efe0u: goto label_67efe0;
        default: break;
    }

    ctx->pc = 0x67ef90u;

    // 0x67ef90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67ef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67ef94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x67ef94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x67ef98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67ef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67ef9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x67ef9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67efa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67efa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67efa4: 0xc19fbbe  jal         func_67EEF8
    ctx->pc = 0x67EFA4u;
    SET_GPR_U32(ctx, 31, 0x67EFACu);
    ctx->pc = 0x67EFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EFA4u;
    // 0x67efa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EEF8u, 0x67EFA4u, 0x67EFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EFACu;
label_67efac:
    // 0x67efac: 0x0  nop
    ctx->pc = 0x67efacu;
    // NOP
label_67efb0:
    // 0x67efb0: 0xc14745a  jal         func_51D168
    ctx->pc = 0x67EFB0u;
    SET_GPR_U32(ctx, 31, 0x67EFB8u);
    ctx->pc = 0x67EFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EFB0u;
    // 0x67efb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x67EFB0u, 0x67EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EFB8u;
label_67efb8:
    // 0x67efb8: 0xc147460  jal         func_51D180
    ctx->pc = 0x67EFB8u;
    SET_GPR_U32(ctx, 31, 0x67EFC0u);
    ctx->pc = 0x67EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EFB8u;
    // 0x67efbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x67EFB8u, 0x67EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EFC0u;
label_67efc0:
    // 0x67efc0: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x67EFC0u;
    {
        const bool branch_taken_0x67efc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x67EFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EFC0u;
        // 0x67efc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67efc0) {
            ctx->pc = 0x67EFE0u;
            goto label_67efe0;
        }
    }
    ctx->pc = 0x67EFC8u;
    // 0x67efc8: 0xc14745a  jal         func_51D168
    ctx->pc = 0x67EFC8u;
    SET_GPR_U32(ctx, 31, 0x67EFD0u);
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x67EFC8u, 0x67EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EFD0u;
label_67efd0:
    // 0x67efd0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x67efd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67efd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67efd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67efd8: 0xc147406  jal         func_51D018
    ctx->pc = 0x67EFD8u;
    SET_GPR_U32(ctx, 31, 0x67EFE0u);
    ctx->pc = 0x67EFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EFD8u;
    // 0x67efdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x67EFD8u, 0x67EFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EFE0u;
label_67efe0:
    // 0x67efe0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x67efe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x67efe4: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x67efe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x67efe8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x67EFE8u;
    {
        const bool branch_taken_0x67efe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67EFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EFE8u;
        // 0x67efec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67efe8) {
            ctx->pc = 0x67EFB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67efb0;
        }
    }
    ctx->pc = 0x67EFF0u;
    // 0x67eff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x67eff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67eff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x67eff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67eff8: 0x3e00008  jr          $ra
    ctx->pc = 0x67EFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EFF8u;
        // 0x67effc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F000u;
}
