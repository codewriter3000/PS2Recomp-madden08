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

// Function: FUN_005134e8
// Address: 0x5134e8 - 0x513524
void FUN_005134e8_0x5134e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005134e8_0x5134e8");
#endif

    switch (ctx->pc) {
        case 0x513514u: goto label_513514;
        default: break;
    }

    ctx->pc = 0x5134e8u;

    // 0x5134e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5134e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5134ec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5134ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5134f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5134f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5134f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5134f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5134f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5134f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5134fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5134fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x513500: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x513500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x513504: 0x8c440324  lw          $a0, 0x324($v0)
    ctx->pc = 0x513504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    // 0x513508: 0x8c450328  lw          $a1, 0x328($v0)
    ctx->pc = 0x513508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x51350c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51350Cu;
    SET_GPR_U32(ctx, 31, 0x513514u);
    ctx->pc = 0x513510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51350Cu;
    // 0x513510: 0x8c46032c  lw          $a2, 0x32C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51350Cu, 0x513514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513514u;
label_513514:
    // 0x513514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513518: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x513518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51351c: 0x3e00008  jr          $ra
    ctx->pc = 0x51351Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51351Cu;
        // 0x513520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51351Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513524u;
}
