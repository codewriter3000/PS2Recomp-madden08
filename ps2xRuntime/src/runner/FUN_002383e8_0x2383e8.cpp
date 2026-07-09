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

// Function: FUN_002383e8
// Address: 0x2383e8 - 0x238438
void FUN_002383e8_0x2383e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002383e8_0x2383e8");
#endif

    switch (ctx->pc) {
        case 0x23842cu: goto label_23842c;
        default: break;
    }

    ctx->pc = 0x2383e8u;

    // 0x2383e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2383e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2383ec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2383ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2383f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2383f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2383f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2383f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2383f8: 0x24429c50  addiu       $v0, $v0, -0x63B0
    ctx->pc = 0x2383f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941776));
    // 0x2383fc: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x2383fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x238400: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x238400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x238404: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x238404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x238408: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x238408u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23840c: 0x24634870  addiu       $v1, $v1, 0x4870
    ctx->pc = 0x23840cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18544));
    // 0x238410: 0x8f82de08  lw          $v0, -0x21F8($gp)
    ctx->pc = 0x238410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x238414: 0x2465000c  addiu       $a1, $v1, 0xC
    ctx->pc = 0x238414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x238418: 0xe63018  mult        $a2, $a3, $a2
    ctx->pc = 0x238418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x23841c: 0xac4700d0  sw          $a3, 0xD0($v0)
    ctx->pc = 0x23841cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 7));
    // 0x238420: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x238420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x238424: 0xc0b1fe0  jal         func_2C7F80
    ctx->pc = 0x238424u;
    SET_GPR_U32(ctx, 31, 0x23842Cu);
    ctx->pc = 0x238428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238424u;
    // 0x238428: 0xc32021  addu        $a0, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F80u, 0x238424u, 0x23842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23842Cu;
label_23842c:
    // 0x23842c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23842cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238430: 0x3e00008  jr          $ra
    ctx->pc = 0x238430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238430u;
        // 0x238434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238438u;
}
