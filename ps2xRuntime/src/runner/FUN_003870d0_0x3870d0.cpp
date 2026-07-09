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

// Function: FUN_003870d0
// Address: 0x3870d0 - 0x387130
void FUN_003870d0_0x3870d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003870d0_0x3870d0");
#endif

    switch (ctx->pc) {
        case 0x3870d0u: goto label_3870d0;
        case 0x3870d4u: goto label_3870d4;
        case 0x3870d8u: goto label_3870d8;
        case 0x3870dcu: goto label_3870dc;
        case 0x3870e0u: goto label_3870e0;
        case 0x3870e4u: goto label_3870e4;
        case 0x3870e8u: goto label_3870e8;
        case 0x3870ecu: goto label_3870ec;
        case 0x3870f0u: goto label_3870f0;
        case 0x3870f4u: goto label_3870f4;
        case 0x3870f8u: goto label_3870f8;
        case 0x3870fcu: goto label_3870fc;
        case 0x387100u: goto label_387100;
        case 0x387104u: goto label_387104;
        case 0x387108u: goto label_387108;
        case 0x38710cu: goto label_38710c;
        case 0x387110u: goto label_387110;
        case 0x387114u: goto label_387114;
        case 0x387118u: goto label_387118;
        case 0x38711cu: goto label_38711c;
        case 0x387120u: goto label_387120;
        case 0x387124u: goto label_387124;
        case 0x387128u: goto label_387128;
        case 0x38712cu: goto label_38712c;
        default: break;
    }

    ctx->pc = 0x3870d0u;

label_3870d0:
    // 0x3870d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3870d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3870d4:
    // 0x3870d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3870d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3870d8:
    // 0x3870d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3870d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3870dc:
    // 0x3870dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3870dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3870e0:
    // 0x3870e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3870e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3870e4:
    // 0x3870e4: 0x8e300020  lw          $s0, 0x20($s1)
    ctx->pc = 0x3870e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3870e8:
    // 0x3870e8: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x3870e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3870ec:
    // 0x3870ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3870ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3870f0:
    // 0x3870f0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3870f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3870f4:
    // 0x3870f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3870f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3870f8:
    // 0x3870f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3870f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3870fc:
    // 0x3870fc: 0x40f809  jalr        $v0
label_387100:
    if (ctx->pc == 0x387100u) {
        ctx->pc = 0x387100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3870FCu;
        // 0x387100: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387104u;
        goto label_387104;
    }
    ctx->pc = 0x3870FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387104u);
        ctx->pc = 0x387100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3870FCu;
        // 0x387100: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3870FCu, 0x387104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387104u;
label_387104:
    // 0x387104: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x387104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_387108:
    // 0x387108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x387108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38710c:
    // 0x38710c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38710cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387110:
    // 0x387110: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x387110u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_387114:
    // 0x387114: 0xc0e1c62  jal         func_387188
label_387118:
    if (ctx->pc == 0x387118u) {
        ctx->pc = 0x387118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387114u;
        // 0x387118: 0x203280b  movn        $a1, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38711Cu;
        goto label_38711c;
    }
    ctx->pc = 0x387114u;
    SET_GPR_U32(ctx, 31, 0x38711Cu);
    ctx->pc = 0x387118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387114u;
    // 0x387118: 0x203280b  movn        $a1, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387188u, 0x387114u, 0x38711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38711Cu;
label_38711c:
    // 0x38711c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38711cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387120:
    // 0x387120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387124:
    // 0x387124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387128:
    // 0x387128: 0x3e00008  jr          $ra
label_38712c:
    if (ctx->pc == 0x38712Cu) {
        ctx->pc = 0x38712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387128u;
        // 0x38712c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387130u;
        goto label_fallthrough_0x387128;
    }
    ctx->pc = 0x387128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387128u;
        // 0x38712c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x387128:
    ctx->pc = 0x387130u;
}
