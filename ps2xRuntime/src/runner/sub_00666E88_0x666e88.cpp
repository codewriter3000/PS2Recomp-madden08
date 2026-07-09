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

// Function: sub_00666E88
// Address: 0x666e88 - 0x666eb8
void sub_00666E88_0x666e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00666E88_0x666e88");
#endif

    switch (ctx->pc) {
        case 0x666e88u: goto label_666e88;
        case 0x666e8cu: goto label_666e8c;
        case 0x666e90u: goto label_666e90;
        case 0x666e94u: goto label_666e94;
        case 0x666e98u: goto label_666e98;
        case 0x666e9cu: goto label_666e9c;
        case 0x666ea0u: goto label_666ea0;
        case 0x666ea4u: goto label_666ea4;
        case 0x666ea8u: goto label_666ea8;
        case 0x666eacu: goto label_666eac;
        case 0x666eb0u: goto label_666eb0;
        case 0x666eb4u: goto label_666eb4;
        default: break;
    }

    ctx->pc = 0x666e88u;

label_666e88:
    // 0x666e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_666e8c:
    // 0x666e8c: 0x8f83a398  lw          $v1, -0x5C68($gp)
    ctx->pc = 0x666e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943640)));
label_666e90:
    // 0x666e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_666e94:
    // 0x666e94: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x666e94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_666e98:
    // 0x666e98: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_666e9c:
    if (ctx->pc == 0x666E9Cu) {
        ctx->pc = 0x666E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666E98u;
        // 0x666e9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666EA0u;
        goto label_666ea0;
    }
    ctx->pc = 0x666E98u;
    {
        const bool branch_taken_0x666e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x666E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666E98u;
        // 0x666e9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666e98) {
            ctx->pc = 0x666EA8u;
            goto label_666ea8;
        }
    }
    ctx->pc = 0x666EA0u;
label_666ea0:
    // 0x666ea0: 0x60f809  jalr        $v1
label_666ea4:
    if (ctx->pc == 0x666EA4u) {
        ctx->pc = 0x666EA8u;
        goto label_666ea8;
    }
    ctx->pc = 0x666EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x666EA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666EA0u, 0x666EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x666EA8u;
label_666ea8:
    // 0x666ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_666eac:
    // 0x666eac: 0x3e00008  jr          $ra
label_666eb0:
    if (ctx->pc == 0x666EB0u) {
        ctx->pc = 0x666EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666EACu;
        // 0x666eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666EB4u;
        goto label_666eb4;
    }
    ctx->pc = 0x666EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666EACu;
        // 0x666eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666EB4u;
label_666eb4:
    // 0x666eb4: 0x0  nop
    ctx->pc = 0x666eb4u;
    // NOP
}
