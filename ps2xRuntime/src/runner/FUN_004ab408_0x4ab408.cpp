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

// Function: FUN_004ab408
// Address: 0x4ab408 - 0x4ab440
void FUN_004ab408_0x4ab408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab408_0x4ab408");
#endif

    ctx->pc = 0x4ab408u;

    // 0x4ab408: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x4ab408u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x4ab40c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4ab40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4ab410: 0x24c285c8  addiu       $v0, $a2, -0x7A38
    ctx->pc = 0x4ab410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936008));
    // 0x4ab414: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4ab414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4ab418: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4ab418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ab41c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ab41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ab420: 0xa0440019  sb          $a0, 0x19($v0)
    ctx->pc = 0x4ab420u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9185E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9185E1u, _value); } while (0);
    // 0x4ab424: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x4ab424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9185D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9185D0u, _value); } while (0);
    // 0x4ab428: 0xa0450004  sb          $a1, 0x4($v0)
    ctx->pc = 0x4ab428u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9185CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9185CCu, _value); } while (0);
    // 0x4ab42c: 0xacc485c8  sw          $a0, -0x7A38($a2)
    ctx->pc = 0x4ab42cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9185C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9185C8u, _value); } while (0);
    // 0x4ab430: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x4ab430u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9185D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9185D4u, _value); } while (0);
    // 0x4ab434: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x4ab434u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9185D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9185D8u, _value); } while (0);
    // 0x4ab438: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB438u;
        // 0x4ab43c: 0xa0440018  sb          $a0, 0x18($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB440u;
}
