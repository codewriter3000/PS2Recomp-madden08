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

// Function: sub_00466518
// Address: 0x466518 - 0x4667b8
void sub_00466518_0x466518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00466518_0x466518");
#endif

    switch (ctx->pc) {
        case 0x466518u: goto label_466518;
        case 0x46651cu: goto label_46651c;
        case 0x466520u: goto label_466520;
        case 0x466524u: goto label_466524;
        case 0x466528u: goto label_466528;
        case 0x46652cu: goto label_46652c;
        case 0x466530u: goto label_466530;
        case 0x466534u: goto label_466534;
        case 0x466538u: goto label_466538;
        case 0x46653cu: goto label_46653c;
        case 0x466540u: goto label_466540;
        case 0x466544u: goto label_466544;
        case 0x466548u: goto label_466548;
        case 0x46654cu: goto label_46654c;
        case 0x466550u: goto label_466550;
        case 0x466554u: goto label_466554;
        case 0x466558u: goto label_466558;
        case 0x46655cu: goto label_46655c;
        case 0x466560u: goto label_466560;
        case 0x466564u: goto label_466564;
        case 0x466568u: goto label_466568;
        case 0x46656cu: goto label_46656c;
        case 0x466570u: goto label_466570;
        case 0x466574u: goto label_466574;
        case 0x466578u: goto label_466578;
        case 0x46657cu: goto label_46657c;
        case 0x466580u: goto label_466580;
        case 0x466584u: goto label_466584;
        case 0x466588u: goto label_466588;
        case 0x46658cu: goto label_46658c;
        case 0x466590u: goto label_466590;
        case 0x466594u: goto label_466594;
        case 0x466598u: goto label_466598;
        case 0x46659cu: goto label_46659c;
        case 0x4665a0u: goto label_4665a0;
        case 0x4665a4u: goto label_4665a4;
        case 0x4665a8u: goto label_4665a8;
        case 0x4665acu: goto label_4665ac;
        case 0x4665b0u: goto label_4665b0;
        case 0x4665b4u: goto label_4665b4;
        case 0x4665b8u: goto label_4665b8;
        case 0x4665bcu: goto label_4665bc;
        case 0x4665c0u: goto label_4665c0;
        case 0x4665c4u: goto label_4665c4;
        case 0x4665c8u: goto label_4665c8;
        case 0x4665ccu: goto label_4665cc;
        case 0x4665d0u: goto label_4665d0;
        case 0x4665d4u: goto label_4665d4;
        case 0x4665d8u: goto label_4665d8;
        case 0x4665dcu: goto label_4665dc;
        case 0x4665e0u: goto label_4665e0;
        case 0x4665e4u: goto label_4665e4;
        case 0x4665e8u: goto label_4665e8;
        case 0x4665ecu: goto label_4665ec;
        case 0x4665f0u: goto label_4665f0;
        case 0x4665f4u: goto label_4665f4;
        case 0x4665f8u: goto label_4665f8;
        case 0x4665fcu: goto label_4665fc;
        case 0x466600u: goto label_466600;
        case 0x466604u: goto label_466604;
        case 0x466608u: goto label_466608;
        case 0x46660cu: goto label_46660c;
        case 0x466610u: goto label_466610;
        case 0x466614u: goto label_466614;
        case 0x466618u: goto label_466618;
        case 0x46661cu: goto label_46661c;
        case 0x466620u: goto label_466620;
        case 0x466624u: goto label_466624;
        case 0x466628u: goto label_466628;
        case 0x46662cu: goto label_46662c;
        case 0x466630u: goto label_466630;
        case 0x466634u: goto label_466634;
        case 0x466638u: goto label_466638;
        case 0x46663cu: goto label_46663c;
        case 0x466640u: goto label_466640;
        case 0x466644u: goto label_466644;
        case 0x466648u: goto label_466648;
        case 0x46664cu: goto label_46664c;
        case 0x466650u: goto label_466650;
        case 0x466654u: goto label_466654;
        case 0x466658u: goto label_466658;
        case 0x46665cu: goto label_46665c;
        case 0x466660u: goto label_466660;
        case 0x466664u: goto label_466664;
        case 0x466668u: goto label_466668;
        case 0x46666cu: goto label_46666c;
        case 0x466670u: goto label_466670;
        case 0x466674u: goto label_466674;
        case 0x466678u: goto label_466678;
        case 0x46667cu: goto label_46667c;
        case 0x466680u: goto label_466680;
        case 0x466684u: goto label_466684;
        case 0x466688u: goto label_466688;
        case 0x46668cu: goto label_46668c;
        case 0x466690u: goto label_466690;
        case 0x466694u: goto label_466694;
        case 0x466698u: goto label_466698;
        case 0x46669cu: goto label_46669c;
        case 0x4666a0u: goto label_4666a0;
        case 0x4666a4u: goto label_4666a4;
        case 0x4666a8u: goto label_4666a8;
        case 0x4666acu: goto label_4666ac;
        case 0x4666b0u: goto label_4666b0;
        case 0x4666b4u: goto label_4666b4;
        case 0x4666b8u: goto label_4666b8;
        case 0x4666bcu: goto label_4666bc;
        case 0x4666c0u: goto label_4666c0;
        case 0x4666c4u: goto label_4666c4;
        case 0x4666c8u: goto label_4666c8;
        case 0x4666ccu: goto label_4666cc;
        case 0x4666d0u: goto label_4666d0;
        case 0x4666d4u: goto label_4666d4;
        case 0x4666d8u: goto label_4666d8;
        case 0x4666dcu: goto label_4666dc;
        case 0x4666e0u: goto label_4666e0;
        case 0x4666e4u: goto label_4666e4;
        case 0x4666e8u: goto label_4666e8;
        case 0x4666ecu: goto label_4666ec;
        case 0x4666f0u: goto label_4666f0;
        case 0x4666f4u: goto label_4666f4;
        case 0x4666f8u: goto label_4666f8;
        case 0x4666fcu: goto label_4666fc;
        case 0x466700u: goto label_466700;
        case 0x466704u: goto label_466704;
        case 0x466708u: goto label_466708;
        case 0x46670cu: goto label_46670c;
        case 0x466710u: goto label_466710;
        case 0x466714u: goto label_466714;
        case 0x466718u: goto label_466718;
        case 0x46671cu: goto label_46671c;
        case 0x466720u: goto label_466720;
        case 0x466724u: goto label_466724;
        case 0x466728u: goto label_466728;
        case 0x46672cu: goto label_46672c;
        case 0x466730u: goto label_466730;
        case 0x466734u: goto label_466734;
        case 0x466738u: goto label_466738;
        case 0x46673cu: goto label_46673c;
        case 0x466740u: goto label_466740;
        case 0x466744u: goto label_466744;
        case 0x466748u: goto label_466748;
        case 0x46674cu: goto label_46674c;
        case 0x466750u: goto label_466750;
        case 0x466754u: goto label_466754;
        case 0x466758u: goto label_466758;
        case 0x46675cu: goto label_46675c;
        case 0x466760u: goto label_466760;
        case 0x466764u: goto label_466764;
        case 0x466768u: goto label_466768;
        case 0x46676cu: goto label_46676c;
        case 0x466770u: goto label_466770;
        case 0x466774u: goto label_466774;
        case 0x466778u: goto label_466778;
        case 0x46677cu: goto label_46677c;
        case 0x466780u: goto label_466780;
        case 0x466784u: goto label_466784;
        case 0x466788u: goto label_466788;
        case 0x46678cu: goto label_46678c;
        case 0x466790u: goto label_466790;
        case 0x466794u: goto label_466794;
        case 0x466798u: goto label_466798;
        case 0x46679cu: goto label_46679c;
        case 0x4667a0u: goto label_4667a0;
        case 0x4667a4u: goto label_4667a4;
        case 0x4667a8u: goto label_4667a8;
        case 0x4667acu: goto label_4667ac;
        case 0x4667b0u: goto label_4667b0;
        case 0x4667b4u: goto label_4667b4;
        default: break;
    }

    ctx->pc = 0x466518u;

label_466518:
    // 0x466518: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x466518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_46651c:
    // 0x46651c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x46651cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_466520:
    // 0x466520: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x466520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_466524:
    // 0x466524: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_466528:
    // 0x466528: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x466528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_46652c:
    // 0x46652c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x46652cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_466530:
    // 0x466530: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x466530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_466534:
    // 0x466534: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x466534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_466538:
    // 0x466538: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x466538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
label_46653c:
    // 0x46653c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x46653cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_466540:
    // 0x466540: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x466540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_466544:
    // 0x466544: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x466544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
label_466548:
    // 0x466548: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x466548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
label_46654c:
    // 0x46654c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x46654cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_466550:
    // 0x466550: 0xc0f8b6e  jal         func_3E2DB8
label_466554:
    if (ctx->pc == 0x466554u) {
        ctx->pc = 0x466554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466550u;
        // 0x466554: 0x8e640080  lw          $a0, 0x80($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466558u;
        goto label_466558;
    }
    ctx->pc = 0x466550u;
    SET_GPR_U32(ctx, 31, 0x466558u);
    ctx->pc = 0x466554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466550u;
    // 0x466554: 0x8e640080  lw          $a0, 0x80($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x466550u, 0x466558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466558u;
label_466558:
    // 0x466558: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x466558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_46655c:
    // 0x46655c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x46655cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_466560:
    // 0x466560: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x466560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_466564:
    // 0x466564: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x466564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_466568:
    // 0x466568: 0x40f809  jalr        $v0
label_46656c:
    if (ctx->pc == 0x46656Cu) {
        ctx->pc = 0x46656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466568u;
        // 0x46656c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466570u;
        goto label_466570;
    }
    ctx->pc = 0x466568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x466570u);
        ctx->pc = 0x46656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466568u;
        // 0x46656c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466568u, 0x466570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x466570u;
label_466570:
    // 0x466570: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x466570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
label_466574:
    // 0x466574: 0x8c570014  lw          $s7, 0x14($v0)
    ctx->pc = 0x466574u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_466578:
    // 0x466578: 0x52e00046  beql        $s7, $zero, . + 4 + (0x46 << 2)
label_46657c:
    if (ctx->pc == 0x46657Cu) {
        ctx->pc = 0x46657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466578u;
        // 0x46657c: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466580u;
        goto label_466580;
    }
    ctx->pc = 0x466578u;
    {
        const bool branch_taken_0x466578 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x466578) {
            ctx->pc = 0x46657Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x466578u;
            // 0x46657c: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x466694u;
            goto label_466694;
        }
    }
    ctx->pc = 0x466580u;
label_466580:
    // 0x466580: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x466580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_466584:
    // 0x466584: 0x0  nop
    ctx->pc = 0x466584u;
    // NOP
label_466588:
    // 0x466588: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x466588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46658c:
    // 0x46658c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x46658cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_466590:
    // 0x466590: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x466590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_466594:
    // 0x466594: 0xc116efa  jal         func_45BBE8
label_466598:
    if (ctx->pc == 0x466598u) {
        ctx->pc = 0x466598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466594u;
        // 0x466598: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46659Cu;
        goto label_46659c;
    }
    ctx->pc = 0x466594u;
    SET_GPR_U32(ctx, 31, 0x46659Cu);
    ctx->pc = 0x466598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466594u;
    // 0x466598: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x466594u, 0x46659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46659Cu;
label_46659c:
    // 0x46659c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x46659cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4665a0:
    // 0x4665a0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x4665a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4665a4:
    // 0x4665a4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x4665a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_4665a8:
    // 0x4665a8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x4665a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_4665ac:
    // 0x4665ac: 0x40f809  jalr        $v0
label_4665b0:
    if (ctx->pc == 0x4665B0u) {
        ctx->pc = 0x4665B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4665ACu;
        // 0x4665b0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4665B4u;
        goto label_4665b4;
    }
    ctx->pc = 0x4665ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4665B4u);
        ctx->pc = 0x4665B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4665ACu;
        // 0x4665b0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4665ACu, 0x4665B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4665B4u;
label_4665b4:
    // 0x4665b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4665b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4665b8:
    // 0x4665b8: 0x263e0001  addiu       $fp, $s1, 0x1
    ctx->pc = 0x4665b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4665bc:
    // 0x4665bc: 0x0  nop
    ctx->pc = 0x4665bcu;
    // NOP
label_4665c0:
    // 0x4665c0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x4665c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_4665c4:
    // 0x4665c4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x4665c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4665c8:
    // 0x4665c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_4665cc:
    if (ctx->pc == 0x4665CCu) {
        ctx->pc = 0x4665D0u;
        goto label_4665d0;
    }
    ctx->pc = 0x4665C8u;
    {
        const bool branch_taken_0x4665c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4665c8) {
            ctx->pc = 0x466600u;
            goto label_466600;
        }
    }
    ctx->pc = 0x4665D0u;
label_4665d0:
    // 0x4665d0: 0x240500bc  addiu       $a1, $zero, 0xBC
    ctx->pc = 0x4665d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
label_4665d4:
    // 0x4665d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4665d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4665d8:
    // 0x4665d8: 0x2451018  mult        $v0, $s2, $a1
    ctx->pc = 0x4665d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_4665dc:
    // 0x4665dc: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x4665dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_4665e0:
    // 0x4665e0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x4665e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_4665e4:
    // 0x4665e4: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x4665e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_4665e8:
    // 0x4665e8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x4665e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_4665ec:
    // 0x4665ec: 0x40f809  jalr        $v0
label_4665f0:
    if (ctx->pc == 0x4665F0u) {
        ctx->pc = 0x4665F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4665ECu;
        // 0x4665f0: 0x24a50058  addiu       $a1, $a1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4665F4u;
        goto label_4665f4;
    }
    ctx->pc = 0x4665ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4665F4u);
        ctx->pc = 0x4665F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4665ECu;
        // 0x4665f0: 0x24a50058  addiu       $a1, $a1, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 88));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4665ECu, 0x4665F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4665F4u;
label_4665f4:
    // 0x4665f4: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
label_4665f8:
    if (ctx->pc == 0x4665F8u) {
        ctx->pc = 0x4665F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4665F4u;
        // 0x4665f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4665FCu;
        goto label_4665fc;
    }
    ctx->pc = 0x4665F4u;
    {
        const bool branch_taken_0x4665f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4665f4) {
            ctx->pc = 0x4665F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4665F4u;
            // 0x4665f8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4665C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4665c0;
        }
    }
    ctx->pc = 0x4665FCu;
label_4665fc:
    // 0x4665fc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4665fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_466600:
    // 0x466600: 0x16c00020  bnez        $s6, . + 4 + (0x20 << 2)
label_466604:
    if (ctx->pc == 0x466604u) {
        ctx->pc = 0x466604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466600u;
        // 0x466604: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466608u;
        goto label_466608;
    }
    ctx->pc = 0x466600u;
    {
        const bool branch_taken_0x466600 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x466604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466600u;
        // 0x466604: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466600) {
            ctx->pc = 0x466684u;
            goto label_466684;
        }
    }
    ctx->pc = 0x466608u;
label_466608:
    // 0x466608: 0x8e620090  lw          $v0, 0x90($s3)
    ctx->pc = 0x466608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
label_46660c:
    // 0x46660c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_466610:
    if (ctx->pc == 0x466610u) {
        ctx->pc = 0x466610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46660Cu;
        // 0x466610: 0x8e71000c  lw          $s1, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466614u;
        goto label_466614;
    }
    ctx->pc = 0x46660Cu;
    {
        const bool branch_taken_0x46660c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46660c) {
            ctx->pc = 0x466610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46660Cu;
            // 0x466610: 0x8e71000c  lw          $s1, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x466620u;
            goto label_466620;
        }
    }
    ctx->pc = 0x466614u;
label_466614:
    // 0x466614: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x466614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_466618:
    // 0x466618: 0xae620090  sw          $v0, 0x90($s3)
    ctx->pc = 0x466618u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 144), GPR_U32(ctx, 2));
label_46661c:
    // 0x46661c: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x46661cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_466620:
    // 0x466620: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_466624:
    if (ctx->pc == 0x466624u) {
        ctx->pc = 0x466624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466620u;
        // 0x466624: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466628u;
        goto label_466628;
    }
    ctx->pc = 0x466620u;
    {
        const bool branch_taken_0x466620 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x466624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466620u;
        // 0x466624: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466620) {
            ctx->pc = 0x466664u;
            goto label_466664;
        }
    }
    ctx->pc = 0x466628u;
label_466628:
    // 0x466628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x466628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46662c:
    // 0x46662c: 0x0  nop
    ctx->pc = 0x46662cu;
    // NOP
label_466630:
    // 0x466630: 0xc117016  jal         func_45C058
label_466634:
    if (ctx->pc == 0x466634u) {
        ctx->pc = 0x466634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466630u;
        // 0x466634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466638u;
        goto label_466638;
    }
    ctx->pc = 0x466630u;
    SET_GPR_U32(ctx, 31, 0x466638u);
    ctx->pc = 0x466634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466630u;
    // 0x466634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x466630u, 0x466638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466638u;
label_466638:
    // 0x466638: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x466638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46663c:
    // 0x46663c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x46663cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_466640:
    // 0x466640: 0x8e650090  lw          $a1, 0x90($s3)
    ctx->pc = 0x466640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
label_466644:
    // 0x466644: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x466644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_466648:
    // 0x466648: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x466648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_46664c:
    // 0x46664c: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x46664cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_466650:
    // 0x466650: 0x60f809  jalr        $v1
label_466654:
    if (ctx->pc == 0x466654u) {
        ctx->pc = 0x466654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466650u;
        // 0x466654: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466658u;
        goto label_466658;
    }
    ctx->pc = 0x466650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x466658u);
        ctx->pc = 0x466654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466650u;
        // 0x466654: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466650u, 0x466658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x466658u;
label_466658:
    // 0x466658: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x466658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_46665c:
    // 0x46665c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_466660:
    if (ctx->pc == 0x466660u) {
        ctx->pc = 0x466660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46665Cu;
        // 0x466660: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466664u;
        goto label_466664;
    }
    ctx->pc = 0x46665Cu;
    {
        const bool branch_taken_0x46665c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46665c) {
            ctx->pc = 0x466660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46665Cu;
            // 0x466660: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x466630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_466630;
        }
    }
    ctx->pc = 0x466664u;
label_466664:
    // 0x466664: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x466664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_466668:
    // 0x466668: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x466668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_46666c:
    // 0x46666c: 0xc116632  jal         func_4598C8
label_466670:
    if (ctx->pc == 0x466670u) {
        ctx->pc = 0x466670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46666Cu;
        // 0x466670: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466674u;
        goto label_466674;
    }
    ctx->pc = 0x46666Cu;
    SET_GPR_U32(ctx, 31, 0x466674u);
    ctx->pc = 0x466670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46666Cu;
    // 0x466670: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4598C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4598C8u, 0x46666Cu, 0x466674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466674u;
label_466674:
    // 0x466674: 0x8e640080  lw          $a0, 0x80($s3)
    ctx->pc = 0x466674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_466678:
    // 0x466678: 0xc0f8b08  jal         func_3E2C20
label_46667c:
    if (ctx->pc == 0x46667Cu) {
        ctx->pc = 0x46667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466678u;
        // 0x46667c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466680u;
        goto label_466680;
    }
    ctx->pc = 0x466678u;
    SET_GPR_U32(ctx, 31, 0x466680u);
    ctx->pc = 0x46667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466678u;
    // 0x46667c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2C20u, 0x466678u, 0x466680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466680u;
label_466680:
    // 0x466680: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x466680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_466684:
    // 0x466684: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x466684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_466688:
    // 0x466688: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
label_46668c:
    if (ctx->pc == 0x46668Cu) {
        ctx->pc = 0x46668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466688u;
        // 0x46668c: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466690u;
        goto label_466690;
    }
    ctx->pc = 0x466688u;
    {
        const bool branch_taken_0x466688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466688u;
        // 0x46668c: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466688) {
            ctx->pc = 0x466588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_466588;
        }
    }
    ctx->pc = 0x466690u;
label_466690:
    // 0x466690: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x466690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_466694:
    // 0x466694: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_466698:
    if (ctx->pc == 0x466698u) {
        ctx->pc = 0x466698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466694u;
        // 0x466698: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46669Cu;
        goto label_46669c;
    }
    ctx->pc = 0x466694u;
    {
        const bool branch_taken_0x466694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x466698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466694u;
        // 0x466698: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466694) {
            ctx->pc = 0x466784u;
            goto label_466784;
        }
    }
    ctx->pc = 0x46669Cu;
label_46669c:
    // 0x46669c: 0x241e00bc  addiu       $fp, $zero, 0xBC
    ctx->pc = 0x46669cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
label_4666a0:
    // 0x4666a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4666a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4666a4:
    // 0x4666a4: 0x0  nop
    ctx->pc = 0x4666a4u;
    // NOP
label_4666a8:
    // 0x4666a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4666a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4666ac:
    // 0x4666ac: 0x12e0001b  beqz        $s7, . + 4 + (0x1B << 2)
label_4666b0:
    if (ctx->pc == 0x4666B0u) {
        ctx->pc = 0x4666B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4666ACu;
        // 0x4666b0: 0x26360001  addiu       $s6, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4666B4u;
        goto label_4666b4;
    }
    ctx->pc = 0x4666ACu;
    {
        const bool branch_taken_0x4666ac = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4666B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4666ACu;
        // 0x4666b0: 0x26360001  addiu       $s6, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4666ac) {
            ctx->pc = 0x46671Cu;
            goto label_46671c;
        }
    }
    ctx->pc = 0x4666B4u;
label_4666b4:
    // 0x4666b4: 0x23e1018  mult        $v0, $s1, $fp
    ctx->pc = 0x4666b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_4666b8:
    // 0x4666b8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x4666b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_4666bc:
    // 0x4666bc: 0x2a2a021  addu        $s4, $s5, $v0
    ctx->pc = 0x4666bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_4666c0:
    // 0x4666c0: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x4666c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_4666c4:
    // 0x4666c4: 0x0  nop
    ctx->pc = 0x4666c4u;
    // NOP
label_4666c8:
    // 0x4666c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4666c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4666cc:
    // 0x4666cc: 0xc116efa  jal         func_45BBE8
label_4666d0:
    if (ctx->pc == 0x4666D0u) {
        ctx->pc = 0x4666D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4666CCu;
        // 0x4666d0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4666D4u;
        goto label_4666d4;
    }
    ctx->pc = 0x4666CCu;
    SET_GPR_U32(ctx, 31, 0x4666D4u);
    ctx->pc = 0x4666D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4666CCu;
    // 0x4666d0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x4666CCu, 0x4666D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4666D4u;
label_4666d4:
    // 0x4666d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4666d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4666d8:
    // 0x4666d8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x4666d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_4666dc:
    // 0x4666dc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x4666dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_4666e0:
    // 0x4666e0: 0xa0f809  jalr        $a1
label_4666e4:
    if (ctx->pc == 0x4666E4u) {
        ctx->pc = 0x4666E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4666E0u;
        // 0x4666e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4666E8u;
        goto label_4666e8;
    }
    ctx->pc = 0x4666E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4666E8u);
        ctx->pc = 0x4666E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4666E0u;
        // 0x4666e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4666E0u, 0x4666E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4666E8u;
label_4666e8:
    // 0x4666e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4666e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4666ec:
    // 0x4666ec: 0x26850050  addiu       $a1, $s4, 0x50
    ctx->pc = 0x4666ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
label_4666f0:
    // 0x4666f0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x4666f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_4666f4:
    // 0x4666f4: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x4666f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_4666f8:
    // 0x4666f8: 0xc0f809  jalr        $a2
label_4666fc:
    if (ctx->pc == 0x4666FCu) {
        ctx->pc = 0x4666FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4666F8u;
        // 0x4666fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466700u;
        goto label_466700;
    }
    ctx->pc = 0x4666F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x466700u);
        ctx->pc = 0x4666FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4666F8u;
        // 0x4666fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4666F8u, 0x466700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x466700u;
label_466700:
    // 0x466700: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_466704:
    if (ctx->pc == 0x466704u) {
        ctx->pc = 0x466704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466700u;
        // 0x466704: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466708u;
        goto label_466708;
    }
    ctx->pc = 0x466700u;
    {
        const bool branch_taken_0x466700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x466700) {
            ctx->pc = 0x466704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x466700u;
            // 0x466704: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x466710u;
            goto label_466710;
        }
    }
    ctx->pc = 0x466708u;
label_466708:
    // 0x466708: 0x10000004  b           . + 4 + (0x4 << 2)
label_46670c:
    if (ctx->pc == 0x46670Cu) {
        ctx->pc = 0x46670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466708u;
        // 0x46670c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466710u;
        goto label_466710;
    }
    ctx->pc = 0x466708u;
    {
        const bool branch_taken_0x466708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466708u;
        // 0x46670c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466708) {
            ctx->pc = 0x46671Cu;
            goto label_46671c;
        }
    }
    ctx->pc = 0x466710u;
label_466710:
    // 0x466710: 0x217102b  sltu        $v0, $s0, $s7
    ctx->pc = 0x466710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_466714:
    // 0x466714: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_466718:
    if (ctx->pc == 0x466718u) {
        ctx->pc = 0x466718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466714u;
        // 0x466718: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46671Cu;
        goto label_46671c;
    }
    ctx->pc = 0x466714u;
    {
        const bool branch_taken_0x466714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x466718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466714u;
        // 0x466718: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466714) {
            ctx->pc = 0x4666C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4666c8;
        }
    }
    ctx->pc = 0x46671Cu;
label_46671c:
    // 0x46671c: 0x56400015  bnel        $s2, $zero, . + 4 + (0x15 << 2)
label_466720:
    if (ctx->pc == 0x466720u) {
        ctx->pc = 0x466720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46671Cu;
        // 0x466720: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466724u;
        goto label_466724;
    }
    ctx->pc = 0x46671Cu;
    {
        const bool branch_taken_0x46671c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x46671c) {
            ctx->pc = 0x466720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46671Cu;
            // 0x466720: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x466774u;
            goto label_466774;
        }
    }
    ctx->pc = 0x466724u;
label_466724:
    // 0x466724: 0x23e1018  mult        $v0, $s1, $fp
    ctx->pc = 0x466724u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_466728:
    // 0x466728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x466728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_46672c:
    // 0x46672c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x46672cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_466730:
    // 0x466730: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x466730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_466734:
    // 0x466734: 0xc1166f4  jal         func_459BD0
label_466738:
    if (ctx->pc == 0x466738u) {
        ctx->pc = 0x466738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466734u;
        // 0x466738: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46673Cu;
        goto label_46673c;
    }
    ctx->pc = 0x466734u;
    SET_GPR_U32(ctx, 31, 0x46673Cu);
    ctx->pc = 0x466738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466734u;
    // 0x466738: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459BD0u, 0x466734u, 0x46673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46673Cu;
label_46673c:
    // 0x46673c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46673cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_466740:
    // 0x466740: 0xc116c08  jal         func_45B020
label_466744:
    if (ctx->pc == 0x466744u) {
        ctx->pc = 0x466744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466740u;
        // 0x466744: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466748u;
        goto label_466748;
    }
    ctx->pc = 0x466740u;
    SET_GPR_U32(ctx, 31, 0x466748u);
    ctx->pc = 0x466744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466740u;
    // 0x466744: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B020u, 0x466740u, 0x466748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466748u;
label_466748:
    // 0x466748: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x466748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_46674c:
    // 0x46674c: 0xc116d28  jal         func_45B4A0
label_466750:
    if (ctx->pc == 0x466750u) {
        ctx->pc = 0x466750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46674Cu;
        // 0x466750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466754u;
        goto label_466754;
    }
    ctx->pc = 0x46674Cu;
    SET_GPR_U32(ctx, 31, 0x466754u);
    ctx->pc = 0x466750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46674Cu;
    // 0x466750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B4A0u, 0x46674Cu, 0x466754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466754u;
label_466754:
    // 0x466754: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x466754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_466758:
    // 0x466758: 0xc116bbe  jal         func_45AEF8
label_46675c:
    if (ctx->pc == 0x46675Cu) {
        ctx->pc = 0x46675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466758u;
        // 0x46675c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466760u;
        goto label_466760;
    }
    ctx->pc = 0x466758u;
    SET_GPR_U32(ctx, 31, 0x466760u);
    ctx->pc = 0x46675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466758u;
    // 0x46675c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AEF8u, 0x466758u, 0x466760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466760u;
label_466760:
    // 0x466760: 0x8e640080  lw          $a0, 0x80($s3)
    ctx->pc = 0x466760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
label_466764:
    // 0x466764: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x466764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_466768:
    // 0x466768: 0xc0f8b20  jal         func_3E2C80
label_46676c:
    if (ctx->pc == 0x46676Cu) {
        ctx->pc = 0x46676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466768u;
        // 0x46676c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466770u;
        goto label_466770;
    }
    ctx->pc = 0x466768u;
    SET_GPR_U32(ctx, 31, 0x466770u);
    ctx->pc = 0x46676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466768u;
    // 0x46676c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2C80u, 0x466768u, 0x466770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466770u;
label_466770:
    // 0x466770: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x466770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_466774:
    // 0x466774: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x466774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_466778:
    // 0x466778: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x466778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_46677c:
    // 0x46677c: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
label_466780:
    if (ctx->pc == 0x466780u) {
        ctx->pc = 0x466780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46677Cu;
        // 0x466780: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466784u;
        goto label_466784;
    }
    ctx->pc = 0x46677Cu;
    {
        const bool branch_taken_0x46677c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x466780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46677Cu;
        // 0x466780: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46677c) {
            ctx->pc = 0x4666A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4666a8;
        }
    }
    ctx->pc = 0x466784u;
label_466784:
    // 0x466784: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x466784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_466788:
    // 0x466788: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x466788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_46678c:
    // 0x46678c: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x46678cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_466790:
    // 0x466790: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x466790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_466794:
    // 0x466794: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x466794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_466798:
    // 0x466798: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x466798u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_46679c:
    // 0x46679c: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x46679cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4667a0:
    // 0x4667a0: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x4667a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4667a4:
    // 0x4667a4: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x4667a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4667a8:
    // 0x4667a8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x4667a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_4667ac:
    // 0x4667ac: 0x3e00008  jr          $ra
label_4667b0:
    if (ctx->pc == 0x4667B0u) {
        ctx->pc = 0x4667B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4667ACu;
        // 0x4667b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4667B4u;
        goto label_4667b4;
    }
    ctx->pc = 0x4667ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4667B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4667ACu;
        // 0x4667b0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4667ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4667B4u;
label_4667b4:
    // 0x4667b4: 0x0  nop
    ctx->pc = 0x4667b4u;
    // NOP
}
