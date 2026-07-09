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

// Function: sub_00503AE8
// Address: 0x503ae8 - 0x503b78
void sub_00503AE8_0x503ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00503AE8_0x503ae8");
#endif

    ctx->pc = 0x503ae8u;

    // 0x503ae8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x503ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x503aec: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x503AECu;
    {
        const bool branch_taken_0x503aec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x503AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503AECu;
        // 0x503af0: 0x2c820007  sltiu       $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x503aec) {
            ctx->pc = 0x503B4Cu;
            goto label_503b4c;
        }
    }
    ctx->pc = 0x503AF4u;
    // 0x503af4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x503AF4u;
    {
        const bool branch_taken_0x503af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x503AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503AF4u;
        // 0x503af8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503af4) {
            ctx->pc = 0x503B24u;
            goto label_503b24;
        }
    }
    ctx->pc = 0x503AFCu;
    // 0x503afc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x503afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x503b00: 0x244218d0  addiu       $v0, $v0, 0x18D0
    ctx->pc = 0x503b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6352));
    // 0x503b04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x503b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x503b08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x503b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x503b0c: 0x800008  jr          $a0
    ctx->pc = 0x503B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x503B14u: goto label_503b14;
            case 0x503B1Cu: goto label_503b1c;
            case 0x503B24u: goto label_503b24;
            case 0x503B2Cu: goto label_503b2c;
            case 0x503B34u: goto label_503b34;
            case 0x503B3Cu: goto label_503b3c;
            case 0x503B44u: goto label_503b44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x503B14u;
label_503b14:
    // 0x503b14: 0x3e00008  jr          $ra
    ctx->pc = 0x503B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B14u;
        // 0x503b18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B1Cu;
label_503b1c:
    // 0x503b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x503B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B1Cu;
        // 0x503b20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B24u;
label_503b24:
    // 0x503b24: 0x3e00008  jr          $ra
    ctx->pc = 0x503B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B24u;
        // 0x503b28: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B2Cu;
label_503b2c:
    // 0x503b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x503B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B2Cu;
        // 0x503b30: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B34u;
label_503b34:
    // 0x503b34: 0x3e00008  jr          $ra
    ctx->pc = 0x503B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B34u;
        // 0x503b38: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B3Cu;
label_503b3c:
    // 0x503b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x503B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B3Cu;
        // 0x503b40: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B44u;
label_503b44:
    // 0x503b44: 0x3e00008  jr          $ra
    ctx->pc = 0x503B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B44u;
        // 0x503b48: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B4Cu;
label_503b4c:
    // 0x503b4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x503B4Cu;
    {
        const bool branch_taken_0x503b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x503B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B4Cu;
        // 0x503b50: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503b4c) {
            ctx->pc = 0x503B6Cu;
            goto label_503b6c;
        }
    }
    ctx->pc = 0x503B54u;
    // 0x503b54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x503b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x503b58: 0x244218f0  addiu       $v0, $v0, 0x18F0
    ctx->pc = 0x503b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6384));
    // 0x503b5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x503b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x503b60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x503b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x503b64: 0x800008  jr          $a0
    ctx->pc = 0x503B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x503B14u: goto label_503b14;
            case 0x503B1Cu: goto label_503b1c;
            case 0x503B24u: goto label_503b24;
            case 0x503B2Cu: goto label_503b2c;
            case 0x503B34u: goto label_503b34;
            case 0x503B3Cu: goto label_503b3c;
            case 0x503B44u: goto label_503b44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x503B6Cu;
label_503b6c:
    // 0x503b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x503B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503B6Cu;
        // 0x503b70: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503B74u;
    // 0x503b74: 0x0  nop
    ctx->pc = 0x503b74u;
    // NOP
}
