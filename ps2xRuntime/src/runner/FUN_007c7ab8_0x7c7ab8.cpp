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

// Function: FUN_007c7ab8
// Address: 0x7c7ab8 - 0x7c7c10
void FUN_007c7ab8_0x7c7ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c7ab8_0x7c7ab8");
#endif

    switch (ctx->pc) {
        case 0x7c7ad4u: goto label_7c7ad4;
        case 0x7c7b6cu: goto label_7c7b6c;
        case 0x7c7b7cu: goto label_7c7b7c;
        case 0x7c7bb8u: goto label_7c7bb8;
        default: break;
    }

    ctx->pc = 0x7c7ab8u;

    // 0x7c7ab8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c7ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c7abc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c7abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c7ac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c7ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c7ac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c7ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c7ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c7acc: 0xc1f13ea  jal         func_7C4FA8
    ctx->pc = 0x7C7ACCu;
    SET_GPR_U32(ctx, 31, 0x7C7AD4u);
    ctx->pc = 0x7C7AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7ACCu;
    // 0x7c7ad0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C7ACCu, 0x7C7AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7AD4u;
label_7c7ad4:
    // 0x7c7ad4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7c7ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7ad8: 0x10c00047  beqz        $a2, . + 4 + (0x47 << 2)
    ctx->pc = 0x7C7AD8u;
    {
        const bool branch_taken_0x7c7ad8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7AD8u;
        // 0x7c7adc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7ad8) {
            ctx->pc = 0x7C7BF8u;
            goto label_7c7bf8;
        }
    }
    ctx->pc = 0x7C7AE0u;
    // 0x7c7ae0: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x7c7ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x7c7ae4: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x7C7AE4u;
    {
        const bool branch_taken_0x7c7ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7AE4u;
        // 0x7c7ae8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7ae4) {
            ctx->pc = 0x7C7BF8u;
            goto label_7c7bf8;
        }
    }
    ctx->pc = 0x7C7AECu;
    // 0x7c7aec: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7c7aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7c7af0: 0x244207d0  addiu       $v0, $v0, 0x7D0
    ctx->pc = 0x7c7af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2000));
    // 0x7c7af4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c7af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7c7af8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7c7af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c7afc: 0x800008  jr          $a0
    ctx->pc = 0x7C7AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7C7B04u: goto label_7c7b04;
            case 0x7C7B14u: goto label_7c7b14;
            case 0x7C7B1Cu: goto label_7c7b1c;
            case 0x7C7B24u: goto label_7c7b24;
            case 0x7C7B2Cu: goto label_7c7b2c;
            case 0x7C7B34u: goto label_7c7b34;
            case 0x7C7B3Cu: goto label_7c7b3c;
            case 0x7C7B4Cu: goto label_7c7b4c;
            case 0x7C7B54u: goto label_7c7b54;
            case 0x7C7B5Cu: goto label_7c7b5c;
            case 0x7C7B64u: goto label_7c7b64;
            case 0x7C7B74u: goto label_7c7b74;
            case 0x7C7B84u: goto label_7c7b84;
            case 0x7C7B8Cu: goto label_7c7b8c;
            case 0x7C7B94u: goto label_7c7b94;
            case 0x7C7B9Cu: goto label_7c7b9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7AFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7C7B04u;
label_7c7b04:
    // 0x7c7b04: 0x8cc3004c  lw          $v1, 0x4C($a2)
    ctx->pc = 0x7c7b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
    // 0x7c7b08: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x7c7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7c7b0c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x7C7B0Cu;
    {
        const bool branch_taken_0x7c7b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B0Cu;
        // 0x7c7b10: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b0c) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B14u;
label_7c7b14:
    // 0x7c7b14: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x7C7B14u;
    {
        const bool branch_taken_0x7c7b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B14u;
        // 0x7c7b18: 0x8cc2004c  lw          $v0, 0x4C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b14) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B1Cu;
label_7c7b1c:
    // 0x7c7b1c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x7C7B1Cu;
    {
        const bool branch_taken_0x7c7b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B1Cu;
        // 0x7c7b20: 0x8cc20074  lw          $v0, 0x74($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b1c) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B24u;
label_7c7b24:
    // 0x7c7b24: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7C7B24u;
    {
        const bool branch_taken_0x7c7b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B24u;
        // 0x7c7b28: 0x8cc20064  lw          $v0, 0x64($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b24) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B2Cu;
label_7c7b2c:
    // 0x7c7b2c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x7C7B2Cu;
    {
        const bool branch_taken_0x7c7b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B2Cu;
        // 0x7c7b30: 0x8cc20028  lw          $v0, 0x28($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b2c) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B34u;
label_7c7b34:
    // 0x7c7b34: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7C7B34u;
    {
        const bool branch_taken_0x7c7b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B34u;
        // 0x7c7b38: 0x8cc20044  lw          $v0, 0x44($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b34) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B3Cu;
label_7c7b3c:
    // 0x7c7b3c: 0x8cc30044  lw          $v1, 0x44($a2)
    ctx->pc = 0x7c7b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
    // 0x7c7b40: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x7c7b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x7c7b44: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x7C7B44u;
    {
        const bool branch_taken_0x7c7b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B44u;
        // 0x7c7b48: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b44) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B4Cu;
label_7c7b4c:
    // 0x7c7b4c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7C7B4Cu;
    {
        const bool branch_taken_0x7c7b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B4Cu;
        // 0x7c7b50: 0x8cc20068  lw          $v0, 0x68($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b4c) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B54u;
label_7c7b54:
    // 0x7c7b54: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7C7B54u;
    {
        const bool branch_taken_0x7c7b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B54u;
        // 0x7c7b58: 0x8cc2006c  lw          $v0, 0x6C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b54) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B5Cu;
label_7c7b5c:
    // 0x7c7b5c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7C7B5Cu;
    {
        const bool branch_taken_0x7c7b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B5Cu;
        // 0x7c7b60: 0x8cc2001c  lw          $v0, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b5c) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B64u;
label_7c7b64:
    // 0x7c7b64: 0xc1f1bba  jal         func_7C6EE8
    ctx->pc = 0x7C7B64u;
    SET_GPR_U32(ctx, 31, 0x7C7B6Cu);
    ctx->pc = 0x7C7B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7B64u;
    // 0x7c7b68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6EE8u, 0x7C7B64u, 0x7C7B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7B6Cu;
label_7c7b6c:
    // 0x7c7b6c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x7C7B6Cu;
    {
        const bool branch_taken_0x7c7b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B6Cu;
        // 0x7c7b70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b6c) {
            ctx->pc = 0x7C7C00u;
            goto label_7c7c00;
        }
    }
    ctx->pc = 0x7C7B74u;
label_7c7b74:
    // 0x7c7b74: 0xc1f1bcc  jal         func_7C6F30
    ctx->pc = 0x7C7B74u;
    SET_GPR_U32(ctx, 31, 0x7C7B7Cu);
    ctx->pc = 0x7C7B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7B74u;
    // 0x7c7b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F30u, 0x7C7B74u, 0x7C7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7B7Cu;
label_7c7b7c:
    // 0x7c7b7c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7C7B7Cu;
    {
        const bool branch_taken_0x7c7b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B7Cu;
        // 0x7c7b80: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b7c) {
            ctx->pc = 0x7C7C00u;
            goto label_7c7c00;
        }
    }
    ctx->pc = 0x7C7B84u;
label_7c7b84:
    // 0x7c7b84: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7C7B84u;
    {
        const bool branch_taken_0x7c7b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B84u;
        // 0x7c7b88: 0x8cc20070  lw          $v0, 0x70($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b84) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B8Cu;
label_7c7b8c:
    // 0x7c7b8c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x7C7B8Cu;
    {
        const bool branch_taken_0x7c7b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B8Cu;
        // 0x7c7b90: 0x8cc20024  lw          $v0, 0x24($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b8c) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B94u;
label_7c7b94:
    // 0x7c7b94: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7C7B94u;
    {
        const bool branch_taken_0x7c7b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7B94u;
        // 0x7c7b98: 0x8cc20040  lw          $v0, 0x40($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7b94) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7B9Cu;
label_7c7b9c:
    // 0x7c7b9c: 0x24c4fff4  addiu       $a0, $a2, -0xC
    ctx->pc = 0x7c7b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967284));
    // 0x7c7ba0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7c7ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c7ba4: 0x80820002  lb          $v0, 0x2($a0)
    ctx->pc = 0x7c7ba4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7c7ba8: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7C7BA8u;
    {
        const bool branch_taken_0x7c7ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7C7BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7BA8u;
        // 0x7c7bac: 0x90850002  lbu         $a1, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7ba8) {
            ctx->pc = 0x7C7BF0u;
            goto label_7c7bf0;
        }
    }
    ctx->pc = 0x7C7BB0u;
    // 0x7c7bb0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7c7bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c7bb4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7c7bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7c7bb8:
    // 0x7c7bb8: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x7c7bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x7c7bbc: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7c7bbcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7c7bc0: 0x14480005  bne         $v0, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C7BC0u;
    {
        const bool branch_taken_0x7c7bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x7C7BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7BC0u;
        // 0x7c7bc4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7bc0) {
            ctx->pc = 0x7C7BD8u;
            goto label_7c7bd8;
        }
    }
    ctx->pc = 0x7C7BC8u;
    // 0x7c7bc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7c7bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c7bcc: 0x24e3fffc  addiu       $v1, $a3, -0x4
    ctx->pc = 0x7c7bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x7c7bd0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x7c7bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c7bd4: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x7c7bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c7bd8:
    // 0x7c7bd8: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x7c7bd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c7bdc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7c7bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7c7be0: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x7c7be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x7c7be4: 0x80830002  lb          $v1, 0x2($a0)
    ctx->pc = 0x7c7be4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7c7be8: 0x1466fff3  bne         $v1, $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x7C7BE8u;
    {
        const bool branch_taken_0x7c7be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x7C7BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7BE8u;
        // 0x7c7bec: 0x90850002  lbu         $a1, 0x2($a0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7be8) {
            ctx->pc = 0x7C7BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7bb8;
        }
    }
    ctx->pc = 0x7C7BF0u;
label_7c7bf0:
    // 0x7c7bf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7C7BF0u;
    {
        const bool branch_taken_0x7c7bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7BF0u;
        // 0x7c7bf4: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7bf0) {
            ctx->pc = 0x7C7BFCu;
            goto label_7c7bfc;
        }
    }
    ctx->pc = 0x7C7BF8u;
label_7c7bf8:
    // 0x7c7bf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c7bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c7bfc:
    // 0x7c7bfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c7bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7c7c00:
    // 0x7c7c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c7c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c7c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c7c08: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C7C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7C08u;
        // 0x7c7c0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7C10u;
}
