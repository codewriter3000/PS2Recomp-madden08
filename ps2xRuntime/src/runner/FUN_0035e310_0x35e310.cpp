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

// Function: FUN_0035e310
// Address: 0x35e310 - 0x35e374
void FUN_0035e310_0x35e310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035e310_0x35e310");
#endif

    switch (ctx->pc) {
        case 0x35e338u: goto label_35e338;
        case 0x35e344u: goto label_35e344;
        case 0x35e354u: goto label_35e354;
        default: break;
    }

    ctx->pc = 0x35e310u;

    // 0x35e310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35e310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35e314: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35e314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x35e318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35e318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35e31c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35e31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35e320: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35e324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35e328: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x35e328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x35e32c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x35e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x35e330: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x35E330u;
    {
        const bool branch_taken_0x35e330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e330) {
            ctx->pc = 0x35E334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E330u;
            // 0x35e334: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E360u;
            goto label_35e360;
        }
    }
    ctx->pc = 0x35E338u;
label_35e338:
    // 0x35e338: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x35e33c: 0xc0d771c  jal         func_35DC70
    ctx->pc = 0x35E33Cu;
    SET_GPR_U32(ctx, 31, 0x35E344u);
    ctx->pc = 0x35E340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E33Cu;
    // 0x35e340: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DC70u, 0x35E33Cu, 0x35E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E344u;
label_35e344:
    // 0x35e344: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x35e348: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x35e348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x35e34c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x35E34Cu;
    SET_GPR_U32(ctx, 31, 0x35E354u);
    ctx->pc = 0x35E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E34Cu;
    // 0x35e350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E34Cu, 0x35E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E354u;
label_35e354:
    // 0x35e354: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x35E354u;
    {
        const bool branch_taken_0x35e354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E354u;
        // 0x35e358: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e354) {
            ctx->pc = 0x35E338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e338;
        }
    }
    ctx->pc = 0x35E35Cu;
    // 0x35e35c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x35e35cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_35e360:
    // 0x35e360: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35e360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35e364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35e364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35e368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35e36c: 0x3e00008  jr          $ra
    ctx->pc = 0x35E36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E36Cu;
        // 0x35e370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E374u;
}
