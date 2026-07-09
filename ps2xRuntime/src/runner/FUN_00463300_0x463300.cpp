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

// Function: FUN_00463300
// Address: 0x463300 - 0x463388
void FUN_00463300_0x463300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00463300_0x463300");
#endif

    switch (ctx->pc) {
        case 0x463300u: goto label_463300;
        case 0x463304u: goto label_463304;
        case 0x463308u: goto label_463308;
        case 0x46330cu: goto label_46330c;
        case 0x463310u: goto label_463310;
        case 0x463314u: goto label_463314;
        case 0x463318u: goto label_463318;
        case 0x46331cu: goto label_46331c;
        case 0x463320u: goto label_463320;
        case 0x463324u: goto label_463324;
        case 0x463328u: goto label_463328;
        case 0x46332cu: goto label_46332c;
        case 0x463330u: goto label_463330;
        case 0x463334u: goto label_463334;
        case 0x463338u: goto label_463338;
        case 0x46333cu: goto label_46333c;
        case 0x463340u: goto label_463340;
        case 0x463344u: goto label_463344;
        case 0x463348u: goto label_463348;
        case 0x46334cu: goto label_46334c;
        case 0x463350u: goto label_463350;
        case 0x463354u: goto label_463354;
        case 0x463358u: goto label_463358;
        case 0x46335cu: goto label_46335c;
        case 0x463360u: goto label_463360;
        case 0x463364u: goto label_463364;
        case 0x463368u: goto label_463368;
        case 0x46336cu: goto label_46336c;
        case 0x463370u: goto label_463370;
        case 0x463374u: goto label_463374;
        case 0x463378u: goto label_463378;
        case 0x46337cu: goto label_46337c;
        case 0x463380u: goto label_463380;
        case 0x463384u: goto label_463384;
        default: break;
    }

    ctx->pc = 0x463300u;

label_463300:
    // 0x463300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x463300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_463304:
    // 0x463304: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x463304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_463308:
    // 0x463308: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x463308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_46330c:
    // 0x46330c: 0xc117170  jal         func_45C5C0
label_463310:
    if (ctx->pc == 0x463310u) {
        ctx->pc = 0x463310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46330Cu;
        // 0x463310: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463314u;
        goto label_463314;
    }
    ctx->pc = 0x46330Cu;
    SET_GPR_U32(ctx, 31, 0x463314u);
    ctx->pc = 0x463310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46330Cu;
    // 0x463310: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x46330Cu, 0x463314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463314u;
label_463314:
    // 0x463314: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x463314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463318:
    // 0x463318: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x463318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_46331c:
    // 0x46331c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46331cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463320:
    // 0x463320: 0xc11600c  jal         func_458030
label_463324:
    if (ctx->pc == 0x463324u) {
        ctx->pc = 0x463324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463320u;
        // 0x463324: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463328u;
        goto label_463328;
    }
    ctx->pc = 0x463320u;
    SET_GPR_U32(ctx, 31, 0x463328u);
    ctx->pc = 0x463324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463320u;
    // 0x463324: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x463320u, 0x463328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463328u;
label_463328:
    // 0x463328: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x463328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46332c:
    // 0x46332c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46332cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463330:
    // 0x463330: 0x24a5fae0  addiu       $a1, $a1, -0x520
    ctx->pc = 0x463330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965984));
label_463334:
    // 0x463334: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x463334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_463338:
    // 0x463338: 0xc1161a0  jal         func_458680
label_46333c:
    if (ctx->pc == 0x46333Cu) {
        ctx->pc = 0x46333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463338u;
        // 0x46333c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463340u;
        goto label_463340;
    }
    ctx->pc = 0x463338u;
    SET_GPR_U32(ctx, 31, 0x463340u);
    ctx->pc = 0x46333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463338u;
    // 0x46333c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x463338u, 0x463340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463340u;
label_463340:
    // 0x463340: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x463340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_463344:
    // 0x463344: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x463344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_463348:
    // 0x463348: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x463348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_46334c:
    // 0x46334c: 0x40f809  jalr        $v0
label_463350:
    if (ctx->pc == 0x463350u) {
        ctx->pc = 0x463350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46334Cu;
        // 0x463350: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463354u;
        goto label_463354;
    }
    ctx->pc = 0x46334Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x463354u);
        ctx->pc = 0x463350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46334Cu;
        // 0x463350: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46334Cu, 0x463354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x463354u;
label_463354:
    // 0x463354: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x463354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_463358:
    // 0x463358: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x463358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46335c:
    // 0x46335c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x46335cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_463360:
    // 0x463360: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x463360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_463364:
    // 0x463364: 0xc0fb7a4  jal         func_3EDE90
label_463368:
    if (ctx->pc == 0x463368u) {
        ctx->pc = 0x463368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463364u;
        // 0x463368: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46336Cu;
        goto label_46336c;
    }
    ctx->pc = 0x463364u;
    SET_GPR_U32(ctx, 31, 0x46336Cu);
    ctx->pc = 0x463368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463364u;
    // 0x463368: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EDE90u, 0x463364u, 0x46336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46336Cu;
label_46336c:
    // 0x46336c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46336cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_463370:
    // 0x463370: 0xc11608c  jal         func_458230
label_463374:
    if (ctx->pc == 0x463374u) {
        ctx->pc = 0x463374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463370u;
        // 0x463374: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463378u;
        goto label_463378;
    }
    ctx->pc = 0x463370u;
    SET_GPR_U32(ctx, 31, 0x463378u);
    ctx->pc = 0x463374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x463370u;
    // 0x463374: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x463370u, 0x463378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x463378u;
label_463378:
    // 0x463378: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x463378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46337c:
    // 0x46337c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46337cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_463380:
    // 0x463380: 0x3e00008  jr          $ra
label_463384:
    if (ctx->pc == 0x463384u) {
        ctx->pc = 0x463384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463380u;
        // 0x463384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x463388u;
        goto label_fallthrough_0x463380;
    }
    ctx->pc = 0x463380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x463384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x463380u;
        // 0x463384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x463380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x463380:
    ctx->pc = 0x463388u;
}
