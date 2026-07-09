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

// Function: sub_0024BD38
// Address: 0x24bd38 - 0x24bd88
void sub_0024BD38_0x24bd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BD38_0x24bd38");
#endif

    ctx->pc = 0x24bd38u;

    // 0x24bd38: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x24bd38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x24bd3c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x24bd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x24bd40: 0xaca04e80  sw          $zero, 0x4E80($a1)
    ctx->pc = 0x24bd40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E80u, _value); } while (0);
    // 0x24bd44: 0x24a34e80  addiu       $v1, $a1, 0x4E80
    ctx->pc = 0x24bd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 20096));
    // 0x24bd48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24bd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24bd4c: 0x24c44e90  addiu       $a0, $a2, 0x4E90
    ctx->pc = 0x24bd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 20112));
    // 0x24bd50: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x24bd50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E8Cu, _value); } while (0);
    // 0x24bd54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24bd54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24bd58: 0xacc04e90  sw          $zero, 0x4E90($a2)
    ctx->pc = 0x24bd58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E90u, _value); } while (0);
    // 0x24bd5c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x24bd5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884E98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E98u, _value); } while (0);
    // 0x24bd60: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x24bd60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E9Cu, _value); } while (0);
    // 0x24bd64: 0xaf80e508  sw          $zero, -0x1AF8($gp)
    ctx->pc = 0x24bd64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960392), GPR_U32(ctx, 0));
    // 0x24bd68: 0xaf80e50c  sw          $zero, -0x1AF4($gp)
    ctx->pc = 0x24bd68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960396), GPR_U32(ctx, 0));
    // 0x24bd6c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x24bd6cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E84u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E84u, _value); } while (0);
    // 0x24bd70: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x24bd70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884E88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884E88u, _value); } while (0);
    // 0x24bd74: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x24bd74u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884E94u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884E94u, _value); } while (0);
    // 0x24bd78: 0xaf80e510  sw          $zero, -0x1AF0($gp)
    ctx->pc = 0x24bd78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960400), GPR_U32(ctx, 0));
    // 0x24bd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x24BD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD7Cu;
        // 0x24bd80: 0xaf80e514  sw          $zero, -0x1AEC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960404), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BD84u;
    // 0x24bd84: 0x0  nop
    ctx->pc = 0x24bd84u;
    // NOP
}
