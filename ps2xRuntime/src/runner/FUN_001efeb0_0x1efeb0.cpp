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

// Function: FUN_001efeb0
// Address: 0x1efeb0 - 0x1eff00
void FUN_001efeb0_0x1efeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001efeb0_0x1efeb0");
#endif

    ctx->pc = 0x1efeb0u;

    // 0x1efeb0: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x1efeb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1efeb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFEB4u;
    {
        const bool branch_taken_0x1efeb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEB4u;
        // 0x1efeb8: 0x2482fffa  addiu       $v0, $a0, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efeb4) {
            ctx->pc = 0x1EFEC4u;
            goto label_1efec4;
        }
    }
    ctx->pc = 0x1EFEBCu;
    // 0x1efebc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEBCu;
        // 0x1efec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFEC4u;
label_1efec4:
    // 0x1efec4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1efec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1efec8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFEC8u;
    {
        const bool branch_taken_0x1efec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEC8u;
        // 0x1efecc: 0x2482fff4  addiu       $v0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efec8) {
            ctx->pc = 0x1EFED8u;
            goto label_1efed8;
        }
    }
    ctx->pc = 0x1EFED0u;
    // 0x1efed0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFED0u;
        // 0x1efed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFED8u;
label_1efed8:
    // 0x1efed8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1efed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1efedc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EFEDCu;
    {
        const bool branch_taken_0x1efedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEDCu;
        // 0x1efee0: 0x2483ffef  addiu       $v1, $a0, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efedc) {
            ctx->pc = 0x1EFEF8u;
            goto label_1efef8;
        }
    }
    ctx->pc = 0x1EFEE4u;
    // 0x1efee4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1efee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1efee8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1efee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1efeec: 0x2c630005  sltiu       $v1, $v1, 0x5
    ctx->pc = 0x1efeecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1efef0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEF0u;
        // 0x1efef4: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFEF8u;
label_1efef8:
    // 0x1efef8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEF8u;
        // 0x1efefc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFF00u;
}
