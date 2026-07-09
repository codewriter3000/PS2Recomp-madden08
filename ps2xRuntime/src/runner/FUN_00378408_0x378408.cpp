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

// Function: FUN_00378408
// Address: 0x378408 - 0x378488
void FUN_00378408_0x378408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378408_0x378408");
#endif

    switch (ctx->pc) {
        case 0x378448u: goto label_378448;
        case 0x378454u: goto label_378454;
        case 0x378460u: goto label_378460;
        case 0x378474u: goto label_378474;
        default: break;
    }

    ctx->pc = 0x378408u;

    // 0x378408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x378408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37840c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37840cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x378410: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x378410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x378414: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x378414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x378418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x378418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37841c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37841cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x378420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x378424: 0x2442d560  addiu       $v0, $v0, -0x2AA0
    ctx->pc = 0x378424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956384));
    // 0x378428: 0x2463d580  addiu       $v1, $v1, -0x2A80
    ctx->pc = 0x378428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956416));
    // 0x37842c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37842cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x378430: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x378430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x378434: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x378434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x378438: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x378438u;
    {
        const bool branch_taken_0x378438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378438u;
        // 0x37843c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378438) {
            ctx->pc = 0x378448u;
            goto label_378448;
        }
    }
    ctx->pc = 0x378440u;
    // 0x378440: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x378440u;
    SET_GPR_U32(ctx, 31, 0x378448u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x378440u, 0x378448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378448u;
label_378448:
    // 0x378448: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x378448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x37844c: 0xc0de402  jal         func_379008
    ctx->pc = 0x37844Cu;
    SET_GPR_U32(ctx, 31, 0x378454u);
    ctx->pc = 0x378450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37844Cu;
    // 0x378450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379008u, 0x37844Cu, 0x378454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378454u;
label_378454:
    // 0x378454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x378454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x378458: 0xc0de3e6  jal         func_378F98
    ctx->pc = 0x378458u;
    SET_GPR_U32(ctx, 31, 0x378460u);
    ctx->pc = 0x37845Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378458u;
    // 0x37845c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378F98u, 0x378458u, 0x378460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378460u;
label_378460:
    // 0x378460: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x378460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x378464: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x378464u;
    {
        const bool branch_taken_0x378464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x378464) {
            ctx->pc = 0x378468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x378464u;
            // 0x378468: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378478u;
            goto label_378478;
        }
    }
    ctx->pc = 0x37846Cu;
    // 0x37846c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37846Cu;
    SET_GPR_U32(ctx, 31, 0x378474u);
    ctx->pc = 0x378470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37846Cu;
    // 0x378470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37846Cu, 0x378474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378474u;
label_378474:
    // 0x378474: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x378474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378478:
    // 0x378478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x378478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37847c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37847cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x378480: 0x3e00008  jr          $ra
    ctx->pc = 0x378480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378480u;
        // 0x378484: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378488u;
}
