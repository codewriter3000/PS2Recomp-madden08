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

// Function: sub_007E9028
// Address: 0x7e9028 - 0x7e9100
void sub_007E9028_0x7e9028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E9028_0x7e9028");
#endif

    switch (ctx->pc) {
        case 0x7e9078u: goto label_7e9078;
        case 0x7e90b4u: goto label_7e90b4;
        default: break;
    }

    ctx->pc = 0x7e9028u;

    // 0x7e9028: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7e9028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7e902c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7e902cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7e9030: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7e9030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7e9034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e9034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9038: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7e9038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7e903c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7e903cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9040: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7e9040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7e9044: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7e9044u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9048: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7e9048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7e904c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7e904cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9050: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7e9050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7e9054: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7e9054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7e9058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e905c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7e905cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7e9060: 0x8e140044  lw          $s4, 0x44($s0)
    ctx->pc = 0x7e9060u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7e9064: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x7E9064u;
    {
        const bool branch_taken_0x7e9064 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9064u;
        // 0x7e9068: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9064) {
            ctx->pc = 0x7E90D0u;
            goto label_7e90d0;
        }
    }
    ctx->pc = 0x7E906Cu;
    // 0x7e906c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7e906cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x7e9070: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7e9070u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9074: 0x3652fffd  ori         $s2, $s2, 0xFFFD
    ctx->pc = 0x7e9074u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65533);
label_7e9078:
    // 0x7e9078: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7e9078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e907c: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x7e907cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7e9080: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7e9080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7e9084: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7E9084u;
    {
        const bool branch_taken_0x7e9084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9084) {
            ctx->pc = 0x7E9088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9084u;
            // 0x7e9088: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E90C4u;
            goto label_7e90c4;
        }
    }
    ctx->pc = 0x7E908Cu;
    // 0x7e908c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e908cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e9090: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e9090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9094: 0x26060074  addiu       $a2, $s0, 0x74
    ctx->pc = 0x7e9094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x7e9098: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e9098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e909c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e909cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7e90a0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x7e90a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e90a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e90a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7e90a8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7e90a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e90ac: 0xc1fa3be  jal         func_7E8EF8
    ctx->pc = 0x7E90ACu;
    SET_GPR_U32(ctx, 31, 0x7E90B4u);
    ctx->pc = 0x7E90B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E90ACu;
    // 0x7e90b0: 0x2a0502d  daddu       $t2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E8EF8u, 0x7E90ACu, 0x7E90B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E90B4u;
label_7e90b4:
    // 0x7e90b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e90b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e90b8: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x7e90b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x7e90bc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e90bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7e90c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e90c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7e90c4:
    // 0x7e90c4: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x7e90c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x7e90c8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7E90C8u;
    {
        const bool branch_taken_0x7e90c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E90CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E90C8u;
        // 0x7e90cc: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e90c8) {
            ctx->pc = 0x7E9078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9078;
        }
    }
    ctx->pc = 0x7E90D0u;
label_7e90d0:
    // 0x7e90d0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7e90d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e90d4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7e90d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e90d8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7e90d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e90dc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7e90dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e90e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7e90e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e90e4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7e90e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e90e8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7e90e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e90ec: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7e90ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e90f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e90f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e90f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E90F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E90F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E90F4u;
        // 0x7e90f8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E90F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E90FCu;
    // 0x7e90fc: 0x0  nop
    ctx->pc = 0x7e90fcu;
    // NOP
}
