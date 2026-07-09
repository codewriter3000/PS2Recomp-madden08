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

// Function: FUN_00359fd8
// Address: 0x359fd8 - 0x35a004
void FUN_00359fd8_0x359fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359fd8_0x359fd8");
#endif

    switch (ctx->pc) {
        case 0x359fd8u: goto label_359fd8;
        case 0x359fdcu: goto label_359fdc;
        case 0x359fe0u: goto label_359fe0;
        case 0x359fe4u: goto label_359fe4;
        case 0x359fe8u: goto label_359fe8;
        case 0x359fecu: goto label_359fec;
        case 0x359ff0u: goto label_359ff0;
        case 0x359ff4u: goto label_359ff4;
        case 0x359ff8u: goto label_359ff8;
        case 0x359ffcu: goto label_359ffc;
        case 0x35a000u: goto label_35a000;
        default: break;
    }

    ctx->pc = 0x359fd8u;

label_359fd8:
    // 0x359fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_359fdc:
    // 0x359fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359fe0:
    // 0x359fe0: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x359fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_359fe4:
    // 0x359fe4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x359fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_359fe8:
    // 0x359fe8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x359fe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_359fec:
    // 0x359fec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x359fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_359ff0:
    // 0x359ff0: 0x60f809  jalr        $v1
label_359ff4:
    if (ctx->pc == 0x359FF4u) {
        ctx->pc = 0x359FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FF0u;
        // 0x359ff4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359FF8u;
        goto label_359ff8;
    }
    ctx->pc = 0x359FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359FF8u);
        ctx->pc = 0x359FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FF0u;
        // 0x359ff4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359FF0u, 0x359FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359FF8u;
label_359ff8:
    // 0x359ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359ffc:
    // 0x359ffc: 0x3e00008  jr          $ra
label_35a000:
    if (ctx->pc == 0x35A000u) {
        ctx->pc = 0x35A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FFCu;
        // 0x35a000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A004u;
        goto label_fallthrough_0x359ffc;
    }
    ctx->pc = 0x359FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359FFCu;
        // 0x35a000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359ffc:
    ctx->pc = 0x35A004u;
}
