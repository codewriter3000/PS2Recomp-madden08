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

// Function: sub_003335A8
// Address: 0x3335a8 - 0x333608
void sub_003335A8_0x3335a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003335A8_0x3335a8");
#endif

    switch (ctx->pc) {
        case 0x3335e4u: goto label_3335e4;
        case 0x3335f8u: goto label_3335f8;
        default: break;
    }

    ctx->pc = 0x3335a8u;

    // 0x3335a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3335a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3335ac: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x3335ACu;
    {
        const bool branch_taken_0x3335ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3335B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3335ACu;
        // 0x3335b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3335ac) {
            ctx->pc = 0x3335ECu;
            goto label_3335ec;
        }
    }
    ctx->pc = 0x3335B4u;
    // 0x3335b4: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x3335b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x3335b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3335b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3335bc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3335BCu;
    {
        const bool branch_taken_0x3335bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3335C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3335BCu;
        // 0x3335c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3335bc) {
            ctx->pc = 0x3335DCu;
            goto label_3335dc;
        }
    }
    ctx->pc = 0x3335C4u;
    // 0x3335c4: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x3335c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x3335c8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3335C8u;
    {
        const bool branch_taken_0x3335c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3335c8) {
            ctx->pc = 0x3335DCu;
            goto label_3335dc;
        }
    }
    ctx->pc = 0x3335D0u;
    // 0x3335d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3335d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3335d4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3335D4u;
    {
        const bool branch_taken_0x3335d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3335d4) {
            ctx->pc = 0x3335D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3335D4u;
            // 0x3335d8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3335F0u;
            goto label_3335f0;
        }
    }
    ctx->pc = 0x3335DCu;
label_3335dc:
    // 0x3335dc: 0xc0cd01a  jal         func_334068
    ctx->pc = 0x3335DCu;
    SET_GPR_U32(ctx, 31, 0x3335E4u);
    ctx->pc = 0x3335E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3335DCu;
    // 0x3335e0: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334068u, 0x3335DCu, 0x3335E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3335E4u;
label_3335e4:
    // 0x3335e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3335E4u;
    {
        const bool branch_taken_0x3335e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3335E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3335E4u;
        // 0x3335e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3335e4) {
            ctx->pc = 0x3335FCu;
            goto label_3335fc;
        }
    }
    ctx->pc = 0x3335ECu;
label_3335ec:
    // 0x3335ec: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3335ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3335f0:
    // 0x3335f0: 0xc0cd01a  jal         func_334068
    ctx->pc = 0x3335F0u;
    SET_GPR_U32(ctx, 31, 0x3335F8u);
    ctx->pc = 0x3335F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3335F0u;
    // 0x3335f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334068u, 0x3335F0u, 0x3335F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3335F8u;
label_3335f8:
    // 0x3335f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3335f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3335fc:
    // 0x3335fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3335FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3335FCu;
        // 0x333600: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3335FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333604u;
    // 0x333604: 0x0  nop
    ctx->pc = 0x333604u;
    // NOP
}
