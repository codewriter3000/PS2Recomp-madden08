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

// Function: FUN_005142f0
// Address: 0x5142f0 - 0x514398
void FUN_005142f0_0x5142f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005142f0_0x5142f0");
#endif

    switch (ctx->pc) {
        case 0x514330u: goto label_514330;
        case 0x514338u: goto label_514338;
        case 0x514340u: goto label_514340;
        case 0x514378u: goto label_514378;
        case 0x514380u: goto label_514380;
        default: break;
    }

    ctx->pc = 0x5142f0u;

    // 0x5142f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5142f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5142f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5142f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5142f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5142f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5142fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5142fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x514300: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x514300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x514304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x514308: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x514308u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x51430c: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x51430Cu;
    {
        const bool branch_taken_0x51430c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x514310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51430Cu;
        // 0x514310: 0x26240150  addiu       $a0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51430c) {
            ctx->pc = 0x514348u;
            goto label_514348;
        }
    }
    ctx->pc = 0x514314u;
    // 0x514314: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x514314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x514318: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x514318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x51431c: 0x26300498  addiu       $s0, $s1, 0x498
    ctx->pc = 0x51431cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1176));
    // 0x514320: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x514320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x514324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514328: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x514328u;
    SET_GPR_U32(ctx, 31, 0x514330u);
    ctx->pc = 0x51432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514328u;
    // 0x51432c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x514328u, 0x514330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514330u;
label_514330:
    // 0x514330: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x514330u;
    SET_GPR_U32(ctx, 31, 0x514338u);
    ctx->pc = 0x514334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514330u;
    // 0x514334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x514330u, 0x514338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514338u;
label_514338:
    // 0x514338: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x514338u;
    SET_GPR_U32(ctx, 31, 0x514340u);
    ctx->pc = 0x51433Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514338u;
    // 0x51433c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x514338u, 0x514340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514340u;
label_514340:
    // 0x514340: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x514340u;
    {
        const bool branch_taken_0x514340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514340u;
        // 0x514344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514340) {
            ctx->pc = 0x514384u;
            goto label_514384;
        }
    }
    ctx->pc = 0x514348u;
label_514348:
    // 0x514348: 0x94820010  lhu         $v0, 0x10($a0)
    ctx->pc = 0x514348u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x51434c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x51434Cu;
    {
        const bool branch_taken_0x51434c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51434c) {
            ctx->pc = 0x514350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51434Cu;
            // 0x514350: 0xa0800010  sb          $zero, 0x10($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51435Cu;
            goto label_51435c;
        }
    }
    ctx->pc = 0x514354u;
    // 0x514354: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x514354u;
    {
        const bool branch_taken_0x514354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x514358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514354u;
        // 0x514358: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514354) {
            ctx->pc = 0x514384u;
            goto label_514384;
        }
    }
    ctx->pc = 0x51435Cu;
label_51435c:
    // 0x51435c: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x51435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x514360: 0x26300498  addiu       $s0, $s1, 0x498
    ctx->pc = 0x514360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1176));
    // 0x514364: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x514364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x514368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x514368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51436c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51436cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x514370: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x514370u;
    SET_GPR_U32(ctx, 31, 0x514378u);
    ctx->pc = 0x514374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514370u;
    // 0x514374: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x514370u, 0x514378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514378u;
label_514378:
    // 0x514378: 0xc1279ee  jal         func_49E7B8
    ctx->pc = 0x514378u;
    SET_GPR_U32(ctx, 31, 0x514380u);
    ctx->pc = 0x51437Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514378u;
    // 0x51437c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7B8u, 0x514378u, 0x514380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514380u;
label_514380:
    // 0x514380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_514384:
    // 0x514384: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x514384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x514388: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x514388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51438c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51438cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x514390: 0x3e00008  jr          $ra
    ctx->pc = 0x514390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514390u;
        // 0x514394: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514398u;
}
