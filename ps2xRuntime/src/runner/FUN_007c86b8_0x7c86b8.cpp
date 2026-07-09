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

// Function: FUN_007c86b8
// Address: 0x7c86b8 - 0x7c8720
void FUN_007c86b8_0x7c86b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c86b8_0x7c86b8");
#endif

    switch (ctx->pc) {
        case 0x7c86c8u: goto label_7c86c8;
        default: break;
    }

    ctx->pc = 0x7c86b8u;

    // 0x7c86b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c86b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c86bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c86bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c86c0: 0xc209a88  jal         func_826A20
    ctx->pc = 0x7C86C0u;
    SET_GPR_U32(ctx, 31, 0x7C86C8u);
    ctx->pc = 0x826A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826A20u, 0x7C86C0u, 0x7C86C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C86C8u;
label_7c86c8:
    // 0x7c86c8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c86c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7c86cc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c86ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c86d0: 0xac608708  sw          $zero, -0x78F8($v1)
    ctx->pc = 0x7c86d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958708u, _value); } while (0);
    // 0x7c86d4: 0x24648708  addiu       $a0, $v1, -0x78F8
    ctx->pc = 0x7c86d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936328));
    // 0x7c86d8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7c86d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958710u, _value); } while (0);
    // 0x7c86dc: 0x24428718  addiu       $v0, $v0, -0x78E8
    ctx->pc = 0x7c86dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c86e0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7c86e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c86e4: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x7c86e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95874Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95874Cu, _value); } while (0);
    // 0x7c86e8: 0xac450028  sw          $a1, 0x28($v0)
    ctx->pc = 0x7c86e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x958740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958740u, _value); } while (0);
    // 0x7c86ec: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7c86ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95870Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95870Cu, _value); } while (0);
    // 0x7c86f0: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x7c86f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c86f4: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x7c86f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958728u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958728u, _value); } while (0);
    // 0x7c86f8: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x7c86f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95872Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95872Cu, _value); } while (0);
    // 0x7c86fc: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x7c86fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958730u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958730u, _value); } while (0);
    // 0x7c8700: 0xa0400024  sb          $zero, 0x24($v0)
    ctx->pc = 0x7c8700u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95873Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95873Cu, _value); } while (0);
    // 0x7c8704: 0xa0400025  sb          $zero, 0x25($v0)
    ctx->pc = 0x7c8704u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95873Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95873Du, _value); } while (0);
    // 0x7c8708: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x7c8708u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958744u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958744u, _value); } while (0);
    // 0x7c870c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x7c870cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958748u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958748u, _value); } while (0);
    // 0x7c8710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8714: 0xaf801d10  sw          $zero, 0x1D10($gp)
    ctx->pc = 0x7c8714u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7440), GPR_U32(ctx, 0));
    // 0x7c8718: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8718u;
        // 0x7c871c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8720u;
}
