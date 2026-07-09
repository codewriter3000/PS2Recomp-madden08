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

// Function: FUN_004216f0
// Address: 0x4216f0 - 0x421758
void FUN_004216f0_0x4216f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004216f0_0x4216f0");
#endif

    switch (ctx->pc) {
        case 0x421700u: goto label_421700;
        case 0x42170cu: goto label_42170c;
        case 0x42174cu: goto label_42174c;
        default: break;
    }

    ctx->pc = 0x4216f0u;

    // 0x4216f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4216f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4216f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4216f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4216f8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4216F8u;
    SET_GPR_U32(ctx, 31, 0x421700u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4216F8u, 0x421700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421700u;
label_421700:
    // 0x421700: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x421700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421704: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x421704u;
    SET_GPR_U32(ctx, 31, 0x42170Cu);
    ctx->pc = 0x421708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421704u;
    // 0x421708: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x421704u, 0x42170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42170Cu;
label_42170c:
    // 0x42170c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x42170cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x421710: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x421710u;
    {
        const bool branch_taken_0x421710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x421714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421710u;
        // 0x421714: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421710) {
            ctx->pc = 0x421750u;
            goto label_421750;
        }
    }
    ctx->pc = 0x421718u;
    // 0x421718: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x421718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42171c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x42171cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x421720: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x421720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x421724: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x421724u;
    {
        const bool branch_taken_0x421724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421724u;
        // 0x421728: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421724) {
            ctx->pc = 0x421750u;
            goto label_421750;
        }
    }
    ctx->pc = 0x42172Cu;
    // 0x42172c: 0x24453a00  addiu       $a1, $v0, 0x3A00
    ctx->pc = 0x42172cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x421730: 0x90a3002f  lbu         $v1, 0x2F($a1)
    ctx->pc = 0x421730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 47)));
    // 0x421734: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x421734u;
    {
        const bool branch_taken_0x421734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x421738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421734u;
        // 0x421738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421734) {
            ctx->pc = 0x421750u;
            goto label_421750;
        }
    }
    ctx->pc = 0x42173Cu;
    // 0x42173c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42173cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421740: 0xa0a2002f  sb          $v0, 0x2F($a1)
    ctx->pc = 0x421740u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x421744: 0xc108508  jal         func_421420
    ctx->pc = 0x421744u;
    SET_GPR_U32(ctx, 31, 0x42174Cu);
    ctx->pc = 0x421748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421744u;
    // 0x421748: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x421420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421420u, 0x421744u, 0x42174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42174Cu;
label_42174c:
    // 0x42174c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42174cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_421750:
    // 0x421750: 0x3e00008  jr          $ra
    ctx->pc = 0x421750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421750u;
        // 0x421754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x421750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421758u;
}
