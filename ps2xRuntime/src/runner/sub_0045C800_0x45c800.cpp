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

// Function: sub_0045C800
// Address: 0x45c800 - 0x45c830
void sub_0045C800_0x45c800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C800_0x45c800");
#endif

    switch (ctx->pc) {
        case 0x45c800u: goto label_45c800;
        case 0x45c804u: goto label_45c804;
        case 0x45c808u: goto label_45c808;
        case 0x45c80cu: goto label_45c80c;
        case 0x45c810u: goto label_45c810;
        case 0x45c814u: goto label_45c814;
        case 0x45c818u: goto label_45c818;
        case 0x45c81cu: goto label_45c81c;
        case 0x45c820u: goto label_45c820;
        case 0x45c824u: goto label_45c824;
        case 0x45c828u: goto label_45c828;
        case 0x45c82cu: goto label_45c82c;
        default: break;
    }

    ctx->pc = 0x45c800u;

label_45c800:
    // 0x45c800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c804:
    // 0x45c804: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c808:
    // 0x45c808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c80c:
    // 0x45c80c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c810:
    // 0x45c810: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x45c810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_45c814:
    // 0x45c814: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x45c814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_45c818:
    // 0x45c818: 0x40f809  jalr        $v0
label_45c81c:
    if (ctx->pc == 0x45C81Cu) {
        ctx->pc = 0x45C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C818u;
        // 0x45c81c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C820u;
        goto label_45c820;
    }
    ctx->pc = 0x45C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C820u);
        ctx->pc = 0x45C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C818u;
        // 0x45c81c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C818u, 0x45C820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C820u;
label_45c820:
    // 0x45c820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c824:
    // 0x45c824: 0x3e00008  jr          $ra
label_45c828:
    if (ctx->pc == 0x45C828u) {
        ctx->pc = 0x45C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C824u;
        // 0x45c828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C82Cu;
        goto label_45c82c;
    }
    ctx->pc = 0x45C824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C824u;
        // 0x45c828: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C82Cu;
label_45c82c:
    // 0x45c82c: 0x0  nop
    ctx->pc = 0x45c82cu;
    // NOP
}
