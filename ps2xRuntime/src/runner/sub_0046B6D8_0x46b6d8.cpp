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

// Function: sub_0046B6D8
// Address: 0x46b6d8 - 0x46b7a8
void sub_0046B6D8_0x46b6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046B6D8_0x46b6d8");
#endif

    switch (ctx->pc) {
        case 0x46b724u: goto label_46b724;
        case 0x46b74cu: goto label_46b74c;
        case 0x46b784u: goto label_46b784;
        case 0x46b78cu: goto label_46b78c;
        default: break;
    }

    ctx->pc = 0x46b6d8u;

    // 0x46b6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x46B6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B6D8u;
        // 0x46b6dc: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B6E0u;
    // 0x46b6e0: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46b6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B6E4u;
        // 0x46b6e8: 0x24421ea0  addiu       $v0, $v0, 0x1EA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7840));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B6ECu;
    // 0x46b6ec: 0x0  nop
    ctx->pc = 0x46b6ecu;
    // NOP
    // 0x46b6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x46B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B6F0u;
        // 0x46b6f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B6F8u;
    // 0x46b6f8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46b6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x46B6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B6FCu;
        // 0x46b700: 0x24425030  addiu       $v0, $v0, 0x5030 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B704u;
    // 0x46b704: 0x0  nop
    ctx->pc = 0x46b704u;
    // NOP
    // 0x46b708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46b70c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46b70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b710: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46b714: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b71c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x46B71Cu;
    SET_GPR_U32(ctx, 31, 0x46B724u);
    ctx->pc = 0x46B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B71Cu;
    // 0x46b720: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x46B71Cu, 0x46B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B724u;
label_46b724:
    // 0x46b724: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x46b724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x46b728: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46b728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b72c: 0x24050150  addiu       $a1, $zero, 0x150
    ctx->pc = 0x46b72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x46b730: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46b730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b734: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46b734u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b738: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x46b738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b73c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x46b73cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b740: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x46b740u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b744: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x46B744u;
    SET_GPR_U32(ctx, 31, 0x46B74Cu);
    ctx->pc = 0x46B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B744u;
    // 0x46b748: 0x240bffff  addiu       $t3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x46B744u, 0x46B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B74Cu;
label_46b74c:
    // 0x46b74c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x46b74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b750: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46b750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b754: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x46b754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x46b758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b75c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46b75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b760: 0x3e00008  jr          $ra
    ctx->pc = 0x46B760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B760u;
        // 0x46b764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B768u;
    // 0x46b768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46b768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46b76c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46b76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46b770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b778: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x46b778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b77c: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x46B77Cu;
    SET_GPR_U32(ctx, 31, 0x46B784u);
    ctx->pc = 0x46B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B77Cu;
    // 0x46b780: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x46B77Cu, 0x46B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B784u;
label_46b784:
    // 0x46b784: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46B784u;
    SET_GPR_U32(ctx, 31, 0x46B78Cu);
    ctx->pc = 0x46B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B784u;
    // 0x46b788: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46B784u, 0x46B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B78Cu;
label_46b78c:
    // 0x46b78c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x46b78cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x46b790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46b790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b794: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46b794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b79c: 0x3e00008  jr          $ra
    ctx->pc = 0x46B79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B79Cu;
        // 0x46b7a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B7A4u;
    // 0x46b7a4: 0x0  nop
    ctx->pc = 0x46b7a4u;
    // NOP
}
