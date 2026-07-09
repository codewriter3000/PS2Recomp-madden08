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

// Function: sub_005D80C0
// Address: 0x5d80c0 - 0x5d8100
void sub_005D80C0_0x5d80c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D80C0_0x5d80c0");
#endif

    switch (ctx->pc) {
        case 0x5d80d0u: goto label_5d80d0;
        default: break;
    }

    ctx->pc = 0x5d80c0u;

    // 0x5d80c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d80c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d80c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d80c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d80c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D80C8u;
    SET_GPR_U32(ctx, 31, 0x5D80D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D80C8u, 0x5D80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D80D0u;
label_5d80d0:
    // 0x5d80d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5d80d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5d80d4: 0x8c842858  lw          $a0, 0x2858($a0)
    ctx->pc = 0x5d80d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912858u));
    // 0x5d80d8: 0x24050290  addiu       $a1, $zero, 0x290
    ctx->pc = 0x5d80d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d80dc: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5d80dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5d80e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d80e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d80e4: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x5d80e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d80e8: 0x2463e5e0  addiu       $v1, $v1, -0x1A20
    ctx->pc = 0x5d80e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960608));
    // 0x5d80ec: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5d80ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5d80f0: 0xa4820284  sh          $v0, 0x284($a0)
    ctx->pc = 0x5d80f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 644), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d80f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D80F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D80F4u;
        // 0x5d80f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D80F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D80FCu;
    // 0x5d80fc: 0x0  nop
    ctx->pc = 0x5d80fcu;
    // NOP
}
