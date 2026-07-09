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

// Function: FUN_006c2a78
// Address: 0x6c2a78 - 0x6c2be0
void FUN_006c2a78_0x6c2a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2a78_0x6c2a78");
#endif

    switch (ctx->pc) {
        case 0x6c2ae4u: goto label_6c2ae4;
        case 0x6c2afcu: goto label_6c2afc;
        case 0x6c2b10u: goto label_6c2b10;
        case 0x6c2b24u: goto label_6c2b24;
        default: break;
    }

    ctx->pc = 0x6c2a78u;

    // 0x6c2a78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c2a7c: 0x1082002d  beq         $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6C2A7Cu;
    {
        const bool branch_taken_0x6c2a7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A7Cu;
        // 0x6c2a80: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2a7c) {
            ctx->pc = 0x6C2B34u;
            goto label_6c2b34;
        }
    }
    ctx->pc = 0x6C2A84u;
    // 0x6c2a84: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2A84u;
    {
        const bool branch_taken_0x6c2a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2a84) {
            ctx->pc = 0x6C2A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2A84u;
            // 0x6c2a88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2A9Cu;
            goto label_6c2a9c;
        }
    }
    ctx->pc = 0x6C2A8Cu;
    // 0x6c2a8c: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2A8Cu;
    {
        const bool branch_taken_0x6c2a8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2a8c) {
            ctx->pc = 0x6C2A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2A8Cu;
            // 0x6c2a90: 0x2ca20005  sltiu       $v0, $a1, 0x5 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2AB4u;
            goto label_6c2ab4;
        }
    }
    ctx->pc = 0x6C2A94u;
    // 0x6c2a94: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6C2A94u;
    {
        const bool branch_taken_0x6c2a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2a94) {
            ctx->pc = 0x6C2BD4u;
            goto label_6c2bd4;
        }
    }
    ctx->pc = 0x6C2A9Cu;
label_6c2a9c:
    // 0x6c2a9c: 0x1082003b  beq         $a0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x6C2A9Cu;
    {
        const bool branch_taken_0x6c2a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A9Cu;
        // 0x6c2aa0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2a9c) {
            ctx->pc = 0x6C2B8Cu;
            goto label_6c2b8c;
        }
    }
    ctx->pc = 0x6C2AA4u;
    // 0x6c2aa4: 0x50820048  beql        $a0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x6C2AA4u;
    {
        const bool branch_taken_0x6c2aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c2aa4) {
            ctx->pc = 0x6C2AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2AA4u;
            // 0x6c2aa8: 0x240200d0  addiu       $v0, $zero, 0xD0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2BC8u;
            goto label_6c2bc8;
        }
    }
    ctx->pc = 0x6C2AACu;
    // 0x6c2aac: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6C2AACu;
    {
        const bool branch_taken_0x6c2aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2aac) {
            ctx->pc = 0x6C2BD4u;
            goto label_6c2bd4;
        }
    }
    ctx->pc = 0x6C2AB4u;
label_6c2ab4:
    // 0x6c2ab4: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x6C2AB4u;
    {
        const bool branch_taken_0x6c2ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2AB4u;
        // 0x6c2ab8: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2ab4) {
            ctx->pc = 0x6C2BD4u;
            goto label_6c2bd4;
        }
    }
    ctx->pc = 0x6C2ABCu;
    // 0x6c2abc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c2abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c2ac0: 0x244260c0  addiu       $v0, $v0, 0x60C0
    ctx->pc = 0x6c2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24768));
    // 0x6c2ac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c2ac8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c2ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2acc: 0x800008  jr          $a0
    ctx->pc = 0x6C2ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2AD4u: goto label_6c2ad4;
            case 0x6C2ADCu: goto label_6c2adc;
            case 0x6C2AF4u: goto label_6c2af4;
            case 0x6C2B0Cu: goto label_6c2b0c;
            case 0x6C2B20u: goto label_6c2b20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2ACCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2AD4u;
label_6c2ad4:
    // 0x6c2ad4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6C2AD4u;
    {
        const bool branch_taken_0x6c2ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2AD4u;
        // 0x6c2ad8: 0x24020041  addiu       $v0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2ad4) {
            ctx->pc = 0x6C2BC8u;
            goto label_6c2bc8;
        }
    }
    ctx->pc = 0x6C2ADCu;
label_6c2adc:
    // 0x6c2adc: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x6c2adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x6c2ae0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6c2ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6c2ae4:
    // 0x6c2ae4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2ae8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6c2ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c2aec: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2AECu;
        // 0x6c2af0: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2AF4u;
label_6c2af4:
    // 0x6c2af4: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x6c2af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x6c2af8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x6c2af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_6c2afc:
    // 0x6c2afc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2afcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2b00: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6c2b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6c2b04: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B04u;
        // 0x6c2b08: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2B0Cu;
label_6c2b0c:
    // 0x6c2b0c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6c2b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6c2b10:
    // 0x6c2b10: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x6c2b10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x6c2b14: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x6c2b14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x6c2b18: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B18u;
        // 0x6c2b1c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2B20u;
label_6c2b20:
    // 0x6c2b20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6c2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6c2b24:
    // 0x6c2b24: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x6c2b24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x6c2b28: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x6c2b28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x6c2b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B2Cu;
        // 0x6c2b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2B34u;
label_6c2b34:
    // 0x6c2b34: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x6c2b34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6c2b38: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6C2B38u;
    {
        const bool branch_taken_0x6c2b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B38u;
        // 0x6c2b3c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2b38) {
            ctx->pc = 0x6C2BD4u;
            goto label_6c2bd4;
        }
    }
    ctx->pc = 0x6C2B40u;
    // 0x6c2b40: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c2b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c2b44: 0x244260e0  addiu       $v0, $v0, 0x60E0
    ctx->pc = 0x6c2b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24800));
    // 0x6c2b48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c2b4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c2b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2b50: 0x800008  jr          $a0
    ctx->pc = 0x6C2B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2B58u: goto label_6c2b58;
            case 0x6C2B64u: goto label_6c2b64;
            case 0x6C2B70u: goto label_6c2b70;
            case 0x6C2B7Cu: goto label_6c2b7c;
            case 0x6C2B84u: goto label_6c2b84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2B50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2B58u;
label_6c2b58:
    // 0x6c2b58: 0x24020061  addiu       $v0, $zero, 0x61
    ctx->pc = 0x6c2b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x6c2b5c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6C2B5Cu;
    {
        const bool branch_taken_0x6c2b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B5Cu;
        // 0x6c2b60: 0x240300c0  addiu       $v1, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2b5c) {
            ctx->pc = 0x6C2BCCu;
            goto label_6c2bcc;
        }
    }
    ctx->pc = 0x6C2B64u;
label_6c2b64:
    // 0x6c2b64: 0x24020061  addiu       $v0, $zero, 0x61
    ctx->pc = 0x6c2b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x6c2b68: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x6C2B68u;
    {
        const bool branch_taken_0x6c2b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B68u;
        // 0x6c2b6c: 0x240300c0  addiu       $v1, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2b68) {
            ctx->pc = 0x6C2AE4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2ae4;
        }
    }
    ctx->pc = 0x6C2B70u;
label_6c2b70:
    // 0x6c2b70: 0x24020061  addiu       $v0, $zero, 0x61
    ctx->pc = 0x6c2b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x6c2b74: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x6C2B74u;
    {
        const bool branch_taken_0x6c2b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B74u;
        // 0x6c2b78: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2b74) {
            ctx->pc = 0x6C2AFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2afc;
        }
    }
    ctx->pc = 0x6C2B7Cu;
label_6c2b7c:
    // 0x6c2b7c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x6C2B7Cu;
    {
        const bool branch_taken_0x6c2b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B7Cu;
        // 0x6c2b80: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2b7c) {
            ctx->pc = 0x6C2B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2b10;
        }
    }
    ctx->pc = 0x6C2B84u;
label_6c2b84:
    // 0x6c2b84: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x6C2B84u;
    {
        const bool branch_taken_0x6c2b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B84u;
        // 0x6c2b88: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2b84) {
            ctx->pc = 0x6C2B24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2b24;
        }
    }
    ctx->pc = 0x6C2B8Cu;
label_6c2b8c:
    // 0x6c2b8c: 0x10a2ffe0  beq         $a1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x6C2B8Cu;
    {
        const bool branch_taken_0x6c2b8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2B8Cu;
        // 0x6c2b90: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2b8c) {
            ctx->pc = 0x6C2B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2b10;
        }
    }
    ctx->pc = 0x6C2B94u;
    // 0x6c2b94: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x6c2b94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6c2b98: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2B98u;
    {
        const bool branch_taken_0x6c2b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2b98) {
            ctx->pc = 0x6C2B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2B98u;
            // 0x6c2b9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2BB0u;
            goto label_6c2bb0;
        }
    }
    ctx->pc = 0x6C2BA0u;
    // 0x6c2ba0: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x6C2BA0u;
    {
        const bool branch_taken_0x6c2ba0 = (GPR_S32(ctx, 5) < 0);
        if (branch_taken_0x6c2ba0) {
            ctx->pc = 0x6C2BD4u;
            goto label_6c2bd4;
        }
    }
    ctx->pc = 0x6C2BA8u;
    // 0x6c2ba8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C2BA8u;
    {
        const bool branch_taken_0x6c2ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2BA8u;
        // 0x6c2bac: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2ba8) {
            ctx->pc = 0x6C2BBCu;
            goto label_6c2bbc;
        }
    }
    ctx->pc = 0x6C2BB0u;
label_6c2bb0:
    // 0x6c2bb0: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C2BB0u;
    {
        const bool branch_taken_0x6c2bb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c2bb0) {
            ctx->pc = 0x6C2BD4u;
            goto label_6c2bd4;
        }
    }
    ctx->pc = 0x6C2BB8u;
    // 0x6c2bb8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x6c2bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_6c2bbc:
    // 0x6c2bbc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x6c2bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c2bc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C2BC0u;
    {
        const bool branch_taken_0x6c2bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2BC0u;
        // 0x6c2bc4: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2bc0) {
            ctx->pc = 0x6C2BD4u;
            goto label_6c2bd4;
        }
    }
    ctx->pc = 0x6C2BC8u;
label_6c2bc8:
    // 0x6c2bc8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6c2bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6c2bcc:
    // 0x6c2bcc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2bccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2bd0: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x6c2bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
label_6c2bd4:
    // 0x6c2bd4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c2bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c2bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2BD8u;
        // 0x6c2bdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2BE0u;
}
