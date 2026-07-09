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

// Function: FUN_0036a1e8
// Address: 0x36a1e8 - 0x36a22c
void FUN_0036a1e8_0x36a1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a1e8_0x36a1e8");
#endif

    switch (ctx->pc) {
        case 0x36a20cu: goto label_36a20c;
        default: break;
    }

    ctx->pc = 0x36a1e8u;

    // 0x36a1e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36a1ec: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x36a1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36a1f4: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x36a1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x36a1f8: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x36a1f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
    // 0x36a1fc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x36a200: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x36a200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x36a204: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x36A204u;
    SET_GPR_U32(ctx, 31, 0x36A20Cu);
    ctx->pc = 0x36A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A204u;
    // 0x36a208: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x36A204u, 0x36A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A20Cu;
label_36a20c:
    // 0x36a20c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x36a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x36a210: 0x244401b8  addiu       $a0, $v0, 0x1B8
    ctx->pc = 0x36a210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 440));
    // 0x36a214: 0x24630560  addiu       $v1, $v1, 0x560
    ctx->pc = 0x36a214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1376));
    // 0x36a218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36a21c: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x36a21cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x36a220: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36a220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a224: 0x3e00008  jr          $ra
    ctx->pc = 0x36A224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A224u;
        // 0x36a228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A22Cu;
}
