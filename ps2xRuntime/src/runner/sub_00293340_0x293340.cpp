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

// Function: sub_00293340
// Address: 0x293340 - 0x2933a8
void sub_00293340_0x293340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293340_0x293340");
#endif

    switch (ctx->pc) {
        case 0x293358u: goto label_293358;
        case 0x29336cu: goto label_29336c;
        default: break;
    }

    ctx->pc = 0x293340u;

    // 0x293340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x293340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x293344: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x293344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x293348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x293348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29334c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29334cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293350: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x293350u;
    SET_GPR_U32(ctx, 31, 0x293358u);
    ctx->pc = 0x293354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293350u;
    // 0x293354: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x293350u, 0x293358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293358u;
label_293358:
    // 0x293358: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x293358u;
    {
        const bool branch_taken_0x293358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293358u;
        // 0x29335c: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293358) {
            ctx->pc = 0x29336Cu;
            goto label_29336c;
        }
    }
    ctx->pc = 0x293360u;
    // 0x293360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x293360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293364: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x293364u;
    SET_GPR_U32(ctx, 31, 0x29336Cu);
    ctx->pc = 0x293368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293364u;
    // 0x293368: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x293364u, 0x29336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29336Cu;
label_29336c:
    // 0x29336c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29336cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x293370: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x293370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x293374: 0x8c445d10  lw          $a0, 0x5D10($v0)
    ctx->pc = 0x293374u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885D10u));
    // 0x293378: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x293378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x29337c: 0x2463aa00  addiu       $v1, $v1, -0x5600
    ctx->pc = 0x29337cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945280));
    // 0x293380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x293380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293384: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x293384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x293388: 0xaf80f9ac  sw          $zero, -0x654($gp)
    ctx->pc = 0x293388u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965676), GPR_U32(ctx, 0));
    // 0x29338c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x29338cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x293390: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x293390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x293394: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x293394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x293398: 0xaf84f9b0  sw          $a0, -0x650($gp)
    ctx->pc = 0x293398u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965680), GPR_U32(ctx, 4));
    // 0x29339c: 0x3e00008  jr          $ra
    ctx->pc = 0x29339Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2933A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29339Cu;
        // 0x2933a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29339Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2933A4u;
    // 0x2933a4: 0x0  nop
    ctx->pc = 0x2933a4u;
    // NOP
}
