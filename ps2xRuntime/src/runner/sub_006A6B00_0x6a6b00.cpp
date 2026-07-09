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

// Function: sub_006A6B00
// Address: 0x6a6b00 - 0x6a6c30
void sub_006A6B00_0x6a6b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A6B00_0x6a6b00");
#endif

    switch (ctx->pc) {
        case 0x6a6b48u: goto label_6a6b48;
        case 0x6a6b58u: goto label_6a6b58;
        case 0x6a6b68u: goto label_6a6b68;
        case 0x6a6b78u: goto label_6a6b78;
        case 0x6a6b90u: goto label_6a6b90;
        case 0x6a6bd0u: goto label_6a6bd0;
        case 0x6a6be0u: goto label_6a6be0;
        case 0x6a6c08u: goto label_6a6c08;
        default: break;
    }

    ctx->pc = 0x6a6b00u;

    // 0x6a6b00: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a6b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a6b04: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a6b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a6b08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a6b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a6b0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a6b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a6b10: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a6b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a6b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6b18: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x6a6b18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6a6b1c: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x6A6B1Cu;
    {
        const bool branch_taken_0x6a6b1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6B1Cu;
        // 0x6a6b20: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6b1c) {
            ctx->pc = 0x6A6C10u;
            goto label_6a6c10;
        }
    }
    ctx->pc = 0x6A6B24u;
    // 0x6a6b24: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a6b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a6b28: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a6b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a6b2c: 0x24421250  addiu       $v0, $v0, 0x1250
    ctx->pc = 0x6a6b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4688));
    // 0x6a6b30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a6b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a6b34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a6b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a6b38: 0x800008  jr          $a0
    ctx->pc = 0x6A6B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A6B40u: goto label_6a6b40;
            case 0x6A6B50u: goto label_6a6b50;
            case 0x6A6B60u: goto label_6a6b60;
            case 0x6A6B70u: goto label_6a6b70;
            case 0x6A6B80u: goto label_6a6b80;
            case 0x6A6B98u: goto label_6a6b98;
            case 0x6A6BD8u: goto label_6a6bd8;
            case 0x6A6BE8u: goto label_6a6be8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6B38u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A6B40u;
label_6a6b40:
    // 0x6a6b40: 0xc1a98f4  jal         func_6A63D0
    ctx->pc = 0x6A6B40u;
    SET_GPR_U32(ctx, 31, 0x6A6B48u);
    ctx->pc = 0x6A63D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A63D0u, 0x6A6B40u, 0x6A6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6B48u;
label_6a6b48:
    // 0x6a6b48: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6A6B48u;
    {
        const bool branch_taken_0x6a6b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6B48u;
        // 0x6a6b4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6b48) {
            ctx->pc = 0x6A6C1Cu;
            goto label_6a6c1c;
        }
    }
    ctx->pc = 0x6A6B50u;
label_6a6b50:
    // 0x6a6b50: 0xc1a993a  jal         func_6A64E8
    ctx->pc = 0x6A6B50u;
    SET_GPR_U32(ctx, 31, 0x6A6B58u);
    ctx->pc = 0x6A64E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A64E8u, 0x6A6B50u, 0x6A6B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6B58u;
label_6a6b58:
    // 0x6a6b58: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6A6B58u;
    {
        const bool branch_taken_0x6a6b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6B58u;
        // 0x6a6b5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6b58) {
            ctx->pc = 0x6A6C1Cu;
            goto label_6a6c1c;
        }
    }
    ctx->pc = 0x6A6B60u;
label_6a6b60:
    // 0x6a6b60: 0xc1a993c  jal         func_6A64F0
    ctx->pc = 0x6A6B60u;
    SET_GPR_U32(ctx, 31, 0x6A6B68u);
    ctx->pc = 0x6A64F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A64F0u, 0x6A6B60u, 0x6A6B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6B68u;
label_6a6b68:
    // 0x6a6b68: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x6A6B68u;
    {
        const bool branch_taken_0x6a6b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6B68u;
        // 0x6a6b6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6b68) {
            ctx->pc = 0x6A6C18u;
            goto label_6a6c18;
        }
    }
    ctx->pc = 0x6A6B70u;
label_6a6b70:
    // 0x6a6b70: 0xc1a9948  jal         func_6A6520
    ctx->pc = 0x6A6B70u;
    SET_GPR_U32(ctx, 31, 0x6A6B78u);
    ctx->pc = 0x6A6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6520u, 0x6A6B70u, 0x6A6B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6B78u;
label_6a6b78:
    // 0x6a6b78: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6A6B78u;
    {
        const bool branch_taken_0x6a6b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6B78u;
        // 0x6a6b7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6b78) {
            ctx->pc = 0x6A6C18u;
            goto label_6a6c18;
        }
    }
    ctx->pc = 0x6A6B80u;
label_6a6b80:
    // 0x6a6b80: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a6b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a6b84: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a6b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a6b88: 0xc1a9954  jal         func_6A6550
    ctx->pc = 0x6A6B88u;
    SET_GPR_U32(ctx, 31, 0x6A6B90u);
    ctx->pc = 0x6A6B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6B88u;
    // 0x6a6b8c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6550u, 0x6A6B88u, 0x6A6B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6B90u;
label_6a6b90:
    // 0x6a6b90: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6A6B90u;
    {
        const bool branch_taken_0x6a6b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6B90u;
        // 0x6a6b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6b90) {
            ctx->pc = 0x6A6C1Cu;
            goto label_6a6c1c;
        }
    }
    ctx->pc = 0x6A6B98u;
label_6a6b98:
    // 0x6a6b98: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x6a6b98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6a6b9c: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x6a6b9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6a6ba0: 0x8caa0014  lw          $t2, 0x14($a1)
    ctx->pc = 0x6a6ba0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x6a6ba4: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x6a6ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a6ba8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6a6ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6a6bac: 0x8cab0018  lw          $t3, 0x18($a1)
    ctx->pc = 0x6a6bacu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x6a6bb0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a6bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a6bb4: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x6a6bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6a6bb8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a6bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a6bbc: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x6a6bbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6a6bc0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6a6bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a6bc4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6a6bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6a6bc8: 0xc1a9960  jal         func_6A6580
    ctx->pc = 0x6A6BC8u;
    SET_GPR_U32(ctx, 31, 0x6A6BD0u);
    ctx->pc = 0x6A6BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6BC8u;
    // 0x6a6bcc: 0x8d6a0008  lw          $t2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A6580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A6580u, 0x6A6BC8u, 0x6A6BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6BD0u;
label_6a6bd0:
    // 0x6a6bd0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6A6BD0u;
    {
        const bool branch_taken_0x6a6bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6BD0u;
        // 0x6a6bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6bd0) {
            ctx->pc = 0x6A6C1Cu;
            goto label_6a6c1c;
        }
    }
    ctx->pc = 0x6A6BD8u;
label_6a6bd8:
    // 0x6a6bd8: 0xc1a9a38  jal         func_6A68E0
    ctx->pc = 0x6A6BD8u;
    SET_GPR_U32(ctx, 31, 0x6A6BE0u);
    ctx->pc = 0x6A68E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A68E0u, 0x6A6BD8u, 0x6A6BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6BE0u;
label_6a6be0:
    // 0x6a6be0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6A6BE0u;
    {
        const bool branch_taken_0x6a6be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6BE0u;
        // 0x6a6be4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6be0) {
            ctx->pc = 0x6A6C18u;
            goto label_6a6c18;
        }
    }
    ctx->pc = 0x6A6BE8u;
label_6a6be8:
    // 0x6a6be8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6a6be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6a6bec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a6becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a6bf0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a6bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a6bf4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a6bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a6bf8: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6a6bf8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6a6bfc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6a6bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a6c00: 0xc1a9a3a  jal         func_6A68E8
    ctx->pc = 0x6A6C00u;
    SET_GPR_U32(ctx, 31, 0x6A6C08u);
    ctx->pc = 0x6A6C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6C00u;
    // 0x6a6c04: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A68E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A68E8u, 0x6A6C00u, 0x6A6C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6C08u;
label_6a6c08:
    // 0x6a6c08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A6C08u;
    {
        const bool branch_taken_0x6a6c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C08u;
        // 0x6a6c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6c08) {
            ctx->pc = 0x6A6C1Cu;
            goto label_6a6c1c;
        }
    }
    ctx->pc = 0x6A6C10u;
label_6a6c10:
    // 0x6a6c10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A6C10u;
    {
        const bool branch_taken_0x6a6c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C10u;
        // 0x6a6c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6c10) {
            ctx->pc = 0x6A6C1Cu;
            goto label_6a6c1c;
        }
    }
    ctx->pc = 0x6A6C18u;
label_6a6c18:
    // 0x6a6c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a6c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a6c1c:
    // 0x6a6c1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a6c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a6c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6c24: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6C24u;
        // 0x6a6c28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6C2Cu;
    // 0x6a6c2c: 0x0  nop
    ctx->pc = 0x6a6c2cu;
    // NOP
}
