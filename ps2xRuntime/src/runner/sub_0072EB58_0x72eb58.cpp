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

// Function: sub_0072EB58
// Address: 0x72eb58 - 0x72ec98
void sub_0072EB58_0x72eb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072EB58_0x72eb58");
#endif

    switch (ctx->pc) {
        case 0x72eb6cu: goto label_72eb6c;
        case 0x72eb7cu: goto label_72eb7c;
        case 0x72eb8cu: goto label_72eb8c;
        case 0x72eb9cu: goto label_72eb9c;
        case 0x72ebacu: goto label_72ebac;
        case 0x72ebbcu: goto label_72ebbc;
        case 0x72ebc4u: goto label_72ebc4;
        case 0x72ebd4u: goto label_72ebd4;
        case 0x72ebdcu: goto label_72ebdc;
        case 0x72ebf4u: goto label_72ebf4;
        case 0x72ec0cu: goto label_72ec0c;
        case 0x72ec1cu: goto label_72ec1c;
        case 0x72ec2cu: goto label_72ec2c;
        case 0x72ec3cu: goto label_72ec3c;
        case 0x72ec54u: goto label_72ec54;
        case 0x72ec64u: goto label_72ec64;
        case 0x72ec74u: goto label_72ec74;
        case 0x72ec84u: goto label_72ec84;
        default: break;
    }

    ctx->pc = 0x72eb58u;

    // 0x72eb58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72eb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72eb5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72eb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72eb60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72eb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72eb64: 0xc16d9c8  jal         func_5B6720
    ctx->pc = 0x72EB64u;
    SET_GPR_U32(ctx, 31, 0x72EB6Cu);
    ctx->pc = 0x5B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6720u, 0x72EB64u, 0x72EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EB6Cu;
label_72eb6c:
    // 0x72eb6c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x72EB6Cu;
    {
        const bool branch_taken_0x72eb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72eb6c) {
            ctx->pc = 0x72EBBCu;
            goto label_72ebbc;
        }
    }
    ctx->pc = 0x72EB74u;
    // 0x72eb74: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x72EB74u;
    SET_GPR_U32(ctx, 31, 0x72EB7Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x72EB74u, 0x72EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EB7Cu;
label_72eb7c:
    // 0x72eb7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EB7Cu;
    {
        const bool branch_taken_0x72eb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EB7Cu;
        // 0x72eb80: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72eb7c) {
            ctx->pc = 0x72EB94u;
            goto label_72eb94;
        }
    }
    ctx->pc = 0x72EB84u;
    // 0x72eb84: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EB84u;
    SET_GPR_U32(ctx, 31, 0x72EB8Cu);
    ctx->pc = 0x72EB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EB84u;
    // 0x72eb88: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EB84u, 0x72EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EB8Cu;
label_72eb8c:
    // 0x72eb8c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72EB8Cu;
    {
        const bool branch_taken_0x72eb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72eb8c) {
            ctx->pc = 0x72EBBCu;
            goto label_72ebbc;
        }
    }
    ctx->pc = 0x72EB94u;
label_72eb94:
    // 0x72eb94: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x72EB94u;
    SET_GPR_U32(ctx, 31, 0x72EB9Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x72EB94u, 0x72EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EB9Cu;
label_72eb9c:
    // 0x72eb9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EB9Cu;
    {
        const bool branch_taken_0x72eb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EB9Cu;
        // 0x72eba0: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72eb9c) {
            ctx->pc = 0x72EBB4u;
            goto label_72ebb4;
        }
    }
    ctx->pc = 0x72EBA4u;
    // 0x72eba4: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EBA4u;
    SET_GPR_U32(ctx, 31, 0x72EBACu);
    ctx->pc = 0x72EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EBA4u;
    // 0x72eba8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EBA4u, 0x72EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EBACu;
label_72ebac:
    // 0x72ebac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72EBACu;
    {
        const bool branch_taken_0x72ebac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72ebac) {
            ctx->pc = 0x72EBBCu;
            goto label_72ebbc;
        }
    }
    ctx->pc = 0x72EBB4u;
label_72ebb4:
    // 0x72ebb4: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EBB4u;
    SET_GPR_U32(ctx, 31, 0x72EBBCu);
    ctx->pc = 0x72EBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EBB4u;
    // 0x72ebb8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EBB4u, 0x72EBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EBBCu;
label_72ebbc:
    // 0x72ebbc: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x72EBBCu;
    SET_GPR_U32(ctx, 31, 0x72EBC4u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x72EBBCu, 0x72EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EBC4u;
label_72ebc4:
    // 0x72ebc4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x72EBC4u;
    {
        const bool branch_taken_0x72ebc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EBC4u;
        // 0x72ebc8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ebc4) {
            ctx->pc = 0x72EC88u;
            goto label_72ec88;
        }
    }
    ctx->pc = 0x72EBCCu;
    // 0x72ebcc: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x72EBCCu;
    SET_GPR_U32(ctx, 31, 0x72EBD4u);
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x72EBCCu, 0x72EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EBD4u;
label_72ebd4:
    // 0x72ebd4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x72EBD4u;
    SET_GPR_U32(ctx, 31, 0x72EBDCu);
    ctx->pc = 0x72EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EBD4u;
    // 0x72ebd8: 0x90500b30  lbu         $s0, 0xB30($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72EBD4u, 0x72EBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EBDCu;
label_72ebdc:
    // 0x72ebdc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72ebdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ebe0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72ebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72ebe4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EBE4u;
    {
        const bool branch_taken_0x72ebe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x72EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EBE4u;
        // 0x72ebe8: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ebe4) {
            ctx->pc = 0x72EBFCu;
            goto label_72ebfc;
        }
    }
    ctx->pc = 0x72EBECu;
    // 0x72ebec: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EBECu;
    SET_GPR_U32(ctx, 31, 0x72EBF4u);
    ctx->pc = 0x72EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EBECu;
    // 0x72ebf0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EBECu, 0x72EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EBF4u;
label_72ebf4:
    // 0x72ebf4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x72EBF4u;
    {
        const bool branch_taken_0x72ebf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EBF4u;
        // 0x72ebf8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ebf4) {
            ctx->pc = 0x72EC88u;
            goto label_72ec88;
        }
    }
    ctx->pc = 0x72EBFCu;
label_72ebfc:
    // 0x72ebfc: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x72EBFCu;
    {
        const bool branch_taken_0x72ebfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72EC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EBFCu;
        // 0x72ec00: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ebfc) {
            ctx->pc = 0x72EC44u;
            goto label_72ec44;
        }
    }
    ctx->pc = 0x72EC04u;
    // 0x72ec04: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x72EC04u;
    SET_GPR_U32(ctx, 31, 0x72EC0Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x72EC04u, 0x72EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC0Cu;
label_72ec0c:
    // 0x72ec0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EC0Cu;
    {
        const bool branch_taken_0x72ec0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC0Cu;
        // 0x72ec10: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec0c) {
            ctx->pc = 0x72EC24u;
            goto label_72ec24;
        }
    }
    ctx->pc = 0x72EC14u;
    // 0x72ec14: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EC14u;
    SET_GPR_U32(ctx, 31, 0x72EC1Cu);
    ctx->pc = 0x72EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EC14u;
    // 0x72ec18: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EC14u, 0x72EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC1Cu;
label_72ec1c:
    // 0x72ec1c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x72EC1Cu;
    {
        const bool branch_taken_0x72ec1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC1Cu;
        // 0x72ec20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec1c) {
            ctx->pc = 0x72EC88u;
            goto label_72ec88;
        }
    }
    ctx->pc = 0x72EC24u;
label_72ec24:
    // 0x72ec24: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x72EC24u;
    SET_GPR_U32(ctx, 31, 0x72EC2Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x72EC24u, 0x72EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC2Cu;
label_72ec2c:
    // 0x72ec2c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x72EC2Cu;
    {
        const bool branch_taken_0x72ec2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC2Cu;
        // 0x72ec30: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec2c) {
            ctx->pc = 0x72EC84u;
            goto label_72ec84;
        }
    }
    ctx->pc = 0x72EC34u;
    // 0x72ec34: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EC34u;
    SET_GPR_U32(ctx, 31, 0x72EC3Cu);
    ctx->pc = 0x72EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EC34u;
    // 0x72ec38: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EC34u, 0x72EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC3Cu;
label_72ec3c:
    // 0x72ec3c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72EC3Cu;
    {
        const bool branch_taken_0x72ec3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC3Cu;
        // 0x72ec40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec3c) {
            ctx->pc = 0x72EC88u;
            goto label_72ec88;
        }
    }
    ctx->pc = 0x72EC44u;
label_72ec44:
    // 0x72ec44: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x72EC44u;
    {
        const bool branch_taken_0x72ec44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC44u;
        // 0x72ec48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec44) {
            ctx->pc = 0x72EC88u;
            goto label_72ec88;
        }
    }
    ctx->pc = 0x72EC4Cu;
    // 0x72ec4c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x72EC4Cu;
    SET_GPR_U32(ctx, 31, 0x72EC54u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x72EC4Cu, 0x72EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC54u;
label_72ec54:
    // 0x72ec54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72EC54u;
    {
        const bool branch_taken_0x72ec54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC54u;
        // 0x72ec58: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec54) {
            ctx->pc = 0x72EC6Cu;
            goto label_72ec6c;
        }
    }
    ctx->pc = 0x72EC5Cu;
    // 0x72ec5c: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EC5Cu;
    SET_GPR_U32(ctx, 31, 0x72EC64u);
    ctx->pc = 0x72EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EC5Cu;
    // 0x72ec60: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EC5Cu, 0x72EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC64u;
label_72ec64:
    // 0x72ec64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72EC64u;
    {
        const bool branch_taken_0x72ec64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC64u;
        // 0x72ec68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec64) {
            ctx->pc = 0x72EC88u;
            goto label_72ec88;
        }
    }
    ctx->pc = 0x72EC6Cu;
label_72ec6c:
    // 0x72ec6c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x72EC6Cu;
    SET_GPR_U32(ctx, 31, 0x72EC74u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x72EC6Cu, 0x72EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC74u;
label_72ec74:
    // 0x72ec74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72EC74u;
    {
        const bool branch_taken_0x72ec74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC74u;
        // 0x72ec78: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ec74) {
            ctx->pc = 0x72EC84u;
            goto label_72ec84;
        }
    }
    ctx->pc = 0x72EC7Cu;
    // 0x72ec7c: 0xc16c30e  jal         func_5B0C38
    ctx->pc = 0x72EC7Cu;
    SET_GPR_U32(ctx, 31, 0x72EC84u);
    ctx->pc = 0x72EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72EC7Cu;
    // 0x72ec80: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C38u, 0x72EC7Cu, 0x72EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72EC84u;
label_72ec84:
    // 0x72ec84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72ec84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_72ec88:
    // 0x72ec88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72ec88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ec8c: 0x3e00008  jr          $ra
    ctx->pc = 0x72EC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72EC8Cu;
        // 0x72ec90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72EC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72EC94u;
    // 0x72ec94: 0x0  nop
    ctx->pc = 0x72ec94u;
    // NOP
}
