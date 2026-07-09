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

// Function: sub_00293820
// Address: 0x293820 - 0x2938a0
void sub_00293820_0x293820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293820_0x293820");
#endif

    switch (ctx->pc) {
        case 0x293834u: goto label_293834;
        case 0x293848u: goto label_293848;
        default: break;
    }

    ctx->pc = 0x293820u;

    // 0x293820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x293820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x293824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x293824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x293828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x293828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29382c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x29382Cu;
    SET_GPR_U32(ctx, 31, 0x293834u);
    ctx->pc = 0x293830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29382Cu;
    // 0x293830: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x29382Cu, 0x293834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293834u;
label_293834:
    // 0x293834: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x293834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x293838: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x293838u;
    {
        const bool branch_taken_0x293838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x29383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293838u;
        // 0x29383c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293838) {
            ctx->pc = 0x293858u;
            goto label_293858;
        }
    }
    ctx->pc = 0x293840u;
    // 0x293840: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x293840u;
    SET_GPR_U32(ctx, 31, 0x293848u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x293840u, 0x293848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293848u;
label_293848:
    // 0x293848: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x293848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29384c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29384Cu;
    {
        const bool branch_taken_0x29384c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x293850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29384Cu;
        // 0x293850: 0x8f86f994  lw          $a2, -0x66C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29384c) {
            ctx->pc = 0x293860u;
            goto label_293860;
        }
    }
    ctx->pc = 0x293854u;
    // 0x293854: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x293854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_293858:
    // 0x293858: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x293858u;
    {
        const bool branch_taken_0x293858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293858u;
        // 0x29385c: 0x10100a  movz        $v0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293858) {
            ctx->pc = 0x29388Cu;
            goto label_29388c;
        }
    }
    ctx->pc = 0x293860u;
label_293860:
    // 0x293860: 0x206102b  sltu        $v0, $s0, $a2
    ctx->pc = 0x293860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x293864: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x293864u;
    {
        const bool branch_taken_0x293864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x293864) {
            ctx->pc = 0x293868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x293864u;
            // 0x293868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29388Cu;
            goto label_29388c;
        }
    }
    ctx->pc = 0x29386Cu;
    // 0x29386c: 0x8f83f998  lw          $v1, -0x668($gp)
    ctx->pc = 0x29386cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965656)));
    // 0x293870: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x293870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293874: 0x8f84f99c  lw          $a0, -0x664($gp)
    ctx->pc = 0x293874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965660)));
    // 0x293878: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x293878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29387c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x29387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x293880: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x293880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x293884: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x293884u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x293888: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x293888u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_29388c:
    // 0x29388c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29388cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x293890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293894: 0x3e00008  jr          $ra
    ctx->pc = 0x293894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293894u;
        // 0x293898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29389Cu;
    // 0x29389c: 0x0  nop
    ctx->pc = 0x29389cu;
    // NOP
}
