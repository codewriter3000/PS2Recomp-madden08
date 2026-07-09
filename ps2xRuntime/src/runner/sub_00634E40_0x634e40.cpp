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

// Function: sub_00634E40
// Address: 0x634e40 - 0x634f18
void sub_00634E40_0x634e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634E40_0x634e40");
#endif

    switch (ctx->pc) {
        case 0x634e88u: goto label_634e88;
        case 0x634eb4u: goto label_634eb4;
        case 0x634ef8u: goto label_634ef8;
        default: break;
    }

    ctx->pc = 0x634e40u;

    // 0x634e40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x634e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x634e44: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x634e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x634e48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x634e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x634e4c: 0x24428f58  addiu       $v0, $v0, -0x70A8
    ctx->pc = 0x634e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938456));
    // 0x634e50: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x634e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e54: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x634e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x634e58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x634e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x634e5c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x634e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x634e60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x634e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x634e64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x634e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x634e68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x634e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e6c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x634e6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e70: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x634e70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x634e74: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634e78: 0x24a525c0  addiu       $a1, $a1, 0x25C0
    ctx->pc = 0x634e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9664));
    // 0x634e7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634E80u;
    SET_GPR_U32(ctx, 31, 0x634E88u);
    ctx->pc = 0x634E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634E80u;
    // 0x634e84: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634E80u, 0x634E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634E88u;
label_634e88:
    // 0x634e88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634e8c: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x634E8Cu;
    {
        const bool branch_taken_0x634e8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x634E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634E8Cu;
        // 0x634e90: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634e8c) {
            ctx->pc = 0x634EF8u;
            goto label_634ef8;
        }
    }
    ctx->pc = 0x634E94u;
    // 0x634e94: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x634e94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x634e98: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634e98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634e9c: 0x24a525f0  addiu       $a1, $a1, 0x25F0
    ctx->pc = 0x634e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9712));
    // 0x634ea0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x634ea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ea8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x634ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634eac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634EACu;
    SET_GPR_U32(ctx, 31, 0x634EB4u);
    ctx->pc = 0x634EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634EACu;
    // 0x634eb0: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634EACu, 0x634EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634EB4u;
label_634eb4:
    // 0x634eb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634eb8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x634EB8u;
    {
        const bool branch_taken_0x634eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x634EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634EB8u;
        // 0x634ebc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634eb8) {
            ctx->pc = 0x634EDCu;
            goto label_634edc;
        }
    }
    ctx->pc = 0x634EC0u;
    // 0x634ec0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x634ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x634ec4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x634EC4u;
    {
        const bool branch_taken_0x634ec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x634EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634EC4u;
        // 0x634ec8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634ec4) {
            ctx->pc = 0x634EDCu;
            goto label_634edc;
        }
    }
    ctx->pc = 0x634ECCu;
    // 0x634ecc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634ECCu;
    {
        const bool branch_taken_0x634ecc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x634ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634ECCu;
        // 0x634ed0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634ecc) {
            ctx->pc = 0x634EDCu;
            goto label_634edc;
        }
    }
    ctx->pc = 0x634ED4u;
    // 0x634ed4: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634ED4u;
    {
        const bool branch_taken_0x634ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x634ed4) {
            ctx->pc = 0x634ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634ED4u;
            // 0x634ed8: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x634EE4u;
            goto label_634ee4;
        }
    }
    ctx->pc = 0x634EDCu;
label_634edc:
    // 0x634edc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x634edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x634ee0: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x634ee0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_634ee4:
    // 0x634ee4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x634EE4u;
    {
        const bool branch_taken_0x634ee4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x634EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634EE4u;
        // 0x634ee8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634ee4) {
            ctx->pc = 0x634EFCu;
            goto label_634efc;
        }
    }
    ctx->pc = 0x634EECu;
    // 0x634eec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x634eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ef0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x634EF0u;
    SET_GPR_U32(ctx, 31, 0x634EF8u);
    ctx->pc = 0x634EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634EF0u;
    // 0x634ef4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x634EF0u, 0x634EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634EF8u;
label_634ef8:
    // 0x634ef8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x634ef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_634efc:
    // 0x634efc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x634efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x634f00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x634f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x634f04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x634f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x634f08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x634f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x634f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x634F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634F0Cu;
        // 0x634f10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634F14u;
    // 0x634f14: 0x0  nop
    ctx->pc = 0x634f14u;
    // NOP
}
