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

// Function: FUN_002aec48
// Address: 0x2aec48 - 0x2aed00
void FUN_002aec48_0x2aec48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aec48_0x2aec48");
#endif

    switch (ctx->pc) {
        case 0x2aec6cu: goto label_2aec6c;
        case 0x2aec88u: goto label_2aec88;
        case 0x2aec9cu: goto label_2aec9c;
        case 0x2aecd4u: goto label_2aecd4;
        case 0x2aece0u: goto label_2aece0;
        default: break;
    }

    ctx->pc = 0x2aec48u;

    // 0x2aec48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aec48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aec4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aec4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aec50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aec50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aec54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2aec54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aec58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aec5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2aec5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2aec60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aec60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aec64: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2AEC64u;
    SET_GPR_U32(ctx, 31, 0x2AEC6Cu);
    ctx->pc = 0x2AEC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC64u;
    // 0x2aec68: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2AEC64u, 0x2AEC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC6Cu;
label_2aec6c:
    // 0x2aec6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2aec6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aec70: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2aec70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2aec74: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2aec74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2aec78: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2aec78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2aec7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2aec7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aec80: 0x24426218  addiu       $v0, $v0, 0x6218
    ctx->pc = 0x2aec80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25112));
    // 0x2aec84: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2aec84u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88621Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88621Cu, _value); } while (0);
label_2aec88:
    // 0x2aec88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aec88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aec8c: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2aec8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2aec90: 0x26466218  addiu       $a2, $s2, 0x6218
    ctx->pc = 0x2aec90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 25112));
    // 0x2aec94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AEC94u;
    SET_GPR_U32(ctx, 31, 0x2AEC9Cu);
    ctx->pc = 0x2AEC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC94u;
    // 0x2aec98: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AEC94u, 0x2AEC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC9Cu;
label_2aec9c:
    // 0x2aec9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2aec9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeca0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AECA0u;
    {
        const bool branch_taken_0x2aeca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AECA0u;
        // 0x2aeca4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeca0) {
            ctx->pc = 0x2AECB0u;
            goto label_2aecb0;
        }
    }
    ctx->pc = 0x2AECA8u;
    // 0x2aeca8: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2AECA8u;
    {
        const bool branch_taken_0x2aeca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2AECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AECA8u;
        // 0x2aecac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeca8) {
            ctx->pc = 0x2AECE4u;
            goto label_2aece4;
        }
    }
    ctx->pc = 0x2AECB0u;
label_2aecb0:
    // 0x2aecb0: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2AECB0u;
    {
        const bool branch_taken_0x2aecb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AECB0u;
        // 0x2aecb4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aecb0) {
            ctx->pc = 0x2AEC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2aec88;
        }
    }
    ctx->pc = 0x2AECB8u;
    // 0x2aecb8: 0x26426218  addiu       $v0, $s2, 0x6218
    ctx->pc = 0x2aecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 25112));
    // 0x2aecbc: 0x2625ed58  addiu       $a1, $s1, -0x12A8
    ctx->pc = 0x2aecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962520));
    // 0x2aecc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2aecc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aecc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aecc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aecc8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2aecc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AECCCu;
    SET_GPR_U32(ctx, 31, 0x2AECD4u);
    ctx->pc = 0x2AECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AECCCu;
    // 0x2aecd0: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AECCCu, 0x2AECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AECD4u;
label_2aecd4:
    // 0x2aecd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2aecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aecd8: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2AECD8u;
    SET_GPR_U32(ctx, 31, 0x2AECE0u);
    ctx->pc = 0x2AECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AECD8u;
    // 0x2aecdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2AECD8u, 0x2AECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AECE0u;
label_2aece0:
    // 0x2aece0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2aece0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2aece4:
    // 0x2aece4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aece4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aece8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aece8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aecec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aececu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aecf0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2aecf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aecf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aecf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aecf8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AECF8u;
        // 0x2aecfc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AECF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AED00u;
}
