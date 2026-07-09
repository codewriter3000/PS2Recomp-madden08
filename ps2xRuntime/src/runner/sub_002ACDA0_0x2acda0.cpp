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

// Function: sub_002ACDA0
// Address: 0x2acda0 - 0x2acf18
void sub_002ACDA0_0x2acda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ACDA0_0x2acda0");
#endif

    switch (ctx->pc) {
        case 0x2acdfcu: goto label_2acdfc;
        case 0x2ace24u: goto label_2ace24;
        case 0x2ace50u: goto label_2ace50;
        case 0x2ace64u: goto label_2ace64;
        case 0x2ace80u: goto label_2ace80;
        case 0x2acee4u: goto label_2acee4;
        default: break;
    }

    ctx->pc = 0x2acda0u;

    // 0x2acda0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2acda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2acda4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2acda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2acda8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2acda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2acdac: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2acdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2acdb0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2acdb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2acdb4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2acdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2acdb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2acdb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acdbc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2acdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2acdc0: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x2acdc0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2acdc4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2acdc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2acdc8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2acdc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acdcc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2acdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2acdd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2acdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acdd4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2acdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2acdd8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2acdd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acddc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2acddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2acde0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2acde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acde4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2acde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2acde8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2acde8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2acdec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2acdecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2acdf0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x2acdf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acdf4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2ACDF4u;
    SET_GPR_U32(ctx, 31, 0x2ACDFCu);
    ctx->pc = 0x2ACDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACDF4u;
    // 0x2acdf8: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2ACDF4u, 0x2ACDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACDFCu;
label_2acdfc:
    // 0x2acdfc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2acdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2ace00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ace00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ace04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2ace04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2ace08: 0x24a50038  addiu       $a1, $a1, 0x38
    ctx->pc = 0x2ace08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 56));
    // 0x2ace0c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2ace0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2ace10: 0x3227ffff  andi        $a3, $s1, 0xFFFF
    ctx->pc = 0x2ace10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2ace14: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2ace14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ace18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ace18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ace1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ACE1Cu;
    SET_GPR_U32(ctx, 31, 0x2ACE24u);
    ctx->pc = 0x2ACE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACE1Cu;
    // 0x2ace20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ACE1Cu, 0x2ACE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE24u;
label_2ace24:
    // 0x2ace24: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2ace24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ace28: 0x5840002a  blezl       $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2ACE28u;
    {
        const bool branch_taken_0x2ace28 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2ace28) {
            ctx->pc = 0x2ACE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACE28u;
            // 0x2ace2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACED4u;
            goto label_2aced4;
        }
    }
    ctx->pc = 0x2ACE30u;
    // 0x2ace30: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2ACE30u;
    {
        const bool branch_taken_0x2ace30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACE30u;
        // 0x2ace34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ace30) {
            ctx->pc = 0x2ACED0u;
            goto label_2aced0;
        }
    }
    ctx->pc = 0x2ACE38u;
    // 0x2ace38: 0x3c1e0017  lui         $fp, 0x17
    ctx->pc = 0x2ace38u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)23 << 16));
    // 0x2ace3c: 0x24170017  addiu       $s7, $zero, 0x17
    ctx->pc = 0x2ace3cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ace40: 0x24160015  addiu       $s6, $zero, 0x15
    ctx->pc = 0x2ace40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2ace44: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x2ace44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2ace48: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2ace48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ace4c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2ace4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2ace50:
    // 0x2ace50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ace50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ace54: 0x24450088  addiu       $a1, $v0, 0x88
    ctx->pc = 0x2ace54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
    // 0x2ace58: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2ace58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ace5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ACE5Cu;
    SET_GPR_U32(ctx, 31, 0x2ACE64u);
    ctx->pc = 0x2ACE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACE5Cu;
    // 0x2ace60: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ACE5Cu, 0x2ACE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE64u;
label_2ace64:
    // 0x2ace64: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2ACE64u;
    {
        const bool branch_taken_0x2ace64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ace64) {
            ctx->pc = 0x2ACE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACE64u;
            // 0x2ace68: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACEC8u;
            goto label_2acec8;
        }
    }
    ctx->pc = 0x2ACE6Cu;
    // 0x2ace6c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2ace6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ace70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ace70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ace74: 0x27c50000  addiu       $a1, $fp, 0x0
    ctx->pc = 0x2ace74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 0));
    // 0x2ace78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ACE78u;
    SET_GPR_U32(ctx, 31, 0x2ACE80u);
    ctx->pc = 0x2ACE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACE78u;
    // 0x2ace7c: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ACE78u, 0x2ACE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE80u;
label_2ace80:
    // 0x2ace80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ACE80u;
    {
        const bool branch_taken_0x2ace80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACE80u;
        // 0x2ace84: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ace80) {
            ctx->pc = 0x2ACEA0u;
            goto label_2acea0;
        }
    }
    ctx->pc = 0x2ACE88u;
    // 0x2ace88: 0x50570006  beql        $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ACE88u;
    {
        const bool branch_taken_0x2ace88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x2ace88) {
            ctx->pc = 0x2ACE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACE88u;
            // 0x2ace8c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACEA4u;
            goto label_2acea4;
        }
    }
    ctx->pc = 0x2ACE90u;
    // 0x2ace90: 0x50560004  beql        $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ACE90u;
    {
        const bool branch_taken_0x2ace90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x2ace90) {
            ctx->pc = 0x2ACE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACE90u;
            // 0x2ace94: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACEA4u;
            goto label_2acea4;
        }
    }
    ctx->pc = 0x2ACE98u;
    // 0x2ace98: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2ACE98u;
    {
        const bool branch_taken_0x2ace98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2ace98) {
            ctx->pc = 0x2ACEA4u;
            goto label_2acea4;
        }
    }
    ctx->pc = 0x2ACEA0u;
label_2acea0:
    // 0x2acea0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2acea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2acea4:
    // 0x2acea4: 0x14710008  bne         $v1, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACEA4u;
    {
        const bool branch_taken_0x2acea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x2ACEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACEA4u;
        // 0x2acea8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acea4) {
            ctx->pc = 0x2ACEC8u;
            goto label_2acec8;
        }
    }
    ctx->pc = 0x2ACEACu;
    // 0x2aceac: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2aceacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2aceb0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2aceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2aceb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2aceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2aceb8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2aceb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x2acebc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2acebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2acec0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2acec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2acec4: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x2acec4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_2acec8:
    // 0x2acec8: 0x1600ffe1  bnez        $s0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2ACEC8u;
    {
        const bool branch_taken_0x2acec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ACECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACEC8u;
        // 0x2acecc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acec8) {
            ctx->pc = 0x2ACE50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ace50;
        }
    }
    ctx->pc = 0x2ACED0u;
label_2aced0:
    // 0x2aced0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2aced0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2aced4:
    // 0x2aced4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ACED4u;
    {
        const bool branch_taken_0x2aced4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACED4u;
        // 0x2aced8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aced4) {
            ctx->pc = 0x2ACEE8u;
            goto label_2acee8;
        }
    }
    ctx->pc = 0x2ACEDCu;
    // 0x2acedc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2ACEDCu;
    SET_GPR_U32(ctx, 31, 0x2ACEE4u);
    ctx->pc = 0x2ACEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACEDCu;
    // 0x2acee0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2ACEDCu, 0x2ACEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACEE4u;
label_2acee4:
    // 0x2acee4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2acee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2acee8:
    // 0x2acee8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2acee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2aceec: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2aceecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2acef0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2acef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2acef4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2acef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2acef8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2acef8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2acefc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2acefcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2acf00: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2acf00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2acf04: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2acf04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2acf08: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2acf08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2acf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF0Cu;
        // 0x2acf10: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACF14u;
    // 0x2acf14: 0x0  nop
    ctx->pc = 0x2acf14u;
    // NOP
}
