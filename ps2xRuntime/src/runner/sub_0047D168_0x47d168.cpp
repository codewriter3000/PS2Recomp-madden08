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

// Function: sub_0047D168
// Address: 0x47d168 - 0x47d1a8
void sub_0047D168_0x47d168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047D168_0x47d168");
#endif

    switch (ctx->pc) {
        case 0x47d180u: goto label_47d180;
        case 0x47d188u: goto label_47d188;
        case 0x47d190u: goto label_47d190;
        case 0x47d198u: goto label_47d198;
        default: break;
    }

    ctx->pc = 0x47d168u;

    // 0x47d168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47d168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47d16c: 0x8f858374  lw          $a1, -0x7C8C($gp)
    ctx->pc = 0x47d16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935412)));
    // 0x47d170: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x47D170u;
    {
        const bool branch_taken_0x47d170 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D170u;
        // 0x47d174: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d170) {
            ctx->pc = 0x47D188u;
            goto label_47d188;
        }
    }
    ctx->pc = 0x47D178u;
    // 0x47d178: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x47D178u;
    SET_GPR_U32(ctx, 31, 0x47D180u);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x47D178u, 0x47D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D180u;
label_47d180:
    // 0x47d180: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x47D180u;
    SET_GPR_U32(ctx, 31, 0x47D188u);
    ctx->pc = 0x47D184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D180u;
    // 0x47d184: 0x8f848374  lw          $a0, -0x7C8C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935412)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x47D180u, 0x47D188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D188u;
label_47d188:
    // 0x47d188: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x47D188u;
    SET_GPR_U32(ctx, 31, 0x47D190u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x47D188u, 0x47D190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D190u;
label_47d190:
    // 0x47d190: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x47D190u;
    SET_GPR_U32(ctx, 31, 0x47D198u);
    ctx->pc = 0x47D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D190u;
    // 0x47d194: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x47D190u, 0x47D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D198u;
label_47d198:
    // 0x47d198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47d198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47d19c: 0x3e00008  jr          $ra
    ctx->pc = 0x47D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D19Cu;
        // 0x47d1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D1A4u;
    // 0x47d1a4: 0x0  nop
    ctx->pc = 0x47d1a4u;
    // NOP
}
