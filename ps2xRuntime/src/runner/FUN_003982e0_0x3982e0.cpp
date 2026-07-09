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

// Function: FUN_003982e0
// Address: 0x3982e0 - 0x398388
void FUN_003982e0_0x3982e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003982e0_0x3982e0");
#endif

    switch (ctx->pc) {
        case 0x3982e0u: goto label_3982e0;
        case 0x3982e4u: goto label_3982e4;
        case 0x3982e8u: goto label_3982e8;
        case 0x3982ecu: goto label_3982ec;
        case 0x3982f0u: goto label_3982f0;
        case 0x3982f4u: goto label_3982f4;
        case 0x3982f8u: goto label_3982f8;
        case 0x3982fcu: goto label_3982fc;
        case 0x398300u: goto label_398300;
        case 0x398304u: goto label_398304;
        case 0x398308u: goto label_398308;
        case 0x39830cu: goto label_39830c;
        case 0x398310u: goto label_398310;
        case 0x398314u: goto label_398314;
        case 0x398318u: goto label_398318;
        case 0x39831cu: goto label_39831c;
        case 0x398320u: goto label_398320;
        case 0x398324u: goto label_398324;
        case 0x398328u: goto label_398328;
        case 0x39832cu: goto label_39832c;
        case 0x398330u: goto label_398330;
        case 0x398334u: goto label_398334;
        case 0x398338u: goto label_398338;
        case 0x39833cu: goto label_39833c;
        case 0x398340u: goto label_398340;
        case 0x398344u: goto label_398344;
        case 0x398348u: goto label_398348;
        case 0x39834cu: goto label_39834c;
        case 0x398350u: goto label_398350;
        case 0x398354u: goto label_398354;
        case 0x398358u: goto label_398358;
        case 0x39835cu: goto label_39835c;
        case 0x398360u: goto label_398360;
        case 0x398364u: goto label_398364;
        case 0x398368u: goto label_398368;
        case 0x39836cu: goto label_39836c;
        case 0x398370u: goto label_398370;
        case 0x398374u: goto label_398374;
        case 0x398378u: goto label_398378;
        case 0x39837cu: goto label_39837c;
        case 0x398380u: goto label_398380;
        case 0x398384u: goto label_398384;
        default: break;
    }

    ctx->pc = 0x3982e0u;

label_3982e0:
    // 0x3982e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3982e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3982e4:
    // 0x3982e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3982e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3982e8:
    // 0x3982e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3982e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3982ec:
    // 0x3982ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3982ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3982f0:
    // 0x3982f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3982f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3982f4:
    // 0x3982f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3982f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3982f8:
    // 0x3982f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3982f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3982fc:
    // 0x3982fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3982fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_398300:
    // 0x398300: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x398300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_398304:
    // 0x398304: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x398304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_398308:
    // 0x398308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x398308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39830c:
    // 0x39830c: 0xc1eb99e  jal         func_7AE678
label_398310:
    if (ctx->pc == 0x398310u) {
        ctx->pc = 0x398310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39830Cu;
        // 0x398310: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398314u;
        goto label_398314;
    }
    ctx->pc = 0x39830Cu;
    SET_GPR_U32(ctx, 31, 0x398314u);
    ctx->pc = 0x398310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39830Cu;
    // 0x398310: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x39830Cu, 0x398314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398314u;
label_398314:
    // 0x398314: 0x8e233058  lw          $v1, 0x3058($s1)
    ctx->pc = 0x398314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_398318:
    // 0x398318: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x398318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_39831c:
    // 0x39831c: 0x60f809  jalr        $v1
label_398320:
    if (ctx->pc == 0x398320u) {
        ctx->pc = 0x398320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39831Cu;
        // 0x398320: 0x26313058  addiu       $s1, $s1, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398324u;
        goto label_398324;
    }
    ctx->pc = 0x39831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398324u);
        ctx->pc = 0x398320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39831Cu;
        // 0x398320: 0x26313058  addiu       $s1, $s1, 0x3058 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39831Cu, 0x398324u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398324u;
label_398324:
    // 0x398324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398328:
    // 0x398328: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x398328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39832c:
    // 0x39832c: 0xc1eb8d2  jal         func_7AE348
label_398330:
    if (ctx->pc == 0x398330u) {
        ctx->pc = 0x398330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39832Cu;
        // 0x398330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398334u;
        goto label_398334;
    }
    ctx->pc = 0x39832Cu;
    SET_GPR_U32(ctx, 31, 0x398334u);
    ctx->pc = 0x398330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39832Cu;
    // 0x398330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x39832Cu, 0x398334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398334u;
label_398334:
    // 0x398334: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x398334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_398338:
    // 0x398338: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x398338u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39833c:
    // 0x39833c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x39833cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_398340:
    // 0x398340: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x398340u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_398344:
    // 0x398344: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x398344u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398348:
    // 0x398348: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x398348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_39834c:
    // 0x39834c: 0x24c60d78  addiu       $a2, $a2, 0xD78
    ctx->pc = 0x39834cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3448));
label_398350:
    // 0x398350: 0x24841da0  addiu       $a0, $a0, 0x1DA0
    ctx->pc = 0x398350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7584));
label_398354:
    // 0x398354: 0xc0b5ed2  jal         func_2D7B48
label_398358:
    if (ctx->pc == 0x398358u) {
        ctx->pc = 0x398358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398354u;
        // 0x398358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39835Cu;
        goto label_39835c;
    }
    ctx->pc = 0x398354u;
    SET_GPR_U32(ctx, 31, 0x39835Cu);
    ctx->pc = 0x398358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398354u;
    // 0x398358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7B48u, 0x398354u, 0x39835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39835Cu;
label_39835c:
    // 0x39835c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x39835cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_398360:
    // 0x398360: 0x40f809  jalr        $v0
label_398364:
    if (ctx->pc == 0x398364u) {
        ctx->pc = 0x398364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398360u;
        // 0x398364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398368u;
        goto label_398368;
    }
    ctx->pc = 0x398360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x398368u);
        ctx->pc = 0x398364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398360u;
        // 0x398364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398360u, 0x398368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398368u;
label_398368:
    // 0x398368: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x398368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39836c:
    // 0x39836c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x39836cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_398370:
    // 0x398370: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x398370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_398374:
    // 0x398374: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x398374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398378:
    // 0x398378: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x398378u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39837c:
    // 0x39837c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39837cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398380:
    // 0x398380: 0x3e00008  jr          $ra
label_398384:
    if (ctx->pc == 0x398384u) {
        ctx->pc = 0x398384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398380u;
        // 0x398384: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398388u;
        goto label_fallthrough_0x398380;
    }
    ctx->pc = 0x398380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398380u;
        // 0x398384: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398380:
    ctx->pc = 0x398388u;
}
