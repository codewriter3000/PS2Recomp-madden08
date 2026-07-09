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

// Function: sub_005ACD90
// Address: 0x5acd90 - 0x5acde0
void sub_005ACD90_0x5acd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ACD90_0x5acd90");
#endif

    ctx->pc = 0x5acd90u;

    // 0x5acd90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5acd90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5acd94: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5acd94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5acd98: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5ACD98u;
    {
        const bool branch_taken_0x5acd98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACD98u;
        // 0x5acd9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acd98) {
            ctx->pc = 0x5ACDD0u;
            goto label_5acdd0;
        }
    }
    ctx->pc = 0x5ACDA0u;
    // 0x5acda0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ACDA0u;
    {
        const bool branch_taken_0x5acda0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACDA0u;
        // 0x5acda4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acda0) {
            ctx->pc = 0x5ACDB8u;
            goto label_5acdb8;
        }
    }
    ctx->pc = 0x5ACDA8u;
    // 0x5acda8: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5ACDA8u;
    {
        const bool branch_taken_0x5acda8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5ACDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACDA8u;
        // 0x5acdac: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acda8) {
            ctx->pc = 0x5ACDC4u;
            goto label_5acdc4;
        }
    }
    ctx->pc = 0x5ACDB0u;
    // 0x5acdb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5ACDB0u;
    {
        const bool branch_taken_0x5acdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5acdb0) {
            ctx->pc = 0x5ACDD4u;
            goto label_5acdd4;
        }
    }
    ctx->pc = 0x5ACDB8u;
label_5acdb8:
    // 0x5acdb8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5acdb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5acdbc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5ACDBCu;
    {
        const bool branch_taken_0x5acdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ACDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACDBCu;
        // 0x5acdc0: 0x30450040  andi        $a1, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5acdbc) {
            ctx->pc = 0x5ACDD0u;
            goto label_5acdd0;
        }
    }
    ctx->pc = 0x5ACDC4u;
label_5acdc4:
    // 0x5acdc4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5acdc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5acdc8: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5acdc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5acdcc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5acdccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5acdd0:
    // 0x5acdd0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5acdd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5acdd4:
    // 0x5acdd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACDDCu;
    // 0x5acddc: 0x0  nop
    ctx->pc = 0x5acddcu;
    // NOP
}
