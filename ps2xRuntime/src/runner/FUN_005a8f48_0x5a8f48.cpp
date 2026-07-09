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

// Function: FUN_005a8f48
// Address: 0x5a8f48 - 0x5a8fa8
void FUN_005a8f48_0x5a8f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a8f48_0x5a8f48");
#endif

    ctx->pc = 0x5a8f48u;

    // 0x5a8f48: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5a8f48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a8f4c: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x5A8F4Cu;
    {
        const bool branch_taken_0x5a8f4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8F4Cu;
        // 0x5a8f50: 0x8f82981c  lw          $v0, -0x67E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8f4c) {
            ctx->pc = 0x5A8F80u;
            goto label_5a8f80;
        }
    }
    ctx->pc = 0x5A8F54u;
    // 0x5a8f54: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A8F54u;
    {
        const bool branch_taken_0x5a8f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A8F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8F54u;
        // 0x5a8f58: 0x8f829820  lw          $v0, -0x67E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8f54) {
            ctx->pc = 0x5A8F78u;
            goto label_5a8f78;
        }
    }
    ctx->pc = 0x5A8F5Cu;
    // 0x5a8f5c: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A8F5Cu;
    {
        const bool branch_taken_0x5a8f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5A8F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8F5Cu;
        // 0x5a8f60: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8f5c) {
            ctx->pc = 0x5A8F78u;
            goto label_5a8f78;
        }
    }
    ctx->pc = 0x5A8F64u;
    // 0x5a8f64: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a8f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8f68: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5a8f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5a8f6c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x5a8f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5a8f70: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5A8F70u;
    {
        const bool branch_taken_0x5a8f70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8F70u;
        // 0x5a8f74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8f70) {
            ctx->pc = 0x5A8FA0u;
            goto label_5a8fa0;
        }
    }
    ctx->pc = 0x5A8F78u;
label_5a8f78:
    // 0x5a8f78: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8F78u;
        // 0x5a8f7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8F80u;
label_5a8f80:
    // 0x5a8f80: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a8f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a8f84: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a8f84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8f88: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5a8f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8f8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5a8f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5a8f90: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x5a8f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5a8f94: 0x10a40002  beq         $a1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A8F94u;
    {
        const bool branch_taken_0x5a8f94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x5A8F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8F94u;
        // 0x5a8f98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8f94) {
            ctx->pc = 0x5A8FA0u;
            goto label_5a8fa0;
        }
    }
    ctx->pc = 0x5A8F9Cu;
    // 0x5a8f9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5a8f9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a8fa0:
    // 0x5a8fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A8FA8u;
}
