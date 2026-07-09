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

// Function: FUN_00368168
// Address: 0x368168 - 0x3681a8
void FUN_00368168_0x368168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368168_0x368168");
#endif

    switch (ctx->pc) {
        case 0x368190u: goto label_368190;
        default: break;
    }

    ctx->pc = 0x368168u;

    // 0x368168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x368168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36816c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x368170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x368174: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x368174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368178: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x368178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
    // 0x36817c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36817cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x368180: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x368180u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
    // 0x368184: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x368188: 0xc0d4430  jal         func_3510C0
    ctx->pc = 0x368188u;
    SET_GPR_U32(ctx, 31, 0x368190u);
    ctx->pc = 0x36818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368188u;
    // 0x36818c: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x368188u, 0x368190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368190u;
label_368190:
    // 0x368190: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x368190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x368194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x368198: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x368198u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x36819c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36819cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3681a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3681A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3681A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3681A0u;
        // 0x3681a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3681A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3681A8u;
}
