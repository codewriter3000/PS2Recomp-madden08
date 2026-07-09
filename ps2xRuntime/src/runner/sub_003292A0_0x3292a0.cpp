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

// Function: sub_003292A0
// Address: 0x3292a0 - 0x329410
void sub_003292A0_0x3292a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003292A0_0x3292a0");
#endif

    switch (ctx->pc) {
        case 0x3292a0u: goto label_3292a0;
        case 0x3292a4u: goto label_3292a4;
        case 0x3292a8u: goto label_3292a8;
        case 0x3292acu: goto label_3292ac;
        case 0x3292b0u: goto label_3292b0;
        case 0x3292b4u: goto label_3292b4;
        case 0x3292b8u: goto label_3292b8;
        case 0x3292bcu: goto label_3292bc;
        case 0x3292c0u: goto label_3292c0;
        case 0x3292c4u: goto label_3292c4;
        case 0x3292c8u: goto label_3292c8;
        case 0x3292ccu: goto label_3292cc;
        case 0x3292d0u: goto label_3292d0;
        case 0x3292d4u: goto label_3292d4;
        case 0x3292d8u: goto label_3292d8;
        case 0x3292dcu: goto label_3292dc;
        case 0x3292e0u: goto label_3292e0;
        case 0x3292e4u: goto label_3292e4;
        case 0x3292e8u: goto label_3292e8;
        case 0x3292ecu: goto label_3292ec;
        case 0x3292f0u: goto label_3292f0;
        case 0x3292f4u: goto label_3292f4;
        case 0x3292f8u: goto label_3292f8;
        case 0x3292fcu: goto label_3292fc;
        case 0x329300u: goto label_329300;
        case 0x329304u: goto label_329304;
        case 0x329308u: goto label_329308;
        case 0x32930cu: goto label_32930c;
        case 0x329310u: goto label_329310;
        case 0x329314u: goto label_329314;
        case 0x329318u: goto label_329318;
        case 0x32931cu: goto label_32931c;
        case 0x329320u: goto label_329320;
        case 0x329324u: goto label_329324;
        case 0x329328u: goto label_329328;
        case 0x32932cu: goto label_32932c;
        case 0x329330u: goto label_329330;
        case 0x329334u: goto label_329334;
        case 0x329338u: goto label_329338;
        case 0x32933cu: goto label_32933c;
        case 0x329340u: goto label_329340;
        case 0x329344u: goto label_329344;
        case 0x329348u: goto label_329348;
        case 0x32934cu: goto label_32934c;
        case 0x329350u: goto label_329350;
        case 0x329354u: goto label_329354;
        case 0x329358u: goto label_329358;
        case 0x32935cu: goto label_32935c;
        case 0x329360u: goto label_329360;
        case 0x329364u: goto label_329364;
        case 0x329368u: goto label_329368;
        case 0x32936cu: goto label_32936c;
        case 0x329370u: goto label_329370;
        case 0x329374u: goto label_329374;
        case 0x329378u: goto label_329378;
        case 0x32937cu: goto label_32937c;
        case 0x329380u: goto label_329380;
        case 0x329384u: goto label_329384;
        case 0x329388u: goto label_329388;
        case 0x32938cu: goto label_32938c;
        case 0x329390u: goto label_329390;
        case 0x329394u: goto label_329394;
        case 0x329398u: goto label_329398;
        case 0x32939cu: goto label_32939c;
        case 0x3293a0u: goto label_3293a0;
        case 0x3293a4u: goto label_3293a4;
        case 0x3293a8u: goto label_3293a8;
        case 0x3293acu: goto label_3293ac;
        case 0x3293b0u: goto label_3293b0;
        case 0x3293b4u: goto label_3293b4;
        case 0x3293b8u: goto label_3293b8;
        case 0x3293bcu: goto label_3293bc;
        case 0x3293c0u: goto label_3293c0;
        case 0x3293c4u: goto label_3293c4;
        case 0x3293c8u: goto label_3293c8;
        case 0x3293ccu: goto label_3293cc;
        case 0x3293d0u: goto label_3293d0;
        case 0x3293d4u: goto label_3293d4;
        case 0x3293d8u: goto label_3293d8;
        case 0x3293dcu: goto label_3293dc;
        case 0x3293e0u: goto label_3293e0;
        case 0x3293e4u: goto label_3293e4;
        case 0x3293e8u: goto label_3293e8;
        case 0x3293ecu: goto label_3293ec;
        case 0x3293f0u: goto label_3293f0;
        case 0x3293f4u: goto label_3293f4;
        case 0x3293f8u: goto label_3293f8;
        case 0x3293fcu: goto label_3293fc;
        case 0x329400u: goto label_329400;
        case 0x329404u: goto label_329404;
        case 0x329408u: goto label_329408;
        case 0x32940cu: goto label_32940c;
        default: break;
    }

    ctx->pc = 0x3292a0u;

label_3292a0:
    // 0x3292a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3292a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3292a4:
    // 0x3292a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3292a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3292a8:
    // 0x3292a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3292a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3292ac:
    // 0x3292ac: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x3292acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3292b0:
    // 0x3292b0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3292b4:
    if (ctx->pc == 0x3292B4u) {
        ctx->pc = 0x3292B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292B0u;
        // 0x3292b4: 0xac850018  sw          $a1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3292B8u;
        goto label_3292b8;
    }
    ctx->pc = 0x3292B0u;
    {
        const bool branch_taken_0x3292b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3292B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292B0u;
        // 0x3292b4: 0xac850018  sw          $a1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3292b0) {
            ctx->pc = 0x3292CCu;
            goto label_3292cc;
        }
    }
    ctx->pc = 0x3292B8u;
label_3292b8:
    // 0x3292b8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3292b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3292bc:
    // 0x3292bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3292bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3292c0:
    // 0x3292c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3292c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3292c4:
    // 0x3292c4: 0x60f809  jalr        $v1
label_3292c8:
    if (ctx->pc == 0x3292C8u) {
        ctx->pc = 0x3292C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292C4u;
        // 0x3292c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3292CCu;
        goto label_3292cc;
    }
    ctx->pc = 0x3292C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3292CCu);
        ctx->pc = 0x3292C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292C4u;
        // 0x3292c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3292C4u, 0x3292CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3292CCu;
label_3292cc:
    // 0x3292cc: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_3292d0:
    if (ctx->pc == 0x3292D0u) {
        ctx->pc = 0x3292D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292CCu;
        // 0x3292d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3292D4u;
        goto label_3292d4;
    }
    ctx->pc = 0x3292CCu;
    {
        const bool branch_taken_0x3292cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3292cc) {
            ctx->pc = 0x3292D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3292CCu;
            // 0x3292d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3292ECu;
            goto label_3292ec;
        }
    }
    ctx->pc = 0x3292D4u;
label_3292d4:
    // 0x3292d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3292d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3292d8:
    // 0x3292d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3292d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3292dc:
    // 0x3292dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3292dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3292e0:
    // 0x3292e0: 0x60f809  jalr        $v1
label_3292e4:
    if (ctx->pc == 0x3292E4u) {
        ctx->pc = 0x3292E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292E0u;
        // 0x3292e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3292E8u;
        goto label_3292e8;
    }
    ctx->pc = 0x3292E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3292E8u);
        ctx->pc = 0x3292E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292E0u;
        // 0x3292e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3292E0u, 0x3292E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3292E8u;
label_3292e8:
    // 0x3292e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3292e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3292ec:
    // 0x3292ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3292ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3292f0:
    // 0x3292f0: 0x3e00008  jr          $ra
label_3292f4:
    if (ctx->pc == 0x3292F4u) {
        ctx->pc = 0x3292F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292F0u;
        // 0x3292f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3292F8u;
        goto label_3292f8;
    }
    ctx->pc = 0x3292F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3292F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3292F0u;
        // 0x3292f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3292F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3292F8u;
label_3292f8:
    // 0x3292f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3292f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3292fc:
    // 0x3292fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3292fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329300:
    // 0x329300: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_329304:
    // 0x329304: 0x24427780  addiu       $v0, $v0, 0x7780
    ctx->pc = 0x329304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30592));
label_329308:
    // 0x329308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_32930c:
    // 0x32930c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32930cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_329310:
    // 0x329310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329314:
    // 0x329314: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329318:
    // 0x329318: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_32931c:
    // 0x32931c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x32931cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_329320:
    // 0x329320: 0xc0c4480  jal         func_311200
label_329324:
    if (ctx->pc == 0x329324u) {
        ctx->pc = 0x329324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329320u;
        // 0x329324: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329328u;
        goto label_329328;
    }
    ctx->pc = 0x329320u;
    SET_GPR_U32(ctx, 31, 0x329328u);
    ctx->pc = 0x329324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329320u;
    // 0x329324: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x329320u, 0x329328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329328u;
label_329328:
    // 0x329328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32932c:
    // 0x32932c: 0xc0ca372  jal         func_328DC8
label_329330:
    if (ctx->pc == 0x329330u) {
        ctx->pc = 0x329330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32932Cu;
        // 0x329330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329334u;
        goto label_329334;
    }
    ctx->pc = 0x32932Cu;
    SET_GPR_U32(ctx, 31, 0x329334u);
    ctx->pc = 0x329330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32932Cu;
    // 0x329330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x32932Cu, 0x329334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329334u;
label_329334:
    // 0x329334: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329334u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_329338:
    // 0x329338: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_32933c:
    if (ctx->pc == 0x32933Cu) {
        ctx->pc = 0x32933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329338u;
        // 0x32933c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329340u;
        goto label_329340;
    }
    ctx->pc = 0x329338u;
    {
        const bool branch_taken_0x329338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329338u;
        // 0x32933c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329338) {
            ctx->pc = 0x329348u;
            goto label_329348;
        }
    }
    ctx->pc = 0x329340u;
label_329340:
    // 0x329340: 0xc0b615a  jal         func_2D8568
label_329344:
    if (ctx->pc == 0x329344u) {
        ctx->pc = 0x329344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329340u;
        // 0x329344: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329348u;
        goto label_329348;
    }
    ctx->pc = 0x329340u;
    SET_GPR_U32(ctx, 31, 0x329348u);
    ctx->pc = 0x329344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329340u;
    // 0x329344: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x329340u, 0x329348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329348u;
label_329348:
    // 0x329348: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32934c:
    // 0x32934c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32934cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329350:
    // 0x329350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329354:
    // 0x329354: 0x3e00008  jr          $ra
label_329358:
    if (ctx->pc == 0x329358u) {
        ctx->pc = 0x329358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329354u;
        // 0x329358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32935Cu;
        goto label_32935c;
    }
    ctx->pc = 0x329354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329354u;
        // 0x329358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32935Cu;
label_32935c:
    // 0x32935c: 0x0  nop
    ctx->pc = 0x32935cu;
    // NOP
label_329360:
    // 0x329360: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x329360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_329364:
    // 0x329364: 0x0  nop
    ctx->pc = 0x329364u;
    // NOP
label_329368:
    // 0x329368: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x329368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_32936c:
    // 0x32936c: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x32936cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_329370:
    // 0x329370: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x329370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_329374:
    // 0x329374: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x329374u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_329378:
    // 0x329378: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x329378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_32937c:
    // 0x32937c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x32937cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_329380:
    // 0x329380: 0x3e00008  jr          $ra
label_329384:
    if (ctx->pc == 0x329384u) {
        ctx->pc = 0x329384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329380u;
        // 0x329384: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329388u;
        goto label_329388;
    }
    ctx->pc = 0x329380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329380u;
        // 0x329384: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329388u;
label_329388:
    // 0x329388: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x329388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_32938c:
    // 0x32938c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x32938cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
label_329390:
    // 0x329390: 0x3e00008  jr          $ra
label_329394:
    if (ctx->pc == 0x329394u) {
        ctx->pc = 0x329394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329390u;
        // 0x329394: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x329398u;
        goto label_329398;
    }
    ctx->pc = 0x329390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329390u;
        // 0x329394: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329398u;
label_329398:
    // 0x329398: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32939c:
    // 0x32939c: 0x0  nop
    ctx->pc = 0x32939cu;
    // NOP
label_3293a0:
    // 0x3293a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3293a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3293a4:
    // 0x3293a4: 0x0  nop
    ctx->pc = 0x3293a4u;
    // NOP
label_3293a8:
    // 0x3293a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3293a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3293ac:
    // 0x3293ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3293acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3293b0:
    // 0x3293b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3293b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3293b4:
    // 0x3293b4: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x3293b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_3293b8:
    // 0x3293b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3293b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3293bc:
    // 0x3293bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3293bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3293c0:
    // 0x3293c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3293c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3293c4:
    // 0x3293c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3293c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3293c8:
    // 0x3293c8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3293c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3293cc:
    // 0x3293cc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3293ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3293d0:
    // 0x3293d0: 0xc0c4480  jal         func_311200
label_3293d4:
    if (ctx->pc == 0x3293D4u) {
        ctx->pc = 0x3293D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3293D0u;
        // 0x3293d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3293D8u;
        goto label_3293d8;
    }
    ctx->pc = 0x3293D0u;
    SET_GPR_U32(ctx, 31, 0x3293D8u);
    ctx->pc = 0x3293D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3293D0u;
    // 0x3293d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3293D0u, 0x3293D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293D8u;
label_3293d8:
    // 0x3293d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3293d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3293dc:
    // 0x3293dc: 0xc0ca372  jal         func_328DC8
label_3293e0:
    if (ctx->pc == 0x3293E0u) {
        ctx->pc = 0x3293E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3293DCu;
        // 0x3293e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3293E4u;
        goto label_3293e4;
    }
    ctx->pc = 0x3293DCu;
    SET_GPR_U32(ctx, 31, 0x3293E4u);
    ctx->pc = 0x3293E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3293DCu;
    // 0x3293e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3293DCu, 0x3293E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293E4u;
label_3293e4:
    // 0x3293e4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3293e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3293e8:
    // 0x3293e8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3293ec:
    if (ctx->pc == 0x3293ECu) {
        ctx->pc = 0x3293ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3293E8u;
        // 0x3293ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3293F0u;
        goto label_3293f0;
    }
    ctx->pc = 0x3293E8u;
    {
        const bool branch_taken_0x3293e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3293ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3293E8u;
        // 0x3293ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3293e8) {
            ctx->pc = 0x3293F8u;
            goto label_3293f8;
        }
    }
    ctx->pc = 0x3293F0u;
label_3293f0:
    // 0x3293f0: 0xc0b615a  jal         func_2D8568
label_3293f4:
    if (ctx->pc == 0x3293F4u) {
        ctx->pc = 0x3293F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3293F0u;
        // 0x3293f4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3293F8u;
        goto label_3293f8;
    }
    ctx->pc = 0x3293F0u;
    SET_GPR_U32(ctx, 31, 0x3293F8u);
    ctx->pc = 0x3293F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3293F0u;
    // 0x3293f4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3293F0u, 0x3293F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3293F8u;
label_3293f8:
    // 0x3293f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3293f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3293fc:
    // 0x3293fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3293fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329400:
    // 0x329400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329404:
    // 0x329404: 0x3e00008  jr          $ra
label_329408:
    if (ctx->pc == 0x329408u) {
        ctx->pc = 0x329408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329404u;
        // 0x329408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32940Cu;
        goto label_32940c;
    }
    ctx->pc = 0x329404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329404u;
        // 0x329408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32940Cu;
label_32940c:
    // 0x32940c: 0x0  nop
    ctx->pc = 0x32940cu;
    // NOP
}
