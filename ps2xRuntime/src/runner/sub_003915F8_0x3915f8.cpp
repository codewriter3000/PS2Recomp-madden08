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

// Function: sub_003915F8
// Address: 0x3915f8 - 0x391628
void sub_003915F8_0x3915f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003915F8_0x3915f8");
#endif

    switch (ctx->pc) {
        case 0x3915f8u: goto label_3915f8;
        case 0x3915fcu: goto label_3915fc;
        case 0x391600u: goto label_391600;
        case 0x391604u: goto label_391604;
        case 0x391608u: goto label_391608;
        case 0x39160cu: goto label_39160c;
        case 0x391610u: goto label_391610;
        case 0x391614u: goto label_391614;
        case 0x391618u: goto label_391618;
        case 0x39161cu: goto label_39161c;
        case 0x391620u: goto label_391620;
        case 0x391624u: goto label_391624;
        default: break;
    }

    ctx->pc = 0x3915f8u;

label_3915f8:
    // 0x3915f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3915f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3915fc:
    // 0x3915fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3915fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391600:
    // 0x391600: 0x8c86068c  lw          $a2, 0x68C($a0)
    ctx->pc = 0x391600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1676)));
label_391604:
    // 0x391604: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x391604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_391608:
    // 0x391608: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x391608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_39160c:
    // 0x39160c: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x39160cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_391610:
    // 0x391610: 0x40f809  jalr        $v0
label_391614:
    if (ctx->pc == 0x391614u) {
        ctx->pc = 0x391614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391610u;
        // 0x391614: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391618u;
        goto label_391618;
    }
    ctx->pc = 0x391610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x391618u);
        ctx->pc = 0x391614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391610u;
        // 0x391614: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391610u, 0x391618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391618u;
label_391618:
    // 0x391618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39161c:
    // 0x39161c: 0x3e00008  jr          $ra
label_391620:
    if (ctx->pc == 0x391620u) {
        ctx->pc = 0x391620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39161Cu;
        // 0x391620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391624u;
        goto label_391624;
    }
    ctx->pc = 0x39161Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39161Cu;
        // 0x391620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39161Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391624u;
label_391624:
    // 0x391624: 0x0  nop
    ctx->pc = 0x391624u;
    // NOP
}
