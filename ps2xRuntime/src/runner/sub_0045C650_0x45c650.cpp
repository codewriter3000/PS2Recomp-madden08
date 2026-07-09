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

// Function: sub_0045C650
// Address: 0x45c650 - 0x45c680
void sub_0045C650_0x45c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C650_0x45c650");
#endif

    switch (ctx->pc) {
        case 0x45c650u: goto label_45c650;
        case 0x45c654u: goto label_45c654;
        case 0x45c658u: goto label_45c658;
        case 0x45c65cu: goto label_45c65c;
        case 0x45c660u: goto label_45c660;
        case 0x45c664u: goto label_45c664;
        case 0x45c668u: goto label_45c668;
        case 0x45c66cu: goto label_45c66c;
        case 0x45c670u: goto label_45c670;
        case 0x45c674u: goto label_45c674;
        case 0x45c678u: goto label_45c678;
        case 0x45c67cu: goto label_45c67c;
        default: break;
    }

    ctx->pc = 0x45c650u;

label_45c650:
    // 0x45c650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c654:
    // 0x45c654: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c658:
    // 0x45c658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c65c:
    // 0x45c65c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c660:
    // 0x45c660: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45c660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45c664:
    // 0x45c664: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45c664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45c668:
    // 0x45c668: 0x40f809  jalr        $v0
label_45c66c:
    if (ctx->pc == 0x45C66Cu) {
        ctx->pc = 0x45C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C668u;
        // 0x45c66c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C670u;
        goto label_45c670;
    }
    ctx->pc = 0x45C668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C670u);
        ctx->pc = 0x45C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C668u;
        // 0x45c66c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C668u, 0x45C670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C670u;
label_45c670:
    // 0x45c670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c674:
    // 0x45c674: 0x3e00008  jr          $ra
label_45c678:
    if (ctx->pc == 0x45C678u) {
        ctx->pc = 0x45C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C674u;
        // 0x45c678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C67Cu;
        goto label_45c67c;
    }
    ctx->pc = 0x45C674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C674u;
        // 0x45c678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C67Cu;
label_45c67c:
    // 0x45c67c: 0x0  nop
    ctx->pc = 0x45c67cu;
    // NOP
}
