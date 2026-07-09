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

// Function: sub_00699AE8
// Address: 0x699ae8 - 0x699d80
void sub_00699AE8_0x699ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699AE8_0x699ae8");
#endif

    switch (ctx->pc) {
        case 0x699b30u: goto label_699b30;
        case 0x699b40u: goto label_699b40;
        case 0x699b50u: goto label_699b50;
        case 0x699b7cu: goto label_699b7c;
        case 0x699b94u: goto label_699b94;
        case 0x699bacu: goto label_699bac;
        case 0x699bbcu: goto label_699bbc;
        case 0x699bccu: goto label_699bcc;
        case 0x699c5cu: goto label_699c5c;
        case 0x699cc0u: goto label_699cc0;
        case 0x699d04u: goto label_699d04;
        case 0x699d6cu: goto label_699d6c;
        default: break;
    }

    ctx->pc = 0x699ae8u;

    // 0x699ae8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x699ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x699aec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x699aecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x699af0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x699af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x699af4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x699af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x699af8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x699af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x699afc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699b00: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x699b00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x699b04: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x699B04u;
    {
        const bool branch_taken_0x699b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x699B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699B04u;
        // 0x699b08: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699b04) {
            ctx->pc = 0x699BD4u;
            goto label_699bd4;
        }
    }
    ctx->pc = 0x699B0Cu;
    // 0x699b0c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x699b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x699b10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x699b10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x699b14: 0x2442f3e0  addiu       $v0, $v0, -0xC20
    ctx->pc = 0x699b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964192));
    // 0x699b18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x699b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x699b1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x699b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x699b20: 0x800008  jr          $a0
    ctx->pc = 0x699B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x699B28u: goto label_699b28;
            case 0x699B38u: goto label_699b38;
            case 0x699B48u: goto label_699b48;
            case 0x699B58u: goto label_699b58;
            case 0x699B84u: goto label_699b84;
            case 0x699B9Cu: goto label_699b9c;
            case 0x699BB4u: goto label_699bb4;
            case 0x699BC4u: goto label_699bc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699B20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x699B28u;
label_699b28:
    // 0x699b28: 0xc1a6558  jal         func_699560
    ctx->pc = 0x699B28u;
    SET_GPR_U32(ctx, 31, 0x699B30u);
    ctx->pc = 0x699560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699560u, 0x699B28u, 0x699B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699B30u;
label_699b30:
    // 0x699b30: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x699B30u;
    {
        const bool branch_taken_0x699b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699B30u;
        // 0x699b34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699b30) {
            ctx->pc = 0x699BE0u;
            goto label_699be0;
        }
    }
    ctx->pc = 0x699B38u;
label_699b38:
    // 0x699b38: 0xc1a6580  jal         func_699600
    ctx->pc = 0x699B38u;
    SET_GPR_U32(ctx, 31, 0x699B40u);
    ctx->pc = 0x699600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699600u, 0x699B38u, 0x699B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699B40u;
label_699b40:
    // 0x699b40: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x699B40u;
    {
        const bool branch_taken_0x699b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699B40u;
        // 0x699b44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699b40) {
            ctx->pc = 0x699BE0u;
            goto label_699be0;
        }
    }
    ctx->pc = 0x699B48u;
label_699b48:
    // 0x699b48: 0xc1a65ba  jal         func_6996E8
    ctx->pc = 0x699B48u;
    SET_GPR_U32(ctx, 31, 0x699B50u);
    ctx->pc = 0x6996E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6996E8u, 0x699B48u, 0x699B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699B50u;
label_699b50:
    // 0x699b50: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x699B50u;
    {
        const bool branch_taken_0x699b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699B50u;
        // 0x699b54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699b50) {
            ctx->pc = 0x699BDCu;
            goto label_699bdc;
        }
    }
    ctx->pc = 0x699B58u;
label_699b58:
    // 0x699b58: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x699b58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x699b5c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x699b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x699b60: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x699b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x699b64: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x699b64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x699b68: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x699b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x699b6c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x699b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x699b70: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x699b70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x699b74: 0xc1a65c2  jal         func_699708
    ctx->pc = 0x699B74u;
    SET_GPR_U32(ctx, 31, 0x699B7Cu);
    ctx->pc = 0x699B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699B74u;
    // 0x699b78: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699708u, 0x699B74u, 0x699B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699B7Cu;
label_699b7c:
    // 0x699b7c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x699B7Cu;
    {
        const bool branch_taken_0x699b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699B7Cu;
        // 0x699b80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699b7c) {
            ctx->pc = 0x699BE0u;
            goto label_699be0;
        }
    }
    ctx->pc = 0x699B84u;
label_699b84:
    // 0x699b84: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x699b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x699b88: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x699b88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x699b8c: 0xc1a6616  jal         func_699858
    ctx->pc = 0x699B8Cu;
    SET_GPR_U32(ctx, 31, 0x699B94u);
    ctx->pc = 0x699B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699B8Cu;
    // 0x699b90: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699858u, 0x699B8Cu, 0x699B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699B94u;
label_699b94:
    // 0x699b94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x699B94u;
    {
        const bool branch_taken_0x699b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699B94u;
        // 0x699b98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699b94) {
            ctx->pc = 0x699BDCu;
            goto label_699bdc;
        }
    }
    ctx->pc = 0x699B9Cu;
label_699b9c:
    // 0x699b9c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x699b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x699ba0: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x699ba0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x699ba4: 0xc1a663c  jal         func_6998F0
    ctx->pc = 0x699BA4u;
    SET_GPR_U32(ctx, 31, 0x699BACu);
    ctx->pc = 0x699BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699BA4u;
    // 0x699ba8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6998F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6998F0u, 0x699BA4u, 0x699BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699BACu;
label_699bac:
    // 0x699bac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x699BACu;
    {
        const bool branch_taken_0x699bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699BACu;
        // 0x699bb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699bac) {
            ctx->pc = 0x699BE0u;
            goto label_699be0;
        }
    }
    ctx->pc = 0x699BB4u;
label_699bb4:
    // 0x699bb4: 0xc1a6662  jal         func_699988
    ctx->pc = 0x699BB4u;
    SET_GPR_U32(ctx, 31, 0x699BBCu);
    ctx->pc = 0x699BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699BB4u;
    // 0x699bb8: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x699988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699988u, 0x699BB4u, 0x699BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699BBCu;
label_699bbc:
    // 0x699bbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x699BBCu;
    {
        const bool branch_taken_0x699bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699BBCu;
        // 0x699bc0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699bbc) {
            ctx->pc = 0x699BDCu;
            goto label_699bdc;
        }
    }
    ctx->pc = 0x699BC4u;
label_699bc4:
    // 0x699bc4: 0xc1a66a6  jal         func_699A98
    ctx->pc = 0x699BC4u;
    SET_GPR_U32(ctx, 31, 0x699BCCu);
    ctx->pc = 0x699A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699A98u, 0x699BC4u, 0x699BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699BCCu;
label_699bcc:
    // 0x699bcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x699BCCu;
    {
        const bool branch_taken_0x699bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699BCCu;
        // 0x699bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699bcc) {
            ctx->pc = 0x699BE0u;
            goto label_699be0;
        }
    }
    ctx->pc = 0x699BD4u;
label_699bd4:
    // 0x699bd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x699BD4u;
    {
        const bool branch_taken_0x699bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699BD4u;
        // 0x699bd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699bd4) {
            ctx->pc = 0x699BE0u;
            goto label_699be0;
        }
    }
    ctx->pc = 0x699BDCu;
label_699bdc:
    // 0x699bdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699be0:
    // 0x699be0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x699be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699be8: 0x3e00008  jr          $ra
    ctx->pc = 0x699BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699BE8u;
        // 0x699bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699BF0u;
    // 0x699bf0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699bf4: 0xac202944  sw          $zero, 0x2944($at)
    ctx->pc = 0x699bf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912944u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912944u, _value); } while (0);
    // 0x699bf8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699bfc: 0xac20293c  sw          $zero, 0x293C($at)
    ctx->pc = 0x699bfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91293Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91293Cu, _value); } while (0);
    // 0x699c00: 0x3e00008  jr          $ra
    ctx->pc = 0x699C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C00u;
        // 0x699c04: 0xa780b210  sh          $zero, -0x4DF0($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294947344), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699C08u;
    // 0x699c08: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699c0c: 0xac202948  sw          $zero, 0x2948($at)
    ctx->pc = 0x699c0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912948u, _value); } while (0);
    // 0x699c10: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699c10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699c14: 0xac202940  sw          $zero, 0x2940($at)
    ctx->pc = 0x699c14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912940u, _value); } while (0);
    // 0x699c18: 0x3e00008  jr          $ra
    ctx->pc = 0x699C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C18u;
        // 0x699c1c: 0xa780b210  sh          $zero, -0x4DF0($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294947344), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699C20u;
    // 0x699c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x699c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x699c24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x699c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x699c28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699c2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x699c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x699c30: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x699c30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x699c34: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x699c34u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x699c38: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x699c38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x699c3c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x699C3Cu;
    {
        const bool branch_taken_0x699c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C3Cu;
        // 0x699c40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699c3c) {
            ctx->pc = 0x699C84u;
            goto label_699c84;
        }
    }
    ctx->pc = 0x699C44u;
    // 0x699c44: 0x94870008  lhu         $a3, 0x8($a0)
    ctx->pc = 0x699c44u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x699c48: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699c4c: 0x24a5f400  addiu       $a1, $a1, -0xC00
    ctx->pc = 0x699c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964224));
    // 0x699c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699C54u;
    SET_GPR_U32(ctx, 31, 0x699C5Cu);
    ctx->pc = 0x699C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699C54u;
    // 0x699c58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699C54u, 0x699C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699C5Cu;
label_699c5c:
    // 0x699c5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x699c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699c60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x699c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699c64: 0x8c42293c  lw          $v0, 0x293C($v0)
    ctx->pc = 0x699c64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91293Cu));
    // 0x699c68: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x699c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x699c6c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x699c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x699c70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699C70u;
    {
        const bool branch_taken_0x699c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C70u;
        // 0x699c74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699c70) {
            ctx->pc = 0x699C88u;
            goto label_699c88;
        }
    }
    ctx->pc = 0x699C78u;
    // 0x699c78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699c7c: 0xac232944  sw          $v1, 0x2944($at)
    ctx->pc = 0x699c7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912944u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912944u, _value); } while (0);
    // 0x699c80: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x699c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699c84:
    // 0x699c84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x699c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_699c88:
    // 0x699c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699c8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x699c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699c90: 0x3e00008  jr          $ra
    ctx->pc = 0x699C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C90u;
        // 0x699c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699C98u;
    // 0x699c98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x699c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699c9c: 0x8c422944  lw          $v0, 0x2944($v0)
    ctx->pc = 0x699c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912944u));
    // 0x699ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699ca8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x699ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x699cac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x699cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699cb0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699cb4: 0xac22293c  sw          $v0, 0x293C($at)
    ctx->pc = 0x699cb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91293Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91293Cu, _value); } while (0);
    // 0x699cb8: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x699CB8u;
    SET_GPR_U32(ctx, 31, 0x699CC0u);
    ctx->pc = 0x699CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699CB8u;
    // 0x699cbc: 0xa780b210  sh          $zero, -0x4DF0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294947344), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x699CB8u, 0x699CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699CC0u;
label_699cc0:
    // 0x699cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699cc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x699CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699CC8u;
        // 0x699ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699CD0u;
    // 0x699cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x699cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x699cd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x699cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x699cd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699cdc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x699cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x699ce0: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x699ce0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x699ce4: 0x1c400011  bgtz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x699CE4u;
    {
        const bool branch_taken_0x699ce4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x699CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699CE4u;
        // 0x699ce8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699ce4) {
            ctx->pc = 0x699D2Cu;
            goto label_699d2c;
        }
    }
    ctx->pc = 0x699CECu;
    // 0x699cec: 0x94870008  lhu         $a3, 0x8($a0)
    ctx->pc = 0x699cecu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x699cf0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699cf4: 0x24a5f438  addiu       $a1, $a1, -0xBC8
    ctx->pc = 0x699cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964280));
    // 0x699cf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699cfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699CFCu;
    SET_GPR_U32(ctx, 31, 0x699D04u);
    ctx->pc = 0x699D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699CFCu;
    // 0x699d00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699CFCu, 0x699D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699D04u;
label_699d04:
    // 0x699d04: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x699d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699d08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x699d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699d0c: 0x8c422940  lw          $v0, 0x2940($v0)
    ctx->pc = 0x699d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912940u));
    // 0x699d10: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x699d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x699d14: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x699d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x699d18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699D18u;
    {
        const bool branch_taken_0x699d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699D18u;
        // 0x699d1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699d18) {
            ctx->pc = 0x699D30u;
            goto label_699d30;
        }
    }
    ctx->pc = 0x699D20u;
    // 0x699d20: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699d24: 0xac232948  sw          $v1, 0x2948($at)
    ctx->pc = 0x699d24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912948u, _value); } while (0);
    // 0x699d28: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x699d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699d2c:
    // 0x699d2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x699d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_699d30:
    // 0x699d30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699d34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x699d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699d38: 0x3e00008  jr          $ra
    ctx->pc = 0x699D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699D38u;
        // 0x699d3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699D40u;
    // 0x699d40: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x699d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x699d44: 0x8c632948  lw          $v1, 0x2948($v1)
    ctx->pc = 0x699d44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912948u));
    // 0x699d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699d54: 0xa782b210  sh          $v0, -0x4DF0($gp)
    ctx->pc = 0x699d54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294947344), (uint16_t)GPR_U32(ctx, 2));
    // 0x699d58: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x699d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x699d5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699d60: 0xac232940  sw          $v1, 0x2940($at)
    ctx->pc = 0x699d60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912940u, _value); } while (0);
    // 0x699d64: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x699D64u;
    SET_GPR_U32(ctx, 31, 0x699D6Cu);
    ctx->pc = 0x699D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699D64u;
    // 0x699d68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x699D64u, 0x699D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699D6Cu;
label_699d6c:
    // 0x699d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699d74: 0x3e00008  jr          $ra
    ctx->pc = 0x699D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699D74u;
        // 0x699d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699D7Cu;
    // 0x699d7c: 0x0  nop
    ctx->pc = 0x699d7cu;
    // NOP
}
