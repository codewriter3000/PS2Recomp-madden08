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

// Function: sub_008187A0
// Address: 0x8187a0 - 0x8187c8
void sub_008187A0_0x8187a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008187A0_0x8187a0");
#endif

    ctx->pc = 0x8187a0u;

    // 0x8187a0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x8187a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8187a4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x8187a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x8187a8: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x8187a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x8187ac: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x8187acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x8187b0: 0xe44c0038  swc1        $f12, 0x38($v0)
    ctx->pc = 0x8187b0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x8187b4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x8187b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x8187b8: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x8187b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x8187bc: 0x3e00008  jr          $ra
    ctx->pc = 0x8187BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8187C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8187BCu;
        // 0x8187c0: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8187BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8187C4u;
    // 0x8187c4: 0x0  nop
    ctx->pc = 0x8187c4u;
    // NOP
}
