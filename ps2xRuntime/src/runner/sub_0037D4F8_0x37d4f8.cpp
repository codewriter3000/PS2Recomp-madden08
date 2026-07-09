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

// Function: sub_0037D4F8
// Address: 0x37d4f8 - 0x37d530
void sub_0037D4F8_0x37d4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D4F8_0x37d4f8");
#endif

    switch (ctx->pc) {
        case 0x37d4f8u: goto label_37d4f8;
        case 0x37d4fcu: goto label_37d4fc;
        case 0x37d500u: goto label_37d500;
        case 0x37d504u: goto label_37d504;
        case 0x37d508u: goto label_37d508;
        case 0x37d50cu: goto label_37d50c;
        case 0x37d510u: goto label_37d510;
        case 0x37d514u: goto label_37d514;
        case 0x37d518u: goto label_37d518;
        case 0x37d51cu: goto label_37d51c;
        case 0x37d520u: goto label_37d520;
        case 0x37d524u: goto label_37d524;
        case 0x37d528u: goto label_37d528;
        case 0x37d52cu: goto label_37d52c;
        default: break;
    }

    ctx->pc = 0x37d4f8u;

label_37d4f8:
    // 0x37d4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37d4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_37d4fc:
    // 0x37d4fc: 0x8f862f9c  lw          $a2, 0x2F9C($gp)
    ctx->pc = 0x37d4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12188)));
label_37d500:
    // 0x37d500: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_37d504:
    if (ctx->pc == 0x37D504u) {
        ctx->pc = 0x37D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D500u;
        // 0x37d504: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D508u;
        goto label_37d508;
    }
    ctx->pc = 0x37D500u;
    {
        const bool branch_taken_0x37d500 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D500u;
        // 0x37d504: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d500) {
            ctx->pc = 0x37D520u;
            goto label_37d520;
        }
    }
    ctx->pc = 0x37D508u;
label_37d508:
    // 0x37d508: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37d508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37d50c:
    // 0x37d50c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x37d50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_37d510:
    // 0x37d510: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x37d510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_37d514:
    // 0x37d514: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x37d514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_37d518:
    // 0x37d518: 0x60f809  jalr        $v1
label_37d51c:
    if (ctx->pc == 0x37D51Cu) {
        ctx->pc = 0x37D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D518u;
        // 0x37d51c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D520u;
        goto label_37d520;
    }
    ctx->pc = 0x37D518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D520u);
        ctx->pc = 0x37D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D518u;
        // 0x37d51c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D518u, 0x37D520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D520u;
label_37d520:
    // 0x37d520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d524:
    // 0x37d524: 0x3e00008  jr          $ra
label_37d528:
    if (ctx->pc == 0x37D528u) {
        ctx->pc = 0x37D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D524u;
        // 0x37d528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D52Cu;
        goto label_37d52c;
    }
    ctx->pc = 0x37D524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D524u;
        // 0x37d528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D52Cu;
label_37d52c:
    // 0x37d52c: 0x0  nop
    ctx->pc = 0x37d52cu;
    // NOP
}
