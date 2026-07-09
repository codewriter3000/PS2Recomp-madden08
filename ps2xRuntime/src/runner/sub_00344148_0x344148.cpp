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

// Function: sub_00344148
// Address: 0x344148 - 0x344180
void sub_00344148_0x344148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344148_0x344148");
#endif

    switch (ctx->pc) {
        case 0x344148u: goto label_344148;
        case 0x34414cu: goto label_34414c;
        case 0x344150u: goto label_344150;
        case 0x344154u: goto label_344154;
        case 0x344158u: goto label_344158;
        case 0x34415cu: goto label_34415c;
        case 0x344160u: goto label_344160;
        case 0x344164u: goto label_344164;
        case 0x344168u: goto label_344168;
        case 0x34416cu: goto label_34416c;
        case 0x344170u: goto label_344170;
        case 0x344174u: goto label_344174;
        case 0x344178u: goto label_344178;
        case 0x34417cu: goto label_34417c;
        default: break;
    }

    ctx->pc = 0x344148u;

label_344148:
    // 0x344148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x344148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34414c:
    // 0x34414c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x34414cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_344150:
    // 0x344150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_344154:
    // 0x344154: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x344154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_344158:
    // 0x344158: 0x8c46b2a0  lw          $a2, -0x4D60($v0)
    ctx->pc = 0x344158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947488)));
label_34415c:
    // 0x34415c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34415cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_344160:
    // 0x344160: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x344160u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_344164:
    // 0x344164: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x344164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_344168:
    // 0x344168: 0x60f809  jalr        $v1
label_34416c:
    if (ctx->pc == 0x34416Cu) {
        ctx->pc = 0x34416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344168u;
        // 0x34416c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x344170u;
        goto label_344170;
    }
    ctx->pc = 0x344168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x344170u);
        ctx->pc = 0x34416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344168u;
        // 0x34416c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344168u, 0x344170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x344170u;
label_344170:
    // 0x344170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_344174:
    // 0x344174: 0x3e00008  jr          $ra
label_344178:
    if (ctx->pc == 0x344178u) {
        ctx->pc = 0x344178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344174u;
        // 0x344178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34417Cu;
        goto label_34417c;
    }
    ctx->pc = 0x344174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344174u;
        // 0x344178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34417Cu;
label_34417c:
    // 0x34417c: 0x0  nop
    ctx->pc = 0x34417cu;
    // NOP
}
