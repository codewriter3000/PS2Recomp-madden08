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

// Function: FUN_003c38e8
// Address: 0x3c38e8 - 0x3c3918
void FUN_003c38e8_0x3c38e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c38e8_0x3c38e8");
#endif

    switch (ctx->pc) {
        case 0x3c38e8u: goto label_3c38e8;
        case 0x3c38ecu: goto label_3c38ec;
        case 0x3c38f0u: goto label_3c38f0;
        case 0x3c38f4u: goto label_3c38f4;
        case 0x3c38f8u: goto label_3c38f8;
        case 0x3c38fcu: goto label_3c38fc;
        case 0x3c3900u: goto label_3c3900;
        case 0x3c3904u: goto label_3c3904;
        case 0x3c3908u: goto label_3c3908;
        case 0x3c390cu: goto label_3c390c;
        case 0x3c3910u: goto label_3c3910;
        case 0x3c3914u: goto label_3c3914;
        default: break;
    }

    ctx->pc = 0x3c38e8u;

label_3c38e8:
    // 0x3c38e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c38e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c38ec:
    // 0x3c38ec: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_3c38f0:
    if (ctx->pc == 0x3C38F0u) {
        ctx->pc = 0x3C38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38ECu;
        // 0x3c38f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C38F4u;
        goto label_3c38f4;
    }
    ctx->pc = 0x3C38ECu;
    {
        const bool branch_taken_0x3c38ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C38ECu;
        // 0x3c38f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c38ec) {
            ctx->pc = 0x3C390Cu;
            goto label_3c390c;
        }
    }
    ctx->pc = 0x3C38F4u;
label_3c38f4:
    // 0x3c38f4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x3c38f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_3c38f8:
    // 0x3c38f8: 0x24850024  addiu       $a1, $a0, 0x24
    ctx->pc = 0x3c38f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_3c38fc:
    // 0x3c38fc: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3c38fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3c3900:
    // 0x3c3900: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3c3900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3c3904:
    // 0x3c3904: 0x60f809  jalr        $v1
label_3c3908:
    if (ctx->pc == 0x3C3908u) {
        ctx->pc = 0x3C3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3904u;
        // 0x3c3908: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C390Cu;
        goto label_3c390c;
    }
    ctx->pc = 0x3C3904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C390Cu);
        ctx->pc = 0x3C3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3904u;
        // 0x3c3908: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3904u, 0x3C390Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C390Cu;
label_3c390c:
    // 0x3c390c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c390cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3910:
    // 0x3c3910: 0x3e00008  jr          $ra
label_3c3914:
    if (ctx->pc == 0x3C3914u) {
        ctx->pc = 0x3C3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3910u;
        // 0x3c3914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3918u;
        goto label_fallthrough_0x3c3910;
    }
    ctx->pc = 0x3C3910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3910u;
        // 0x3c3914: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3910:
    ctx->pc = 0x3C3918u;
}
