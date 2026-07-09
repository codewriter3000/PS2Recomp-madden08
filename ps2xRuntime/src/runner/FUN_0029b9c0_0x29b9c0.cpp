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

// Function: FUN_0029b9c0
// Address: 0x29b9c0 - 0x29bab8
void FUN_0029b9c0_0x29b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029b9c0_0x29b9c0");
#endif

    switch (ctx->pc) {
        case 0x29ba04u: goto label_29ba04;
        case 0x29ba38u: goto label_29ba38;
        case 0x29ba48u: goto label_29ba48;
        case 0x29baa0u: goto label_29baa0;
        default: break;
    }

    ctx->pc = 0x29b9c0u;

    // 0x29b9c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29b9c4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x29b9c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x29b9c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29b9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29b9cc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b9d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x29b9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x29b9d4: 0x24a5ada8  addiu       $a1, $a1, -0x5258
    ctx->pc = 0x29b9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946216));
    // 0x29b9d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x29b9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x29b9dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x29b9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29b9e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x29b9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x29b9e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29b9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b9e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29b9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x29b9ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29b9ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b9f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x29b9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x29b9f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29b9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29b9f8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x29b9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29b9fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B9FCu;
    SET_GPR_U32(ctx, 31, 0x29BA04u);
    ctx->pc = 0x29BA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B9FCu;
    // 0x29ba00: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B9FCu, 0x29BA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BA04u;
label_29ba04:
    // 0x29ba04: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x29ba04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29ba08: 0x2c630100  sltiu       $v1, $v1, 0x100
    ctx->pc = 0x29ba08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x29ba0c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29BA0Cu;
    {
        const bool branch_taken_0x29ba0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA0Cu;
        // 0x29ba10: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ba0c) {
            ctx->pc = 0x29BA20u;
            goto label_29ba20;
        }
    }
    ctx->pc = 0x29BA14u;
    // 0x29ba14: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x29ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29ba18: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x29ba18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x29ba1c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x29ba1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_29ba20:
    // 0x29ba20: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x29BA20u;
    {
        const bool branch_taken_0x29ba20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA20u;
        // 0x29ba24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ba20) {
            ctx->pc = 0x29BA8Cu;
            goto label_29ba8c;
        }
    }
    ctx->pc = 0x29BA28u;
    // 0x29ba28: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x29ba28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x29ba2c: 0x2411090c  addiu       $s1, $zero, 0x90C
    ctx->pc = 0x29ba2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29ba30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29ba30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ba34: 0x0  nop
    ctx->pc = 0x29ba34u;
    // NOP
label_29ba38:
    // 0x29ba38: 0x2645ae40  addiu       $a1, $s2, -0x51C0
    ctx->pc = 0x29ba38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294946368));
    // 0x29ba3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29ba3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29ba40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29BA40u;
    SET_GPR_U32(ctx, 31, 0x29BA48u);
    ctx->pc = 0x29BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BA40u;
    // 0x29ba44: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29BA40u, 0x29BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BA48u;
label_29ba48:
    // 0x29ba48: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x29BA48u;
    {
        const bool branch_taken_0x29ba48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA48u;
        // 0x29ba4c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ba48) {
            ctx->pc = 0x29BA80u;
            goto label_29ba80;
        }
    }
    ctx->pc = 0x29BA50u;
    // 0x29ba50: 0x8f82fd18  lw          $v0, -0x2E8($gp)
    ctx->pc = 0x29ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966552)));
    // 0x29ba54: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x29ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x29ba58: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x29ba58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x29ba5c: 0x8c842f08  lw          $a0, 0x2F08($a0)
    ctx->pc = 0x29ba5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912F08u));
    // 0x29ba60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x29ba60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x29ba64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x29ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x29ba68: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x29ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29ba6c: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x29ba6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x29ba70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x29ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x29ba74: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x29ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x29ba78: 0xac4300d0  sw          $v1, 0xD0($v0)
    ctx->pc = 0x29ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 3));
    // 0x29ba7c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x29ba7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_29ba80:
    // 0x29ba80: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x29ba80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x29ba84: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x29BA84u;
    {
        const bool branch_taken_0x29ba84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA84u;
        // 0x29ba88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ba84) {
            ctx->pc = 0x29BA38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29ba38;
        }
    }
    ctx->pc = 0x29BA8Cu;
label_29ba8c:
    // 0x29ba8c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ba90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29BA90u;
    {
        const bool branch_taken_0x29ba90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA90u;
        // 0x29ba94: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ba90) {
            ctx->pc = 0x29BAA4u;
            goto label_29baa4;
        }
    }
    ctx->pc = 0x29BA98u;
    // 0x29ba98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29BA98u;
    SET_GPR_U32(ctx, 31, 0x29BAA0u);
    ctx->pc = 0x29BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BA98u;
    // 0x29ba9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29BA98u, 0x29BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BAA0u;
label_29baa0:
    // 0x29baa0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x29baa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_29baa4:
    // 0x29baa4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x29baa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29baa8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x29baa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29baac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29baacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29bab0: 0x3e00008  jr          $ra
    ctx->pc = 0x29BAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BAB0u;
        // 0x29bab4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BAB8u;
}
