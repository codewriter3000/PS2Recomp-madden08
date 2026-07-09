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

// Function: sub_00390568
// Address: 0x390568 - 0x390948
void sub_00390568_0x390568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00390568_0x390568");
#endif

    switch (ctx->pc) {
        case 0x390568u: goto label_390568;
        case 0x39056cu: goto label_39056c;
        case 0x390570u: goto label_390570;
        case 0x390574u: goto label_390574;
        case 0x390578u: goto label_390578;
        case 0x39057cu: goto label_39057c;
        case 0x390580u: goto label_390580;
        case 0x390584u: goto label_390584;
        case 0x390588u: goto label_390588;
        case 0x39058cu: goto label_39058c;
        case 0x390590u: goto label_390590;
        case 0x390594u: goto label_390594;
        case 0x390598u: goto label_390598;
        case 0x39059cu: goto label_39059c;
        case 0x3905a0u: goto label_3905a0;
        case 0x3905a4u: goto label_3905a4;
        case 0x3905a8u: goto label_3905a8;
        case 0x3905acu: goto label_3905ac;
        case 0x3905b0u: goto label_3905b0;
        case 0x3905b4u: goto label_3905b4;
        case 0x3905b8u: goto label_3905b8;
        case 0x3905bcu: goto label_3905bc;
        case 0x3905c0u: goto label_3905c0;
        case 0x3905c4u: goto label_3905c4;
        case 0x3905c8u: goto label_3905c8;
        case 0x3905ccu: goto label_3905cc;
        case 0x3905d0u: goto label_3905d0;
        case 0x3905d4u: goto label_3905d4;
        case 0x3905d8u: goto label_3905d8;
        case 0x3905dcu: goto label_3905dc;
        case 0x3905e0u: goto label_3905e0;
        case 0x3905e4u: goto label_3905e4;
        case 0x3905e8u: goto label_3905e8;
        case 0x3905ecu: goto label_3905ec;
        case 0x3905f0u: goto label_3905f0;
        case 0x3905f4u: goto label_3905f4;
        case 0x3905f8u: goto label_3905f8;
        case 0x3905fcu: goto label_3905fc;
        case 0x390600u: goto label_390600;
        case 0x390604u: goto label_390604;
        case 0x390608u: goto label_390608;
        case 0x39060cu: goto label_39060c;
        case 0x390610u: goto label_390610;
        case 0x390614u: goto label_390614;
        case 0x390618u: goto label_390618;
        case 0x39061cu: goto label_39061c;
        case 0x390620u: goto label_390620;
        case 0x390624u: goto label_390624;
        case 0x390628u: goto label_390628;
        case 0x39062cu: goto label_39062c;
        case 0x390630u: goto label_390630;
        case 0x390634u: goto label_390634;
        case 0x390638u: goto label_390638;
        case 0x39063cu: goto label_39063c;
        case 0x390640u: goto label_390640;
        case 0x390644u: goto label_390644;
        case 0x390648u: goto label_390648;
        case 0x39064cu: goto label_39064c;
        case 0x390650u: goto label_390650;
        case 0x390654u: goto label_390654;
        case 0x390658u: goto label_390658;
        case 0x39065cu: goto label_39065c;
        case 0x390660u: goto label_390660;
        case 0x390664u: goto label_390664;
        case 0x390668u: goto label_390668;
        case 0x39066cu: goto label_39066c;
        case 0x390670u: goto label_390670;
        case 0x390674u: goto label_390674;
        case 0x390678u: goto label_390678;
        case 0x39067cu: goto label_39067c;
        case 0x390680u: goto label_390680;
        case 0x390684u: goto label_390684;
        case 0x390688u: goto label_390688;
        case 0x39068cu: goto label_39068c;
        case 0x390690u: goto label_390690;
        case 0x390694u: goto label_390694;
        case 0x390698u: goto label_390698;
        case 0x39069cu: goto label_39069c;
        case 0x3906a0u: goto label_3906a0;
        case 0x3906a4u: goto label_3906a4;
        case 0x3906a8u: goto label_3906a8;
        case 0x3906acu: goto label_3906ac;
        case 0x3906b0u: goto label_3906b0;
        case 0x3906b4u: goto label_3906b4;
        case 0x3906b8u: goto label_3906b8;
        case 0x3906bcu: goto label_3906bc;
        case 0x3906c0u: goto label_3906c0;
        case 0x3906c4u: goto label_3906c4;
        case 0x3906c8u: goto label_3906c8;
        case 0x3906ccu: goto label_3906cc;
        case 0x3906d0u: goto label_3906d0;
        case 0x3906d4u: goto label_3906d4;
        case 0x3906d8u: goto label_3906d8;
        case 0x3906dcu: goto label_3906dc;
        case 0x3906e0u: goto label_3906e0;
        case 0x3906e4u: goto label_3906e4;
        case 0x3906e8u: goto label_3906e8;
        case 0x3906ecu: goto label_3906ec;
        case 0x3906f0u: goto label_3906f0;
        case 0x3906f4u: goto label_3906f4;
        case 0x3906f8u: goto label_3906f8;
        case 0x3906fcu: goto label_3906fc;
        case 0x390700u: goto label_390700;
        case 0x390704u: goto label_390704;
        case 0x390708u: goto label_390708;
        case 0x39070cu: goto label_39070c;
        case 0x390710u: goto label_390710;
        case 0x390714u: goto label_390714;
        case 0x390718u: goto label_390718;
        case 0x39071cu: goto label_39071c;
        case 0x390720u: goto label_390720;
        case 0x390724u: goto label_390724;
        case 0x390728u: goto label_390728;
        case 0x39072cu: goto label_39072c;
        case 0x390730u: goto label_390730;
        case 0x390734u: goto label_390734;
        case 0x390738u: goto label_390738;
        case 0x39073cu: goto label_39073c;
        case 0x390740u: goto label_390740;
        case 0x390744u: goto label_390744;
        case 0x390748u: goto label_390748;
        case 0x39074cu: goto label_39074c;
        case 0x390750u: goto label_390750;
        case 0x390754u: goto label_390754;
        case 0x390758u: goto label_390758;
        case 0x39075cu: goto label_39075c;
        case 0x390760u: goto label_390760;
        case 0x390764u: goto label_390764;
        case 0x390768u: goto label_390768;
        case 0x39076cu: goto label_39076c;
        case 0x390770u: goto label_390770;
        case 0x390774u: goto label_390774;
        case 0x390778u: goto label_390778;
        case 0x39077cu: goto label_39077c;
        case 0x390780u: goto label_390780;
        case 0x390784u: goto label_390784;
        case 0x390788u: goto label_390788;
        case 0x39078cu: goto label_39078c;
        case 0x390790u: goto label_390790;
        case 0x390794u: goto label_390794;
        case 0x390798u: goto label_390798;
        case 0x39079cu: goto label_39079c;
        case 0x3907a0u: goto label_3907a0;
        case 0x3907a4u: goto label_3907a4;
        case 0x3907a8u: goto label_3907a8;
        case 0x3907acu: goto label_3907ac;
        case 0x3907b0u: goto label_3907b0;
        case 0x3907b4u: goto label_3907b4;
        case 0x3907b8u: goto label_3907b8;
        case 0x3907bcu: goto label_3907bc;
        case 0x3907c0u: goto label_3907c0;
        case 0x3907c4u: goto label_3907c4;
        case 0x3907c8u: goto label_3907c8;
        case 0x3907ccu: goto label_3907cc;
        case 0x3907d0u: goto label_3907d0;
        case 0x3907d4u: goto label_3907d4;
        case 0x3907d8u: goto label_3907d8;
        case 0x3907dcu: goto label_3907dc;
        case 0x3907e0u: goto label_3907e0;
        case 0x3907e4u: goto label_3907e4;
        case 0x3907e8u: goto label_3907e8;
        case 0x3907ecu: goto label_3907ec;
        case 0x3907f0u: goto label_3907f0;
        case 0x3907f4u: goto label_3907f4;
        case 0x3907f8u: goto label_3907f8;
        case 0x3907fcu: goto label_3907fc;
        case 0x390800u: goto label_390800;
        case 0x390804u: goto label_390804;
        case 0x390808u: goto label_390808;
        case 0x39080cu: goto label_39080c;
        case 0x390810u: goto label_390810;
        case 0x390814u: goto label_390814;
        case 0x390818u: goto label_390818;
        case 0x39081cu: goto label_39081c;
        case 0x390820u: goto label_390820;
        case 0x390824u: goto label_390824;
        case 0x390828u: goto label_390828;
        case 0x39082cu: goto label_39082c;
        case 0x390830u: goto label_390830;
        case 0x390834u: goto label_390834;
        case 0x390838u: goto label_390838;
        case 0x39083cu: goto label_39083c;
        case 0x390840u: goto label_390840;
        case 0x390844u: goto label_390844;
        case 0x390848u: goto label_390848;
        case 0x39084cu: goto label_39084c;
        case 0x390850u: goto label_390850;
        case 0x390854u: goto label_390854;
        case 0x390858u: goto label_390858;
        case 0x39085cu: goto label_39085c;
        case 0x390860u: goto label_390860;
        case 0x390864u: goto label_390864;
        case 0x390868u: goto label_390868;
        case 0x39086cu: goto label_39086c;
        case 0x390870u: goto label_390870;
        case 0x390874u: goto label_390874;
        case 0x390878u: goto label_390878;
        case 0x39087cu: goto label_39087c;
        case 0x390880u: goto label_390880;
        case 0x390884u: goto label_390884;
        case 0x390888u: goto label_390888;
        case 0x39088cu: goto label_39088c;
        case 0x390890u: goto label_390890;
        case 0x390894u: goto label_390894;
        case 0x390898u: goto label_390898;
        case 0x39089cu: goto label_39089c;
        case 0x3908a0u: goto label_3908a0;
        case 0x3908a4u: goto label_3908a4;
        case 0x3908a8u: goto label_3908a8;
        case 0x3908acu: goto label_3908ac;
        case 0x3908b0u: goto label_3908b0;
        case 0x3908b4u: goto label_3908b4;
        case 0x3908b8u: goto label_3908b8;
        case 0x3908bcu: goto label_3908bc;
        case 0x3908c0u: goto label_3908c0;
        case 0x3908c4u: goto label_3908c4;
        case 0x3908c8u: goto label_3908c8;
        case 0x3908ccu: goto label_3908cc;
        case 0x3908d0u: goto label_3908d0;
        case 0x3908d4u: goto label_3908d4;
        case 0x3908d8u: goto label_3908d8;
        case 0x3908dcu: goto label_3908dc;
        case 0x3908e0u: goto label_3908e0;
        case 0x3908e4u: goto label_3908e4;
        case 0x3908e8u: goto label_3908e8;
        case 0x3908ecu: goto label_3908ec;
        case 0x3908f0u: goto label_3908f0;
        case 0x3908f4u: goto label_3908f4;
        case 0x3908f8u: goto label_3908f8;
        case 0x3908fcu: goto label_3908fc;
        case 0x390900u: goto label_390900;
        case 0x390904u: goto label_390904;
        case 0x390908u: goto label_390908;
        case 0x39090cu: goto label_39090c;
        case 0x390910u: goto label_390910;
        case 0x390914u: goto label_390914;
        case 0x390918u: goto label_390918;
        case 0x39091cu: goto label_39091c;
        case 0x390920u: goto label_390920;
        case 0x390924u: goto label_390924;
        case 0x390928u: goto label_390928;
        case 0x39092cu: goto label_39092c;
        case 0x390930u: goto label_390930;
        case 0x390934u: goto label_390934;
        case 0x390938u: goto label_390938;
        case 0x39093cu: goto label_39093c;
        case 0x390940u: goto label_390940;
        case 0x390944u: goto label_390944;
        default: break;
    }

    ctx->pc = 0x390568u;

label_390568:
    // 0x390568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39056c:
    // 0x39056c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x39056cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_390570:
    // 0x390570: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_390574:
    // 0x390574: 0x24c610a0  addiu       $a2, $a2, 0x10A0
    ctx->pc = 0x390574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4256));
label_390578:
    // 0x390578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39057c:
    // 0x39057c: 0xc0e3caa  jal         func_38F2A8
label_390580:
    if (ctx->pc == 0x390580u) {
        ctx->pc = 0x390580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39057Cu;
        // 0x390580: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390584u;
        goto label_390584;
    }
    ctx->pc = 0x39057Cu;
    SET_GPR_U32(ctx, 31, 0x390584u);
    ctx->pc = 0x390580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39057Cu;
    // 0x390580: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x39057Cu, 0x390584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390584u;
label_390584:
    // 0x390584: 0xc0de5e2  jal         func_379788
label_390588:
    if (ctx->pc == 0x390588u) {
        ctx->pc = 0x390588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390584u;
        // 0x390588: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39058Cu;
        goto label_39058c;
    }
    ctx->pc = 0x390584u;
    SET_GPR_U32(ctx, 31, 0x39058Cu);
    ctx->pc = 0x390588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390584u;
    // 0x390588: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379788u, 0x390584u, 0x39058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39058Cu;
label_39058c:
    // 0x39058c: 0xc0de59a  jal         func_379668
label_390590:
    if (ctx->pc == 0x390590u) {
        ctx->pc = 0x390590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39058Cu;
        // 0x390590: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390594u;
        goto label_390594;
    }
    ctx->pc = 0x39058Cu;
    SET_GPR_U32(ctx, 31, 0x390594u);
    ctx->pc = 0x390590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39058Cu;
    // 0x390590: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379668u, 0x39058Cu, 0x390594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390594u;
label_390594:
    // 0x390594: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x390594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_390598:
    // 0x390598: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x390598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_39059c:
    // 0x39059c: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x39059cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3905a0:
    // 0x3905a0: 0x2463da78  addiu       $v1, $v1, -0x2588
    ctx->pc = 0x3905a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957688));
label_3905a4:
    // 0x3905a4: 0x2484da98  addiu       $a0, $a0, -0x2568
    ctx->pc = 0x3905a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957720));
label_3905a8:
    // 0x3905a8: 0x2442da48  addiu       $v0, $v0, -0x25B8
    ctx->pc = 0x3905a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957640));
label_3905ac:
    // 0x3905ac: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3905acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3905b0:
    // 0x3905b0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3905b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3905b4:
    // 0x3905b4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3905b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3905b8:
    // 0x3905b8: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3905b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3905bc:
    // 0x3905bc: 0xc115ad6  jal         func_456B58
label_3905c0:
    if (ctx->pc == 0x3905C0u) {
        ctx->pc = 0x3905C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3905BCu;
        // 0x3905c0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3905C4u;
        goto label_3905c4;
    }
    ctx->pc = 0x3905BCu;
    SET_GPR_U32(ctx, 31, 0x3905C4u);
    ctx->pc = 0x3905C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3905BCu;
    // 0x3905c0: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3905BCu, 0x3905C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3905C4u;
label_3905c4:
    // 0x3905c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3905c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3905c8:
    // 0x3905c8: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3905c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3905cc:
    // 0x3905cc: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3905ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3905d0:
    // 0x3905d0: 0xa0f809  jalr        $a1
label_3905d4:
    if (ctx->pc == 0x3905D4u) {
        ctx->pc = 0x3905D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3905D0u;
        // 0x3905d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3905D8u;
        goto label_3905d8;
    }
    ctx->pc = 0x3905D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3905D8u);
        ctx->pc = 0x3905D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3905D0u;
        // 0x3905d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3905D0u, 0x3905D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3905D8u;
label_3905d8:
    // 0x3905d8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3905d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3905dc:
    // 0x3905dc: 0x8f8529c8  lw          $a1, 0x29C8($gp)
    ctx->pc = 0x3905dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10696)));
label_3905e0:
    // 0x3905e0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3905e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3905e4:
    // 0x3905e4: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3905e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3905e8:
    // 0x3905e8: 0xc0f809  jalr        $a2
label_3905ec:
    if (ctx->pc == 0x3905ECu) {
        ctx->pc = 0x3905ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3905E8u;
        // 0x3905ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3905F0u;
        goto label_3905f0;
    }
    ctx->pc = 0x3905E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3905F0u);
        ctx->pc = 0x3905ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3905E8u;
        // 0x3905ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3905E8u, 0x3905F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3905F0u;
label_3905f0:
    // 0x3905f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3905f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3905f4:
    // 0x3905f4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3905f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3905f8:
    // 0x3905f8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3905f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3905fc:
    // 0x3905fc: 0xa0f809  jalr        $a1
label_390600:
    if (ctx->pc == 0x390600u) {
        ctx->pc = 0x390600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3905FCu;
        // 0x390600: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390604u;
        goto label_390604;
    }
    ctx->pc = 0x3905FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390604u);
        ctx->pc = 0x390600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3905FCu;
        // 0x390600: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3905FCu, 0x390604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390604u;
label_390604:
    // 0x390604: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x390604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390608:
    // 0x390608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39060c:
    // 0x39060c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39060cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390610:
    // 0x390610: 0x3e00008  jr          $ra
label_390614:
    if (ctx->pc == 0x390614u) {
        ctx->pc = 0x390614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390610u;
        // 0x390614: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390618u;
        goto label_390618;
    }
    ctx->pc = 0x390610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390610u;
        // 0x390614: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390618u;
label_390618:
    // 0x390618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39061c:
    // 0x39061c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39061cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_390620:
    // 0x390620: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390624:
    // 0x390624: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x390624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_390628:
    // 0x390628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39062c:
    // 0x39062c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39062cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390630:
    // 0x390630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390634:
    // 0x390634: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x390634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_390638:
    // 0x390638: 0x2442da78  addiu       $v0, $v0, -0x2588
    ctx->pc = 0x390638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957688));
label_39063c:
    // 0x39063c: 0x2463da48  addiu       $v1, $v1, -0x25B8
    ctx->pc = 0x39063cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957640));
label_390640:
    // 0x390640: 0x2484da98  addiu       $a0, $a0, -0x2568
    ctx->pc = 0x390640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957720));
label_390644:
    // 0x390644: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x390644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390648:
    // 0x390648: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x390648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_39064c:
    // 0x39064c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x39064cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_390650:
    // 0x390650: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x390650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_390654:
    // 0x390654: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_390658:
    if (ctx->pc == 0x390658u) {
        ctx->pc = 0x390658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390654u;
        // 0x390658: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39065Cu;
        goto label_39065c;
    }
    ctx->pc = 0x390654u;
    {
        const bool branch_taken_0x390654 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x390658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390654u;
        // 0x390658: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390654) {
            ctx->pc = 0x390680u;
            goto label_390680;
        }
    }
    ctx->pc = 0x39065Cu;
label_39065c:
    // 0x39065c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39065cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_390660:
    // 0x390660: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390664:
    // 0x390664: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390668:
    // 0x390668: 0x60f809  jalr        $v1
label_39066c:
    if (ctx->pc == 0x39066Cu) {
        ctx->pc = 0x39066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390668u;
        // 0x39066c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390670u;
        goto label_390670;
    }
    ctx->pc = 0x390668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390670u);
        ctx->pc = 0x39066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390668u;
        // 0x39066c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390668u, 0x390670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390670u;
label_390670:
    // 0x390670: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x390670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390674:
    // 0x390674: 0xc115d5a  jal         func_457568
label_390678:
    if (ctx->pc == 0x390678u) {
        ctx->pc = 0x390678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390674u;
        // 0x390678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39067Cu;
        goto label_39067c;
    }
    ctx->pc = 0x390674u;
    SET_GPR_U32(ctx, 31, 0x39067Cu);
    ctx->pc = 0x390678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390674u;
    // 0x390678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390674u, 0x39067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39067Cu;
label_39067c:
    // 0x39067c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x39067cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_390680:
    // 0x390680: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x390680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_390684:
    // 0x390684: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_390688:
    if (ctx->pc == 0x390688u) {
        ctx->pc = 0x390688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390684u;
        // 0x390688: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39068Cu;
        goto label_39068c;
    }
    ctx->pc = 0x390684u;
    {
        const bool branch_taken_0x390684 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x390684) {
            ctx->pc = 0x390688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390684u;
            // 0x390688: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3906B4u;
            goto label_3906b4;
        }
    }
    ctx->pc = 0x39068Cu;
label_39068c:
    // 0x39068c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_390690:
    // 0x390690: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390694:
    // 0x390694: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390698:
    // 0x390698: 0x60f809  jalr        $v1
label_39069c:
    if (ctx->pc == 0x39069Cu) {
        ctx->pc = 0x39069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390698u;
        // 0x39069c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906A0u;
        goto label_3906a0;
    }
    ctx->pc = 0x390698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3906A0u);
        ctx->pc = 0x39069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390698u;
        // 0x39069c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390698u, 0x3906A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3906A0u;
label_3906a0:
    // 0x3906a0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3906a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3906a4:
    // 0x3906a4: 0xc115d5a  jal         func_457568
label_3906a8:
    if (ctx->pc == 0x3906A8u) {
        ctx->pc = 0x3906A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906A4u;
        // 0x3906a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906ACu;
        goto label_3906ac;
    }
    ctx->pc = 0x3906A4u;
    SET_GPR_U32(ctx, 31, 0x3906ACu);
    ctx->pc = 0x3906A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906A4u;
    // 0x3906a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3906A4u, 0x3906ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906ACu;
label_3906ac:
    // 0x3906ac: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3906acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3906b0:
    // 0x3906b0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3906b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3906b4:
    // 0x3906b4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3906b8:
    if (ctx->pc == 0x3906B8u) {
        ctx->pc = 0x3906B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906B4u;
        // 0x3906b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906BCu;
        goto label_3906bc;
    }
    ctx->pc = 0x3906B4u;
    {
        const bool branch_taken_0x3906b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3906b4) {
            ctx->pc = 0x3906B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3906B4u;
            // 0x3906b8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3906C8u;
            goto label_3906c8;
        }
    }
    ctx->pc = 0x3906BCu;
label_3906bc:
    // 0x3906bc: 0xc115d3c  jal         func_4574F0
label_3906c0:
    if (ctx->pc == 0x3906C0u) {
        ctx->pc = 0x3906C4u;
        goto label_3906c4;
    }
    ctx->pc = 0x3906BCu;
    SET_GPR_U32(ctx, 31, 0x3906C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3906BCu, 0x3906C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906C4u;
label_3906c4:
    // 0x3906c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3906c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3906c8:
    // 0x3906c8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3906cc:
    if (ctx->pc == 0x3906CCu) {
        ctx->pc = 0x3906CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906C8u;
        // 0x3906cc: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906D0u;
        goto label_3906d0;
    }
    ctx->pc = 0x3906C8u;
    {
        const bool branch_taken_0x3906c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3906c8) {
            ctx->pc = 0x3906CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3906C8u;
            // 0x3906cc: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3906DCu;
            goto label_3906dc;
        }
    }
    ctx->pc = 0x3906D0u;
label_3906d0:
    // 0x3906d0: 0xc115d3c  jal         func_4574F0
label_3906d4:
    if (ctx->pc == 0x3906D4u) {
        ctx->pc = 0x3906D8u;
        goto label_3906d8;
    }
    ctx->pc = 0x3906D0u;
    SET_GPR_U32(ctx, 31, 0x3906D8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3906D0u, 0x3906D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906D8u;
label_3906d8:
    // 0x3906d8: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3906d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3906dc:
    // 0x3906dc: 0xc0de5a0  jal         func_379680
label_3906e0:
    if (ctx->pc == 0x3906E0u) {
        ctx->pc = 0x3906E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906DCu;
        // 0x3906e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906E4u;
        goto label_3906e4;
    }
    ctx->pc = 0x3906DCu;
    SET_GPR_U32(ctx, 31, 0x3906E4u);
    ctx->pc = 0x3906E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906DCu;
    // 0x3906e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379680u, 0x3906DCu, 0x3906E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906E4u;
label_3906e4:
    // 0x3906e4: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3906e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3906e8:
    // 0x3906e8: 0xc0de5e8  jal         func_3797A0
label_3906ec:
    if (ctx->pc == 0x3906ECu) {
        ctx->pc = 0x3906ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906E8u;
        // 0x3906ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906F0u;
        goto label_3906f0;
    }
    ctx->pc = 0x3906E8u;
    SET_GPR_U32(ctx, 31, 0x3906F0u);
    ctx->pc = 0x3906ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906E8u;
    // 0x3906ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797A0u, 0x3906E8u, 0x3906F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906F0u;
label_3906f0:
    // 0x3906f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3906f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3906f4:
    // 0x3906f4: 0xc0e3ccc  jal         func_38F330
label_3906f8:
    if (ctx->pc == 0x3906F8u) {
        ctx->pc = 0x3906F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3906F4u;
        // 0x3906f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3906FCu;
        goto label_3906fc;
    }
    ctx->pc = 0x3906F4u;
    SET_GPR_U32(ctx, 31, 0x3906FCu);
    ctx->pc = 0x3906F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3906F4u;
    // 0x3906f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3906F4u, 0x3906FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3906FCu;
label_3906fc:
    // 0x3906fc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3906fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_390700:
    // 0x390700: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_390704:
    if (ctx->pc == 0x390704u) {
        ctx->pc = 0x390704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390700u;
        // 0x390704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390708u;
        goto label_390708;
    }
    ctx->pc = 0x390700u;
    {
        const bool branch_taken_0x390700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x390700) {
            ctx->pc = 0x390704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390700u;
            // 0x390704: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390714u;
            goto label_390714;
        }
    }
    ctx->pc = 0x390708u;
label_390708:
    // 0x390708: 0xc115cfa  jal         func_4573E8
label_39070c:
    if (ctx->pc == 0x39070Cu) {
        ctx->pc = 0x39070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390708u;
        // 0x39070c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390710u;
        goto label_390710;
    }
    ctx->pc = 0x390708u;
    SET_GPR_U32(ctx, 31, 0x390710u);
    ctx->pc = 0x39070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390708u;
    // 0x39070c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x390708u, 0x390710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390710u;
label_390710:
    // 0x390710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390714:
    // 0x390714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390718:
    // 0x390718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39071c:
    // 0x39071c: 0x3e00008  jr          $ra
label_390720:
    if (ctx->pc == 0x390720u) {
        ctx->pc = 0x390720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39071Cu;
        // 0x390720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390724u;
        goto label_390724;
    }
    ctx->pc = 0x39071Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39071Cu;
        // 0x390720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39071Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390724u;
label_390724:
    // 0x390724: 0x0  nop
    ctx->pc = 0x390724u;
    // NOP
label_390728:
    // 0x390728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39072c:
    // 0x39072c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39072cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390730:
    // 0x390730: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_390734:
    // 0x390734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390738:
    // 0x390738: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39073c:
    // 0x39073c: 0xc115d5a  jal         func_457568
label_390740:
    if (ctx->pc == 0x390740u) {
        ctx->pc = 0x390740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39073Cu;
        // 0x390740: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390744u;
        goto label_390744;
    }
    ctx->pc = 0x39073Cu;
    SET_GPR_U32(ctx, 31, 0x390744u);
    ctx->pc = 0x390740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39073Cu;
    // 0x390740: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39073Cu, 0x390744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390744u;
label_390744:
    // 0x390744: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390748:
    // 0x390748: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390748u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39074c:
    // 0x39074c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x39074cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_390750:
    // 0x390750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390754:
    // 0x390754: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x390754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_390758:
    // 0x390758: 0xc0e3cea  jal         func_38F3A8
label_39075c:
    if (ctx->pc == 0x39075Cu) {
        ctx->pc = 0x39075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390758u;
        // 0x39075c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390760u;
        goto label_390760;
    }
    ctx->pc = 0x390758u;
    SET_GPR_U32(ctx, 31, 0x390760u);
    ctx->pc = 0x39075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390758u;
    // 0x39075c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390758u, 0x390760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390760u;
label_390760:
    // 0x390760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x390760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390764:
    // 0x390764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390768:
    // 0x390768: 0x3e00008  jr          $ra
label_39076c:
    if (ctx->pc == 0x39076Cu) {
        ctx->pc = 0x39076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390768u;
        // 0x39076c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390770u;
        goto label_390770;
    }
    ctx->pc = 0x390768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390768u;
        // 0x39076c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390770u;
label_390770:
    // 0x390770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_390774:
    // 0x390774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390778:
    // 0x390778: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39077c:
    // 0x39077c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39077cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390780:
    // 0x390780: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390784:
    // 0x390784: 0xc115d5a  jal         func_457568
label_390788:
    if (ctx->pc == 0x390788u) {
        ctx->pc = 0x390788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390784u;
        // 0x390788: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39078Cu;
        goto label_39078c;
    }
    ctx->pc = 0x390784u;
    SET_GPR_U32(ctx, 31, 0x39078Cu);
    ctx->pc = 0x390788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390784u;
    // 0x390788: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390784u, 0x39078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39078Cu;
label_39078c:
    // 0x39078c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39078cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390790:
    // 0x390790: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390794:
    // 0x390794: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x390794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_390798:
    // 0x390798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39079c:
    // 0x39079c: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x39079cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_3907a0:
    // 0x3907a0: 0xc0e3cea  jal         func_38F3A8
label_3907a4:
    if (ctx->pc == 0x3907A4u) {
        ctx->pc = 0x3907A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907A0u;
        // 0x3907a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3907A8u;
        goto label_3907a8;
    }
    ctx->pc = 0x3907A0u;
    SET_GPR_U32(ctx, 31, 0x3907A8u);
    ctx->pc = 0x3907A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3907A0u;
    // 0x3907a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3907A0u, 0x3907A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3907A8u;
label_3907a8:
    // 0x3907a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3907a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3907ac:
    // 0x3907ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3907acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3907b0:
    // 0x3907b0: 0x3e00008  jr          $ra
label_3907b4:
    if (ctx->pc == 0x3907B4u) {
        ctx->pc = 0x3907B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907B0u;
        // 0x3907b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3907B8u;
        goto label_3907b8;
    }
    ctx->pc = 0x3907B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3907B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907B0u;
        // 0x3907b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3907B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3907B8u;
label_3907b8:
    // 0x3907b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3907b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3907bc:
    // 0x3907bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3907bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3907c0:
    // 0x3907c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3907c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3907c4:
    // 0x3907c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3907c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3907c8:
    // 0x3907c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3907c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3907cc:
    // 0x3907cc: 0xc115d5a  jal         func_457568
label_3907d0:
    if (ctx->pc == 0x3907D0u) {
        ctx->pc = 0x3907D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907CCu;
        // 0x3907d0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3907D4u;
        goto label_3907d4;
    }
    ctx->pc = 0x3907CCu;
    SET_GPR_U32(ctx, 31, 0x3907D4u);
    ctx->pc = 0x3907D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3907CCu;
    // 0x3907d0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3907CCu, 0x3907D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3907D4u;
label_3907d4:
    // 0x3907d4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3907d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3907d8:
    // 0x3907d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3907d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3907dc:
    // 0x3907dc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3907dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3907e0:
    // 0x3907e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3907e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3907e4:
    // 0x3907e4: 0x24a51060  addiu       $a1, $a1, 0x1060
    ctx->pc = 0x3907e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
label_3907e8:
    // 0x3907e8: 0xc0e3cea  jal         func_38F3A8
label_3907ec:
    if (ctx->pc == 0x3907ECu) {
        ctx->pc = 0x3907ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907E8u;
        // 0x3907ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3907F0u;
        goto label_3907f0;
    }
    ctx->pc = 0x3907E8u;
    SET_GPR_U32(ctx, 31, 0x3907F0u);
    ctx->pc = 0x3907ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3907E8u;
    // 0x3907ec: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3907E8u, 0x3907F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3907F0u;
label_3907f0:
    // 0x3907f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3907f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3907f4:
    // 0x3907f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3907f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3907f8:
    // 0x3907f8: 0x3e00008  jr          $ra
label_3907fc:
    if (ctx->pc == 0x3907FCu) {
        ctx->pc = 0x3907FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907F8u;
        // 0x3907fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390800u;
        goto label_390800;
    }
    ctx->pc = 0x3907F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3907FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3907F8u;
        // 0x3907fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3907F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390800u;
label_390800:
    // 0x390800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_390804:
    // 0x390804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390808:
    // 0x390808: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39080c:
    // 0x39080c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39080cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390810:
    // 0x390810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390814:
    // 0x390814: 0xc115d5a  jal         func_457568
label_390818:
    if (ctx->pc == 0x390818u) {
        ctx->pc = 0x390818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390814u;
        // 0x390818: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39081Cu;
        goto label_39081c;
    }
    ctx->pc = 0x390814u;
    SET_GPR_U32(ctx, 31, 0x39081Cu);
    ctx->pc = 0x390818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390814u;
    // 0x390818: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390814u, 0x39081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39081Cu;
label_39081c:
    // 0x39081c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39081cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390820:
    // 0x390820: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390824:
    // 0x390824: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x390824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_390828:
    // 0x390828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39082c:
    // 0x39082c: 0x24a510c0  addiu       $a1, $a1, 0x10C0
    ctx->pc = 0x39082cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4288));
label_390830:
    // 0x390830: 0xc0e3cea  jal         func_38F3A8
label_390834:
    if (ctx->pc == 0x390834u) {
        ctx->pc = 0x390834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390830u;
        // 0x390834: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390838u;
        goto label_390838;
    }
    ctx->pc = 0x390830u;
    SET_GPR_U32(ctx, 31, 0x390838u);
    ctx->pc = 0x390834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390830u;
    // 0x390834: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390830u, 0x390838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390838u;
label_390838:
    // 0x390838: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x390838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39083c:
    // 0x39083c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39083cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390840:
    // 0x390840: 0x3e00008  jr          $ra
label_390844:
    if (ctx->pc == 0x390844u) {
        ctx->pc = 0x390844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390840u;
        // 0x390844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390848u;
        goto label_390848;
    }
    ctx->pc = 0x390840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390840u;
        // 0x390844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390848u;
label_390848:
    // 0x390848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39084c:
    // 0x39084c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39084cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390850:
    // 0x390850: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_390854:
    // 0x390854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390858:
    // 0x390858: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39085c:
    // 0x39085c: 0xc115d5a  jal         func_457568
label_390860:
    if (ctx->pc == 0x390860u) {
        ctx->pc = 0x390860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39085Cu;
        // 0x390860: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390864u;
        goto label_390864;
    }
    ctx->pc = 0x39085Cu;
    SET_GPR_U32(ctx, 31, 0x390864u);
    ctx->pc = 0x390860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39085Cu;
    // 0x390860: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39085Cu, 0x390864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390864u;
label_390864:
    // 0x390864: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390868:
    // 0x390868: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390868u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39086c:
    // 0x39086c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x39086cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_390870:
    // 0x390870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390874:
    // 0x390874: 0x24a510d8  addiu       $a1, $a1, 0x10D8
    ctx->pc = 0x390874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4312));
label_390878:
    // 0x390878: 0xc0e3cea  jal         func_38F3A8
label_39087c:
    if (ctx->pc == 0x39087Cu) {
        ctx->pc = 0x39087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390878u;
        // 0x39087c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390880u;
        goto label_390880;
    }
    ctx->pc = 0x390878u;
    SET_GPR_U32(ctx, 31, 0x390880u);
    ctx->pc = 0x39087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390878u;
    // 0x39087c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390878u, 0x390880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390880u;
label_390880:
    // 0x390880: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x390880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390884:
    // 0x390884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390888:
    // 0x390888: 0x3e00008  jr          $ra
label_39088c:
    if (ctx->pc == 0x39088Cu) {
        ctx->pc = 0x39088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390888u;
        // 0x39088c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390890u;
        goto label_390890;
    }
    ctx->pc = 0x390888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390888u;
        // 0x39088c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390890u;
label_390890:
    // 0x390890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_390894:
    // 0x390894: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390898:
    // 0x390898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39089c:
    // 0x39089c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3908a0:
    // 0x3908a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3908a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3908a4:
    // 0x3908a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3908a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3908a8:
    // 0x3908a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3908a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3908ac:
    // 0x3908ac: 0xc115d5a  jal         func_457568
label_3908b0:
    if (ctx->pc == 0x3908B0u) {
        ctx->pc = 0x3908B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908ACu;
        // 0x3908b0: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3908B4u;
        goto label_3908b4;
    }
    ctx->pc = 0x3908ACu;
    SET_GPR_U32(ctx, 31, 0x3908B4u);
    ctx->pc = 0x3908B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3908ACu;
    // 0x3908b0: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3908ACu, 0x3908B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3908B4u;
label_3908b4:
    // 0x3908b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3908b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3908b8:
    // 0x3908b8: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
label_3908bc:
    if (ctx->pc == 0x3908BCu) {
        ctx->pc = 0x3908BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908B8u;
        // 0x3908bc: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3908C0u;
        goto label_3908c0;
    }
    ctx->pc = 0x3908B8u;
    {
        const bool branch_taken_0x3908b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3908BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908B8u;
        // 0x3908bc: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908b8) {
            ctx->pc = 0x3908FCu;
            goto label_3908fc;
        }
    }
    ctx->pc = 0x3908C0u;
label_3908c0:
    // 0x3908c0: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x3908c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
label_3908c4:
    // 0x3908c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3908c8:
    if (ctx->pc == 0x3908C8u) {
        ctx->pc = 0x3908C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908C4u;
        // 0x3908c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3908CCu;
        goto label_3908cc;
    }
    ctx->pc = 0x3908C4u;
    {
        const bool branch_taken_0x3908c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3908C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908C4u;
        // 0x3908c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908c4) {
            ctx->pc = 0x3908DCu;
            goto label_3908dc;
        }
    }
    ctx->pc = 0x3908CCu;
label_3908cc:
    // 0x3908cc: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
label_3908d0:
    if (ctx->pc == 0x3908D0u) {
        ctx->pc = 0x3908D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908CCu;
        // 0x3908d0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3908D4u;
        goto label_3908d4;
    }
    ctx->pc = 0x3908CCu;
    {
        const bool branch_taken_0x3908cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3908D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908CCu;
        // 0x3908d0: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908cc) {
            ctx->pc = 0x3908FCu;
            goto label_3908fc;
        }
    }
    ctx->pc = 0x3908D4u;
label_3908d4:
    // 0x3908d4: 0x10000012  b           . + 4 + (0x12 << 2)
label_3908d8:
    if (ctx->pc == 0x3908D8u) {
        ctx->pc = 0x3908D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908D4u;
        // 0x3908d8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3908DCu;
        goto label_3908dc;
    }
    ctx->pc = 0x3908D4u;
    {
        const bool branch_taken_0x3908d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3908D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908D4u;
        // 0x3908d8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908d4) {
            ctx->pc = 0x390920u;
            goto label_390920;
        }
    }
    ctx->pc = 0x3908DCu;
label_3908dc:
    // 0x3908dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3908dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3908e0:
    // 0x3908e0: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
label_3908e4:
    if (ctx->pc == 0x3908E4u) {
        ctx->pc = 0x3908E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908E0u;
        // 0x3908e4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3908E8u;
        goto label_3908e8;
    }
    ctx->pc = 0x3908E0u;
    {
        const bool branch_taken_0x3908e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3908e0) {
            ctx->pc = 0x3908E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3908E0u;
            // 0x3908e4: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39091Cu;
            goto label_39091c;
        }
    }
    ctx->pc = 0x3908E8u;
label_3908e8:
    // 0x3908e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3908e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3908ec:
    // 0x3908ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3908ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3908f0:
    // 0x3908f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3908f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3908f4:
    // 0x3908f4: 0x10000005  b           . + 4 + (0x5 << 2)
label_3908f8:
    if (ctx->pc == 0x3908F8u) {
        ctx->pc = 0x3908F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908F4u;
        // 0x3908f8: 0x24a50328  addiu       $a1, $a1, 0x328 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3908FCu;
        goto label_3908fc;
    }
    ctx->pc = 0x3908F4u;
    {
        const bool branch_taken_0x3908f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3908F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3908F4u;
        // 0x3908f8: 0x24a50328  addiu       $a1, $a1, 0x328 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3908f4) {
            ctx->pc = 0x39090Cu;
            goto label_39090c;
        }
    }
    ctx->pc = 0x3908FCu;
label_3908fc:
    // 0x3908fc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3908fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390900:
    // 0x390900: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390904:
    // 0x390904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x390904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_390908:
    // 0x390908: 0x24a510f0  addiu       $a1, $a1, 0x10F0
    ctx->pc = 0x390908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4336));
label_39090c:
    // 0x39090c: 0xc0e3cea  jal         func_38F3A8
label_390910:
    if (ctx->pc == 0x390910u) {
        ctx->pc = 0x390910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39090Cu;
        // 0x390910: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390914u;
        goto label_390914;
    }
    ctx->pc = 0x39090Cu;
    SET_GPR_U32(ctx, 31, 0x390914u);
    ctx->pc = 0x390910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39090Cu;
    // 0x390910: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39090Cu, 0x390914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390914u;
label_390914:
    // 0x390914: 0x10000007  b           . + 4 + (0x7 << 2)
label_390918:
    if (ctx->pc == 0x390918u) {
        ctx->pc = 0x390918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390914u;
        // 0x390918: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39091Cu;
        goto label_39091c;
    }
    ctx->pc = 0x390914u;
    {
        const bool branch_taken_0x390914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390914u;
        // 0x390918: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390914) {
            ctx->pc = 0x390934u;
            goto label_390934;
        }
    }
    ctx->pc = 0x39091Cu;
label_39091c:
    // 0x39091c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39091cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390920:
    // 0x390920: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x390920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_390924:
    // 0x390924: 0x24a50350  addiu       $a1, $a1, 0x350
    ctx->pc = 0x390924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 848));
label_390928:
    // 0x390928: 0xc0e3cea  jal         func_38F3A8
label_39092c:
    if (ctx->pc == 0x39092Cu) {
        ctx->pc = 0x39092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390928u;
        // 0x39092c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390930u;
        goto label_390930;
    }
    ctx->pc = 0x390928u;
    SET_GPR_U32(ctx, 31, 0x390930u);
    ctx->pc = 0x39092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390928u;
    // 0x39092c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390928u, 0x390930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390930u;
label_390930:
    // 0x390930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390934:
    // 0x390934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390938:
    // 0x390938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39093c:
    // 0x39093c: 0x3e00008  jr          $ra
label_390940:
    if (ctx->pc == 0x390940u) {
        ctx->pc = 0x390940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39093Cu;
        // 0x390940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390944u;
        goto label_390944;
    }
    ctx->pc = 0x39093Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39093Cu;
        // 0x390940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39093Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390944u;
label_390944:
    // 0x390944: 0x0  nop
    ctx->pc = 0x390944u;
    // NOP
}
