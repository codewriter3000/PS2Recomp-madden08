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

// Function: sub_003E2AB0
// Address: 0x3e2ab0 - 0x3e2b90
void sub_003E2AB0_0x3e2ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E2AB0_0x3e2ab0");
#endif

    switch (ctx->pc) {
        case 0x3e2ae0u: goto label_3e2ae0;
        case 0x3e2ae8u: goto label_3e2ae8;
        case 0x3e2af8u: goto label_3e2af8;
        case 0x3e2b18u: goto label_3e2b18;
        case 0x3e2b2cu: goto label_3e2b2c;
        case 0x3e2b40u: goto label_3e2b40;
        case 0x3e2b54u: goto label_3e2b54;
        case 0x3e2b68u: goto label_3e2b68;
        case 0x3e2b7cu: goto label_3e2b7c;
        default: break;
    }

    ctx->pc = 0x3e2ab0u;

    // 0x3e2ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e2ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e2ab4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e2ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e2ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2abc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e2abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2ac0: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x3e2ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x3e2ac4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E2AC4u;
    {
        const bool branch_taken_0x3e2ac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2AC4u;
        // 0x3e2ac8: 0x3c056470  lui         $a1, 0x6470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2ac4) {
            ctx->pc = 0x3E2AE0u;
            goto label_3e2ae0;
        }
    }
    ctx->pc = 0x3E2ACCu;
    // 0x3e2acc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e2accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2ad0: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x3e2ad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
    // 0x3e2ad4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e2ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2ad8: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3E2AD8u;
    SET_GPR_U32(ctx, 31, 0x3E2AE0u);
    ctx->pc = 0x3E2ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2AD8u;
    // 0x3e2adc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB1A8u, 0x3E2AD8u, 0x3E2AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2AE0u;
label_3e2ae0:
    // 0x3e2ae0: 0xc0f8b42  jal         func_3E2D08
    ctx->pc = 0x3E2AE0u;
    SET_GPR_U32(ctx, 31, 0x3E2AE8u);
    ctx->pc = 0x3E2AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2AE0u;
    // 0x3e2ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2D08u, 0x3E2AE0u, 0x3E2AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2AE8u;
label_3e2ae8:
    // 0x3e2ae8: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x3e2ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x3e2aec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e2aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2af0: 0xc0f486c  jal         func_3D21B0
    ctx->pc = 0x3E2AF0u;
    SET_GPR_U32(ctx, 31, 0x3E2AF8u);
    ctx->pc = 0x3E2AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2AF0u;
    // 0x3e2af4: 0x248426e8  addiu       $a0, $a0, 0x26E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D21B0u, 0x3E2AF0u, 0x3E2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2AF8u;
label_3e2af8:
    // 0x3e2af8: 0x8e0400a0  lw          $a0, 0xA0($s0)
    ctx->pc = 0x3e2af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x3e2afc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E2AFCu;
    {
        const bool branch_taken_0x3e2afc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2AFCu;
        // 0x3e2b00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2afc) {
            ctx->pc = 0x3E2B18u;
            goto label_3e2b18;
        }
    }
    ctx->pc = 0x3E2B04u;
    // 0x3e2b04: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x3e2b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x3e2b08: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2B08u;
    {
        const bool branch_taken_0x3e2b08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e2b08) {
            ctx->pc = 0x3E2B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2B08u;
            // 0x3e2b0c: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2B1Cu;
            goto label_3e2b1c;
        }
    }
    ctx->pc = 0x3E2B10u;
    // 0x3e2b10: 0xc0fef84  jal         func_3FBE10
    ctx->pc = 0x3E2B10u;
    SET_GPR_U32(ctx, 31, 0x3E2B18u);
    ctx->pc = 0x3FBE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE10u, 0x3E2B10u, 0x3E2B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2B18u;
label_3e2b18:
    // 0x3e2b18: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3e2b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3e2b1c:
    // 0x3e2b1c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2B1Cu;
    {
        const bool branch_taken_0x3e2b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2b1c) {
            ctx->pc = 0x3E2B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2B1Cu;
            // 0x3e2b20: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2B30u;
            goto label_3e2b30;
        }
    }
    ctx->pc = 0x3E2B24u;
    // 0x3e2b24: 0xc0f5244  jal         func_3D4910
    ctx->pc = 0x3E2B24u;
    SET_GPR_U32(ctx, 31, 0x3E2B2Cu);
    ctx->pc = 0x3D4910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4910u, 0x3E2B24u, 0x3E2B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2B2Cu;
label_3e2b2c:
    // 0x3e2b2c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x3e2b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3e2b30:
    // 0x3e2b30: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2B30u;
    {
        const bool branch_taken_0x3e2b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2b30) {
            ctx->pc = 0x3E2B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2B30u;
            // 0x3e2b34: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2B44u;
            goto label_3e2b44;
        }
    }
    ctx->pc = 0x3E2B38u;
    // 0x3e2b38: 0xc0fe6e4  jal         func_3F9B90
    ctx->pc = 0x3E2B38u;
    SET_GPR_U32(ctx, 31, 0x3E2B40u);
    ctx->pc = 0x3F9B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9B90u, 0x3E2B38u, 0x3E2B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2B40u;
label_3e2b40:
    // 0x3e2b40: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3e2b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_3e2b44:
    // 0x3e2b44: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2B44u;
    {
        const bool branch_taken_0x3e2b44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2b44) {
            ctx->pc = 0x3E2B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2B44u;
            // 0x3e2b48: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2B58u;
            goto label_3e2b58;
        }
    }
    ctx->pc = 0x3E2B4Cu;
    // 0x3e2b4c: 0xc0fe5c8  jal         func_3F9720
    ctx->pc = 0x3E2B4Cu;
    SET_GPR_U32(ctx, 31, 0x3E2B54u);
    ctx->pc = 0x3F9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9720u, 0x3E2B4Cu, 0x3E2B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2B54u;
label_3e2b54:
    // 0x3e2b54: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x3e2b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_3e2b58:
    // 0x3e2b58: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2B58u;
    {
        const bool branch_taken_0x3e2b58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2b58) {
            ctx->pc = 0x3E2B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2B58u;
            // 0x3e2b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2B6Cu;
            goto label_3e2b6c;
        }
    }
    ctx->pc = 0x3E2B60u;
    // 0x3e2b60: 0xc0fec52  jal         func_3FB148
    ctx->pc = 0x3E2B60u;
    SET_GPR_U32(ctx, 31, 0x3E2B68u);
    ctx->pc = 0x3FB148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB148u, 0x3E2B60u, 0x3E2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2B68u;
label_3e2b68:
    // 0x3e2b68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e2b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e2b6c:
    // 0x3e2b6c: 0x3c05636f  lui         $a1, 0x636F
    ctx->pc = 0x3e2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25455 << 16));
    // 0x3e2b70: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3e2b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3e2b74: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3E2B74u;
    SET_GPR_U32(ctx, 31, 0x3E2B7Cu);
    ctx->pc = 0x3E2B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2B74u;
    // 0x3e2b78: 0x34a56e6e  ori         $a1, $a1, 0x6E6E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28270);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3E2B74u, 0x3E2B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2B7Cu;
label_3e2b7c:
    // 0x3e2b7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e2b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e2b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2b84: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2B84u;
        // 0x3e2b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2B8Cu;
    // 0x3e2b8c: 0x0  nop
    ctx->pc = 0x3e2b8cu;
    // NOP
}
