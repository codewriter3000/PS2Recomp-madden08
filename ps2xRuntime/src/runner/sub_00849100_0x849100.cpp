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

// Function: sub_00849100
// Address: 0x849100 - 0x849170
void sub_00849100_0x849100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00849100_0x849100");
#endif

    ctx->pc = 0x849100u;

    // 0x849100: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x849100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849104: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x849104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x849108: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x849108u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x84910c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x84910cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x849110: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x849110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x849114: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x849114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x849118: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x849118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x84911c: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x84911cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x849120: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x849120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x849124: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x849124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x849128: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x849128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x84912c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x84912cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x849130: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x849130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x849134: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x849134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x849138: 0xc22025  or          $a0, $a2, $v0
    ctx->pc = 0x849138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x84913c: 0x3e00008  jr          $ra
    ctx->pc = 0x84913Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x849140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84913Cu;
        // 0x849140: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84913Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x849144u;
    // 0x849144: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x849144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x849148: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x849148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x84914c: 0x24845368  addiu       $a0, $a0, 0x5368
    ctx->pc = 0x84914cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21352));
    // 0x849150: 0x81e18c4  j           func_786310
    ctx->pc = 0x849150u;
    ctx->pc = 0x849154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x849150u;
    // 0x849154: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786310u;
    FUN_00786310_0x786310(rdram, ctx, runtime); return;
    ctx->pc = 0x849158u;
    // 0x849158: 0x0  nop
    ctx->pc = 0x849158u;
    // NOP
    // 0x84915c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x84915cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x849160: 0x81e18ce  j           func_786338
    ctx->pc = 0x849160u;
    ctx->pc = 0x849164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x849160u;
    // 0x849164: 0x24845368  addiu       $a0, $a0, 0x5368 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786338u;
    FUN_00786338_0x786338(rdram, ctx, runtime); return;
    ctx->pc = 0x849168u;
    // 0x849168: 0x0  nop
    ctx->pc = 0x849168u;
    // NOP
    // 0x84916c: 0x0  nop
    ctx->pc = 0x84916cu;
    // NOP
}
