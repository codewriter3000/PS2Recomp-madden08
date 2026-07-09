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

// Function: FUN_0023edb0
// Address: 0x23edb0 - 0x23efd0
void FUN_0023edb0_0x23edb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023edb0_0x23edb0");
#endif

    switch (ctx->pc) {
        case 0x23edfcu: goto label_23edfc;
        case 0x23ee0cu: goto label_23ee0c;
        case 0x23ee1cu: goto label_23ee1c;
        case 0x23ee2cu: goto label_23ee2c;
        case 0x23ee3cu: goto label_23ee3c;
        case 0x23ee4cu: goto label_23ee4c;
        case 0x23ee5cu: goto label_23ee5c;
        case 0x23ee78u: goto label_23ee78;
        case 0x23ee90u: goto label_23ee90;
        case 0x23eeb4u: goto label_23eeb4;
        case 0x23eec4u: goto label_23eec4;
        case 0x23eed8u: goto label_23eed8;
        case 0x23eee8u: goto label_23eee8;
        case 0x23ef0cu: goto label_23ef0c;
        case 0x23ef24u: goto label_23ef24;
        case 0x23ef34u: goto label_23ef34;
        case 0x23ef58u: goto label_23ef58;
        case 0x23ef68u: goto label_23ef68;
        case 0x23ef7cu: goto label_23ef7c;
        case 0x23ef8cu: goto label_23ef8c;
        case 0x23ef9cu: goto label_23ef9c;
        case 0x23efacu: goto label_23efac;
        default: break;
    }

    ctx->pc = 0x23edb0u;

    // 0x23edb0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x23edb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x23edb4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23edb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23edb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23edb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23edbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23edbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23edc0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23edc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23edc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23edc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23edc8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x23edc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23edcc: 0x2c830016  sltiu       $v1, $a0, 0x16
    ctx->pc = 0x23edccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x23edd0: 0x10600078  beqz        $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x23EDD0u;
    {
        const bool branch_taken_0x23edd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDD0u;
        // 0x23edd4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23edd0) {
            ctx->pc = 0x23EFB4u;
            goto label_23efb4;
        }
    }
    ctx->pc = 0x23EDD8u;
    // 0x23edd8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23eddc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23ede0: 0x2442ceb0  addiu       $v0, $v0, -0x3150
    ctx->pc = 0x23ede0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x23ede4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23ede4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23ede8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23ede8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23edec: 0x800008  jr          $a0
    ctx->pc = 0x23EDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23EDF4u: goto label_23edf4;
            case 0x23EE04u: goto label_23ee04;
            case 0x23EE14u: goto label_23ee14;
            case 0x23EE24u: goto label_23ee24;
            case 0x23EE34u: goto label_23ee34;
            case 0x23EE44u: goto label_23ee44;
            case 0x23EE54u: goto label_23ee54;
            case 0x23EE64u: goto label_23ee64;
            case 0x23EE80u: goto label_23ee80;
            case 0x23EE98u: goto label_23ee98;
            case 0x23EEBCu: goto label_23eebc;
            case 0x23EECCu: goto label_23eecc;
            case 0x23EEE0u: goto label_23eee0;
            case 0x23EEF0u: goto label_23eef0;
            case 0x23EF14u: goto label_23ef14;
            case 0x23EF2Cu: goto label_23ef2c;
            case 0x23EF3Cu: goto label_23ef3c;
            case 0x23EF60u: goto label_23ef60;
            case 0x23EF70u: goto label_23ef70;
            case 0x23EF84u: goto label_23ef84;
            case 0x23EF94u: goto label_23ef94;
            case 0x23EFA4u: goto label_23efa4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EDECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23EDF4u;
label_23edf4:
    // 0x23edf4: 0xc08f942  jal         func_23E508
    ctx->pc = 0x23EDF4u;
    SET_GPR_U32(ctx, 31, 0x23EDFCu);
    ctx->pc = 0x23E508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E508u, 0x23EDF4u, 0x23EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDFCu;
label_23edfc:
    // 0x23edfc: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x23EDFCu;
    {
        const bool branch_taken_0x23edfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDFCu;
        // 0x23ee00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23edfc) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EE04u;
label_23ee04:
    // 0x23ee04: 0xc08f94a  jal         func_23E528
    ctx->pc = 0x23EE04u;
    SET_GPR_U32(ctx, 31, 0x23EE0Cu);
    ctx->pc = 0x23E528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E528u, 0x23EE04u, 0x23EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE0Cu;
label_23ee0c:
    // 0x23ee0c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x23EE0Cu;
    {
        const bool branch_taken_0x23ee0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE0Cu;
        // 0x23ee10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee0c) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EE14u;
label_23ee14:
    // 0x23ee14: 0xc08f958  jal         func_23E560
    ctx->pc = 0x23EE14u;
    SET_GPR_U32(ctx, 31, 0x23EE1Cu);
    ctx->pc = 0x23E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E560u, 0x23EE14u, 0x23EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE1Cu;
label_23ee1c:
    // 0x23ee1c: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x23EE1Cu;
    {
        const bool branch_taken_0x23ee1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE1Cu;
        // 0x23ee20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee1c) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EE24u;
label_23ee24:
    // 0x23ee24: 0xc08f962  jal         func_23E588
    ctx->pc = 0x23EE24u;
    SET_GPR_U32(ctx, 31, 0x23EE2Cu);
    ctx->pc = 0x23E588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E588u, 0x23EE24u, 0x23EE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE2Cu;
label_23ee2c:
    // 0x23ee2c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x23EE2Cu;
    {
        const bool branch_taken_0x23ee2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE2Cu;
        // 0x23ee30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee2c) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EE34u;
label_23ee34:
    // 0x23ee34: 0xc08f964  jal         func_23E590
    ctx->pc = 0x23EE34u;
    SET_GPR_U32(ctx, 31, 0x23EE3Cu);
    ctx->pc = 0x23E590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E590u, 0x23EE34u, 0x23EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE3Cu;
label_23ee3c:
    // 0x23ee3c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x23EE3Cu;
    {
        const bool branch_taken_0x23ee3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE3Cu;
        // 0x23ee40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee3c) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EE44u;
label_23ee44:
    // 0x23ee44: 0xc08f966  jal         func_23E598
    ctx->pc = 0x23EE44u;
    SET_GPR_U32(ctx, 31, 0x23EE4Cu);
    ctx->pc = 0x23E598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E598u, 0x23EE44u, 0x23EE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE4Cu;
label_23ee4c:
    // 0x23ee4c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x23EE4Cu;
    {
        const bool branch_taken_0x23ee4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE4Cu;
        // 0x23ee50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee4c) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EE54u;
label_23ee54:
    // 0x23ee54: 0xc08f970  jal         func_23E5C0
    ctx->pc = 0x23EE54u;
    SET_GPR_U32(ctx, 31, 0x23EE5Cu);
    ctx->pc = 0x23E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E5C0u, 0x23EE54u, 0x23EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE5Cu;
label_23ee5c:
    // 0x23ee5c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x23EE5Cu;
    {
        const bool branch_taken_0x23ee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE5Cu;
        // 0x23ee60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee5c) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EE64u;
label_23ee64:
    // 0x23ee64: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23ee68: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x23ee68u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23ee6c: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x23ee6cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23ee70: 0xc08f972  jal         func_23E5C8
    ctx->pc = 0x23EE70u;
    SET_GPR_U32(ctx, 31, 0x23EE78u);
    ctx->pc = 0x23EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE70u;
    // 0x23ee74: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E5C8u, 0x23EE70u, 0x23EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE78u;
label_23ee78:
    // 0x23ee78: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x23EE78u;
    {
        const bool branch_taken_0x23ee78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE78u;
        // 0x23ee7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee78) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EE80u;
label_23ee80:
    // 0x23ee80: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23ee80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23ee84: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x23ee84u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23ee88: 0xc08f990  jal         func_23E640
    ctx->pc = 0x23EE88u;
    SET_GPR_U32(ctx, 31, 0x23EE90u);
    ctx->pc = 0x23EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE88u;
    // 0x23ee8c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E640u, 0x23EE88u, 0x23EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE90u;
label_23ee90:
    // 0x23ee90: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x23EE90u;
    {
        const bool branch_taken_0x23ee90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE90u;
        // 0x23ee94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee90) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EE98u;
label_23ee98:
    // 0x23ee98: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x23ee98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23ee9c: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x23ee9cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23eea0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x23eea0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23eea4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x23eea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23eea8: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x23eea8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23eeac: 0xc08f99e  jal         func_23E678
    ctx->pc = 0x23EEACu;
    SET_GPR_U32(ctx, 31, 0x23EEB4u);
    ctx->pc = 0x23EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EEACu;
    // 0x23eeb0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E678u, 0x23EEACu, 0x23EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEB4u;
label_23eeb4:
    // 0x23eeb4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x23EEB4u;
    {
        const bool branch_taken_0x23eeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EEB4u;
        // 0x23eeb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eeb4) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EEBCu;
label_23eebc:
    // 0x23eebc: 0xc08fa26  jal         func_23E898
    ctx->pc = 0x23EEBCu;
    SET_GPR_U32(ctx, 31, 0x23EEC4u);
    ctx->pc = 0x23EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EEBCu;
    // 0x23eec0: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E898u, 0x23EEBCu, 0x23EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEC4u;
label_23eec4:
    // 0x23eec4: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x23EEC4u;
    {
        const bool branch_taken_0x23eec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EEC4u;
        // 0x23eec8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eec4) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EECCu;
label_23eecc:
    // 0x23eecc: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x23eeccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23eed0: 0xc08fa34  jal         func_23E8D0
    ctx->pc = 0x23EED0u;
    SET_GPR_U32(ctx, 31, 0x23EED8u);
    ctx->pc = 0x23EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EED0u;
    // 0x23eed4: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E8D0u, 0x23EED0u, 0x23EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EED8u;
label_23eed8:
    // 0x23eed8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x23EED8u;
    {
        const bool branch_taken_0x23eed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EED8u;
        // 0x23eedc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eed8) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EEE0u;
label_23eee0:
    // 0x23eee0: 0xc08fa46  jal         func_23E918
    ctx->pc = 0x23EEE0u;
    SET_GPR_U32(ctx, 31, 0x23EEE8u);
    ctx->pc = 0x23EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EEE0u;
    // 0x23eee4: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E918u, 0x23EEE0u, 0x23EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EEE8u;
label_23eee8:
    // 0x23eee8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x23EEE8u;
    {
        const bool branch_taken_0x23eee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EEE8u;
        // 0x23eeec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eee8) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EEF0u;
label_23eef0:
    // 0x23eef0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x23eef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23eef4: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x23eef4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23eef8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x23eef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23eefc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x23eefcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23ef00: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x23ef00u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23ef04: 0xc08fa54  jal         func_23E950
    ctx->pc = 0x23EF04u;
    SET_GPR_U32(ctx, 31, 0x23EF0Cu);
    ctx->pc = 0x23EF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF04u;
    // 0x23ef08: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E950u, 0x23EF04u, 0x23EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF0Cu;
label_23ef0c:
    // 0x23ef0c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x23EF0Cu;
    {
        const bool branch_taken_0x23ef0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF0Cu;
        // 0x23ef10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef0c) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EF14u;
label_23ef14:
    // 0x23ef14: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23ef14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23ef18: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x23ef18u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23ef1c: 0xc08faac  jal         func_23EAB0
    ctx->pc = 0x23EF1Cu;
    SET_GPR_U32(ctx, 31, 0x23EF24u);
    ctx->pc = 0x23EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF1Cu;
    // 0x23ef20: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EAB0u, 0x23EF1Cu, 0x23EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF24u;
label_23ef24:
    // 0x23ef24: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x23EF24u;
    {
        const bool branch_taken_0x23ef24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF24u;
        // 0x23ef28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef24) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EF2Cu;
label_23ef2c:
    // 0x23ef2c: 0xc08face  jal         func_23EB38
    ctx->pc = 0x23EF2Cu;
    SET_GPR_U32(ctx, 31, 0x23EF34u);
    ctx->pc = 0x23EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF2Cu;
    // 0x23ef30: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EB38u, 0x23EF2Cu, 0x23EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF34u;
label_23ef34:
    // 0x23ef34: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x23EF34u;
    {
        const bool branch_taken_0x23ef34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF34u;
        // 0x23ef38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef34) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EF3Cu;
label_23ef3c:
    // 0x23ef3c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x23ef3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23ef40: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x23ef40u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23ef44: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x23ef44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23ef48: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x23ef48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23ef4c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x23ef4cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23ef50: 0xc08fb36  jal         func_23ECD8
    ctx->pc = 0x23EF50u;
    SET_GPR_U32(ctx, 31, 0x23EF58u);
    ctx->pc = 0x23EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF50u;
    // 0x23ef54: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ECD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ECD8u, 0x23EF50u, 0x23EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF58u;
label_23ef58:
    // 0x23ef58: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x23EF58u;
    {
        const bool branch_taken_0x23ef58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF58u;
        // 0x23ef5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef58) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EF60u;
label_23ef60:
    // 0x23ef60: 0xc08fb62  jal         func_23ED88
    ctx->pc = 0x23EF60u;
    SET_GPR_U32(ctx, 31, 0x23EF68u);
    ctx->pc = 0x23ED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED88u, 0x23EF60u, 0x23EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF68u;
label_23ef68:
    // 0x23ef68: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x23EF68u;
    {
        const bool branch_taken_0x23ef68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF68u;
        // 0x23ef6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef68) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EF70u;
label_23ef70:
    // 0x23ef70: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x23ef70u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23ef74: 0xc08fae0  jal         func_23EB80
    ctx->pc = 0x23EF74u;
    SET_GPR_U32(ctx, 31, 0x23EF7Cu);
    ctx->pc = 0x23EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF74u;
    // 0x23ef78: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EB80u, 0x23EF74u, 0x23EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF7Cu;
label_23ef7c:
    // 0x23ef7c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23EF7Cu;
    {
        const bool branch_taken_0x23ef7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF7Cu;
        // 0x23ef80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef7c) {
            ctx->pc = 0x23EFBCu;
            goto label_23efbc;
        }
    }
    ctx->pc = 0x23EF84u;
label_23ef84:
    // 0x23ef84: 0xc08fb0a  jal         func_23EC28
    ctx->pc = 0x23EF84u;
    SET_GPR_U32(ctx, 31, 0x23EF8Cu);
    ctx->pc = 0x23EF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EF84u;
    // 0x23ef88: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC28u, 0x23EF84u, 0x23EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF8Cu;
label_23ef8c:
    // 0x23ef8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x23EF8Cu;
    {
        const bool branch_taken_0x23ef8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF8Cu;
        // 0x23ef90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef8c) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EF94u;
label_23ef94:
    // 0x23ef94: 0xc08fb14  jal         func_23EC50
    ctx->pc = 0x23EF94u;
    SET_GPR_U32(ctx, 31, 0x23EF9Cu);
    ctx->pc = 0x23EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC50u, 0x23EF94u, 0x23EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EF9Cu;
label_23ef9c:
    // 0x23ef9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23EF9Cu;
    {
        const bool branch_taken_0x23ef9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EF9Cu;
        // 0x23efa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ef9c) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EFA4u;
label_23efa4:
    // 0x23efa4: 0xc08fb2c  jal         func_23ECB0
    ctx->pc = 0x23EFA4u;
    SET_GPR_U32(ctx, 31, 0x23EFACu);
    ctx->pc = 0x23ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ECB0u, 0x23EFA4u, 0x23EFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EFACu;
label_23efac:
    // 0x23efac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23EFACu;
    {
        const bool branch_taken_0x23efac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFACu;
        // 0x23efb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23efac) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EFB4u;
label_23efb4:
    // 0x23efb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23EFB4u;
    {
        const bool branch_taken_0x23efb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFB4u;
        // 0x23efb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23efb4) {
            ctx->pc = 0x23EFC0u;
            goto label_23efc0;
        }
    }
    ctx->pc = 0x23EFBCu;
label_23efbc:
    // 0x23efbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23efbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23efc0:
    // 0x23efc0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23efc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23efc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23efc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23efc8: 0x3e00008  jr          $ra
    ctx->pc = 0x23EFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EFC8u;
        // 0x23efcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EFD0u;
}
