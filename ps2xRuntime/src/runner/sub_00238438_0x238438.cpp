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

// Function: sub_00238438
// Address: 0x238438 - 0x238490
void sub_00238438_0x238438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238438_0x238438");
#endif

    switch (ctx->pc) {
        case 0x238480u: goto label_238480;
        default: break;
    }

    ctx->pc = 0x238438u;

    // 0x238438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x238438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23843c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x23843cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x238440: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x238440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x238444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238448: 0x24429c50  addiu       $v0, $v0, -0x63B0
    ctx->pc = 0x238448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941776));
    // 0x23844c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23844cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x238450: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x238450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x238454: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x238454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x238458: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x238458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23845c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x23845cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x238460: 0x8f82de08  lw          $v0, -0x21F8($gp)
    ctx->pc = 0x238460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x238464: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x238464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x238468: 0x248448d0  addiu       $a0, $a0, 0x48D0
    ctx->pc = 0x238468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18640));
    // 0x23846c: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x23846cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x238470: 0xac4600d0  sw          $a2, 0xD0($v0)
    ctx->pc = 0x238470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 6));
    // 0x238474: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x238474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x238478: 0xc0b1fe0  jal         func_2C7F80
    ctx->pc = 0x238478u;
    SET_GPR_U32(ctx, 31, 0x238480u);
    ctx->pc = 0x23847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238478u;
    // 0x23847c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F80u, 0x238478u, 0x238480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238480u;
label_238480:
    // 0x238480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238484: 0x3e00008  jr          $ra
    ctx->pc = 0x238484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238484u;
        // 0x238488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23848Cu;
    // 0x23848c: 0x0  nop
    ctx->pc = 0x23848cu;
    // NOP
}
