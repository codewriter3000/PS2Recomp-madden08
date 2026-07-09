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

// Function: FUN_005acd48
// Address: 0x5acd48 - 0x5acd90
void FUN_005acd48_0x5acd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005acd48_0x5acd48");
#endif

    ctx->pc = 0x5acd48u;

    // 0x5acd48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5acd48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5acd4c: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5acd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5acd50: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5ACD50u;
    {
        const bool branch_taken_0x5acd50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACD50u;
        // 0x5acd54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acd50) {
            ctx->pc = 0x5ACD84u;
            goto label_5acd84;
        }
    }
    ctx->pc = 0x5ACD58u;
    // 0x5acd58: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ACD58u;
    {
        const bool branch_taken_0x5acd58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACD58u;
        // 0x5acd5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acd58) {
            ctx->pc = 0x5ACD70u;
            goto label_5acd70;
        }
    }
    ctx->pc = 0x5ACD60u;
    // 0x5acd60: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5ACD60u;
    {
        const bool branch_taken_0x5acd60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5ACD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACD60u;
        // 0x5acd64: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acd60) {
            ctx->pc = 0x5ACD7Cu;
            goto label_5acd7c;
        }
    }
    ctx->pc = 0x5ACD68u;
    // 0x5acd68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5ACD68u;
    {
        const bool branch_taken_0x5acd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5acd68) {
            ctx->pc = 0x5ACD88u;
            goto label_5acd88;
        }
    }
    ctx->pc = 0x5ACD70u;
label_5acd70:
    // 0x5acd70: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5acd70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5acd74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5ACD74u;
    {
        const bool branch_taken_0x5acd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACD74u;
        // 0x5acd78: 0x30450010  andi        $a1, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acd74) {
            ctx->pc = 0x5ACD84u;
            goto label_5acd84;
        }
    }
    ctx->pc = 0x5ACD7Cu;
label_5acd7c:
    // 0x5acd7c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5acd7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5acd80: 0x30450020  andi        $a1, $v0, 0x20
    ctx->pc = 0x5acd80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_5acd84:
    // 0x5acd84: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5acd84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5acd88:
    // 0x5acd88: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACD90u;
}
