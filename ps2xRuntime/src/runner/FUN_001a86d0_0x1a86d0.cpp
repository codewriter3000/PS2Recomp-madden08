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

// Function: FUN_001a86d0
// Address: 0x1a86d0 - 0x1a8760
void FUN_001a86d0_0x1a86d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a86d0_0x1a86d0");
#endif

    switch (ctx->pc) {
        case 0x1a8700u: goto label_1a8700;
        case 0x1a8708u: goto label_1a8708;
        case 0x1a8724u: goto label_1a8724;
        case 0x1a8734u: goto label_1a8734;
        default: break;
    }

    ctx->pc = 0x1a86d0u;

    // 0x1a86d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a86d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a86d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1a86d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1a86d8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1a86d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1a86dc: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x1a86dcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1a86e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1a86e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1a86e4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x1a86e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1a86e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1a86e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1a86ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a86ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a86f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a86f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a86f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a86f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a86f8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A86F8u;
    SET_GPR_U32(ctx, 31, 0x1A8700u);
    ctx->pc = 0x1A86FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A86F8u;
    // 0x1a86fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A86F8u, 0x1A8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8700u;
label_1a8700:
    // 0x1a8700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8700u;
    {
        const bool branch_taken_0x1a8700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8700u;
        // 0x1a8704: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8700) {
            ctx->pc = 0x1A8710u;
            goto label_1a8710;
        }
    }
    ctx->pc = 0x1A8708u;
label_1a8708:
    // 0x1a8708: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a8708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a870c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a870cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a8710:
    // 0x1a8710: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1a8710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1a8714: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A8714u;
    {
        const bool branch_taken_0x1a8714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8714u;
        // 0x1a8718: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8714) {
            ctx->pc = 0x1A8740u;
            goto label_1a8740;
        }
    }
    ctx->pc = 0x1A871Cu;
    // 0x1a871c: 0xc194700  jal         func_651C00
    ctx->pc = 0x1A871Cu;
    SET_GPR_U32(ctx, 31, 0x1A8724u);
    ctx->pc = 0x1A8720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A871Cu;
    // 0x1a8720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1A871Cu, 0x1A8724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8724u;
label_1a8724:
    // 0x1a8724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a8724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8728: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a8728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a872c: 0xc06a1a0  jal         func_1A8680
    ctx->pc = 0x1A872Cu;
    SET_GPR_U32(ctx, 31, 0x1A8734u);
    ctx->pc = 0x1A8730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A872Cu;
    // 0x1a8730: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8680u, 0x1A872Cu, 0x1A8734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8734u;
label_1a8734:
    // 0x1a8734: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a8734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8738: 0x1220fff3  beqz        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1A8738u;
    {
        const bool branch_taken_0x1a8738 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8738u;
        // 0x1a873c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8738) {
            ctx->pc = 0x1A8708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8708;
        }
    }
    ctx->pc = 0x1A8740u;
label_1a8740:
    // 0x1a8740: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1a8740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8744: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1a8744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8748: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a8748u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a874c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1a874cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8750: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1a8750u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a8754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8758: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8758u;
        // 0x1a875c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8760u;
}
