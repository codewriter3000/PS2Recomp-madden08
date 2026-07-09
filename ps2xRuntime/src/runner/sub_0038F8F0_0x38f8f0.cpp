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

// Function: sub_0038F8F0
// Address: 0x38f8f0 - 0x38f920
void sub_0038F8F0_0x38f8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038F8F0_0x38f8f0");
#endif

    switch (ctx->pc) {
        case 0x38f8f0u: goto label_38f8f0;
        case 0x38f8f4u: goto label_38f8f4;
        case 0x38f8f8u: goto label_38f8f8;
        case 0x38f8fcu: goto label_38f8fc;
        case 0x38f900u: goto label_38f900;
        case 0x38f904u: goto label_38f904;
        case 0x38f908u: goto label_38f908;
        case 0x38f90cu: goto label_38f90c;
        case 0x38f910u: goto label_38f910;
        case 0x38f914u: goto label_38f914;
        case 0x38f918u: goto label_38f918;
        case 0x38f91cu: goto label_38f91c;
        default: break;
    }

    ctx->pc = 0x38f8f0u;

label_38f8f0:
    // 0x38f8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38f8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38f8f4:
    // 0x38f8f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38f8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38f8f8:
    // 0x38f8f8: 0x8c860044  lw          $a2, 0x44($a0)
    ctx->pc = 0x38f8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_38f8fc:
    // 0x38f8fc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x38f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_38f900:
    // 0x38f900: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38f900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38f904:
    // 0x38f904: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38f904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38f908:
    // 0x38f908: 0x40f809  jalr        $v0
label_38f90c:
    if (ctx->pc == 0x38F90Cu) {
        ctx->pc = 0x38F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F908u;
        // 0x38f90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F910u;
        goto label_38f910;
    }
    ctx->pc = 0x38F908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38F910u);
        ctx->pc = 0x38F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F908u;
        // 0x38f90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F908u, 0x38F910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38F910u;
label_38f910:
    // 0x38f910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38f910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38f914:
    // 0x38f914: 0x3e00008  jr          $ra
label_38f918:
    if (ctx->pc == 0x38F918u) {
        ctx->pc = 0x38F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F914u;
        // 0x38f918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F91Cu;
        goto label_38f91c;
    }
    ctx->pc = 0x38F914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F914u;
        // 0x38f918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38F91Cu;
label_38f91c:
    // 0x38f91c: 0x0  nop
    ctx->pc = 0x38f91cu;
    // NOP
}
