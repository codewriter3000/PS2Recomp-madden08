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

// Function: sub_00811E90
// Address: 0x811e90 - 0x811f68
void sub_00811E90_0x811e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811E90_0x811e90");
#endif

    switch (ctx->pc) {
        case 0x811ee8u: goto label_811ee8;
        case 0x811ef8u: goto label_811ef8;
        case 0x811f00u: goto label_811f00;
        case 0x811f24u: goto label_811f24;
        default: break;
    }

    ctx->pc = 0x811e90u;

    // 0x811e90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x811e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x811e94: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x811e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x811e98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x811e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x811e9c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x811e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x811ea0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x811ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811ea4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x811ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x811ea8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x811ea8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811eac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x811eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x811eb0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x811eb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811eb4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x811eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x811eb8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x811eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x811ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811ec0: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x811ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x811ec4: 0xae270004  sw          $a3, 0x4($s1)
    ctx->pc = 0x811ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
    // 0x811ec8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x811ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x811ecc: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x811eccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x811ed0: 0xae330008  sw          $s3, 0x8($s1)
    ctx->pc = 0x811ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
    // 0x811ed4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x811ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811ed8: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x811ED8u;
    {
        const bool branch_taken_0x811ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x811EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811ED8u;
        // 0x811edc: 0x120a02d  daddu       $s4, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ed8) {
            ctx->pc = 0x811F40u;
            goto label_811f40;
        }
    }
    ctx->pc = 0x811EE0u;
    // 0x811ee0: 0x3415ffff  ori         $s5, $zero, 0xFFFF
    ctx->pc = 0x811ee0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x811ee4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x811ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_811ee8:
    // 0x811ee8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x811EE8u;
    {
        const bool branch_taken_0x811ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811EE8u;
        // 0x811eec: 0x26120014  addiu       $s2, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811ee8) {
            ctx->pc = 0x811F24u;
            goto label_811f24;
        }
    }
    ctx->pc = 0x811EF0u;
    // 0x811ef0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x811ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811ef4: 0x0  nop
    ctx->pc = 0x811ef4u;
    // NOP
label_811ef8:
    // 0x811ef8: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x811EF8u;
    SET_GPR_U32(ctx, 31, 0x811F00u);
    ctx->pc = 0x811EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811EF8u;
    // 0x811efc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x811EF8u, 0x811F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811F00u;
label_811f00:
    // 0x811f00: 0x0  nop
    ctx->pc = 0x811f00u;
    // NOP
    // 0x811f04: 0x0  nop
    ctx->pc = 0x811f04u;
    // NOP
    // 0x811f08: 0x0  nop
    ctx->pc = 0x811f08u;
    // NOP
    // 0x811f0c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x811F0Cu;
    {
        const bool branch_taken_0x811f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x811f0c) {
            ctx->pc = 0x811F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811F0Cu;
            // 0x811f10: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811ef8;
        }
    }
    ctx->pc = 0x811F14u;
    // 0x811f14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x811f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811f18: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x811f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811f1c: 0xc204740  jal         func_811D00
    ctx->pc = 0x811F1Cu;
    SET_GPR_U32(ctx, 31, 0x811F24u);
    ctx->pc = 0x811F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811F1Cu;
    // 0x811f20: 0x8c85000c  lw          $a1, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D00u, 0x811F1Cu, 0x811F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811F24u;
label_811f24:
    // 0x811f24: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x811f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x811f28: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x811f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811f2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x811f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x811f30: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x811f30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x811f34: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x811f34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811f38: 0x5475ffeb  bnel        $v1, $s5, . + 4 + (-0x15 << 2)
    ctx->pc = 0x811F38u;
    {
        const bool branch_taken_0x811f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x811f38) {
            ctx->pc = 0x811F3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811F38u;
            // 0x811f3c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811ee8;
        }
    }
    ctx->pc = 0x811F40u;
label_811f40:
    // 0x811f40: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x811f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x811f44: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x811f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x811f48: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x811f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x811f4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x811f4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811f50: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x811f50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811f54: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x811f54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x811f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x811F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811F5Cu;
        // 0x811f60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811F64u;
    // 0x811f64: 0x0  nop
    ctx->pc = 0x811f64u;
    // NOP
}
