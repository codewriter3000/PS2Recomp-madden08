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

// Function: FUN_006fe810
// Address: 0x6fe810 - 0x6fe85c
void FUN_006fe810_0x6fe810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe810_0x6fe810");
#endif

    switch (ctx->pc) {
        case 0x6fe810u: goto label_6fe810;
        case 0x6fe814u: goto label_6fe814;
        case 0x6fe818u: goto label_6fe818;
        case 0x6fe81cu: goto label_6fe81c;
        case 0x6fe820u: goto label_6fe820;
        case 0x6fe824u: goto label_6fe824;
        case 0x6fe828u: goto label_6fe828;
        case 0x6fe82cu: goto label_6fe82c;
        case 0x6fe830u: goto label_6fe830;
        case 0x6fe834u: goto label_6fe834;
        case 0x6fe838u: goto label_6fe838;
        case 0x6fe83cu: goto label_6fe83c;
        case 0x6fe840u: goto label_6fe840;
        case 0x6fe844u: goto label_6fe844;
        case 0x6fe848u: goto label_6fe848;
        case 0x6fe84cu: goto label_6fe84c;
        case 0x6fe850u: goto label_6fe850;
        case 0x6fe854u: goto label_6fe854;
        case 0x6fe858u: goto label_6fe858;
        default: break;
    }

    ctx->pc = 0x6fe810u;

label_6fe810:
    // 0x6fe810: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe814:
    // 0x6fe814: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe814u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe818:
    // 0x6fe818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe81c:
    // 0x6fe81c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe81cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe820:
    // 0x6fe820: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe824:
    if (ctx->pc == 0x6FE824u) {
        ctx->pc = 0x6FE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE820u;
        // 0x6fe824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE828u;
        goto label_6fe828;
    }
    ctx->pc = 0x6FE820u;
    {
        const bool branch_taken_0x6fe820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE820u;
        // 0x6fe824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe820) {
            ctx->pc = 0x6FE84Cu;
            goto label_6fe84c;
        }
    }
    ctx->pc = 0x6FE828u;
label_6fe828:
    // 0x6fe828: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe82c:
    // 0x6fe82c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe82cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe830:
    // 0x6fe830: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe834:
    // 0x6fe834: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe838:
    // 0x6fe838: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe83c:
    // 0x6fe83c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6fe83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_6fe840:
    // 0x6fe840: 0x40f809  jalr        $v0
label_6fe844:
    if (ctx->pc == 0x6FE844u) {
        ctx->pc = 0x6FE848u;
        goto label_6fe848;
    }
    ctx->pc = 0x6FE840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE848u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE840u, 0x6FE848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE848u;
label_6fe848:
    // 0x6fe848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe84c:
    // 0x6fe84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe850:
    // 0x6fe850: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe854:
    // 0x6fe854: 0x3e00008  jr          $ra
label_6fe858:
    if (ctx->pc == 0x6FE858u) {
        ctx->pc = 0x6FE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE854u;
        // 0x6fe858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE85Cu;
        goto label_fallthrough_0x6fe854;
    }
    ctx->pc = 0x6FE854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE854u;
        // 0x6fe858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe854:
    ctx->pc = 0x6FE85Cu;
}
