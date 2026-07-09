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

// Function: FUN_0071d798
// Address: 0x71d798 - 0x71d818
void FUN_0071d798_0x71d798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d798_0x71d798");
#endif

    switch (ctx->pc) {
        case 0x71d7c0u: goto label_71d7c0;
        case 0x71d7d0u: goto label_71d7d0;
        case 0x71d7e4u: goto label_71d7e4;
        case 0x71d7fcu: goto label_71d7fc;
        default: break;
    }

    ctx->pc = 0x71d798u;

    // 0x71d798: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x71d798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71d79c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71d79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d7a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71d7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x71d7a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x71d7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x71d7a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x71d7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d7ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71d7b0: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71D7B0u;
    {
        const bool branch_taken_0x71d7b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x71D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D7B0u;
        // 0x71d7b4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d7b0) {
            ctx->pc = 0x71D7C8u;
            goto label_71d7c8;
        }
    }
    ctx->pc = 0x71D7B8u;
    // 0x71d7b8: 0xc12688a  jal         func_49A228
    ctx->pc = 0x71D7B8u;
    SET_GPR_U32(ctx, 31, 0x71D7C0u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x71D7B8u, 0x71D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D7C0u;
label_71d7c0:
    // 0x71d7c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x71D7C0u;
    {
        const bool branch_taken_0x71d7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D7C0u;
        // 0x71d7c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d7c0) {
            ctx->pc = 0x71D7D4u;
            goto label_71d7d4;
        }
    }
    ctx->pc = 0x71D7C8u;
label_71d7c8:
    // 0x71d7c8: 0xc126888  jal         func_49A220
    ctx->pc = 0x71D7C8u;
    SET_GPR_U32(ctx, 31, 0x71D7D0u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x71D7C8u, 0x71D7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D7D0u;
label_71d7d0:
    // 0x71d7d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71d7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71d7d4:
    // 0x71d7d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x71d7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d7d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x71d7d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d7dc: 0xc1590a6  jal         func_564298
    ctx->pc = 0x71D7DCu;
    SET_GPR_U32(ctx, 31, 0x71D7E4u);
    ctx->pc = 0x71D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D7DCu;
    // 0x71d7e0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564298u, 0x71D7DCu, 0x71D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D7E4u;
label_71d7e4:
    // 0x71d7e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x71D7E4u;
    {
        const bool branch_taken_0x71d7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D7E4u;
        // 0x71d7e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d7e4) {
            ctx->pc = 0x71D804u;
            goto label_71d804;
        }
    }
    ctx->pc = 0x71D7ECu;
    // 0x71d7ec: 0x3c055256  lui         $a1, 0x5256
    ctx->pc = 0x71d7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21078 << 16));
    // 0x71d7f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x71d7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x71d7f4: 0xc15066a  jal         func_5419A8
    ctx->pc = 0x71D7F4u;
    SET_GPR_U32(ctx, 31, 0x71D7FCu);
    ctx->pc = 0x71D7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D7F4u;
    // 0x71d7f8: 0x34a54f50  ori         $a1, $a1, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419A8u, 0x71D7F4u, 0x71D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D7FCu;
label_71d7fc:
    // 0x71d7fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71D7FCu;
    {
        const bool branch_taken_0x71d7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D7FCu;
        // 0x71d800: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d7fc) {
            ctx->pc = 0x71D808u;
            goto label_71d808;
        }
    }
    ctx->pc = 0x71D804u;
label_71d804:
    // 0x71d804: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x71d804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71d808:
    // 0x71d808: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x71d808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d80c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71d80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71d810: 0x3e00008  jr          $ra
    ctx->pc = 0x71D810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D810u;
        // 0x71d814: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D818u;
}
