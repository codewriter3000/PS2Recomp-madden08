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

// Function: FUN_0042ba28
// Address: 0x42ba28 - 0x42ba88
void FUN_0042ba28_0x42ba28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042ba28_0x42ba28");
#endif

    switch (ctx->pc) {
        case 0x42ba38u: goto label_42ba38;
        case 0x42ba5cu: goto label_42ba5c;
        case 0x42ba64u: goto label_42ba64;
        case 0x42ba6cu: goto label_42ba6c;
        case 0x42ba74u: goto label_42ba74;
        case 0x42ba7cu: goto label_42ba7c;
        default: break;
    }

    ctx->pc = 0x42ba28u;

    // 0x42ba28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42ba28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42ba2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42ba2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42ba30: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x42BA30u;
    SET_GPR_U32(ctx, 31, 0x42BA38u);
    ctx->pc = 0x42BA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA30u;
    // 0x42ba34: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x42BA30u, 0x42BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA38u;
label_42ba38:
    // 0x42ba38: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42ba3c: 0x24423bc8  addiu       $v0, $v0, 0x3BC8
    ctx->pc = 0x42ba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42ba40: 0xac4000a8  sw          $zero, 0xA8($v0)
    ctx->pc = 0x42ba40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943C70u, _value); } while (0);
    // 0x42ba44: 0xa04000be  sb          $zero, 0xBE($v0)
    ctx->pc = 0x42ba44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C86u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C86u, _value); } while (0);
    // 0x42ba48: 0xa04000bf  sb          $zero, 0xBF($v0)
    ctx->pc = 0x42ba48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C87u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C87u, _value); } while (0);
    // 0x42ba4c: 0xa04000c1  sb          $zero, 0xC1($v0)
    ctx->pc = 0x42ba4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C89u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C89u, _value); } while (0);
    // 0x42ba50: 0xa04000c0  sb          $zero, 0xC0($v0)
    ctx->pc = 0x42ba50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943C88u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C88u, _value); } while (0);
    // 0x42ba54: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42BA54u;
    SET_GPR_U32(ctx, 31, 0x42BA5Cu);
    ctx->pc = 0x42BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA54u;
    // 0x42ba58: 0xac4000b8  sw          $zero, 0xB8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42BA54u, 0x42BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA5Cu;
label_42ba5c:
    // 0x42ba5c: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x42BA5Cu;
    SET_GPR_U32(ctx, 31, 0x42BA64u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x42BA5Cu, 0x42BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA64u;
label_42ba64:
    // 0x42ba64: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x42BA64u;
    SET_GPR_U32(ctx, 31, 0x42BA6Cu);
    ctx->pc = 0x42BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42BA64u;
    // 0x42ba68: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x42BA64u, 0x42BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA6Cu;
label_42ba6c:
    // 0x42ba6c: 0xc10abc2  jal         func_42AF08
    ctx->pc = 0x42BA6Cu;
    SET_GPR_U32(ctx, 31, 0x42BA74u);
    ctx->pc = 0x42AF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42AF08u, 0x42BA6Cu, 0x42BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA74u;
label_42ba74:
    // 0x42ba74: 0xc10ac5e  jal         func_42B178
    ctx->pc = 0x42BA74u;
    SET_GPR_U32(ctx, 31, 0x42BA7Cu);
    ctx->pc = 0x42B178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42B178u, 0x42BA74u, 0x42BA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42BA7Cu;
label_42ba7c:
    // 0x42ba7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ba7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ba80: 0x3e00008  jr          $ra
    ctx->pc = 0x42BA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42BA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42BA80u;
        // 0x42ba84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42BA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42BA88u;
}
