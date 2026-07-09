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

// Function: FUN_007c1588
// Address: 0x7c1588 - 0x7c1610
void FUN_007c1588_0x7c1588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1588_0x7c1588");
#endif

    switch (ctx->pc) {
        case 0x7c15b8u: goto label_7c15b8;
        case 0x7c15c0u: goto label_7c15c0;
        case 0x7c15d0u: goto label_7c15d0;
        default: break;
    }

    ctx->pc = 0x7c1588u;

    // 0x7c1588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c1588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c158c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7c158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7c1590: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7c1590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7c1594: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7c1594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1598: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7c1598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7c159c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7c159cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7c15a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c15a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c15a4: 0x90a20018  lbu         $v0, 0x18($a1)
    ctx->pc = 0x7c15a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x7c15a8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7C15A8u;
    {
        const bool branch_taken_0x7c15a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C15A8u;
        // 0x7c15ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c15a8) {
            ctx->pc = 0x7C15F0u;
            goto label_7c15f0;
        }
    }
    ctx->pc = 0x7C15B0u;
    // 0x7c15b0: 0x24b10018  addiu       $s1, $a1, 0x18
    ctx->pc = 0x7c15b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x7c15b4: 0x92300000  lbu         $s0, 0x0($s1)
    ctx->pc = 0x7c15b4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7c15b8:
    // 0x7c15b8: 0xc1fdaec  jal         func_7F6BB0
    ctx->pc = 0x7C15B8u;
    SET_GPR_U32(ctx, 31, 0x7C15C0u);
    ctx->pc = 0x7C15BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C15B8u;
    // 0x7c15bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BB0u, 0x7C15B8u, 0x7C15C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C15C0u;
label_7c15c0:
    // 0x7c15c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C15C0u;
    {
        const bool branch_taken_0x7c15c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C15C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C15C0u;
        // 0x7c15c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c15c0) {
            ctx->pc = 0x7C15D4u;
            goto label_7c15d4;
        }
    }
    ctx->pc = 0x7C15C8u;
    // 0x7c15c8: 0xc1fdb06  jal         func_7F6C18
    ctx->pc = 0x7C15C8u;
    SET_GPR_U32(ctx, 31, 0x7C15D0u);
    ctx->pc = 0x7C15CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C15C8u;
    // 0x7c15cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6C18u, 0x7C15C8u, 0x7C15D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C15D0u;
label_7c15d0:
    // 0x7c15d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7c15d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c15d4:
    // 0x7c15d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7c15d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7c15d8: 0x2e620008  sltiu       $v0, $s3, 0x8
    ctx->pc = 0x7c15d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7c15dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C15DCu;
    {
        const bool branch_taken_0x7c15dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C15DCu;
        // 0x7c15e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c15dc) {
            ctx->pc = 0x7C15F0u;
            goto label_7c15f0;
        }
    }
    ctx->pc = 0x7C15E4u;
    // 0x7c15e4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7c15e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7c15e8: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x7C15E8u;
    {
        const bool branch_taken_0x7c15e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c15e8) {
            ctx->pc = 0x7C15ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C15E8u;
            // 0x7c15ec: 0x92300000  lbu         $s0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C15B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c15b8;
        }
    }
    ctx->pc = 0x7C15F0u;
label_7c15f0:
    // 0x7c15f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7c15f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c15f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7c15f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c15f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7c15f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c15fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7c15fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c1600: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7c1600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c1604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c1608: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1608u;
        // 0x7c160c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1610u;
}
