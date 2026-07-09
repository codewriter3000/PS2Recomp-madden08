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

// Function: FUN_006cff00
// Address: 0x6cff00 - 0x6cff70
void FUN_006cff00_0x6cff00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cff00_0x6cff00");
#endif

    switch (ctx->pc) {
        case 0x6cff40u: goto label_6cff40;
        case 0x6cff50u: goto label_6cff50;
        default: break;
    }

    ctx->pc = 0x6cff00u;

    // 0x6cff00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cff00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cff04: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6cff04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6cff08: 0x2c82000f  sltiu       $v0, $a0, 0xF
    ctx->pc = 0x6cff08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x6cff0c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6CFF0Cu;
    {
        const bool branch_taken_0x6cff0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFF0Cu;
        // 0x6cff10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cff0c) {
            ctx->pc = 0x6CFF60u;
            goto label_6cff60;
        }
    }
    ctx->pc = 0x6CFF14u;
    // 0x6cff14: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cff14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cff18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6cff18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6cff1c: 0x244292c0  addiu       $v0, $v0, -0x6D40
    ctx->pc = 0x6cff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939328));
    // 0x6cff20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cff20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cff24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cff24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cff28: 0x800008  jr          $a0
    ctx->pc = 0x6CFF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CFF30u: goto label_6cff30;
            case 0x6CFF58u: goto label_6cff58;
            case 0x6CFF60u: goto label_6cff60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFF28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CFF30u;
label_6cff30:
    // 0x6cff30: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CFF30u;
    {
        const bool branch_taken_0x6cff30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFF30u;
        // 0x6cff34: 0x8f84bed0  lw          $a0, -0x4130($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cff30) {
            ctx->pc = 0x6CFF48u;
            goto label_6cff48;
        }
    }
    ctx->pc = 0x6CFF38u;
    // 0x6cff38: 0xc074f50  jal         func_1D3D40
    ctx->pc = 0x6CFF38u;
    SET_GPR_U32(ctx, 31, 0x6CFF40u);
    ctx->pc = 0x6CFF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFF38u;
    // 0x6cff3c: 0x8f85bed4  lw          $a1, -0x412C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D40u, 0x6CFF38u, 0x6CFF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFF40u;
label_6cff40:
    // 0x6cff40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CFF40u;
    {
        const bool branch_taken_0x6cff40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFF40u;
        // 0x6cff44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cff40) {
            ctx->pc = 0x6CFF64u;
            goto label_6cff64;
        }
    }
    ctx->pc = 0x6CFF48u;
label_6cff48:
    // 0x6cff48: 0xc074f3a  jal         func_1D3CE8
    ctx->pc = 0x6CFF48u;
    SET_GPR_U32(ctx, 31, 0x6CFF50u);
    ctx->pc = 0x6CFF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFF48u;
    // 0x6cff4c: 0x8f85bed4  lw          $a1, -0x412C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3CE8u, 0x6CFF48u, 0x6CFF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFF50u;
label_6cff50:
    // 0x6cff50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CFF50u;
    {
        const bool branch_taken_0x6cff50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFF50u;
        // 0x6cff54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cff50) {
            ctx->pc = 0x6CFF64u;
            goto label_6cff64;
        }
    }
    ctx->pc = 0x6CFF58u;
label_6cff58:
    // 0x6cff58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CFF58u;
    {
        const bool branch_taken_0x6cff58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFF58u;
        // 0x6cff5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cff58) {
            ctx->pc = 0x6CFF64u;
            goto label_6cff64;
        }
    }
    ctx->pc = 0x6CFF60u;
label_6cff60:
    // 0x6cff60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cff60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cff64:
    // 0x6cff64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cff64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cff68: 0x3e00008  jr          $ra
    ctx->pc = 0x6CFF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFF68u;
        // 0x6cff6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CFF70u;
}
