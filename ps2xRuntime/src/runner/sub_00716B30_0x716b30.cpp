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

// Function: sub_00716B30
// Address: 0x716b30 - 0x716b80
void sub_00716B30_0x716b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716B30_0x716b30");
#endif

    switch (ctx->pc) {
        case 0x716b4cu: goto label_716b4c;
        default: break;
    }

    ctx->pc = 0x716b30u;

    // 0x716b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x716b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x716b34: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x716b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x716b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716b3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x716b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716b40: 0x248489c0  addiu       $a0, $a0, -0x7640
    ctx->pc = 0x716b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937024));
    // 0x716b44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x716B44u;
    SET_GPR_U32(ctx, 31, 0x716B4Cu);
    ctx->pc = 0x716B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716B44u;
    // 0x716b48: 0x240600ac  addiu       $a2, $zero, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x716B44u, 0x716B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716B4Cu;
label_716b4c:
    // 0x716b4c: 0x8f83cbec  lw          $v1, -0x3414($gp)
    ctx->pc = 0x716b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953964)));
    // 0x716b50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x716b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x716b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x716b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x716b58: 0xa06200a3  sb          $v0, 0xA3($v1)
    ctx->pc = 0x716b58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 163), (uint8_t)GPR_U32(ctx, 2));
    // 0x716b5c: 0xa460003e  sh          $zero, 0x3E($v1)
    ctx->pc = 0x716b5cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 62), (uint16_t)GPR_U32(ctx, 0));
    // 0x716b60: 0xa4600040  sh          $zero, 0x40($v1)
    ctx->pc = 0x716b60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x716b64: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x716b64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x716b68: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x716b68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x716b6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x716b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x716b70: 0xac202c04  sw          $zero, 0x2C04($at)
    ctx->pc = 0x716b70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C04u, _value); } while (0);
    // 0x716b74: 0x3e00008  jr          $ra
    ctx->pc = 0x716B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716B74u;
        // 0x716b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716B7Cu;
    // 0x716b7c: 0x0  nop
    ctx->pc = 0x716b7cu;
    // NOP
}
