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

// Function: sub_00511BC8
// Address: 0x511bc8 - 0x511c00
void sub_00511BC8_0x511bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00511BC8_0x511bc8");
#endif

    ctx->pc = 0x511bc8u;

    // 0x511bc8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x511bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x511bcc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x511bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x511bd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x511bd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511bd4: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x511bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x511bd8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x511bd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x511bdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x511bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x511be0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x511be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x511be4: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x511be4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x511be8: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x511be8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x511bec: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x511becu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x511bf0: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x511bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x511bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x511BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x511BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511BF4u;
        // 0x511bf8: 0xaca00018  sw          $zero, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511BFCu;
    // 0x511bfc: 0x0  nop
    ctx->pc = 0x511bfcu;
    // NOP
}
