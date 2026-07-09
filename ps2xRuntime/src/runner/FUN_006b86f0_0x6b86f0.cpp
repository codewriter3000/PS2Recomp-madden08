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

// Function: FUN_006b86f0
// Address: 0x6b86f0 - 0x6b8778
void FUN_006b86f0_0x6b86f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b86f0_0x6b86f0");
#endif

    switch (ctx->pc) {
        case 0x6b8724u: goto label_6b8724;
        case 0x6b8730u: goto label_6b8730;
        case 0x6b874cu: goto label_6b874c;
        case 0x6b8758u: goto label_6b8758;
        default: break;
    }

    ctx->pc = 0x6b86f0u;

    // 0x6b86f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b86f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b86f4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b86f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b86f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b86f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b86fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b86fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8700: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6b8700u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6b8704: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6b8704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8708: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b8708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b870c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6b870cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6b8710: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6b8710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6b8714: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6b8714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6b8718: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6b8718u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b871c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B871Cu;
    SET_GPR_U32(ctx, 31, 0x6B8724u);
    ctx->pc = 0x6B8720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B871Cu;
    // 0x6b8720: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B871Cu, 0x6B8724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8724u;
label_6b8724:
    // 0x6b8724: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B8724u;
    {
        const bool branch_taken_0x6b8724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8724u;
        // 0x6b8728: 0x8f83b908  lw          $v1, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b8724) {
            ctx->pc = 0x6B8734u;
            goto label_6b8734;
        }
    }
    ctx->pc = 0x6B872Cu;
    // 0x6b872c: 0x0  nop
    ctx->pc = 0x6b872cu;
    // NOP
label_6b8730:
    // 0x6b8730: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b8730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
label_6b8734:
    // 0x6b8734: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6b8734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6b8738: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6b8738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6b873c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B873Cu;
    {
        const bool branch_taken_0x6b873c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B8740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B873Cu;
        // 0x6b8740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b873c) {
            ctx->pc = 0x6B8760u;
            goto label_6b8760;
        }
    }
    ctx->pc = 0x6B8744u;
    // 0x6b8744: 0xc1add9e  jal         func_6B7678
    ctx->pc = 0x6B8744u;
    SET_GPR_U32(ctx, 31, 0x6B874Cu);
    ctx->pc = 0x6B8748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8744u;
    // 0x6b8748: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7678u, 0x6B8744u, 0x6B874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B874Cu;
label_6b874c:
    // 0x6b874c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6b874cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8750: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6B8750u;
    SET_GPR_U32(ctx, 31, 0x6B8758u);
    ctx->pc = 0x6B8754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B8750u;
    // 0x6b8754: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6B8750u, 0x6B8758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B8758u;
label_6b8758:
    // 0x6b8758: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B8758u;
    {
        const bool branch_taken_0x6b8758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b8758) {
            ctx->pc = 0x6B875Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B8758u;
            // 0x6b875c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B8730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b8730;
        }
    }
    ctx->pc = 0x6B8760u;
label_6b8760:
    // 0x6b8760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b8760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b8764: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b8764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b8768: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b8768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b876c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6b876cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b8770: 0x3e00008  jr          $ra
    ctx->pc = 0x6B8770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B8774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B8770u;
        // 0x6b8774: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B8770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B8778u;
}
