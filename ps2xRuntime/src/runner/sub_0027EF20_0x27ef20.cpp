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

// Function: sub_0027EF20
// Address: 0x27ef20 - 0x27f018
void sub_0027EF20_0x27ef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027EF20_0x27ef20");
#endif

    switch (ctx->pc) {
        case 0x27ef5cu: goto label_27ef5c;
        case 0x27ef9cu: goto label_27ef9c;
        case 0x27eff4u: goto label_27eff4;
        case 0x27f000u: goto label_27f000;
        default: break;
    }

    ctx->pc = 0x27ef20u;

label_27ef20:
    // 0x27ef20: 0x9782f3fa  lhu         $v0, -0xC06($gp)
    ctx->pc = 0x27ef20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964218)));
    // 0x27ef24: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x27ef24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ef28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27ef28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ef2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x27ef2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ef30: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x27ef30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ef34: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27EF34u;
    {
        const bool branch_taken_0x27ef34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF34u;
        // 0x27ef38: 0x3c0b0094  lui         $t3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef34) {
            ctx->pc = 0x27EF84u;
            goto label_27ef84;
        }
    }
    ctx->pc = 0x27EF3Cu;
    // 0x27ef3c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27ef3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27ef40: 0x8c621450  lw          $v0, 0x1450($v1)
    ctx->pc = 0x27ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x941450u));
    // 0x27ef44: 0x14480004  bne         $v0, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27EF44u;
    {
        const bool branch_taken_0x27ef44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x27EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF44u;
        // 0x27ef48: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef44) {
            ctx->pc = 0x27EF58u;
            goto label_27ef58;
        }
    }
    ctx->pc = 0x27EF4Cu;
    // 0x27ef4c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27EF4Cu;
    {
        const bool branch_taken_0x27ef4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF4Cu;
        // 0x27ef50: 0xad251450  sw          $a1, 0x1450($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 5200), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef4c) {
            ctx->pc = 0x27EF80u;
            goto label_27ef80;
        }
    }
    ctx->pc = 0x27EF54u;
    // 0x27ef54: 0x0  nop
    ctx->pc = 0x27ef54u;
    // NOP
label_27ef58:
    // 0x27ef58: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27ef58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_27ef5c:
    // 0x27ef5c: 0xca102b  sltu        $v0, $a2, $t2
    ctx->pc = 0x27ef5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x27ef60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27EF60u;
    {
        const bool branch_taken_0x27ef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF60u;
        // 0x27ef64: 0x25221450  addiu       $v0, $t1, 0x1450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 5200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef60) {
            ctx->pc = 0x27EF84u;
            goto label_27ef84;
        }
    }
    ctx->pc = 0x27EF68u;
    // 0x27ef68: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x27ef68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27ef6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27ef70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27ef70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27ef74: 0x1488fff9  bne         $a0, $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27EF74u;
    {
        const bool branch_taken_0x27ef74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        ctx->pc = 0x27EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF74u;
        // 0x27ef78: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef74) {
            ctx->pc = 0x27EF5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27ef5c;
        }
    }
    ctx->pc = 0x27EF7Cu;
    // 0x27ef7c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x27ef7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_27ef80:
    // 0x27ef80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27ef80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27ef84:
    // 0x27ef84: 0x8d6216f0  lw          $v0, 0x16F0($t3)
    ctx->pc = 0x27ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 5872)));
    // 0x27ef88: 0x14480003  bne         $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27EF88u;
    {
        const bool branch_taken_0x27ef88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x27EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF88u;
        // 0x27ef8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef88) {
            ctx->pc = 0x27EF98u;
            goto label_27ef98;
        }
    }
    ctx->pc = 0x27EF90u;
    // 0x27ef90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27EF90u;
    {
        const bool branch_taken_0x27ef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EF90u;
        // 0x27ef94: 0xad6516f0  sw          $a1, 0x16F0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 5872), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ef90) {
            ctx->pc = 0x27EFC0u;
            goto label_27efc0;
        }
    }
    ctx->pc = 0x27EF98u;
label_27ef98:
    // 0x27ef98: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x27ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_27ef9c:
    // 0x27ef9c: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x27ef9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x27efa0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27EFA0u;
    {
        const bool branch_taken_0x27efa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EFA0u;
        // 0x27efa4: 0x256216f0  addiu       $v0, $t3, 0x16F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 5872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27efa0) {
            ctx->pc = 0x27EFC4u;
            goto label_27efc4;
        }
    }
    ctx->pc = 0x27EFA8u;
    // 0x27efa8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x27efa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27efac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27efacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27efb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27efb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27efb4: 0x1488fff9  bne         $a0, $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x27EFB4u;
    {
        const bool branch_taken_0x27efb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        ctx->pc = 0x27EFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EFB4u;
        // 0x27efb8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27efb4) {
            ctx->pc = 0x27EF9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27ef9c;
        }
    }
    ctx->pc = 0x27EFBCu;
    // 0x27efbc: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x27efbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_27efc0:
    // 0x27efc0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x27efc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27efc4:
    // 0x27efc4: 0x3e00008  jr          $ra
    ctx->pc = 0x27EFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EFC4u;
        // 0x27efc8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27EFCCu;
    // 0x27efcc: 0x0  nop
    ctx->pc = 0x27efccu;
    // NOP
    // 0x27efd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27efd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27efd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27efd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27efd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27efdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27efe0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x27efe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27efe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27efe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27efe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27efe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27efec: 0xc09fe08  jal         func_27F820
    ctx->pc = 0x27EFECu;
    SET_GPR_U32(ctx, 31, 0x27EFF4u);
    ctx->pc = 0x27EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EFECu;
    // 0x27eff0: 0xa782f410  sh          $v0, -0xBF0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964240), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F820u, 0x27EFECu, 0x27EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EFF4u;
label_27eff4:
    // 0x27eff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27eff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eff8: 0xc09fbc8  jal         func_27EF20
    ctx->pc = 0x27EFF8u;
    SET_GPR_U32(ctx, 31, 0x27F000u);
    ctx->pc = 0x27EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EFF8u;
    // 0x27effc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27EF20u;
    goto label_27ef20;
    ctx->pc = 0x27F000u;
label_27f000:
    // 0x27f000: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27f000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27f004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27f004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f00c: 0x3e00008  jr          $ra
    ctx->pc = 0x27F00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F00Cu;
        // 0x27f010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F014u;
    // 0x27f014: 0x0  nop
    ctx->pc = 0x27f014u;
    // NOP
}
