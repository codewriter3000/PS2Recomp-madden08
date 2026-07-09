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

// Function: FUN_00826418
// Address: 0x826418 - 0x82646c
void FUN_00826418_0x826418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00826418_0x826418");
#endif

    ctx->pc = 0x826418u;

    // 0x826418: 0x4830008  bgezl       $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x826418u;
    {
        const bool branch_taken_0x826418 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x826418) {
            ctx->pc = 0x82641Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x826418u;
            // 0x82641c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82643Cu;
            goto label_82643c;
        }
    }
    ctx->pc = 0x826420u;
    // 0x826420: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x826420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x826424: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x826424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x826428: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x826428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82642c: 0x2465b8c8  addiu       $a1, $v1, -0x4738
    ctx->pc = 0x82642cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949064));
    // 0x826430: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x826430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x826434: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x826434u;
    {
        const bool branch_taken_0x826434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x826438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826434u;
        // 0x826438: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826434) {
            ctx->pc = 0x826448u;
            goto label_826448;
        }
    }
    ctx->pc = 0x82643Cu;
label_82643c:
    // 0x82643c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x82643cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x826440: 0x8c450cd0  lw          $a1, 0xCD0($v0)
    ctx->pc = 0x826440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3280)));
    // 0x826444: 0x8c620cd4  lw          $v0, 0xCD4($v1)
    ctx->pc = 0x826444u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x890CD4u));
label_826448:
    // 0x826448: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x826448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x82644c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82644Cu;
    {
        const bool branch_taken_0x82644c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x826450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82644Cu;
        // 0x826450: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82644c) {
            ctx->pc = 0x82645Cu;
            goto label_82645c;
        }
    }
    ctx->pc = 0x826454u;
    // 0x826454: 0x3e00008  jr          $ra
    ctx->pc = 0x826454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826454u;
        // 0x826458: 0x2402ff97  addiu       $v0, $zero, -0x69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967191));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82645Cu;
label_82645c:
    // 0x82645c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82645cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826460: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x826460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x826464: 0x3e00008  jr          $ra
    ctx->pc = 0x826464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826464u;
        // 0x826468: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82646Cu;
}
