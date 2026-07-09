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

// Function: sub_007E8348
// Address: 0x7e8348 - 0x7e8368
void sub_007E8348_0x7e8348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8348_0x7e8348");
#endif

    ctx->pc = 0x7e8348u;

    // 0x7e8348: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7e8348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7e834c: 0x2462b098  addiu       $v0, $v1, -0x4F68
    ctx->pc = 0x7e834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946968));
    // 0x7e8350: 0xe46cb098  swc1        $f12, -0x4F68($v1)
    ctx->pc = 0x7e8350u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B098u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B098u, _value); } while (0); }
    // 0x7e8354: 0xe44e0008  swc1        $f14, 0x8($v0)
    ctx->pc = 0x7e8354u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B0A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B0A0u, _value); } while (0); }
    // 0x7e8358: 0xe44f000c  swc1        $f15, 0xC($v0)
    ctx->pc = 0x7e8358u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x95B0A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95B0A4u, _value); } while (0); }
    // 0x7e835c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E835Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E835Cu;
        // 0x7e8360: 0xe44d0004  swc1        $f13, 0x4($v0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E835Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8364u;
    // 0x7e8364: 0x0  nop
    ctx->pc = 0x7e8364u;
    // NOP
}
