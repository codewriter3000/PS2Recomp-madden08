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

// Function: sub_005A7DC0
// Address: 0x5a7dc0 - 0x5a7e20
void sub_005A7DC0_0x5a7dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A7DC0_0x5a7dc0");
#endif

    ctx->pc = 0x5a7dc0u;

    // 0x5a7dc0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a7dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a7dc4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a7dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a7dc8: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a7dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a7dcc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5a7dccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5a7dd0: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5a7dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7dd4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a7dd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a7dd8: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x5a7dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5a7ddc: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x5a7ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x5a7de0: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x5a7de0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x5a7de4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5A7DE4u;
    {
        const bool branch_taken_0x5a7de4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7DE4u;
        // 0x5a7de8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7de4) {
            ctx->pc = 0x5A7E14u;
            goto label_5a7e14;
        }
    }
    ctx->pc = 0x5A7DECu;
    // 0x5a7dec: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x5a7decu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a7df0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A7DF0u;
    {
        const bool branch_taken_0x5a7df0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7DF0u;
        // 0x5a7df4: 0x240217f4  addiu       $v0, $zero, 0x17F4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7df0) {
            ctx->pc = 0x5A7E14u;
            goto label_5a7e14;
        }
    }
    ctx->pc = 0x5A7DF8u;
    // 0x5a7df8: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x5a7df8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5a7dfc: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x5a7dfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a7e00: 0x3404bfcc  ori         $a0, $zero, 0xBFCC
    ctx->pc = 0x5a7e00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49100);
    // 0x5a7e04: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x5a7e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5a7e08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5a7e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a7e0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a7e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a7e10: 0x246815d8  addiu       $t0, $v1, 0x15D8
    ctx->pc = 0x5a7e10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 5592));
label_5a7e14:
    // 0x5a7e14: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A7E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7E14u;
        // 0x5a7e18: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A7E1Cu;
    // 0x5a7e1c: 0x0  nop
    ctx->pc = 0x5a7e1cu;
    // NOP
}
