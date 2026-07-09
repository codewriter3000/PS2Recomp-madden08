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

// Function: FUN_003b4310
// Address: 0x3b4310 - 0x3b4378
void FUN_003b4310_0x3b4310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b4310_0x3b4310");
#endif

    switch (ctx->pc) {
        case 0x3b4310u: goto label_3b4310;
        case 0x3b4314u: goto label_3b4314;
        case 0x3b4318u: goto label_3b4318;
        case 0x3b431cu: goto label_3b431c;
        case 0x3b4320u: goto label_3b4320;
        case 0x3b4324u: goto label_3b4324;
        case 0x3b4328u: goto label_3b4328;
        case 0x3b432cu: goto label_3b432c;
        case 0x3b4330u: goto label_3b4330;
        case 0x3b4334u: goto label_3b4334;
        case 0x3b4338u: goto label_3b4338;
        case 0x3b433cu: goto label_3b433c;
        case 0x3b4340u: goto label_3b4340;
        case 0x3b4344u: goto label_3b4344;
        case 0x3b4348u: goto label_3b4348;
        case 0x3b434cu: goto label_3b434c;
        case 0x3b4350u: goto label_3b4350;
        case 0x3b4354u: goto label_3b4354;
        case 0x3b4358u: goto label_3b4358;
        case 0x3b435cu: goto label_3b435c;
        case 0x3b4360u: goto label_3b4360;
        case 0x3b4364u: goto label_3b4364;
        case 0x3b4368u: goto label_3b4368;
        case 0x3b436cu: goto label_3b436c;
        case 0x3b4370u: goto label_3b4370;
        case 0x3b4374u: goto label_3b4374;
        default: break;
    }

    ctx->pc = 0x3b4310u;

label_3b4310:
    // 0x3b4310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b4314:
    // 0x3b4314: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b4314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4318:
    // 0x3b4318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b431c:
    // 0x3b431c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b431cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4320:
    // 0x3b4320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4324:
    // 0x3b4324: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3b4324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3b4328:
    // 0x3b4328: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3b432c:
    if (ctx->pc == 0x3B432Cu) {
        ctx->pc = 0x3B432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4328u;
        // 0x3b432c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4330u;
        goto label_3b4330;
    }
    ctx->pc = 0x3B4328u;
    {
        const bool branch_taken_0x3b4328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4328u;
        // 0x3b432c: 0x8e110010  lw          $s1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4328) {
            ctx->pc = 0x3B4350u;
            goto label_3b4350;
        }
    }
    ctx->pc = 0x3B4330u;
label_3b4330:
    // 0x3b4330: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3b4330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3b4334:
    // 0x3b4334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4338:
    // 0x3b4338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b433c:
    // 0x3b433c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4340:
    // 0x3b4340: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4344:
    // 0x3b4344: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b4348:
    // 0x3b4348: 0x60f809  jalr        $v1
label_3b434c:
    if (ctx->pc == 0x3B434Cu) {
        ctx->pc = 0x3B434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4348u;
        // 0x3b434c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4350u;
        goto label_3b4350;
    }
    ctx->pc = 0x3B4348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4350u);
        ctx->pc = 0x3B434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4348u;
        // 0x3b434c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4348u, 0x3B4350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4350u;
label_3b4350:
    // 0x3b4350: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3b4354:
    if (ctx->pc == 0x3B4354u) {
        ctx->pc = 0x3B4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4350u;
        // 0x3b4354: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4358u;
        goto label_3b4358;
    }
    ctx->pc = 0x3B4350u;
    {
        const bool branch_taken_0x3b4350 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4350u;
        // 0x3b4354: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4350) {
            ctx->pc = 0x3B4364u;
            goto label_3b4364;
        }
    }
    ctx->pc = 0x3B4358u;
label_3b4358:
    // 0x3b4358: 0xc115d3c  jal         func_4574F0
label_3b435c:
    if (ctx->pc == 0x3B435Cu) {
        ctx->pc = 0x3B435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4358u;
        // 0x3b435c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4360u;
        goto label_3b4360;
    }
    ctx->pc = 0x3B4358u;
    SET_GPR_U32(ctx, 31, 0x3B4360u);
    ctx->pc = 0x3B435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4358u;
    // 0x3b435c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B4358u, 0x3B4360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4360u;
label_3b4360:
    // 0x3b4360: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4364:
    // 0x3b4364: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4368:
    // 0x3b4368: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b436c:
    // 0x3b436c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b436cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4370:
    // 0x3b4370: 0x3e00008  jr          $ra
label_3b4374:
    if (ctx->pc == 0x3B4374u) {
        ctx->pc = 0x3B4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4370u;
        // 0x3b4374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4378u;
        goto label_fallthrough_0x3b4370;
    }
    ctx->pc = 0x3B4370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4370u;
        // 0x3b4374: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4370:
    ctx->pc = 0x3B4378u;
}
