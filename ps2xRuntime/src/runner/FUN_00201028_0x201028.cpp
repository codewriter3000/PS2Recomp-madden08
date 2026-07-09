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

// Function: FUN_00201028
// Address: 0x201028 - 0x201098
void FUN_00201028_0x201028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00201028_0x201028");
#endif

    switch (ctx->pc) {
        case 0x20105cu: goto label_20105c;
        case 0x20108cu: goto label_20108c;
        default: break;
    }

    ctx->pc = 0x201028u;

    // 0x201028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x201028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20102c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x20102cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x201030: 0x1482000c  bne         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x201030u;
    {
        const bool branch_taken_0x201030 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x201034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201030u;
        // 0x201034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201030) {
            ctx->pc = 0x201064u;
            goto label_201064;
        }
    }
    ctx->pc = 0x201038u;
    // 0x201038: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20103c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20103cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201040: 0x24a54610  addiu       $a1, $a1, 0x4610
    ctx->pc = 0x201040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17936));
    // 0x201044: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x201044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x201048: 0x240701ff  addiu       $a3, $zero, 0x1FF
    ctx->pc = 0x201048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x20104c: 0x240801ff  addiu       $t0, $zero, 0x1FF
    ctx->pc = 0x20104cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x201050: 0x240901ff  addiu       $t1, $zero, 0x1FF
    ctx->pc = 0x201050u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x201054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201054u;
    SET_GPR_U32(ctx, 31, 0x20105Cu);
    ctx->pc = 0x201058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201054u;
    // 0x201058: 0x240a01ff  addiu       $t2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201054u, 0x20105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20105Cu;
label_20105c:
    // 0x20105c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20105Cu;
    {
        const bool branch_taken_0x20105c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20105Cu;
        // 0x201060: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20105c) {
            ctx->pc = 0x201090u;
            goto label_201090;
        }
    }
    ctx->pc = 0x201064u;
label_201064:
    // 0x201064: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x201064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x201068: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x201068u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20106c: 0x24a54670  addiu       $a1, $a1, 0x4670
    ctx->pc = 0x20106cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18032));
    // 0x201070: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x201070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x201074: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x201074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x201078: 0x240701ff  addiu       $a3, $zero, 0x1FF
    ctx->pc = 0x201078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x20107c: 0x240801ff  addiu       $t0, $zero, 0x1FF
    ctx->pc = 0x20107cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x201080: 0x240901ff  addiu       $t1, $zero, 0x1FF
    ctx->pc = 0x201080u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x201084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x201084u;
    SET_GPR_U32(ctx, 31, 0x20108Cu);
    ctx->pc = 0x201088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201084u;
    // 0x201088: 0x240a01ff  addiu       $t2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x201084u, 0x20108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20108Cu;
label_20108c:
    // 0x20108c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20108cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_201090:
    // 0x201090: 0x3e00008  jr          $ra
    ctx->pc = 0x201090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201090u;
        // 0x201094: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201098u;
}
