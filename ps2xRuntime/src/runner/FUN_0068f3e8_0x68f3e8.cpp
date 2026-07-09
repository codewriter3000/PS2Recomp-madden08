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

// Function: FUN_0068f3e8
// Address: 0x68f3e8 - 0x68f468
void FUN_0068f3e8_0x68f3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068f3e8_0x68f3e8");
#endif

    switch (ctx->pc) {
        case 0x68f428u: goto label_68f428;
        case 0x68f438u: goto label_68f438;
        case 0x68f448u: goto label_68f448;
        default: break;
    }

    ctx->pc = 0x68f3e8u;

    // 0x68f3e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68f3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68f3ec: 0x8f83af0c  lw          $v1, -0x50F4($gp)
    ctx->pc = 0x68f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946572)));
    // 0x68f3f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68f3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68f3f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x68f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68f3f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x68f3fc: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x68f3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f404: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68F404u;
    {
        const bool branch_taken_0x68f404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F404u;
        // 0x68f408: 0x160882d  daddu       $s1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f404) {
            ctx->pc = 0x68F420u;
            goto label_68f420;
        }
    }
    ctx->pc = 0x68F40Cu;
    // 0x68f40c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x68f40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x68f410: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68F410u;
    {
        const bool branch_taken_0x68f410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F410u;
        // 0x68f414: 0x8f82af14  lw          $v0, -0x50EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f410) {
            ctx->pc = 0x68F430u;
            goto label_68f430;
        }
    }
    ctx->pc = 0x68F418u;
    // 0x68f418: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68F418u;
    {
        const bool branch_taken_0x68f418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F418u;
        // 0x68f41c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f418) {
            ctx->pc = 0x68F450u;
            goto label_68f450;
        }
    }
    ctx->pc = 0x68F420u;
label_68f420:
    // 0x68f420: 0xc1a39ae  jal         func_68E6B8
    ctx->pc = 0x68F420u;
    SET_GPR_U32(ctx, 31, 0x68F428u);
    ctx->pc = 0x68E6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E6B8u, 0x68F420u, 0x68F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F428u;
label_68f428:
    // 0x68f428: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68F428u;
    {
        const bool branch_taken_0x68f428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F428u;
        // 0x68f42c: 0x8f82af14  lw          $v0, -0x50EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68f428) {
            ctx->pc = 0x68F44Cu;
            goto label_68f44c;
        }
    }
    ctx->pc = 0x68F430u;
label_68f430:
    // 0x68f430: 0xc1760f6  jal         func_5D83D8
    ctx->pc = 0x68F430u;
    SET_GPR_U32(ctx, 31, 0x68F438u);
    ctx->pc = 0x5D83D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83D8u, 0x68F430u, 0x68F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F438u;
label_68f438:
    // 0x68f438: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68f438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f43c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68f43cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68f440: 0xc1a3a7e  jal         func_68E9F8
    ctx->pc = 0x68F440u;
    SET_GPR_U32(ctx, 31, 0x68F448u);
    ctx->pc = 0x68F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F440u;
    // 0x68f444: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E9F8u, 0x68F440u, 0x68F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F448u;
label_68f448:
    // 0x68f448: 0x8f82af14  lw          $v0, -0x50EC($gp)
    ctx->pc = 0x68f448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946580)));
label_68f44c:
    // 0x68f44c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68f44cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_68f450:
    // 0x68f450: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x68f450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x68f454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68f454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68f458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f45c: 0xaf82af14  sw          $v0, -0x50EC($gp)
    ctx->pc = 0x68f45cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946580), GPR_U32(ctx, 2));
    // 0x68f460: 0x3e00008  jr          $ra
    ctx->pc = 0x68F460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F460u;
        // 0x68f464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F468u;
}
