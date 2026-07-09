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

// Function: sub_0019E770
// Address: 0x19e770 - 0x19e7a0
void sub_0019E770_0x19e770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E770_0x19e770");
#endif

    switch (ctx->pc) {
        case 0x19e770u: goto label_19e770;
        case 0x19e774u: goto label_19e774;
        case 0x19e778u: goto label_19e778;
        case 0x19e77cu: goto label_19e77c;
        case 0x19e780u: goto label_19e780;
        case 0x19e784u: goto label_19e784;
        case 0x19e788u: goto label_19e788;
        case 0x19e78cu: goto label_19e78c;
        case 0x19e790u: goto label_19e790;
        case 0x19e794u: goto label_19e794;
        case 0x19e798u: goto label_19e798;
        case 0x19e79cu: goto label_19e79c;
        default: break;
    }

    ctx->pc = 0x19e770u;

label_19e770:
    // 0x19e770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19e770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19e774:
    // 0x19e774: 0x8f83d708  lw          $v1, -0x28F8($gp)
    ctx->pc = 0x19e774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956808)));
label_19e778:
    // 0x19e778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19e778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19e77c:
    // 0x19e77c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x19e77cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_19e780:
    // 0x19e780: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_19e784:
    if (ctx->pc == 0x19E784u) {
        ctx->pc = 0x19E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E780u;
        // 0x19e784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E788u;
        goto label_19e788;
    }
    ctx->pc = 0x19E780u;
    {
        const bool branch_taken_0x19e780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E780u;
        // 0x19e784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e780) {
            ctx->pc = 0x19E790u;
            goto label_19e790;
        }
    }
    ctx->pc = 0x19E788u;
label_19e788:
    // 0x19e788: 0x60f809  jalr        $v1
label_19e78c:
    if (ctx->pc == 0x19E78Cu) {
        ctx->pc = 0x19E790u;
        goto label_19e790;
    }
    ctx->pc = 0x19E788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x19E790u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E788u, 0x19E790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19E790u;
label_19e790:
    // 0x19e790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19e790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19e794:
    // 0x19e794: 0x3e00008  jr          $ra
label_19e798:
    if (ctx->pc == 0x19E798u) {
        ctx->pc = 0x19E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E794u;
        // 0x19e798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19E79Cu;
        goto label_19e79c;
    }
    ctx->pc = 0x19E794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E794u;
        // 0x19e798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E79Cu;
label_19e79c:
    // 0x19e79c: 0x0  nop
    ctx->pc = 0x19e79cu;
    // NOP
}
