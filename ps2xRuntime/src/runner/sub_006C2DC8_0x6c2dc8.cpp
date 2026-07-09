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

// Function: sub_006C2DC8
// Address: 0x6c2dc8 - 0x6c2ea0
void sub_006C2DC8_0x6c2dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2DC8_0x6c2dc8");
#endif

    ctx->pc = 0x6c2dc8u;

    // 0x6c2dc8: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6c2dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c2dcc: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6C2DCCu;
    {
        const bool branch_taken_0x6c2dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2DCCu;
        // 0x6c2dd0: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2dcc) {
            ctx->pc = 0x6C2E90u;
            goto label_6c2e90;
        }
    }
    ctx->pc = 0x6C2DD4u;
    // 0x6c2dd4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c2dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c2dd8: 0x24426140  addiu       $v0, $v0, 0x6140
    ctx->pc = 0x6c2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24896));
    // 0x6c2ddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c2de0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c2de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2de4: 0x800008  jr          $a0
    ctx->pc = 0x6C2DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2DECu: goto label_6c2dec;
            case 0x6C2E00u: goto label_6c2e00;
            case 0x6C2E18u: goto label_6c2e18;
            case 0x6C2E30u: goto label_6c2e30;
            case 0x6C2E48u: goto label_6c2e48;
            case 0x6C2E60u: goto label_6c2e60;
            case 0x6C2E78u: goto label_6c2e78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2DE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2DECu;
label_6c2dec:
    // 0x6c2dec: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x6c2decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6c2df0: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x6c2df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x6c2df4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2df4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2df8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6C2DF8u;
    {
        const bool branch_taken_0x6c2df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2DF8u;
        // 0x6c2dfc: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2df8) {
            ctx->pc = 0x6C2E90u;
            goto label_6c2e90;
        }
    }
    ctx->pc = 0x6C2E00u;
label_6c2e00:
    // 0x6c2e00: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x6c2e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6c2e04: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x6c2e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6c2e08: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2e08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2e0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6c2e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6c2e10: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2E10u;
        // 0x6c2e14: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2E18u;
label_6c2e18:
    // 0x6c2e18: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x6c2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6c2e1c: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x6c2e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x6c2e20: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2e24: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6c2e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c2e28: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2E28u;
        // 0x6c2e2c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2E30u;
label_6c2e30:
    // 0x6c2e30: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x6c2e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6c2e34: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x6c2e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x6c2e38: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2e38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2e3c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6c2e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6c2e40: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2E40u;
        // 0x6c2e44: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2E48u;
label_6c2e48:
    // 0x6c2e48: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x6c2e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6c2e4c: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x6c2e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x6c2e50: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2e50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c2e58: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2E58u;
        // 0x6c2e5c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2E60u;
label_6c2e60:
    // 0x6c2e60: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x6c2e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6c2e64: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x6c2e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x6c2e68: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2e68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2e6c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6c2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6c2e70: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2E70u;
        // 0x6c2e74: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2E78u;
label_6c2e78:
    // 0x6c2e78: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x6c2e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x6c2e7c: 0x240300bf  addiu       $v1, $zero, 0xBF
    ctx->pc = 0x6c2e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    // 0x6c2e80: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2e80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2e84: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6c2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6c2e88: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2E88u;
        // 0x6c2e8c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2E90u;
label_6c2e90:
    // 0x6c2e90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c2e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c2e94: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2E94u;
        // 0x6c2e98: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2E9Cu;
    // 0x6c2e9c: 0x0  nop
    ctx->pc = 0x6c2e9cu;
    // NOP
}
