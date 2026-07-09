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

// Function: FUN_00559ac8
// Address: 0x559ac8 - 0x559b20
void FUN_00559ac8_0x559ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00559ac8_0x559ac8");
#endif

    switch (ctx->pc) {
        case 0x559b00u: goto label_559b00;
        case 0x559b0cu: goto label_559b0c;
        case 0x559b14u: goto label_559b14;
        default: break;
    }

    ctx->pc = 0x559ac8u;

    // 0x559ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x559ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x559acc: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x559ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x559ad4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x559ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x559ad8: 0x90620119  lbu         $v0, 0x119($v1)
    ctx->pc = 0x559ad8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 281)));
    // 0x559adc: 0xa0620118  sb          $v0, 0x118($v1)
    ctx->pc = 0x559adcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 280), (uint8_t)GPR_U32(ctx, 2));
    // 0x559ae0: 0x8f848fd8  lw          $a0, -0x7028($gp)
    ctx->pc = 0x559ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559ae4: 0x90820118  lbu         $v0, 0x118($a0)
    ctx->pc = 0x559ae4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 280)));
    // 0x559ae8: 0xa082011a  sb          $v0, 0x11A($a0)
    ctx->pc = 0x559ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 282), (uint8_t)GPR_U32(ctx, 2));
    // 0x559aec: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559af0: 0xa0650119  sb          $a1, 0x119($v1)
    ctx->pc = 0x559af0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 5));
    // 0x559af4: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x559af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559af8: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x559AF8u;
    SET_GPR_U32(ctx, 31, 0x559B00u);
    ctx->pc = 0x559AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559AF8u;
    // 0x559afc: 0x90440118  lbu         $a0, 0x118($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x559AF8u, 0x559B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559B00u;
label_559b00:
    // 0x559b00: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x559b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x559b04: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x559B04u;
    SET_GPR_U32(ctx, 31, 0x559B0Cu);
    ctx->pc = 0x559B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x559B04u;
    // 0x559b08: 0x90640118  lbu         $a0, 0x118($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x559B04u, 0x559B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559B0Cu;
label_559b0c:
    // 0x559b0c: 0xc156434  jal         func_5590D0
    ctx->pc = 0x559B0Cu;
    SET_GPR_U32(ctx, 31, 0x559B14u);
    ctx->pc = 0x5590D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5590D0u, 0x559B0Cu, 0x559B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559B14u;
label_559b14:
    // 0x559b14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x559b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x559b18: 0x3e00008  jr          $ra
    ctx->pc = 0x559B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559B18u;
        // 0x559b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559B20u;
}
