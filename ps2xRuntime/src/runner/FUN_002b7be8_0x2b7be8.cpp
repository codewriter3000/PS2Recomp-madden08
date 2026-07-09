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

// Function: FUN_002b7be8
// Address: 0x2b7be8 - 0x2b7ca0
void FUN_002b7be8_0x2b7be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7be8_0x2b7be8");
#endif

    switch (ctx->pc) {
        case 0x2b7c0cu: goto label_2b7c0c;
        case 0x2b7c28u: goto label_2b7c28;
        case 0x2b7c3cu: goto label_2b7c3c;
        case 0x2b7c74u: goto label_2b7c74;
        case 0x2b7c80u: goto label_2b7c80;
        default: break;
    }

    ctx->pc = 0x2b7be8u;

    // 0x2b7be8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b7be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b7bec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b7becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b7bf0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b7bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b7bf4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b7bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7bf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b7bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b7bfc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2b7bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2b7c00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b7c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b7c04: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2B7C04u;
    SET_GPR_U32(ctx, 31, 0x2B7C0Cu);
    ctx->pc = 0x2B7C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7C04u;
    // 0x2b7c08: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2B7C04u, 0x2B7C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7C0Cu;
label_2b7c0c:
    // 0x2b7c0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b7c0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7c10: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2b7c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b7c14: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b7c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b7c18: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2b7c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2b7c1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b7c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7c20: 0x244263b8  addiu       $v0, $v0, 0x63B8
    ctx->pc = 0x2b7c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25528));
    // 0x2b7c24: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2b7c24u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8863BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863BCu, _value); } while (0);
label_2b7c28:
    // 0x2b7c28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7c2c: 0x262538a0  addiu       $a1, $s1, 0x38A0
    ctx->pc = 0x2b7c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14496));
    // 0x2b7c30: 0x264663b8  addiu       $a2, $s2, 0x63B8
    ctx->pc = 0x2b7c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 25528));
    // 0x2b7c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7C34u;
    SET_GPR_U32(ctx, 31, 0x2B7C3Cu);
    ctx->pc = 0x2B7C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7C34u;
    // 0x2b7c38: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7C34u, 0x2B7C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7C3Cu;
label_2b7c3c:
    // 0x2b7c3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2b7c3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7c40: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B7C40u;
    {
        const bool branch_taken_0x2b7c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C40u;
        // 0x2b7c44: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c40) {
            ctx->pc = 0x2B7C50u;
            goto label_2b7c50;
        }
    }
    ctx->pc = 0x2B7C48u;
    // 0x2b7c48: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2B7C48u;
    {
        const bool branch_taken_0x2b7c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2B7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C48u;
        // 0x2b7c4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c48) {
            ctx->pc = 0x2B7C84u;
            goto label_2b7c84;
        }
    }
    ctx->pc = 0x2B7C50u;
label_2b7c50:
    // 0x2b7c50: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B7C50u;
    {
        const bool branch_taken_0x2b7c50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C50u;
        // 0x2b7c54: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7c50) {
            ctx->pc = 0x2B7C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b7c28;
        }
    }
    ctx->pc = 0x2B7C58u;
    // 0x2b7c58: 0x264263b8  addiu       $v0, $s2, 0x63B8
    ctx->pc = 0x2b7c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 25528));
    // 0x2b7c5c: 0x262538a0  addiu       $a1, $s1, 0x38A0
    ctx->pc = 0x2b7c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 14496));
    // 0x2b7c60: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b7c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7c68: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b7c68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7c6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7C6Cu;
    SET_GPR_U32(ctx, 31, 0x2B7C74u);
    ctx->pc = 0x2B7C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7C6Cu;
    // 0x2b7c70: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7C6Cu, 0x2B7C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7C74u;
label_2b7c74:
    // 0x2b7c74: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b7c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7c78: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2B7C78u;
    SET_GPR_U32(ctx, 31, 0x2B7C80u);
    ctx->pc = 0x2B7C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7C78u;
    // 0x2b7c7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2B7C78u, 0x2B7C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7C80u;
label_2b7c80:
    // 0x2b7c80: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b7c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b7c84:
    // 0x2b7c84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b7c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b7c88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b7c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b7c8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b7c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b7c90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2b7c90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7c94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b7c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7c98: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7C98u;
        // 0x2b7c9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7CA0u;
}
