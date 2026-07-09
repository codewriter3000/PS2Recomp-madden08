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

// Function: FUN_0043ec00
// Address: 0x43ec00 - 0x43ed30
void FUN_0043ec00_0x43ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043ec00_0x43ec00");
#endif

    switch (ctx->pc) {
        case 0x43ec50u: goto label_43ec50;
        case 0x43ec5cu: goto label_43ec5c;
        case 0x43ec6cu: goto label_43ec6c;
        case 0x43ec7cu: goto label_43ec7c;
        case 0x43ec8cu: goto label_43ec8c;
        case 0x43eca0u: goto label_43eca0;
        case 0x43eca8u: goto label_43eca8;
        case 0x43ecb4u: goto label_43ecb4;
        case 0x43ecc8u: goto label_43ecc8;
        case 0x43ecd8u: goto label_43ecd8;
        case 0x43ed08u: goto label_43ed08;
        default: break;
    }

    ctx->pc = 0x43ec00u;

    // 0x43ec00: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43ec00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43ec04: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43ec04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43ec08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43ec08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43ec0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43ec0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43ec10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43ec10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43ec14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43ec14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43ec18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x43ec18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43ec1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43ec1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ec20: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x43ec20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x43ec24: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x43EC24u;
    {
        const bool branch_taken_0x43ec24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EC24u;
        // 0x43ec28: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ec24) {
            ctx->pc = 0x43ED10u;
            goto label_43ed10;
        }
    }
    ctx->pc = 0x43EC2Cu;
    // 0x43ec2c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43ec30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43ec30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43ec34: 0x2442ca20  addiu       $v0, $v0, -0x35E0
    ctx->pc = 0x43ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953504));
    // 0x43ec38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43ec3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43ec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43ec40: 0x800008  jr          $a0
    ctx->pc = 0x43EC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43EC48u: goto label_43ec48;
            case 0x43EC64u: goto label_43ec64;
            case 0x43EC74u: goto label_43ec74;
            case 0x43EC84u: goto label_43ec84;
            case 0x43ECE0u: goto label_43ece0;
            case 0x43ED18u: goto label_43ed18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EC40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43EC48u;
label_43ec48:
    // 0x43ec48: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43EC48u;
    SET_GPR_U32(ctx, 31, 0x43EC50u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43EC48u, 0x43EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EC50u;
label_43ec50:
    // 0x43ec50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43ec50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ec54: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x43EC54u;
    SET_GPR_U32(ctx, 31, 0x43EC5Cu);
    ctx->pc = 0x43EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EC54u;
    // 0x43ec58: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x43EC54u, 0x43EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EC5Cu;
label_43ec5c:
    // 0x43ec5c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x43EC5Cu;
    {
        const bool branch_taken_0x43ec5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EC5Cu;
        // 0x43ec60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ec5c) {
            ctx->pc = 0x43ED1Cu;
            goto label_43ed1c;
        }
    }
    ctx->pc = 0x43EC64u;
label_43ec64:
    // 0x43ec64: 0xc105514  jal         func_415450
    ctx->pc = 0x43EC64u;
    SET_GPR_U32(ctx, 31, 0x43EC6Cu);
    ctx->pc = 0x415450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415450u, 0x43EC64u, 0x43EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EC6Cu;
label_43ec6c:
    // 0x43ec6c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x43EC6Cu;
    {
        const bool branch_taken_0x43ec6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EC6Cu;
        // 0x43ec70: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ec6c) {
            ctx->pc = 0x43ED18u;
            goto label_43ed18;
        }
    }
    ctx->pc = 0x43EC74u;
label_43ec74:
    // 0x43ec74: 0xc105516  jal         func_415458
    ctx->pc = 0x43EC74u;
    SET_GPR_U32(ctx, 31, 0x43EC7Cu);
    ctx->pc = 0x415458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415458u, 0x43EC74u, 0x43EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EC7Cu;
label_43ec7c:
    // 0x43ec7c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x43EC7Cu;
    {
        const bool branch_taken_0x43ec7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43EC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EC7Cu;
        // 0x43ec80: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ec7c) {
            ctx->pc = 0x43ED18u;
            goto label_43ed18;
        }
    }
    ctx->pc = 0x43EC84u;
label_43ec84:
    // 0x43ec84: 0xc105514  jal         func_415450
    ctx->pc = 0x43EC84u;
    SET_GPR_U32(ctx, 31, 0x43EC8Cu);
    ctx->pc = 0x415450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415450u, 0x43EC84u, 0x43EC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EC8Cu;
label_43ec8c:
    // 0x43ec8c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x43ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43ec90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43ec90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ec94: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x43ec94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43ec98: 0xc10fb8e  jal         func_43EE38
    ctx->pc = 0x43EC98u;
    SET_GPR_U32(ctx, 31, 0x43ECA0u);
    ctx->pc = 0x43EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EC98u;
    // 0x43ec9c: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EE38u, 0x43EC98u, 0x43ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ECA0u;
label_43eca0:
    // 0x43eca0: 0xc105516  jal         func_415458
    ctx->pc = 0x43ECA0u;
    SET_GPR_U32(ctx, 31, 0x43ECA8u);
    ctx->pc = 0x415458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415458u, 0x43ECA0u, 0x43ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ECA8u;
label_43eca8:
    // 0x43eca8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43eca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ecac: 0xc10fb6e  jal         func_43EDB8
    ctx->pc = 0x43ECACu;
    SET_GPR_U32(ctx, 31, 0x43ECB4u);
    ctx->pc = 0x43ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ECACu;
    // 0x43ecb0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EDB8u, 0x43ECACu, 0x43ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ECB4u;
label_43ecb4:
    // 0x43ecb4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x43ecb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43ecb8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43ecbc: 0x24a5e578  addiu       $a1, $a1, -0x1A88
    ctx->pc = 0x43ecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960504));
    // 0x43ecc0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x43ECC0u;
    SET_GPR_U32(ctx, 31, 0x43ECC8u);
    ctx->pc = 0x43ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ECC0u;
    // 0x43ecc4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x43ECC0u, 0x43ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ECC8u;
label_43ecc8:
    // 0x43ecc8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x43ecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43eccc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43ecccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ecd0: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x43ECD0u;
    SET_GPR_U32(ctx, 31, 0x43ECD8u);
    ctx->pc = 0x43ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ECD0u;
    // 0x43ecd4: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x43ECD0u, 0x43ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ECD8u;
label_43ecd8:
    // 0x43ecd8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x43ECD8u;
    {
        const bool branch_taken_0x43ecd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ECD8u;
        // 0x43ecdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ecd8) {
            ctx->pc = 0x43ED1Cu;
            goto label_43ed1c;
        }
    }
    ctx->pc = 0x43ECE0u;
label_43ece0:
    // 0x43ece0: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x43ece0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43ece4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x43ece4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x43ece8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x43ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43ecec: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x43ececu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x43ecf0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x43ecf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x43ecf4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x43ecf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43ecf8: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x43ecf8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43ecfc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x43ecfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43ed00: 0xc10fac0  jal         func_43EB00
    ctx->pc = 0x43ED00u;
    SET_GPR_U32(ctx, 31, 0x43ED08u);
    ctx->pc = 0x43ED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ED00u;
    // 0x43ed04: 0x8c480008  lw          $t0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EB00u, 0x43ED00u, 0x43ED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ED08u;
label_43ed08:
    // 0x43ed08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43ED08u;
    {
        const bool branch_taken_0x43ed08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ED08u;
        // 0x43ed0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ed08) {
            ctx->pc = 0x43ED1Cu;
            goto label_43ed1c;
        }
    }
    ctx->pc = 0x43ED10u;
label_43ed10:
    // 0x43ed10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43ED10u;
    {
        const bool branch_taken_0x43ed10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ED10u;
        // 0x43ed14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ed10) {
            ctx->pc = 0x43ED1Cu;
            goto label_43ed1c;
        }
    }
    ctx->pc = 0x43ED18u;
label_43ed18:
    // 0x43ed18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43ed1c:
    // 0x43ed1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43ed1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43ed20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43ed20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43ed24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43ed24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43ed28: 0x3e00008  jr          $ra
    ctx->pc = 0x43ED28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ED28u;
        // 0x43ed2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43ED28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43ED30u;
}
