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

// Function: FUN_0036a230
// Address: 0x36a230 - 0x36a274
void FUN_0036a230_0x36a230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a230_0x36a230");
#endif

    switch (ctx->pc) {
        case 0x36a254u: goto label_36a254;
        default: break;
    }

    ctx->pc = 0x36a230u;

    // 0x36a230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36a234: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x36a238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36a23c: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x36a23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x36a240: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x36a240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
    // 0x36a244: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x36a248: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x36a248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x36a24c: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x36A24Cu;
    SET_GPR_U32(ctx, 31, 0x36A254u);
    ctx->pc = 0x36A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A24Cu;
    // 0x36a250: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x36A24Cu, 0x36A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A254u;
label_36a254:
    // 0x36a254: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x36a254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x36a258: 0x244401cc  addiu       $a0, $v0, 0x1CC
    ctx->pc = 0x36a258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 460));
    // 0x36a25c: 0x24630560  addiu       $v1, $v1, 0x560
    ctx->pc = 0x36a25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1376));
    // 0x36a260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36a264: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x36a264u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x36a268: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36a268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a26c: 0x3e00008  jr          $ra
    ctx->pc = 0x36A26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A26Cu;
        // 0x36a270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A274u;
}
