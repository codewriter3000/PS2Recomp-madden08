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

// Function: sub_008187C8
// Address: 0x8187c8 - 0x818800
void sub_008187C8_0x8187c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008187C8_0x8187c8");
#endif

    ctx->pc = 0x8187c8u;

    // 0x8187c8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x8187c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8187cc: 0x2484003c  addiu       $a0, $a0, 0x3C
    ctx->pc = 0x8187ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x8187d0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x8187d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x8187d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8187d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8187d8: 0xe44c0080  swc1        $f12, 0x80($v0)
    ctx->pc = 0x8187d8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 128), bits); }
    // 0x8187dc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x8187dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8187e0: 0xe46d0084  swc1        $f13, 0x84($v1)
    ctx->pc = 0x8187e0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 132), bits); }
    // 0x8187e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8187e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8187e8: 0xe44e0088  swc1        $f14, 0x88($v0)
    ctx->pc = 0x8187e8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 136), bits); }
    // 0x8187ec: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x8187ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8187f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8187F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8187F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8187F0u;
        // 0x8187f4: 0xe46f008c  swc1        $f15, 0x8C($v1) (Delay Slot)
        { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 140), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8187F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8187F8u;
    // 0x8187f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x8187f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x8187fc: 0x0  nop
    ctx->pc = 0x8187fcu;
    // NOP
}
