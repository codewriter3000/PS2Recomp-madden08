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

// Function: FUN_002b4aa8
// Address: 0x2b4aa8 - 0x2b4bb0
void FUN_002b4aa8_0x2b4aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4aa8_0x2b4aa8");
#endif

    switch (ctx->pc) {
        case 0x2b4af8u: goto label_2b4af8;
        case 0x2b4b08u: goto label_2b4b08;
        case 0x2b4b24u: goto label_2b4b24;
        case 0x2b4b3cu: goto label_2b4b3c;
        case 0x2b4b44u: goto label_2b4b44;
        case 0x2b4b58u: goto label_2b4b58;
        case 0x2b4b6cu: goto label_2b4b6c;
        case 0x2b4b88u: goto label_2b4b88;
        default: break;
    }

    ctx->pc = 0x2b4aa8u;

    // 0x2b4aa8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b4aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b4aac: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b4aacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b4ab0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b4ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b4ab4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b4ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b4ab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b4ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b4abc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b4abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b4ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b4ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b4ac4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b4ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4ac8: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x2b4ac8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2b4acc: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2B4ACCu;
    {
        const bool branch_taken_0x2b4acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4ACCu;
        // 0x2b4ad0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4acc) {
            ctx->pc = 0x2B4B90u;
            goto label_2b4b90;
        }
    }
    ctx->pc = 0x2B4AD4u;
    // 0x2b4ad4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b4ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b4ad8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b4ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b4adc: 0x244226f0  addiu       $v0, $v0, 0x26F0
    ctx->pc = 0x2b4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
    // 0x2b4ae0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b4ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b4ae4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b4ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b4ae8: 0x800008  jr          $a0
    ctx->pc = 0x2B4AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B4AF0u: goto label_2b4af0;
            case 0x2B4B00u: goto label_2b4b00;
            case 0x2B4B10u: goto label_2b4b10;
            case 0x2B4B1Cu: goto label_2b4b1c;
            case 0x2B4B2Cu: goto label_2b4b2c;
            case 0x2B4B64u: goto label_2b4b64;
            case 0x2B4B74u: goto label_2b4b74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4AE8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B4AF0u;
label_2b4af0:
    // 0x2b4af0: 0xc0aceaa  jal         func_2B3AA8
    ctx->pc = 0x2B4AF0u;
    SET_GPR_U32(ctx, 31, 0x2B4AF8u);
    ctx->pc = 0x2B3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3AA8u, 0x2B4AF0u, 0x2B4AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4AF8u;
label_2b4af8:
    // 0x2b4af8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B4AF8u;
    {
        const bool branch_taken_0x2b4af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4AF8u;
        // 0x2b4afc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4af8) {
            ctx->pc = 0x2B4B9Cu;
            goto label_2b4b9c;
        }
    }
    ctx->pc = 0x2B4B00u;
label_2b4b00:
    // 0x2b4b00: 0xc0aceb6  jal         func_2B3AD8
    ctx->pc = 0x2B4B00u;
    SET_GPR_U32(ctx, 31, 0x2B4B08u);
    ctx->pc = 0x2B3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3AD8u, 0x2B4B00u, 0x2B4B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4B08u;
label_2b4b08:
    // 0x2b4b08: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B4B08u;
    {
        const bool branch_taken_0x2b4b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B08u;
        // 0x2b4b0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b08) {
            ctx->pc = 0x2B4B9Cu;
            goto label_2b4b9c;
        }
    }
    ctx->pc = 0x2B4B10u;
label_2b4b10:
    // 0x2b4b10: 0x8f820260  lw          $v0, 0x260($gp)
    ctx->pc = 0x2b4b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 608)));
    // 0x2b4b14: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2B4B14u;
    {
        const bool branch_taken_0x2b4b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B14u;
        // 0x2b4b18: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b14) {
            ctx->pc = 0x2B4B98u;
            goto label_2b4b98;
        }
    }
    ctx->pc = 0x2B4B1Cu;
label_2b4b1c:
    // 0x2b4b1c: 0xc0ac944  jal         func_2B2510
    ctx->pc = 0x2B4B1Cu;
    SET_GPR_U32(ctx, 31, 0x2B4B24u);
    ctx->pc = 0x2B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2510u, 0x2B4B1Cu, 0x2B4B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4B24u;
label_2b4b24:
    // 0x2b4b24: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B4B24u;
    {
        const bool branch_taken_0x2b4b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B24u;
        // 0x2b4b28: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b24) {
            ctx->pc = 0x2B4B98u;
            goto label_2b4b98;
        }
    }
    ctx->pc = 0x2B4B2Cu;
label_2b4b2c:
    // 0x2b4b2c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2b4b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b4b30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b4b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4b34: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B4B34u;
    SET_GPR_U32(ctx, 31, 0x2B4B3Cu);
    ctx->pc = 0x2B4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4B34u;
    // 0x2b4b38: 0xaf820268  sw          $v0, 0x268($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B4B34u, 0x2B4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4B3Cu;
label_2b4b3c:
    // 0x2b4b3c: 0xc0acf50  jal         func_2B3D40
    ctx->pc = 0x2B4B3Cu;
    SET_GPR_U32(ctx, 31, 0x2B4B44u);
    ctx->pc = 0x2B4B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4B3Cu;
    // 0x2b4b40: 0xaf820264  sw          $v0, 0x264($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3D40u, 0x2B4B3Cu, 0x2B4B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4B44u;
label_2b4b44:
    // 0x2b4b44: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2b4b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b4b48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2b4b48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b4b4c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b4b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b4b50: 0xc0aca26  jal         func_2B2898
    ctx->pc = 0x2B4B50u;
    SET_GPR_U32(ctx, 31, 0x2B4B58u);
    ctx->pc = 0x2B4B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4B50u;
    // 0x2b4b54: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2898u, 0x2B4B50u, 0x2B4B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4B58u;
label_2b4b58:
    // 0x2b4b58: 0x8f820264  lw          $v0, 0x264($gp)
    ctx->pc = 0x2b4b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b4b5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B4B5Cu;
    {
        const bool branch_taken_0x2b4b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B5Cu;
        // 0x2b4b60: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b5c) {
            ctx->pc = 0x2B4B98u;
            goto label_2b4b98;
        }
    }
    ctx->pc = 0x2B4B64u;
label_2b4b64:
    // 0x2b4b64: 0xc0acebe  jal         func_2B3AF8
    ctx->pc = 0x2B4B64u;
    SET_GPR_U32(ctx, 31, 0x2B4B6Cu);
    ctx->pc = 0x2B4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4B64u;
    // 0x2b4b68: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3AF8u, 0x2B4B64u, 0x2B4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4B6Cu;
label_2b4b6c:
    // 0x2b4b6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B4B6Cu;
    {
        const bool branch_taken_0x2b4b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B6Cu;
        // 0x2b4b70: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b6c) {
            ctx->pc = 0x2B4B98u;
            goto label_2b4b98;
        }
    }
    ctx->pc = 0x2B4B74u;
label_2b4b74:
    // 0x2b4b74: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2b4b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2b4b78: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2b4b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b4b7c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2b4b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2b4b80: 0xc0acec2  jal         func_2B3B08
    ctx->pc = 0x2B4B80u;
    SET_GPR_U32(ctx, 31, 0x2B4B88u);
    ctx->pc = 0x2B4B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4B80u;
    // 0x2b4b84: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3B08u, 0x2B4B80u, 0x2B4B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4B88u;
label_2b4b88:
    // 0x2b4b88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B4B88u;
    {
        const bool branch_taken_0x2b4b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B88u;
        // 0x2b4b8c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b88) {
            ctx->pc = 0x2B4B98u;
            goto label_2b4b98;
        }
    }
    ctx->pc = 0x2B4B90u;
label_2b4b90:
    // 0x2b4b90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B4B90u;
    {
        const bool branch_taken_0x2b4b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4B90u;
        // 0x2b4b94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4b90) {
            ctx->pc = 0x2B4B9Cu;
            goto label_2b4b9c;
        }
    }
    ctx->pc = 0x2B4B98u;
label_2b4b98:
    // 0x2b4b98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b4b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b4b9c:
    // 0x2b4b9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b4b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b4ba0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b4ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b4ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4BA8u;
        // 0x2b4bac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4BB0u;
}
