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

// Function: FUN_003bff20
// Address: 0x3bff20 - 0x3bff8c
void FUN_003bff20_0x3bff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bff20_0x3bff20");
#endif

    switch (ctx->pc) {
        case 0x3bff40u: goto label_3bff40;
        case 0x3bff4cu: goto label_3bff4c;
        case 0x3bff58u: goto label_3bff58;
        case 0x3bff70u: goto label_3bff70;
        case 0x3bff78u: goto label_3bff78;
        default: break;
    }

    ctx->pc = 0x3bff20u;

    // 0x3bff20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bff24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bff24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bff28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bff2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bff30: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3BFF30u;
    {
        const bool branch_taken_0x3bff30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF30u;
        // 0x3bff34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bff30) {
            ctx->pc = 0x3BFF70u;
            goto label_3bff70;
        }
    }
    ctx->pc = 0x3BFF38u;
    // 0x3bff38: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3BFF38u;
    SET_GPR_U32(ctx, 31, 0x3BFF40u);
    ctx->pc = 0x3BFF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF38u;
    // 0x3bff3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFF38u, 0x3BFF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF40u;
label_3bff40:
    // 0x3bff40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bff40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bff44: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3BFF44u;
    SET_GPR_U32(ctx, 31, 0x3BFF4Cu);
    ctx->pc = 0x3BFF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF44u;
    // 0x3bff48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFF44u, 0x3BFF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF4Cu;
label_3bff4c:
    // 0x3bff4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bff4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bff50: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3BFF50u;
    SET_GPR_U32(ctx, 31, 0x3BFF58u);
    ctx->pc = 0x3BFF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF50u;
    // 0x3bff54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BFF50u, 0x3BFF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF58u;
label_3bff58:
    // 0x3bff58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bff58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bff5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bff5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bff60: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bff64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bff64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bff68: 0xc0f01a0  jal         func_3C0680
    ctx->pc = 0x3BFF68u;
    SET_GPR_U32(ctx, 31, 0x3BFF70u);
    ctx->pc = 0x3BFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF68u;
    // 0x3bff6c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0680u, 0x3BFF68u, 0x3BFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF70u;
label_3bff70:
    // 0x3bff70: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BFF70u;
    SET_GPR_U32(ctx, 31, 0x3BFF78u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFF70u, 0x3BFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF78u;
label_3bff78:
    // 0x3bff78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bff78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bff7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bff7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bff80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bff80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bff84: 0x3e00008  jr          $ra
    ctx->pc = 0x3BFF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF84u;
        // 0x3bff88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFF8Cu;
}
