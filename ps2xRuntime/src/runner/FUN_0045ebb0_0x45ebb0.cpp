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

// Function: FUN_0045ebb0
// Address: 0x45ebb0 - 0x45ec50
void FUN_0045ebb0_0x45ebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045ebb0_0x45ebb0");
#endif

    switch (ctx->pc) {
        case 0x45ebb0u: goto label_45ebb0;
        case 0x45ebb4u: goto label_45ebb4;
        case 0x45ebb8u: goto label_45ebb8;
        case 0x45ebbcu: goto label_45ebbc;
        case 0x45ebc0u: goto label_45ebc0;
        case 0x45ebc4u: goto label_45ebc4;
        case 0x45ebc8u: goto label_45ebc8;
        case 0x45ebccu: goto label_45ebcc;
        case 0x45ebd0u: goto label_45ebd0;
        case 0x45ebd4u: goto label_45ebd4;
        case 0x45ebd8u: goto label_45ebd8;
        case 0x45ebdcu: goto label_45ebdc;
        case 0x45ebe0u: goto label_45ebe0;
        case 0x45ebe4u: goto label_45ebe4;
        case 0x45ebe8u: goto label_45ebe8;
        case 0x45ebecu: goto label_45ebec;
        case 0x45ebf0u: goto label_45ebf0;
        case 0x45ebf4u: goto label_45ebf4;
        case 0x45ebf8u: goto label_45ebf8;
        case 0x45ebfcu: goto label_45ebfc;
        case 0x45ec00u: goto label_45ec00;
        case 0x45ec04u: goto label_45ec04;
        case 0x45ec08u: goto label_45ec08;
        case 0x45ec0cu: goto label_45ec0c;
        case 0x45ec10u: goto label_45ec10;
        case 0x45ec14u: goto label_45ec14;
        case 0x45ec18u: goto label_45ec18;
        case 0x45ec1cu: goto label_45ec1c;
        case 0x45ec20u: goto label_45ec20;
        case 0x45ec24u: goto label_45ec24;
        case 0x45ec28u: goto label_45ec28;
        case 0x45ec2cu: goto label_45ec2c;
        case 0x45ec30u: goto label_45ec30;
        case 0x45ec34u: goto label_45ec34;
        case 0x45ec38u: goto label_45ec38;
        case 0x45ec3cu: goto label_45ec3c;
        case 0x45ec40u: goto label_45ec40;
        case 0x45ec44u: goto label_45ec44;
        case 0x45ec48u: goto label_45ec48;
        case 0x45ec4cu: goto label_45ec4c;
        default: break;
    }

    ctx->pc = 0x45ebb0u;

label_45ebb0:
    // 0x45ebb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45ebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45ebb4:
    // 0x45ebb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45ebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45ebb8:
    // 0x45ebb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45ebb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ebbc:
    // 0x45ebbc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45ebbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45ebc0:
    // 0x45ebc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45ebc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45ebc4:
    // 0x45ebc4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45ebc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45ebc8:
    // 0x45ebc8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x45ebc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_45ebcc:
    // 0x45ebcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ebccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ebd0:
    // 0x45ebd0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x45ebd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45ebd4:
    // 0x45ebd4: 0xc117b62  jal         func_45ED88
label_45ebd8:
    if (ctx->pc == 0x45EBD8u) {
        ctx->pc = 0x45EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EBD4u;
        // 0x45ebd8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EBDCu;
        goto label_45ebdc;
    }
    ctx->pc = 0x45EBD4u;
    SET_GPR_U32(ctx, 31, 0x45EBDCu);
    ctx->pc = 0x45EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EBD4u;
    // 0x45ebd8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED88u, 0x45EBD4u, 0x45EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EBDCu;
label_45ebdc:
    // 0x45ebdc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45ebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45ebe0:
    // 0x45ebe0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x45ebe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_45ebe4:
    // 0x45ebe4: 0x24425f28  addiu       $v0, $v0, 0x5F28
    ctx->pc = 0x45ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24360));
label_45ebe8:
    // 0x45ebe8: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x45ebe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_45ebec:
    // 0x45ebec: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x45ebecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
label_45ebf0:
    // 0x45ebf0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45ebf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ebf4:
    // 0x45ebf4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x45ebf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_45ebf8:
    // 0x45ebf8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45ebf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ebfc:
    // 0x45ebfc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45ebfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_45ec00:
    // 0x45ec00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45ec00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45ec04:
    // 0x45ec04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45ec04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ec08:
    // 0x45ec08: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x45ec08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_45ec0c:
    // 0x45ec0c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45ec0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45ec10:
    // 0x45ec10: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x45ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45ec14:
    // 0x45ec14: 0x40f809  jalr        $v0
label_45ec18:
    if (ctx->pc == 0x45EC18u) {
        ctx->pc = 0x45EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC14u;
        // 0x45ec18: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EC1Cu;
        goto label_45ec1c;
    }
    ctx->pc = 0x45EC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45EC1Cu);
        ctx->pc = 0x45EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC14u;
        // 0x45ec18: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EC14u, 0x45EC1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EC1Cu;
label_45ec1c:
    // 0x45ec1c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x45ec1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45ec20:
    // 0x45ec20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x45ec20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45ec24:
    // 0x45ec24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45ec24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45ec28:
    // 0x45ec28: 0xc117104  jal         func_45C410
label_45ec2c:
    if (ctx->pc == 0x45EC2Cu) {
        ctx->pc = 0x45EC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC28u;
        // 0x45ec2c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EC30u;
        goto label_45ec30;
    }
    ctx->pc = 0x45EC28u;
    SET_GPR_U32(ctx, 31, 0x45EC30u);
    ctx->pc = 0x45EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EC28u;
    // 0x45ec2c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45EC28u, 0x45EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EC30u;
label_45ec30:
    // 0x45ec30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45ec30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45ec34:
    // 0x45ec34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45ec34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45ec38:
    // 0x45ec38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45ec38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45ec3c:
    // 0x45ec3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45ec3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ec40:
    // 0x45ec40: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45ec40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ec44:
    // 0x45ec44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ec44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ec48:
    // 0x45ec48: 0x3e00008  jr          $ra
label_45ec4c:
    if (ctx->pc == 0x45EC4Cu) {
        ctx->pc = 0x45EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC48u;
        // 0x45ec4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EC50u;
        goto label_fallthrough_0x45ec48;
    }
    ctx->pc = 0x45EC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC48u;
        // 0x45ec4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45ec48:
    ctx->pc = 0x45EC50u;
}
