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

// Function: sub_00534AD0
// Address: 0x534ad0 - 0x534b10
void sub_00534AD0_0x534ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534AD0_0x534ad0");
#endif

    switch (ctx->pc) {
        case 0x534af8u: goto label_534af8;
        case 0x534b00u: goto label_534b00;
        default: break;
    }

    ctx->pc = 0x534ad0u;

    // 0x534ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x534ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x534ad4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534ad8: 0xa0202748  sb          $zero, 0x2748($at)
    ctx->pc = 0x534ad8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912748u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912748u, _value); } while (0);
    // 0x534adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534ae0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534ae4: 0xac20274c  sw          $zero, 0x274C($at)
    ctx->pc = 0x534ae4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91274Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91274Cu, _value); } while (0);
    // 0x534ae8: 0xa3808dd9  sb          $zero, -0x7227($gp)
    ctx->pc = 0x534ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938073), (uint8_t)GPR_U32(ctx, 0));
    // 0x534aec: 0xa3808dda  sb          $zero, -0x7226($gp)
    ctx->pc = 0x534aecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938074), (uint8_t)GPR_U32(ctx, 0));
    // 0x534af0: 0xc14c4dc  jal         func_531370
    ctx->pc = 0x534AF0u;
    SET_GPR_U32(ctx, 31, 0x534AF8u);
    ctx->pc = 0x534AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534AF0u;
    // 0x534af4: 0xa7808ddc  sh          $zero, -0x7224($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938076), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531370u, 0x534AF0u, 0x534AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534AF8u;
label_534af8:
    // 0x534af8: 0xc14d13a  jal         func_5344E8
    ctx->pc = 0x534AF8u;
    SET_GPR_U32(ctx, 31, 0x534B00u);
    ctx->pc = 0x534AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534AF8u;
    // 0x534afc: 0xaf824fd4  sw          $v0, 0x4FD4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5344E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5344E8u, 0x534AF8u, 0x534B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534B00u;
label_534b00:
    // 0x534b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534b04: 0x3e00008  jr          $ra
    ctx->pc = 0x534B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534B04u;
        // 0x534b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534B0Cu;
    // 0x534b0c: 0x0  nop
    ctx->pc = 0x534b0cu;
    // NOP
}
