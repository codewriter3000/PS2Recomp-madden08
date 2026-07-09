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

// Function: FUN_00663850
// Address: 0x663850 - 0x6638a0
void FUN_00663850_0x663850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00663850_0x663850");
#endif

    ctx->pc = 0x663850u;

    // 0x663850: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x663850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x663854: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x663854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x663858: 0x24432d88  addiu       $v1, $v0, 0x2D88
    ctx->pc = 0x663858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x66385c: 0xa0402d88  sb          $zero, 0x2D88($v0)
    ctx->pc = 0x66385cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D88u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x932D88u, _value); } while (0);
    // 0x663860: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x663860u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x932DA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DA0u, _value); } while (0);
    // 0x663864: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x663864u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DB4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x932DB4u, _value); } while (0);
    // 0x663868: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x663868u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D89u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x932D89u, _value); } while (0);
    // 0x66386c: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x66386cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D8Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x932D8Au, _value); } while (0);
    // 0x663870: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x663870u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D8Cu, _value); } while (0);
    // 0x663874: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x663874u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D90u, _value); } while (0);
    // 0x663878: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x663878u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D94u, _value); } while (0);
    // 0x66387c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x66387cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932D98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D98u, _value); } while (0);
    // 0x663880: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x663880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x932D9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932D9Cu, _value); } while (0);
    // 0x663884: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x663884u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DA4u, _value); } while (0);
    // 0x663888: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x663888u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DA8u, _value); } while (0);
    // 0x66388c: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x66388cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DACu, _value); } while (0);
    // 0x663890: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x663890u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x932DB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x932DB0u, _value); } while (0);
    // 0x663894: 0xaf80a2b8  sw          $zero, -0x5D48($gp)
    ctx->pc = 0x663894u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943416), GPR_U32(ctx, 0));
    // 0x663898: 0x3e00008  jr          $ra
    ctx->pc = 0x663898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663898u;
        // 0x66389c: 0xaf80a2bc  sw          $zero, -0x5D44($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943420), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6638A0u;
}
