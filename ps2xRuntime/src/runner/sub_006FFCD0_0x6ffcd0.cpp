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

// Function: sub_006FFCD0
// Address: 0x6ffcd0 - 0x6fff18
void sub_006FFCD0_0x6ffcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FFCD0_0x6ffcd0");
#endif

    switch (ctx->pc) {
        case 0x6ffd20u: goto label_6ffd20;
        case 0x6ffd30u: goto label_6ffd30;
        case 0x6ffd78u: goto label_6ffd78;
        case 0x6ffd88u: goto label_6ffd88;
        case 0x6ffdbcu: goto label_6ffdbc;
        case 0x6ffde0u: goto label_6ffde0;
        case 0x6ffeb0u: goto label_6ffeb0;
        case 0x6ffef0u: goto label_6ffef0;
        case 0x6fff00u: goto label_6fff00;
        default: break;
    }

    ctx->pc = 0x6ffcd0u;

    // 0x6ffcd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ffcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ffcd4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ffcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ffcd8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ffcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ffcdc: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x6ffcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ffce0: 0x9444e2c0  lhu         $a0, -0x1D40($v0)
    ctx->pc = 0x6ffce0u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86E2C0u));
    // 0x6ffce4: 0x2453e2c0  addiu       $s3, $v0, -0x1D40
    ctx->pc = 0x6ffce4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959808));
    // 0x6ffce8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ffce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ffcec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ffcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ffcf0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ffcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ffcf4: 0x10850015  beq         $a0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6FFCF4u;
    {
        const bool branch_taken_0x6ffcf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x6FFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFCF4u;
        // 0x6ffcf8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffcf4) {
            ctx->pc = 0x6FFD4Cu;
            goto label_6ffd4c;
        }
    }
    ctx->pc = 0x6FFCFCu;
    // 0x6ffcfc: 0x96630002  lhu         $v1, 0x2($s3)
    ctx->pc = 0x6ffcfcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x6ffd00: 0x10650012  beq         $v1, $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FFD00u;
    {
        const bool branch_taken_0x6ffd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x6FFD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFD00u;
        // 0x6ffd04: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffd00) {
            ctx->pc = 0x6FFD4Cu;
            goto label_6ffd4c;
        }
    }
    ctx->pc = 0x6FFD08u;
    // 0x6ffd08: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x6ffd08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x6ffd0c: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x6ffd0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x6ffd10: 0x245083f0  addiu       $s0, $v0, -0x7C10
    ctx->pc = 0x6ffd10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935536));
    // 0x6ffd14: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x6ffd14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffd18: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6ffd18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ffd1c: 0x0  nop
    ctx->pc = 0x6ffd1cu;
    // NOP
label_6ffd20:
    // 0x6ffd20: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x6ffd20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6ffd24: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x6ffd24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x6ffd28: 0xc1bfe7e  jal         func_6FF9F8
    ctx->pc = 0x6FFD28u;
    SET_GPR_U32(ctx, 31, 0x6FFD30u);
    ctx->pc = 0x6FFD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFD28u;
    // 0x6ffd2c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF9F8u, 0x6FFD28u, 0x6FFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFD30u;
label_6ffd30:
    // 0x6ffd30: 0x92630004  lbu         $v1, 0x4($s3)
    ctx->pc = 0x6ffd30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6ffd34: 0x92640005  lbu         $a0, 0x5($s3)
    ctx->pc = 0x6ffd34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x6ffd38: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6ffd38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6ffd3c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x6ffd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x6ffd40: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x6ffd40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x6ffd44: 0x641fff6  bgez        $s2, . + 4 + (-0xA << 2)
    ctx->pc = 0x6FFD44u;
    {
        const bool branch_taken_0x6ffd44 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x6FFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFD44u;
        // 0x6ffd48: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffd44) {
            ctx->pc = 0x6FFD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ffd20;
        }
    }
    ctx->pc = 0x6FFD4Cu;
label_6ffd4c:
    // 0x6ffd4c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ffd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ffd50: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ffd50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ffd54: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ffd54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ffd58: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ffd58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ffd5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ffd5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ffd60: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFD60u;
        // 0x6ffd64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFD68u;
    // 0x6ffd68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffd6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffd70: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FFD70u;
    SET_GPR_U32(ctx, 31, 0x6FFD78u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FFD70u, 0x6FFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFD78u;
label_6ffd78:
    // 0x6ffd78: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FFD78u;
    {
        const bool branch_taken_0x6ffd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFD78u;
        // 0x6ffd7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffd78) {
            ctx->pc = 0x6FFD9Cu;
            goto label_6ffd9c;
        }
    }
    ctx->pc = 0x6FFD80u;
    // 0x6ffd80: 0xc1bffc6  jal         func_6FFF18
    ctx->pc = 0x6FFD80u;
    SET_GPR_U32(ctx, 31, 0x6FFD88u);
    ctx->pc = 0x6FFF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FFF18u, 0x6FFD80u, 0x6FFD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFD88u;
label_6ffd88:
    // 0x6ffd88: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ffd88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ffd8c: 0x8c628418  lw          $v0, -0x7BE8($v1)
    ctx->pc = 0x6ffd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938418u));
    // 0x6ffd90: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x6ffd90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ffd94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6ffd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6ffd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6ffd9c:
    // 0x6ffd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFD9Cu;
        // 0x6ffda0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFDA4u;
    // 0x6ffda4: 0x0  nop
    ctx->pc = 0x6ffda4u;
    // NOP
    // 0x6ffda8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffdac: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ffdacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ffdb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffdb4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FFDB4u;
    SET_GPR_U32(ctx, 31, 0x6FFDBCu);
    ctx->pc = 0x6FFDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFDB4u;
    // 0x6ffdb8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FFDB4u, 0x6FFDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFDBCu;
label_6ffdbc:
    // 0x6ffdbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ffdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ffdc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFDC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFDC4u;
        // 0x6ffdc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFDC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFDCCu;
    // 0x6ffdcc: 0x0  nop
    ctx->pc = 0x6ffdccu;
    // NOP
    // 0x6ffdd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffdd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffdd8: 0xc1bffc6  jal         func_6FFF18
    ctx->pc = 0x6FFDD8u;
    SET_GPR_U32(ctx, 31, 0x6FFDE0u);
    ctx->pc = 0x6FFF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FFF18u, 0x6FFDD8u, 0x6FFDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFDE0u;
label_6ffde0:
    // 0x6ffde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffde4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFDE4u;
        // 0x6ffde8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFDECu;
    // 0x6ffdec: 0x0  nop
    ctx->pc = 0x6ffdecu;
    // NOP
    // 0x6ffdf0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ffdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ffdf4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6ffdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6ffdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFDF8u;
        // 0x6ffdfc: 0xac628410  sw          $v0, -0x7BF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294935568), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFE00u;
    // 0x6ffe00: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFE00u;
        // 0x6ffe04: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFE08u;
    // 0x6ffe08: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFE08u;
        // 0x6ffe0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFE10u;
    // 0x6ffe10: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFE18u;
    // 0x6ffe18: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6ffe18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ffe1c: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FFE1Cu;
    {
        const bool branch_taken_0x6ffe1c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FFE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFE1Cu;
        // 0x6ffe20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffe1c) {
            ctx->pc = 0x6FFE40u;
            goto label_6ffe40;
        }
    }
    ctx->pc = 0x6FFE24u;
    // 0x6ffe24: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6ffe24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6ffe28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FFE28u;
    {
        const bool branch_taken_0x6ffe28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFE28u;
        // 0x6ffe2c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffe28) {
            ctx->pc = 0x6FFE40u;
            goto label_6ffe40;
        }
    }
    ctx->pc = 0x6FFE30u;
    // 0x6ffe30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ffe30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ffe34: 0x24428408  addiu       $v0, $v0, -0x7BF8
    ctx->pc = 0x6ffe34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935560));
    // 0x6ffe38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ffe38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ffe3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ffe3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6ffe40:
    // 0x6ffe40: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFE40u;
        // 0x6ffe44: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFE48u;
    // 0x6ffe48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ffe48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ffe4c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ffe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ffe50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ffe50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ffe54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ffe54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffe58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ffe58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ffe5c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ffe5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ffe60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ffe60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ffe64: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6ffe64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffe68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ffe68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ffe6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6ffe6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffe70: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ffe70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ffe74: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ffe74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ffe78: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ffe78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ffe7c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ffe7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ffe80: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ffe80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ffe84: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ffe84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ffe88: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ffe88u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ffe8c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ffe8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ffe90: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ffe90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ffe94: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ffe94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ffe98: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ffe98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ffe9c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ffe9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ffea0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ffea0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ffea4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ffea4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ffea8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FFEA8u;
    SET_GPR_U32(ctx, 31, 0x6FFEB0u);
    ctx->pc = 0x6FFEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFEA8u;
    // 0x6ffeac: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FFEA8u, 0x6FFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFEB0u;
label_6ffeb0:
    // 0x6ffeb0: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6FFEB0u;
    {
        const bool branch_taken_0x6ffeb0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFEB0u;
        // 0x6ffeb4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffeb0) {
            ctx->pc = 0x6FFEF0u;
            goto label_6ffef0;
        }
    }
    ctx->pc = 0x6FFEB8u;
    // 0x6ffeb8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FFEB8u;
    {
        const bool branch_taken_0x6ffeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FFEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFEB8u;
        // 0x6ffebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffeb8) {
            ctx->pc = 0x6FFEF4u;
            goto label_6ffef4;
        }
    }
    ctx->pc = 0x6FFEC0u;
    // 0x6ffec0: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x6ffec0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ffec4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6FFEC4u;
    {
        const bool branch_taken_0x6ffec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFEC4u;
        // 0x6ffec8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffec4) {
            ctx->pc = 0x6FFEF4u;
            goto label_6ffef4;
        }
    }
    ctx->pc = 0x6FFECCu;
    // 0x6ffecc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6ffeccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6ffed0: 0x24428408  addiu       $v0, $v0, -0x7BF8
    ctx->pc = 0x6ffed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935560));
    // 0x6ffed4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ffed4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ffed8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ffed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ffedc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6ffedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6ffee0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6ffee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ffee4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ffee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffee8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FFEE8u;
    SET_GPR_U32(ctx, 31, 0x6FFEF0u);
    ctx->pc = 0x6FFEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFEE8u;
    // 0x6ffeec: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FFEE8u, 0x6FFEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFEF0u;
label_6ffef0:
    // 0x6ffef0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ffef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ffef4:
    // 0x6ffef4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ffef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ffef8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FFEF8u;
    SET_GPR_U32(ctx, 31, 0x6FFF00u);
    ctx->pc = 0x6FFEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFEF8u;
    // 0x6ffefc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FFEF8u, 0x6FFF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFF00u;
label_6fff00:
    // 0x6fff00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fff00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fff04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fff04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fff08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fff08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fff0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fff0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fff10: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFF10u;
        // 0x6fff14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFF18u;
}
