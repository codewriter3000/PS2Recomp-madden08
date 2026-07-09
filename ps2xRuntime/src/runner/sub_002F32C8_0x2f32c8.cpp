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

// Function: sub_002F32C8
// Address: 0x2f32c8 - 0x2f3358
void sub_002F32C8_0x2f32c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F32C8_0x2f32c8");
#endif

    switch (ctx->pc) {
        case 0x2f32c8u: goto label_2f32c8;
        case 0x2f32ccu: goto label_2f32cc;
        case 0x2f32d0u: goto label_2f32d0;
        case 0x2f32d4u: goto label_2f32d4;
        case 0x2f32d8u: goto label_2f32d8;
        case 0x2f32dcu: goto label_2f32dc;
        case 0x2f32e0u: goto label_2f32e0;
        case 0x2f32e4u: goto label_2f32e4;
        case 0x2f32e8u: goto label_2f32e8;
        case 0x2f32ecu: goto label_2f32ec;
        case 0x2f32f0u: goto label_2f32f0;
        case 0x2f32f4u: goto label_2f32f4;
        case 0x2f32f8u: goto label_2f32f8;
        case 0x2f32fcu: goto label_2f32fc;
        case 0x2f3300u: goto label_2f3300;
        case 0x2f3304u: goto label_2f3304;
        case 0x2f3308u: goto label_2f3308;
        case 0x2f330cu: goto label_2f330c;
        case 0x2f3310u: goto label_2f3310;
        case 0x2f3314u: goto label_2f3314;
        case 0x2f3318u: goto label_2f3318;
        case 0x2f331cu: goto label_2f331c;
        case 0x2f3320u: goto label_2f3320;
        case 0x2f3324u: goto label_2f3324;
        case 0x2f3328u: goto label_2f3328;
        case 0x2f332cu: goto label_2f332c;
        case 0x2f3330u: goto label_2f3330;
        case 0x2f3334u: goto label_2f3334;
        case 0x2f3338u: goto label_2f3338;
        case 0x2f333cu: goto label_2f333c;
        case 0x2f3340u: goto label_2f3340;
        case 0x2f3344u: goto label_2f3344;
        case 0x2f3348u: goto label_2f3348;
        case 0x2f334cu: goto label_2f334c;
        case 0x2f3350u: goto label_2f3350;
        case 0x2f3354u: goto label_2f3354;
        default: break;
    }

    ctx->pc = 0x2f32c8u;

label_2f32c8:
    // 0x2f32c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f32c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f32cc:
    // 0x2f32cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f32ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f32d0:
    // 0x2f32d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f32d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f32d4:
    // 0x2f32d4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2f32d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2f32d8:
    // 0x2f32d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f32d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2f32dc:
    // 0x2f32dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f32dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f32e0:
    // 0x2f32e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f32e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2f32e4:
    // 0x2f32e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f32e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f32e8:
    // 0x2f32e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f32e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f32ec:
    // 0x2f32ec: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2f32f0:
    if (ctx->pc == 0x2F32F0u) {
        ctx->pc = 0x2F32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F32ECu;
        // 0x2f32f0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F32F4u;
        goto label_2f32f4;
    }
    ctx->pc = 0x2F32ECu;
    {
        const bool branch_taken_0x2f32ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F32ECu;
        // 0x2f32f0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f32ec) {
            ctx->pc = 0x2F3308u;
            goto label_2f3308;
        }
    }
    ctx->pc = 0x2F32F4u;
label_2f32f4:
    // 0x2f32f4: 0xc0c49f0  jal         func_3127C0
label_2f32f8:
    if (ctx->pc == 0x2F32F8u) {
        ctx->pc = 0x2F32F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F32F4u;
        // 0x2f32f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F32FCu;
        goto label_2f32fc;
    }
    ctx->pc = 0x2F32F4u;
    SET_GPR_U32(ctx, 31, 0x2F32FCu);
    ctx->pc = 0x2F32F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F32F4u;
    // 0x2f32f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3127C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3127C0u, 0x2F32F4u, 0x2F32FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F32FCu;
label_2f32fc:
    // 0x2f32fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f32fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f3300:
    // 0x2f3300: 0xc0c4a62  jal         func_312988
label_2f3304:
    if (ctx->pc == 0x2F3304u) {
        ctx->pc = 0x2F3304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3300u;
        // 0x2f3304: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3308u;
        goto label_2f3308;
    }
    ctx->pc = 0x2F3300u;
    SET_GPR_U32(ctx, 31, 0x2F3308u);
    ctx->pc = 0x2F3304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3300u;
    // 0x2f3304: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312988u, 0x2F3300u, 0x2F3308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3308u;
label_2f3308:
    // 0x2f3308: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2f3308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f330c:
    // 0x2f330c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f330cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3310:
    // 0x2f3310: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2f3314:
    if (ctx->pc == 0x2F3314u) {
        ctx->pc = 0x2F3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3310u;
        // 0x2f3314: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3318u;
        goto label_2f3318;
    }
    ctx->pc = 0x2F3310u;
    {
        const bool branch_taken_0x2f3310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3310u;
        // 0x2f3314: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3310) {
            ctx->pc = 0x2F3328u;
            goto label_2f3328;
        }
    }
    ctx->pc = 0x2F3318u;
label_2f3318:
    // 0x2f3318: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x2f3318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_2f331c:
    // 0x2f331c: 0x8c4330d8  lw          $v1, 0x30D8($v0)
    ctx->pc = 0x2f331cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12504)));
label_2f3320:
    // 0x2f3320: 0x60f809  jalr        $v1
label_2f3324:
    if (ctx->pc == 0x2F3324u) {
        ctx->pc = 0x2F3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3320u;
        // 0x2f3324: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3328u;
        goto label_2f3328;
    }
    ctx->pc = 0x2F3320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F3328u);
        ctx->pc = 0x2F3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3320u;
        // 0x2f3324: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3320u, 0x2F3328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3328u;
label_2f3328:
    // 0x2f3328: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_2f332c:
    if (ctx->pc == 0x2F332Cu) {
        ctx->pc = 0x2F332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3328u;
        // 0x2f332c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3330u;
        goto label_2f3330;
    }
    ctx->pc = 0x2F3328u;
    {
        const bool branch_taken_0x2f3328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3328u;
        // 0x2f332c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3328) {
            ctx->pc = 0x2F333Cu;
            goto label_2f333c;
        }
    }
    ctx->pc = 0x2F3330u;
label_2f3330:
    // 0x2f3330: 0xc0c4a04  jal         func_312810
label_2f3334:
    if (ctx->pc == 0x2F3334u) {
        ctx->pc = 0x2F3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3330u;
        // 0x2f3334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3338u;
        goto label_2f3338;
    }
    ctx->pc = 0x2F3330u;
    SET_GPR_U32(ctx, 31, 0x2F3338u);
    ctx->pc = 0x2F3334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3330u;
    // 0x2f3334: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312810u, 0x2F3330u, 0x2F3338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3338u;
label_2f3338:
    // 0x2f3338: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f3338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f333c:
    // 0x2f333c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f333cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f3340:
    // 0x2f3340: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f3340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f3344:
    // 0x2f3344: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f3344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f3348:
    // 0x2f3348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f334c:
    // 0x2f334c: 0x3e00008  jr          $ra
label_2f3350:
    if (ctx->pc == 0x2F3350u) {
        ctx->pc = 0x2F3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F334Cu;
        // 0x2f3350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3354u;
        goto label_2f3354;
    }
    ctx->pc = 0x2F334Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F334Cu;
        // 0x2f3350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F334Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3354u;
label_2f3354:
    // 0x2f3354: 0x0  nop
    ctx->pc = 0x2f3354u;
    // NOP
}
