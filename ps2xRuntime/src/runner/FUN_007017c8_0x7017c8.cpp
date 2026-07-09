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

// Function: FUN_007017c8
// Address: 0x7017c8 - 0x701820
void FUN_007017c8_0x7017c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007017c8_0x7017c8");
#endif

    switch (ctx->pc) {
        case 0x7017e4u: goto label_7017e4;
        case 0x7017ecu: goto label_7017ec;
        case 0x7017f4u: goto label_7017f4;
        case 0x7017fcu: goto label_7017fc;
        case 0x701804u: goto label_701804;
        case 0x701814u: goto label_701814;
        default: break;
    }

    ctx->pc = 0x7017c8u;

    // 0x7017c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7017c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7017cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7017ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7017d0: 0x90422af4  lbu         $v0, 0x2AF4($v0)
    ctx->pc = 0x7017d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912AF4u));
    // 0x7017d4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7017D4u;
    {
        const bool branch_taken_0x7017d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7017D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7017D4u;
        // 0x7017d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7017d4) {
            ctx->pc = 0x701814u;
            goto label_701814;
        }
    }
    ctx->pc = 0x7017DCu;
    // 0x7017dc: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x7017DCu;
    SET_GPR_U32(ctx, 31, 0x7017E4u);
    ctx->pc = 0x7017E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7017DCu;
    // 0x7017e0: 0xa3805384  sb          $zero, 0x5384($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21380), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x7017DCu, 0x7017E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7017E4u;
label_7017e4:
    // 0x7017e4: 0xc1c42d0  jal         func_710B40
    ctx->pc = 0x7017E4u;
    SET_GPR_U32(ctx, 31, 0x7017ECu);
    ctx->pc = 0x710B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B40u, 0x7017E4u, 0x7017ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7017ECu;
label_7017ec:
    // 0x7017ec: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x7017ECu;
    SET_GPR_U32(ctx, 31, 0x7017F4u);
    ctx->pc = 0x7017F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7017ECu;
    // 0x7017f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x7017ECu, 0x7017F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7017F4u;
label_7017f4:
    // 0x7017f4: 0xc1c0714  jal         func_701C50
    ctx->pc = 0x7017F4u;
    SET_GPR_U32(ctx, 31, 0x7017FCu);
    ctx->pc = 0x7017F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7017F4u;
    // 0x7017f8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C50u, 0x7017F4u, 0x7017FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7017FCu;
label_7017fc:
    // 0x7017fc: 0xc120878  jal         func_4821E0
    ctx->pc = 0x7017FCu;
    SET_GPR_U32(ctx, 31, 0x701804u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7017FCu, 0x701804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701804u;
label_701804:
    // 0x701804: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x701804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701808: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x701808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x70180c: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x70180Cu;
    SET_GPR_U32(ctx, 31, 0x701814u);
    ctx->pc = 0x701810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70180Cu;
    // 0x701810: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x70180Cu, 0x701814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701814u;
label_701814:
    // 0x701814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701818: 0x3e00008  jr          $ra
    ctx->pc = 0x701818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701818u;
        // 0x70181c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701820u;
}
