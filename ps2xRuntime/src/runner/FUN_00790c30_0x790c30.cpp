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

// Function: FUN_00790c30
// Address: 0x790c30 - 0x790c88
void FUN_00790c30_0x790c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790c30_0x790c30");
#endif

    switch (ctx->pc) {
        case 0x790c74u: goto label_790c74;
        default: break;
    }

    ctx->pc = 0x790c30u;

    // 0x790c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x790c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x790c34: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x790c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x790c38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x790c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x790c3c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x790c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x790c40: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x790c40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x790c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790c48: 0x26105600  addiu       $s0, $s0, 0x5600
    ctx->pc = 0x790c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22016));
    // 0x790c4c: 0x244255e0  addiu       $v0, $v0, 0x55E0
    ctx->pc = 0x790c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21984));
    // 0x790c50: 0xae031b14  sw          $v1, 0x1B14($s0)
    ctx->pc = 0x790c50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x947114u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x947114u, _value); } while (0);
    // 0x790c54: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x790c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x790c58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x790c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x790c5c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x790c5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9455E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9455E4u, _value); } while (0);
    // 0x790c60: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x790c60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9455E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9455E8u, _value); } while (0);
    // 0x790c64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x790c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790c68: 0xae001b18  sw          $zero, 0x1B18($s0)
    ctx->pc = 0x790c68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x947118u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x947118u, _value); } while (0);
    // 0x790c6c: 0xc207de8  jal         func_81F7A0
    ctx->pc = 0x790C6Cu;
    SET_GPR_U32(ctx, 31, 0x790C74u);
    ctx->pc = 0x81F7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7A0u, 0x790C6Cu, 0x790C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790C74u;
label_790c74:
    // 0x790c74: 0xae021b10  sw          $v0, 0x1B10($s0)
    ctx->pc = 0x790c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6928), GPR_U32(ctx, 2));
    // 0x790c78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x790c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x790c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x790c80: 0x3e00008  jr          $ra
    ctx->pc = 0x790C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790C80u;
        // 0x790c84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790C88u;
}
