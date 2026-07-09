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

// Function: sub_0068BB18
// Address: 0x68bb18 - 0x68bb58
void sub_0068BB18_0x68bb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068BB18_0x68bb18");
#endif

    ctx->pc = 0x68bb18u;

    // 0x68bb18: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x68bb18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68bb1c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68bb20: 0x2442b5e0  addiu       $v0, $v0, -0x4A20
    ctx->pc = 0x68bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948320));
    // 0x68bb24: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x68bb24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x86B5E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B5E4u, _value); } while (0);
    // 0x68bb28: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x68bb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x68bb2c: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x68bb2cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B5F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B5F4u, _value); } while (0);
    // 0x68bb30: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x68bb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x68bb34: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x68bb34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x86B5F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B5F8u, _value); } while (0);
    // 0x68bb38: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x68bb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x68bb3c: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x68bb3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B5F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86B5F0u, _value); } while (0);
    // 0x68bb40: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x68bb40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x68bb44: 0x3e00008  jr          $ra
    ctx->pc = 0x68BB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BB44u;
        // 0x68bb48: 0xac45001c  sw          $a1, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68BB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68BB4Cu;
    // 0x68bb4c: 0x0  nop
    ctx->pc = 0x68bb4cu;
    // NOP
    // 0x68bb50: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x68bb50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x68bb54: 0x0  nop
    ctx->pc = 0x68bb54u;
    // NOP
}
