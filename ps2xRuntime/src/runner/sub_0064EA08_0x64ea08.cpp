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

// Function: sub_0064EA08
// Address: 0x64ea08 - 0x64ed10
void sub_0064EA08_0x64ea08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064EA08_0x64ea08");
#endif

    switch (ctx->pc) {
        case 0x64ea84u: goto label_64ea84;
        case 0x64eac0u: goto label_64eac0;
        case 0x64eae8u: goto label_64eae8;
        case 0x64eafcu: goto label_64eafc;
        case 0x64eb2cu: goto label_64eb2c;
        case 0x64eb58u: goto label_64eb58;
        default: break;
    }

    ctx->pc = 0x64ea08u;

    // 0x64ea08: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x64ea08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x64ea0c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x64ea0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x64ea10: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x64ea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x64ea14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x64ea14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ea18: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x64ea18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x64ea1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x64ea1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ea20: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x64ea20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x64ea24: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x64ea24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ea28: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x64ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x64ea2c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x64ea2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x64ea30: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x64ea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x64ea34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x64ea34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x64ea38: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64ea38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64ea3c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x64ea3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x64ea40: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x64ea40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x64ea44: 0x12200044  beqz        $s1, . + 4 + (0x44 << 2)
    ctx->pc = 0x64EA44u;
    {
        const bool branch_taken_0x64ea44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x64EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EA44u;
        // 0x64ea48: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ea44) {
            ctx->pc = 0x64EB58u;
            goto label_64eb58;
        }
    }
    ctx->pc = 0x64EA4Cu;
    // 0x64ea4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64ea50: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64ea50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64ea54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64ea54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64ea58: 0x24a57628  addiu       $a1, $a1, 0x7628
    ctx->pc = 0x64ea58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30248));
    // 0x64ea5c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x64ea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x64ea60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ea60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ea64: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x64ea64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x64ea68: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x64ea68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x64ea6c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x64ea6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x64ea70: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x64ea70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x64ea74: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x64ea74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x64ea78: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x64ea78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x64ea7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64EA7Cu;
    SET_GPR_U32(ctx, 31, 0x64EA84u);
    ctx->pc = 0x64EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EA7Cu;
    // 0x64ea80: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64EA7Cu, 0x64EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EA84u;
label_64ea84:
    // 0x64ea84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64ea84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ea88: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x64EA88u;
    {
        const bool branch_taken_0x64ea88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EA88u;
        // 0x64ea8c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ea88) {
            ctx->pc = 0x64EB5Cu;
            goto label_64eb5c;
        }
    }
    ctx->pc = 0x64EA90u;
    // 0x64ea90: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x64ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x64ea94: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x64ea94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64ea98: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x64ea98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x64ea9c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x64EA9Cu;
    {
        const bool branch_taken_0x64ea9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EA9Cu;
        // 0x64eaa0: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ea9c) {
            ctx->pc = 0x64EAA8u;
            goto label_64eaa8;
        }
    }
    ctx->pc = 0x64EAA4u;
    // 0x64eaa4: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x64eaa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_64eaa8:
    // 0x64eaa8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64eaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64eaac: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x64eaacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64eab0: 0x24a57680  addiu       $a1, $a1, 0x7680
    ctx->pc = 0x64eab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30336));
    // 0x64eab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64eab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64EAB8u;
    SET_GPR_U32(ctx, 31, 0x64EAC0u);
    ctx->pc = 0x64EABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EAB8u;
    // 0x64eabc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64EAB8u, 0x64EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EAC0u;
label_64eac0:
    // 0x64eac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64eac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eac4: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x64EAC4u;
    {
        const bool branch_taken_0x64eac4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EAC4u;
        // 0x64eac8: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64eac4) {
            ctx->pc = 0x64EB44u;
            goto label_64eb44;
        }
    }
    ctx->pc = 0x64EACCu;
    // 0x64eacc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x64eaccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x64ead0: 0x3c15008c  lui         $s5, 0x8C
    ctx->pc = 0x64ead0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
    // 0x64ead4: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x64ead4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64ead8: 0x27b20024  addiu       $s2, $sp, 0x24
    ctx->pc = 0x64ead8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x64eadc: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x64eadcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x64eae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64eae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eae4: 0x0  nop
    ctx->pc = 0x64eae4u;
    // NOP
label_64eae8:
    // 0x64eae8: 0x26a576b8  addiu       $a1, $s5, 0x76B8
    ctx->pc = 0x64eae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 30392));
    // 0x64eaec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64eaecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eaf0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x64eaf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eaf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64EAF4u;
    SET_GPR_U32(ctx, 31, 0x64EAFCu);
    ctx->pc = 0x64EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EAF4u;
    // 0x64eaf8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64EAF4u, 0x64EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EAFCu;
label_64eafc:
    // 0x64eafc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64eafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eb00: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x64EB00u;
    {
        const bool branch_taken_0x64eb00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EB00u;
        // 0x64eb04: 0x3a020015  xori        $v0, $s0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64eb00) {
            ctx->pc = 0x64EB3Cu;
            goto label_64eb3c;
        }
    }
    ctx->pc = 0x64EB08u;
    // 0x64eb08: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x64eb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64eb0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64eb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eb10: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x64eb10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x64eb14: 0x268576e8  addiu       $a1, $s4, 0x76E8
    ctx->pc = 0x64eb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 30440));
    // 0x64eb18: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x64eb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x64eb1c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x64eb1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x64eb20: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x64eb20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eb24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64EB24u;
    SET_GPR_U32(ctx, 31, 0x64EB2Cu);
    ctx->pc = 0x64EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EB24u;
    // 0x64eb28: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64EB24u, 0x64EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EB2Cu;
label_64eb2c:
    // 0x64eb2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64eb2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eb30: 0x1200ffed  beqz        $s0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x64EB30u;
    {
        const bool branch_taken_0x64eb30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x64EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EB30u;
        // 0x64eb34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64eb30) {
            ctx->pc = 0x64EAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64eae8;
        }
    }
    ctx->pc = 0x64EB38u;
    // 0x64eb38: 0x3a020015  xori        $v0, $s0, 0x15
    ctx->pc = 0x64eb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)21);
label_64eb3c:
    // 0x64eb3c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x64eb3cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x64eb40: 0x3a020017  xori        $v0, $s0, 0x17
    ctx->pc = 0x64eb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
label_64eb44:
    // 0x64eb44: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x64eb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64eb48: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64EB48u;
    {
        const bool branch_taken_0x64eb48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EB48u;
        // 0x64eb4c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64eb48) {
            ctx->pc = 0x64EB58u;
            goto label_64eb58;
        }
    }
    ctx->pc = 0x64EB50u;
    // 0x64eb50: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64EB50u;
    SET_GPR_U32(ctx, 31, 0x64EB58u);
    ctx->pc = 0x64EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64EB50u;
    // 0x64eb54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64EB50u, 0x64EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64EB58u;
label_64eb58:
    // 0x64eb58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64eb58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64eb5c:
    // 0x64eb5c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x64eb5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64eb60: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x64eb60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64eb64: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x64eb64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x64eb68: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x64eb68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64eb6c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x64eb6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x64eb70: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x64eb70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64eb74: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x64eb74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64eb78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x64eb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64eb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x64EB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EB7Cu;
        // 0x64eb80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64EB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64EB84u;
    // 0x64eb84: 0x0  nop
    ctx->pc = 0x64eb84u;
    // NOP
    // 0x64eb88: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x64eb88u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eb8c: 0xc0c82d  daddu       $t9, $a2, $zero
    ctx->pc = 0x64eb8cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64eb90: 0x17000005  bnez        $t8, . + 4 + (0x5 << 2)
    ctx->pc = 0x64EB90u;
    {
        const bool branch_taken_0x64eb90 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x64EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EB90u;
        // 0x64eb94: 0x30acffff  andi        $t4, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64eb90) {
            ctx->pc = 0x64EBA8u;
            goto label_64eba8;
        }
    }
    ctx->pc = 0x64EB98u;
    // 0x64eb98: 0x1320005b  beqz        $t9, . + 4 + (0x5B << 2)
    ctx->pc = 0x64EB98u;
    {
        const bool branch_taken_0x64eb98 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        if (branch_taken_0x64eb98) {
            ctx->pc = 0x64ED08u;
            goto label_64ed08;
        }
    }
    ctx->pc = 0x64EBA0u;
    // 0x64eba0: 0x3e00008  jr          $ra
    ctx->pc = 0x64EBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64EBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EBA0u;
        // 0x64eba4: 0xa3200000  sb          $zero, 0x0($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64EBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64EBA8u;
label_64eba8:
    // 0x64eba8: 0x11800005  beqz        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x64EBA8u;
    {
        const bool branch_taken_0x64eba8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x64EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EBA8u;
        // 0x64ebac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64eba8) {
            ctx->pc = 0x64EBC0u;
            goto label_64ebc0;
        }
    }
    ctx->pc = 0x64EBB0u;
    // 0x64ebb0: 0x51820039  beql        $t4, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x64EBB0u;
    {
        const bool branch_taken_0x64ebb0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 2));
        if (branch_taken_0x64ebb0) {
            ctx->pc = 0x64EBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64EBB0u;
            // 0x64ebb4: 0x8f040000  lw          $a0, 0x0($t8) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64EC98u;
            goto label_64ec98;
        }
    }
    ctx->pc = 0x64EBB8u;
    // 0x64ebb8: 0x3e00008  jr          $ra
    ctx->pc = 0x64EBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64EBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64EBC0u;
label_64ebc0:
    // 0x64ebc0: 0x8f060050  lw          $a2, 0x50($t8)
    ctx->pc = 0x64ebc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 80)));
    // 0x64ebc4: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x64ebc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x64ebc8: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x64EBC8u;
    {
        const bool branch_taken_0x64ebc8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x64ebc8) {
            ctx->pc = 0x64EBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64EBC8u;
            // 0x64ebcc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x64EBD0u;
            goto label_64ebd0;
        }
    }
    ctx->pc = 0x64EBD0u;
label_64ebd0:
    // 0x64ebd0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x64ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x64ebd4: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x64ebd4u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x64ebd8: 0x8f0a0060  lw          $t2, 0x60($t8)
    ctx->pc = 0x64ebd8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 96)));
    // 0x64ebdc: 0x240d0032  addiu       $t5, $zero, 0x32
    ctx->pc = 0x64ebdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x64ebe0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x64ebe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x64ebe4: 0xaa182a  slt         $v1, $a1, $t2
    ctx->pc = 0x64ebe4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x64ebe8: 0x254b000f  addiu       $t3, $t2, 0xF
    ctx->pc = 0x64ebe8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 15));
    // 0x64ebec: 0x8f080070  lw          $t0, 0x70($t8)
    ctx->pc = 0x64ebecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 112)));
    // 0x64ebf0: 0x143580b  movn        $t3, $t2, $v1
    ctx->pc = 0x64ebf0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 10));
    // 0x64ebf4: 0xb5903  sra         $t3, $t3, 4
    ctx->pc = 0x64ebf4u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 4));
    // 0x64ebf8: 0x8f0c0010  lw          $t4, 0x10($t8)
    ctx->pc = 0x64ebf8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x64ebfc: 0x8f0e0000  lw          $t6, 0x0($t8)
    ctx->pc = 0x64ebfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x64ec00: 0xa8282a  slt         $a1, $a1, $t0
    ctx->pc = 0x64ec00u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x64ec04: 0x8f0f0020  lw          $t7, 0x20($t8)
    ctx->pc = 0x64ec04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 32)));
    // 0x64ec08: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x64ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x64ec0c: 0xe2040  sll         $a0, $t6, 1
    ctx->pc = 0x64ec0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x64ec10: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x64ec10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x64ec14: 0x2509000f  addiu       $t1, $t0, 0xF
    ctx->pc = 0x64ec14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 15));
    // 0x64ec18: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x64ec18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x64ec1c: 0x105480b  movn        $t1, $t0, $a1
    ctx->pc = 0x64ec1cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 8));
    // 0x64ec20: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x64ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x64ec24: 0x94903  sra         $t1, $t1, 4
    ctx->pc = 0x64ec24u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 4));
    // 0x64ec28: 0x3812  mflo        $a3
    ctx->pc = 0x64ec28u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x64ec2c: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x64ec2cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x64ec30: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x64ec30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x64ec34: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x64ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x64ec38: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x64ec38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x64ec3c: 0x8f0c0030  lw          $t4, 0x30($t8)
    ctx->pc = 0x64ec3cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 48)));
    // 0x64ec40: 0xf1080  sll         $v0, $t7, 2
    ctx->pc = 0x64ec40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x64ec44: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x64ec44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x64ec48: 0x8f030040  lw          $v1, 0x40($t8)
    ctx->pc = 0x64ec48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 64)));
    // 0x64ec4c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x64ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x64ec50: 0xc2840  sll         $a1, $t4, 1
    ctx->pc = 0x64ec50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x64ec54: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x64ec54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x64ec58: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x64ec58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x64ec5c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x64ec5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x64ec60: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x64ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x64ec64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64ec64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64ec68: 0x3012  mflo        $a2
    ctx->pc = 0x64ec68u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x64ec6c: 0x14d001a  div         $zero, $t2, $t5
    ctx->pc = 0x64ec6cu;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x64ec70: 0x5012  mflo        $t2
    ctx->pc = 0x64ec70u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x64ec74: 0x10d001a  div         $zero, $t0, $t5
    ctx->pc = 0x64ec74u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x64ec78: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x64ec78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x64ec7c: 0x4012  mflo        $t0
    ctx->pc = 0x64ec7cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x64ec80: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x64ec80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x64ec84: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x64ec84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x64ec88: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x64ec88u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x64ec8c: 0xaf040080  sw          $a0, 0x80($t8)
    ctx->pc = 0x64ec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 128), GPR_U32(ctx, 4));
    // 0x64ec90: 0x3e00008  jr          $ra
    ctx->pc = 0x64EC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64EC90u;
        // 0x64ec94: 0xa3220000  sb          $v0, 0x0($t9) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64EC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64EC98u;
label_64ec98:
    // 0x64ec98: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x64ec98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x64ec9c: 0x8f050010  lw          $a1, 0x10($t8)
    ctx->pc = 0x64ec9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x64eca0: 0x8f080020  lw          $t0, 0x20($t8)
    ctx->pc = 0x64eca0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 32)));
    // 0x64eca4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x64eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x64eca8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x64eca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x64ecac: 0x8f0b0030  lw          $t3, 0x30($t8)
    ctx->pc = 0x64ecacu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 48)));
    // 0x64ecb0: 0x8f090040  lw          $t1, 0x40($t8)
    ctx->pc = 0x64ecb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 64)));
    // 0x64ecb4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x64ecb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x64ecb8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x64ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64ecbc: 0x8f070050  lw          $a3, 0x50($t8)
    ctx->pc = 0x64ecbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 80)));
    // 0x64ecc0: 0x8f060060  lw          $a2, 0x60($t8)
    ctx->pc = 0x64ecc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 96)));
    // 0x64ecc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64ecc8: 0x82880  sll         $a1, $t0, 2
    ctx->pc = 0x64ecc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x64eccc: 0xea3818  mult        $a3, $a3, $t2
    ctx->pc = 0x64ecccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x64ecd0: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x64ecd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x64ecd4: 0xb2040  sll         $a0, $t3, 1
    ctx->pc = 0x64ecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x64ecd8: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x64ecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x64ecdc: 0xca3018  mult        $a2, $a2, $t2
    ctx->pc = 0x64ecdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x64ece0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x64ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x64ece4: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x64ece4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x64ece8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x64ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x64ecec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x64ececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x64ecf0: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x64ecf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x64ecf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x64ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x64ecf8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x64ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x64ecfc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x64ecfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x64ed00: 0xaf020070  sw          $v0, 0x70($t8)
    ctx->pc = 0x64ed00u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 112), GPR_U32(ctx, 2));
    // 0x64ed04: 0xa32c0000  sb          $t4, 0x0($t9)
    ctx->pc = 0x64ed04u;
    WRITE8(ADD32(GPR_U32(ctx, 25), 0), (uint8_t)GPR_U32(ctx, 12));
label_64ed08:
    // 0x64ed08: 0x3e00008  jr          $ra
    ctx->pc = 0x64ED08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64ED08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64ED10u;
}
