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

// Function: FUN_0064e388
// Address: 0x64e388 - 0x64e3b0
void FUN_0064e388_0x64e388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064e388_0x64e388");
#endif

    switch (ctx->pc) {
        case 0x64e388u: goto label_64e388;
        case 0x64e38cu: goto label_64e38c;
        case 0x64e390u: goto label_64e390;
        case 0x64e394u: goto label_64e394;
        case 0x64e398u: goto label_64e398;
        case 0x64e39cu: goto label_64e39c;
        case 0x64e3a0u: goto label_64e3a0;
        case 0x64e3a4u: goto label_64e3a4;
        case 0x64e3a8u: goto label_64e3a8;
        case 0x64e3acu: goto label_64e3ac;
        default: break;
    }

    ctx->pc = 0x64e388u;

label_64e388:
    // 0x64e388: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64e388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_64e38c:
    // 0x64e38c: 0x8f83a068  lw          $v1, -0x5F98($gp)
    ctx->pc = 0x64e38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942824)));
label_64e390:
    // 0x64e390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64e390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_64e394:
    // 0x64e394: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_64e398:
    if (ctx->pc == 0x64E398u) {
        ctx->pc = 0x64E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E394u;
        // 0x64e398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E39Cu;
        goto label_64e39c;
    }
    ctx->pc = 0x64E394u;
    {
        const bool branch_taken_0x64e394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E394u;
        // 0x64e398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e394) {
            ctx->pc = 0x64E3A4u;
            goto label_64e3a4;
        }
    }
    ctx->pc = 0x64E39Cu;
label_64e39c:
    // 0x64e39c: 0x60f809  jalr        $v1
label_64e3a0:
    if (ctx->pc == 0x64E3A0u) {
        ctx->pc = 0x64E3A4u;
        goto label_64e3a4;
    }
    ctx->pc = 0x64E39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x64E3A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E39Cu, 0x64E3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x64E3A4u;
label_64e3a4:
    // 0x64e3a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64e3a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_64e3a8:
    // 0x64e3a8: 0x3e00008  jr          $ra
label_64e3ac:
    if (ctx->pc == 0x64E3ACu) {
        ctx->pc = 0x64E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E3A8u;
        // 0x64e3ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E3B0u;
        goto label_fallthrough_0x64e3a8;
    }
    ctx->pc = 0x64E3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E3A8u;
        // 0x64e3ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x64e3a8:
    ctx->pc = 0x64E3B0u;
}
