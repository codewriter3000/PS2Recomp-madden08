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

// Function: FUN_007c2410
// Address: 0x7c2410 - 0x7c2448
void FUN_007c2410_0x7c2410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c2410_0x7c2410");
#endif

    ctx->pc = 0x7c2410u;

    // 0x7c2410: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7c2410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x7c2414: 0x3c036c02  lui         $v1, 0x6C02
    ctx->pc = 0x7c2414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27650 << 16));
    // 0x7c2418: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x7c2418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x7c241c: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x7c241cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x7c2420: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x7c2420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x7c2424: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x7c2424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x7c2428: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x7c2428u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x7c242c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7c242cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7c2430: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x7c2430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x7c2434: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7c2434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c2438: 0xf8930000  sqc2        $vf19, 0x0($a0)
    ctx->pc = 0x7c2438u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[19]));
    // 0x7c243c: 0xf8940010  sqc2        $vf20, 0x10($a0)
    ctx->pc = 0x7c243cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[20]));
    // 0x7c2440: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2440u;
        // 0x7c2444: 0x24820020  addiu       $v0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2448u;
}
