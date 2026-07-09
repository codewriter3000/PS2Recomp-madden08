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

// Function: sub_007EC760
// Address: 0x7ec760 - 0x7ec788
void sub_007EC760_0x7ec760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC760_0x7ec760");
#endif

    switch (ctx->pc) {
        case 0x7ec760u: goto label_7ec760;
        case 0x7ec764u: goto label_7ec764;
        case 0x7ec768u: goto label_7ec768;
        case 0x7ec76cu: goto label_7ec76c;
        case 0x7ec770u: goto label_7ec770;
        case 0x7ec774u: goto label_7ec774;
        case 0x7ec778u: goto label_7ec778;
        case 0x7ec77cu: goto label_7ec77c;
        case 0x7ec780u: goto label_7ec780;
        case 0x7ec784u: goto label_7ec784;
        default: break;
    }

    ctx->pc = 0x7ec760u;

label_7ec760:
    // 0x7ec760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ec760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ec764:
    // 0x7ec764: 0x8f821f8c  lw          $v0, 0x1F8C($gp)
    ctx->pc = 0x7ec764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8076)));
label_7ec768:
    // 0x7ec768: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7ec76c:
    if (ctx->pc == 0x7EC76Cu) {
        ctx->pc = 0x7EC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC768u;
        // 0x7ec76c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC770u;
        goto label_7ec770;
    }
    ctx->pc = 0x7EC768u;
    {
        const bool branch_taken_0x7ec768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC768u;
        // 0x7ec76c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec768) {
            ctx->pc = 0x7EC778u;
            goto label_7ec778;
        }
    }
    ctx->pc = 0x7EC770u;
label_7ec770:
    // 0x7ec770: 0x40f809  jalr        $v0
label_7ec774:
    if (ctx->pc == 0x7EC774u) {
        ctx->pc = 0x7EC774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC770u;
        // 0x7ec774: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC778u;
        goto label_7ec778;
    }
    ctx->pc = 0x7EC770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7EC778u);
        ctx->pc = 0x7EC774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC770u;
        // 0x7ec774: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC770u, 0x7EC778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7EC778u;
label_7ec778:
    // 0x7ec778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ec778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ec77c:
    // 0x7ec77c: 0x3e00008  jr          $ra
label_7ec780:
    if (ctx->pc == 0x7EC780u) {
        ctx->pc = 0x7EC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC77Cu;
        // 0x7ec780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7EC784u;
        goto label_7ec784;
    }
    ctx->pc = 0x7EC77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC77Cu;
        // 0x7ec780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC784u;
label_7ec784:
    // 0x7ec784: 0x0  nop
    ctx->pc = 0x7ec784u;
    // NOP
}
