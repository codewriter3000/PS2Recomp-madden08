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

// Function: FUN_0062b120
// Address: 0x62b120 - 0x62b168
void FUN_0062b120_0x62b120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062b120_0x62b120");
#endif

    switch (ctx->pc) {
        case 0x62b138u: goto label_62b138;
        default: break;
    }

    ctx->pc = 0x62b120u;

    // 0x62b120: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x62b120u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x62b124: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x62b124u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62b128: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x62b128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x62b12c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x62B12Cu;
    {
        const bool branch_taken_0x62b12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B12Cu;
        // 0x62b130: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b12c) {
            ctx->pc = 0x62B160u;
            goto label_62b160;
        }
    }
    ctx->pc = 0x62B134u;
    // 0x62b134: 0x0  nop
    ctx->pc = 0x62b134u;
    // NOP
label_62b138:
    // 0x62b138: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x62b138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x62b13c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x62b13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62b140: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x62B140u;
    {
        const bool branch_taken_0x62b140 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x62b140) {
            ctx->pc = 0x62B144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62B140u;
            // 0x62b144: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62B150u;
            goto label_62b150;
        }
    }
    ctx->pc = 0x62B148u;
    // 0x62b148: 0x3e00008  jr          $ra
    ctx->pc = 0x62B148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B148u;
        // 0x62b14c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62B148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62B150u;
label_62b150:
    // 0x62b150: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x62b150u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62b154: 0xc7182b  sltu        $v1, $a2, $a3
    ctx->pc = 0x62b154u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x62b158: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x62B158u;
    {
        const bool branch_taken_0x62b158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B158u;
        // 0x62b15c: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b158) {
            ctx->pc = 0x62B138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62b138;
        }
    }
    ctx->pc = 0x62B160u;
label_62b160:
    // 0x62b160: 0x3e00008  jr          $ra
    ctx->pc = 0x62B160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62B160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62B168u;
}
