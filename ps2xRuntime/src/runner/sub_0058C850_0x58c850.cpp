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

// Function: sub_0058C850
// Address: 0x58c850 - 0x58c880
void sub_0058C850_0x58c850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058C850_0x58c850");
#endif

    ctx->pc = 0x58c850u;

    // 0x58c850: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58c850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58c854: 0x244227f8  addiu       $v0, $v0, 0x27F8
    ctx->pc = 0x58c854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10232));
    // 0x58c858: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x58c858u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x58c85c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x58c85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x58c860: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x58c860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x58c864: 0xe46c00a0  swc1        $f12, 0xA0($v1)
    ctx->pc = 0x58c864u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 160), bits); }
    // 0x58c868: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x58c868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x58c86c: 0xe44d00a4  swc1        $f13, 0xA4($v0)
    ctx->pc = 0x58c86cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 164), bits); }
    // 0x58c870: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x58c870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x58c874: 0x3e00008  jr          $ra
    ctx->pc = 0x58C874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C874u;
        // 0x58c878: 0xe46e00a8  swc1        $f14, 0xA8($v1) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 168), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C87Cu;
    // 0x58c87c: 0x0  nop
    ctx->pc = 0x58c87cu;
    // NOP
}
