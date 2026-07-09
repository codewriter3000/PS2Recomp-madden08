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

// Function: sub_00394098
// Address: 0x394098 - 0x3943b0
void sub_00394098_0x394098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394098_0x394098");
#endif

    switch (ctx->pc) {
        case 0x394098u: goto label_394098;
        case 0x39409cu: goto label_39409c;
        case 0x3940a0u: goto label_3940a0;
        case 0x3940a4u: goto label_3940a4;
        case 0x3940a8u: goto label_3940a8;
        case 0x3940acu: goto label_3940ac;
        case 0x3940b0u: goto label_3940b0;
        case 0x3940b4u: goto label_3940b4;
        case 0x3940b8u: goto label_3940b8;
        case 0x3940bcu: goto label_3940bc;
        case 0x3940c0u: goto label_3940c0;
        case 0x3940c4u: goto label_3940c4;
        case 0x3940c8u: goto label_3940c8;
        case 0x3940ccu: goto label_3940cc;
        case 0x3940d0u: goto label_3940d0;
        case 0x3940d4u: goto label_3940d4;
        case 0x3940d8u: goto label_3940d8;
        case 0x3940dcu: goto label_3940dc;
        case 0x3940e0u: goto label_3940e0;
        case 0x3940e4u: goto label_3940e4;
        case 0x3940e8u: goto label_3940e8;
        case 0x3940ecu: goto label_3940ec;
        case 0x3940f0u: goto label_3940f0;
        case 0x3940f4u: goto label_3940f4;
        case 0x3940f8u: goto label_3940f8;
        case 0x3940fcu: goto label_3940fc;
        case 0x394100u: goto label_394100;
        case 0x394104u: goto label_394104;
        case 0x394108u: goto label_394108;
        case 0x39410cu: goto label_39410c;
        case 0x394110u: goto label_394110;
        case 0x394114u: goto label_394114;
        case 0x394118u: goto label_394118;
        case 0x39411cu: goto label_39411c;
        case 0x394120u: goto label_394120;
        case 0x394124u: goto label_394124;
        case 0x394128u: goto label_394128;
        case 0x39412cu: goto label_39412c;
        case 0x394130u: goto label_394130;
        case 0x394134u: goto label_394134;
        case 0x394138u: goto label_394138;
        case 0x39413cu: goto label_39413c;
        case 0x394140u: goto label_394140;
        case 0x394144u: goto label_394144;
        case 0x394148u: goto label_394148;
        case 0x39414cu: goto label_39414c;
        case 0x394150u: goto label_394150;
        case 0x394154u: goto label_394154;
        case 0x394158u: goto label_394158;
        case 0x39415cu: goto label_39415c;
        case 0x394160u: goto label_394160;
        case 0x394164u: goto label_394164;
        case 0x394168u: goto label_394168;
        case 0x39416cu: goto label_39416c;
        case 0x394170u: goto label_394170;
        case 0x394174u: goto label_394174;
        case 0x394178u: goto label_394178;
        case 0x39417cu: goto label_39417c;
        case 0x394180u: goto label_394180;
        case 0x394184u: goto label_394184;
        case 0x394188u: goto label_394188;
        case 0x39418cu: goto label_39418c;
        case 0x394190u: goto label_394190;
        case 0x394194u: goto label_394194;
        case 0x394198u: goto label_394198;
        case 0x39419cu: goto label_39419c;
        case 0x3941a0u: goto label_3941a0;
        case 0x3941a4u: goto label_3941a4;
        case 0x3941a8u: goto label_3941a8;
        case 0x3941acu: goto label_3941ac;
        case 0x3941b0u: goto label_3941b0;
        case 0x3941b4u: goto label_3941b4;
        case 0x3941b8u: goto label_3941b8;
        case 0x3941bcu: goto label_3941bc;
        case 0x3941c0u: goto label_3941c0;
        case 0x3941c4u: goto label_3941c4;
        case 0x3941c8u: goto label_3941c8;
        case 0x3941ccu: goto label_3941cc;
        case 0x3941d0u: goto label_3941d0;
        case 0x3941d4u: goto label_3941d4;
        case 0x3941d8u: goto label_3941d8;
        case 0x3941dcu: goto label_3941dc;
        case 0x3941e0u: goto label_3941e0;
        case 0x3941e4u: goto label_3941e4;
        case 0x3941e8u: goto label_3941e8;
        case 0x3941ecu: goto label_3941ec;
        case 0x3941f0u: goto label_3941f0;
        case 0x3941f4u: goto label_3941f4;
        case 0x3941f8u: goto label_3941f8;
        case 0x3941fcu: goto label_3941fc;
        case 0x394200u: goto label_394200;
        case 0x394204u: goto label_394204;
        case 0x394208u: goto label_394208;
        case 0x39420cu: goto label_39420c;
        case 0x394210u: goto label_394210;
        case 0x394214u: goto label_394214;
        case 0x394218u: goto label_394218;
        case 0x39421cu: goto label_39421c;
        case 0x394220u: goto label_394220;
        case 0x394224u: goto label_394224;
        case 0x394228u: goto label_394228;
        case 0x39422cu: goto label_39422c;
        case 0x394230u: goto label_394230;
        case 0x394234u: goto label_394234;
        case 0x394238u: goto label_394238;
        case 0x39423cu: goto label_39423c;
        case 0x394240u: goto label_394240;
        case 0x394244u: goto label_394244;
        case 0x394248u: goto label_394248;
        case 0x39424cu: goto label_39424c;
        case 0x394250u: goto label_394250;
        case 0x394254u: goto label_394254;
        case 0x394258u: goto label_394258;
        case 0x39425cu: goto label_39425c;
        case 0x394260u: goto label_394260;
        case 0x394264u: goto label_394264;
        case 0x394268u: goto label_394268;
        case 0x39426cu: goto label_39426c;
        case 0x394270u: goto label_394270;
        case 0x394274u: goto label_394274;
        case 0x394278u: goto label_394278;
        case 0x39427cu: goto label_39427c;
        case 0x394280u: goto label_394280;
        case 0x394284u: goto label_394284;
        case 0x394288u: goto label_394288;
        case 0x39428cu: goto label_39428c;
        case 0x394290u: goto label_394290;
        case 0x394294u: goto label_394294;
        case 0x394298u: goto label_394298;
        case 0x39429cu: goto label_39429c;
        case 0x3942a0u: goto label_3942a0;
        case 0x3942a4u: goto label_3942a4;
        case 0x3942a8u: goto label_3942a8;
        case 0x3942acu: goto label_3942ac;
        case 0x3942b0u: goto label_3942b0;
        case 0x3942b4u: goto label_3942b4;
        case 0x3942b8u: goto label_3942b8;
        case 0x3942bcu: goto label_3942bc;
        case 0x3942c0u: goto label_3942c0;
        case 0x3942c4u: goto label_3942c4;
        case 0x3942c8u: goto label_3942c8;
        case 0x3942ccu: goto label_3942cc;
        case 0x3942d0u: goto label_3942d0;
        case 0x3942d4u: goto label_3942d4;
        case 0x3942d8u: goto label_3942d8;
        case 0x3942dcu: goto label_3942dc;
        case 0x3942e0u: goto label_3942e0;
        case 0x3942e4u: goto label_3942e4;
        case 0x3942e8u: goto label_3942e8;
        case 0x3942ecu: goto label_3942ec;
        case 0x3942f0u: goto label_3942f0;
        case 0x3942f4u: goto label_3942f4;
        case 0x3942f8u: goto label_3942f8;
        case 0x3942fcu: goto label_3942fc;
        case 0x394300u: goto label_394300;
        case 0x394304u: goto label_394304;
        case 0x394308u: goto label_394308;
        case 0x39430cu: goto label_39430c;
        case 0x394310u: goto label_394310;
        case 0x394314u: goto label_394314;
        case 0x394318u: goto label_394318;
        case 0x39431cu: goto label_39431c;
        case 0x394320u: goto label_394320;
        case 0x394324u: goto label_394324;
        case 0x394328u: goto label_394328;
        case 0x39432cu: goto label_39432c;
        case 0x394330u: goto label_394330;
        case 0x394334u: goto label_394334;
        case 0x394338u: goto label_394338;
        case 0x39433cu: goto label_39433c;
        case 0x394340u: goto label_394340;
        case 0x394344u: goto label_394344;
        case 0x394348u: goto label_394348;
        case 0x39434cu: goto label_39434c;
        case 0x394350u: goto label_394350;
        case 0x394354u: goto label_394354;
        case 0x394358u: goto label_394358;
        case 0x39435cu: goto label_39435c;
        case 0x394360u: goto label_394360;
        case 0x394364u: goto label_394364;
        case 0x394368u: goto label_394368;
        case 0x39436cu: goto label_39436c;
        case 0x394370u: goto label_394370;
        case 0x394374u: goto label_394374;
        case 0x394378u: goto label_394378;
        case 0x39437cu: goto label_39437c;
        case 0x394380u: goto label_394380;
        case 0x394384u: goto label_394384;
        case 0x394388u: goto label_394388;
        case 0x39438cu: goto label_39438c;
        case 0x394390u: goto label_394390;
        case 0x394394u: goto label_394394;
        case 0x394398u: goto label_394398;
        case 0x39439cu: goto label_39439c;
        case 0x3943a0u: goto label_3943a0;
        case 0x3943a4u: goto label_3943a4;
        case 0x3943a8u: goto label_3943a8;
        case 0x3943acu: goto label_3943ac;
        default: break;
    }

    ctx->pc = 0x394098u;

label_394098:
    // 0x394098: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x394098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39409c:
    // 0x39409c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x39409cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3940a0:
    // 0x3940a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3940a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3940a4:
    // 0x3940a4: 0x24c61320  addiu       $a2, $a2, 0x1320
    ctx->pc = 0x3940a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4896));
label_3940a8:
    // 0x3940a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3940a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3940ac:
    // 0x3940ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3940acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3940b0:
    // 0x3940b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3940b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3940b4:
    // 0x3940b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3940b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3940b8:
    // 0x3940b8: 0xc0e3caa  jal         func_38F2A8
label_3940bc:
    if (ctx->pc == 0x3940BCu) {
        ctx->pc = 0x3940BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3940B8u;
        // 0x3940bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3940C0u;
        goto label_3940c0;
    }
    ctx->pc = 0x3940B8u;
    SET_GPR_U32(ctx, 31, 0x3940C0u);
    ctx->pc = 0x3940BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3940B8u;
    // 0x3940bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3940B8u, 0x3940C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3940C0u;
label_3940c0:
    // 0x3940c0: 0x26120018  addiu       $s2, $s0, 0x18
    ctx->pc = 0x3940c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3940c4:
    // 0x3940c4: 0xc0de552  jal         func_379548
label_3940c8:
    if (ctx->pc == 0x3940C8u) {
        ctx->pc = 0x3940C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3940C4u;
        // 0x3940c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3940CCu;
        goto label_3940cc;
    }
    ctx->pc = 0x3940C4u;
    SET_GPR_U32(ctx, 31, 0x3940CCu);
    ctx->pc = 0x3940C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3940C4u;
    // 0x3940c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379548u, 0x3940C4u, 0x3940CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3940CCu;
label_3940cc:
    // 0x3940cc: 0xc0de564  jal         func_379590
label_3940d0:
    if (ctx->pc == 0x3940D0u) {
        ctx->pc = 0x3940D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3940CCu;
        // 0x3940d0: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3940D4u;
        goto label_3940d4;
    }
    ctx->pc = 0x3940CCu;
    SET_GPR_U32(ctx, 31, 0x3940D4u);
    ctx->pc = 0x3940D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3940CCu;
    // 0x3940d0: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379590u, 0x3940CCu, 0x3940D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3940D4u;
label_3940d4:
    // 0x3940d4: 0xc0de576  jal         func_3795D8
label_3940d8:
    if (ctx->pc == 0x3940D8u) {
        ctx->pc = 0x3940D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3940D4u;
        // 0x3940d8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3940DCu;
        goto label_3940dc;
    }
    ctx->pc = 0x3940D4u;
    SET_GPR_U32(ctx, 31, 0x3940DCu);
    ctx->pc = 0x3940D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3940D4u;
    // 0x3940d8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795D8u, 0x3940D4u, 0x3940DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3940DCu;
label_3940dc:
    // 0x3940dc: 0xc0de714  jal         func_379C50
label_3940e0:
    if (ctx->pc == 0x3940E0u) {
        ctx->pc = 0x3940E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3940DCu;
        // 0x3940e0: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3940E4u;
        goto label_3940e4;
    }
    ctx->pc = 0x3940DCu;
    SET_GPR_U32(ctx, 31, 0x3940E4u);
    ctx->pc = 0x3940E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3940DCu;
    // 0x3940e0: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379C50u, 0x3940DCu, 0x3940E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3940E4u;
label_3940e4:
    // 0x3940e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3940e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3940e8:
    // 0x3940e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3940e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3940ec:
    // 0x3940ec: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3940ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3940f0:
    // 0x3940f0: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3940f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3940f4:
    // 0x3940f4: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3940f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3940f8:
    // 0x3940f8: 0x24c6e770  addiu       $a2, $a2, -0x1890
    ctx->pc = 0x3940f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961008));
label_3940fc:
    // 0x3940fc: 0x24e7e7f8  addiu       $a3, $a3, -0x1808
    ctx->pc = 0x3940fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961144));
label_394100:
    // 0x394100: 0x2463e7d0  addiu       $v1, $v1, -0x1830
    ctx->pc = 0x394100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961104));
label_394104:
    // 0x394104: 0x2442e7b0  addiu       $v0, $v0, -0x1850
    ctx->pc = 0x394104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961072));
label_394108:
    // 0x394108: 0x24a5e790  addiu       $a1, $a1, -0x1870
    ctx->pc = 0x394108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961040));
label_39410c:
    // 0x39410c: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x39410cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_394110:
    // 0x394110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x394110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_394114:
    // 0x394114: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x394114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
label_394118:
    // 0x394118: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x394118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_39411c:
    // 0x39411c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x39411cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_394120:
    // 0x394120: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x394120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_394124:
    // 0x394124: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x394124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_394128:
    // 0x394128: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x394128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_39412c:
    // 0x39412c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x39412cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_394130:
    // 0x394130: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x394130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_394134:
    // 0x394134: 0x8f915ab8  lw          $s1, 0x5AB8($gp)
    ctx->pc = 0x394134u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
label_394138:
    // 0x394138: 0xc115d5a  jal         func_457568
label_39413c:
    if (ctx->pc == 0x39413Cu) {
        ctx->pc = 0x39413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394138u;
        // 0x39413c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394140u;
        goto label_394140;
    }
    ctx->pc = 0x394138u;
    SET_GPR_U32(ctx, 31, 0x394140u);
    ctx->pc = 0x39413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394138u;
    // 0x39413c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394138u, 0x394140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394140u;
label_394140:
    // 0x394140: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x394140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
label_394144:
    // 0x394144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_394148:
    // 0x394148: 0xc115d5a  jal         func_457568
label_39414c:
    if (ctx->pc == 0x39414Cu) {
        ctx->pc = 0x39414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394148u;
        // 0x39414c: 0x8f845ab8  lw          $a0, 0x5AB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394150u;
        goto label_394150;
    }
    ctx->pc = 0x394148u;
    SET_GPR_U32(ctx, 31, 0x394150u);
    ctx->pc = 0x39414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394148u;
    // 0x39414c: 0x8f845ab8  lw          $a0, 0x5AB8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394148u, 0x394150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394150u;
label_394150:
    // 0x394150: 0xc115ad6  jal         func_456B58
label_394154:
    if (ctx->pc == 0x394154u) {
        ctx->pc = 0x394154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394150u;
        // 0x394154: 0xaf805ab8  sw          $zero, 0x5AB8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394158u;
        goto label_394158;
    }
    ctx->pc = 0x394150u;
    SET_GPR_U32(ctx, 31, 0x394158u);
    ctx->pc = 0x394154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394150u;
    // 0x394154: 0xaf805ab8  sw          $zero, 0x5AB8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23224), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x394150u, 0x394158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394158u;
label_394158:
    // 0x394158: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x394158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39415c:
    // 0x39415c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x39415cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_394160:
    // 0x394160: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x394160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_394164:
    // 0x394164: 0xa0f809  jalr        $a1
label_394168:
    if (ctx->pc == 0x394168u) {
        ctx->pc = 0x394168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394164u;
        // 0x394168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39416Cu;
        goto label_39416c;
    }
    ctx->pc = 0x394164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39416Cu);
        ctx->pc = 0x394168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394164u;
        // 0x394168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394164u, 0x39416Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39416Cu;
label_39416c:
    // 0x39416c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39416cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394170:
    // 0x394170: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x394170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_394174:
    // 0x394174: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x394174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_394178:
    // 0x394178: 0xc117028  jal         func_45C0A0
label_39417c:
    if (ctx->pc == 0x39417Cu) {
        ctx->pc = 0x39417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394178u;
        // 0x39417c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394180u;
        goto label_394180;
    }
    ctx->pc = 0x394178u;
    SET_GPR_U32(ctx, 31, 0x394180u);
    ctx->pc = 0x39417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394178u;
    // 0x39417c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x394178u, 0x394180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394180u;
label_394180:
    // 0x394180: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x394180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_394184:
    // 0x394184: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x394184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_394188:
    // 0x394188: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x394188u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_39418c:
    // 0x39418c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39418cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_394190:
    // 0x394190: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x394190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_394194:
    // 0x394194: 0x40f809  jalr        $v0
label_394198:
    if (ctx->pc == 0x394198u) {
        ctx->pc = 0x394198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394194u;
        // 0x394198: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39419Cu;
        goto label_39419c;
    }
    ctx->pc = 0x394194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39419Cu);
        ctx->pc = 0x394198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394194u;
        // 0x394198: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394194u, 0x39419Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39419Cu;
label_39419c:
    // 0x39419c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x39419cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3941a0:
    // 0x3941a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3941a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3941a4:
    // 0x3941a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3941a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3941a8:
    // 0x3941a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3941a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3941ac:
    // 0x3941ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3941acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3941b0:
    // 0x3941b0: 0x3e00008  jr          $ra
label_3941b4:
    if (ctx->pc == 0x3941B4u) {
        ctx->pc = 0x3941B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3941B0u;
        // 0x3941b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3941B8u;
        goto label_3941b8;
    }
    ctx->pc = 0x3941B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3941B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3941B0u;
        // 0x3941b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3941B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3941B8u;
label_3941b8:
    // 0x3941b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3941b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3941bc:
    // 0x3941bc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3941bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3941c0:
    // 0x3941c0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3941c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3941c4:
    // 0x3941c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3941c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3941c8:
    // 0x3941c8: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3941c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3941cc:
    // 0x3941cc: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3941ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3941d0:
    // 0x3941d0: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3941d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3941d4:
    // 0x3941d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3941d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3941d8:
    // 0x3941d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3941d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3941dc:
    // 0x3941dc: 0x24c6e790  addiu       $a2, $a2, -0x1870
    ctx->pc = 0x3941dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961040));
label_3941e0:
    // 0x3941e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3941e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3941e4:
    // 0x3941e4: 0x24e7e770  addiu       $a3, $a3, -0x1890
    ctx->pc = 0x3941e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961008));
label_3941e8:
    // 0x3941e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3941e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3941ec:
    // 0x3941ec: 0x2508e7f8  addiu       $t0, $t0, -0x1808
    ctx->pc = 0x3941ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961144));
label_3941f0:
    // 0x3941f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3941f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3941f4:
    // 0x3941f4: 0x2463e7b0  addiu       $v1, $v1, -0x1850
    ctx->pc = 0x3941f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961072));
label_3941f8:
    // 0x3941f8: 0x2442e7d0  addiu       $v0, $v0, -0x1830
    ctx->pc = 0x3941f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961104));
label_3941fc:
    // 0x3941fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3941fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_394200:
    // 0x394200: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x394200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_394204:
    // 0x394204: 0x26120018  addiu       $s2, $s0, 0x18
    ctx->pc = 0x394204u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_394208:
    // 0x394208: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x394208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_39420c:
    // 0x39420c: 0xae080004  sw          $t0, 0x4($s0)
    ctx->pc = 0x39420cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
label_394210:
    // 0x394210: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x394210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_394214:
    // 0x394214: 0xc115ad6  jal         func_456B58
label_394218:
    if (ctx->pc == 0x394218u) {
        ctx->pc = 0x394218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394214u;
        // 0x394218: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39421Cu;
        goto label_39421c;
    }
    ctx->pc = 0x394214u;
    SET_GPR_U32(ctx, 31, 0x39421Cu);
    ctx->pc = 0x394218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394214u;
    // 0x394218: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x394214u, 0x39421Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39421Cu;
label_39421c:
    // 0x39421c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39421cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_394220:
    // 0x394220: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x394220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_394224:
    // 0x394224: 0x8c650094  lw          $a1, 0x94($v1)
    ctx->pc = 0x394224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_394228:
    // 0x394228: 0xa0f809  jalr        $a1
label_39422c:
    if (ctx->pc == 0x39422Cu) {
        ctx->pc = 0x39422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394228u;
        // 0x39422c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394230u;
        goto label_394230;
    }
    ctx->pc = 0x394228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x394230u);
        ctx->pc = 0x39422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394228u;
        // 0x39422c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394228u, 0x394230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394230u;
label_394230:
    // 0x394230: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x394230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394234:
    // 0x394234: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x394234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_394238:
    // 0x394238: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x394238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_39423c:
    // 0x39423c: 0xc11703a  jal         func_45C0E8
label_394240:
    if (ctx->pc == 0x394240u) {
        ctx->pc = 0x394240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39423Cu;
        // 0x394240: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394244u;
        goto label_394244;
    }
    ctx->pc = 0x39423Cu;
    SET_GPR_U32(ctx, 31, 0x394244u);
    ctx->pc = 0x394240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39423Cu;
    // 0x394240: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x39423Cu, 0x394244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394244u;
label_394244:
    // 0x394244: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x394244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_394248:
    // 0x394248: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_39424c:
    if (ctx->pc == 0x39424Cu) {
        ctx->pc = 0x39424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394248u;
        // 0x39424c: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394250u;
        goto label_394250;
    }
    ctx->pc = 0x394248u;
    {
        const bool branch_taken_0x394248 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x394248) {
            ctx->pc = 0x39424Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394248u;
            // 0x39424c: 0x8e050030  lw          $a1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394278u;
            goto label_394278;
        }
    }
    ctx->pc = 0x394250u;
label_394250:
    // 0x394250: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x394250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394254:
    // 0x394254: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x394254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_394258:
    // 0x394258: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x394258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_39425c:
    // 0x39425c: 0x60f809  jalr        $v1
label_394260:
    if (ctx->pc == 0x394260u) {
        ctx->pc = 0x394260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39425Cu;
        // 0x394260: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394264u;
        goto label_394264;
    }
    ctx->pc = 0x39425Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x394264u);
        ctx->pc = 0x394260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39425Cu;
        // 0x394260: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39425Cu, 0x394264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394264u;
label_394264:
    // 0x394264: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x394264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_394268:
    // 0x394268: 0xc115d5a  jal         func_457568
label_39426c:
    if (ctx->pc == 0x39426Cu) {
        ctx->pc = 0x39426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394268u;
        // 0x39426c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394270u;
        goto label_394270;
    }
    ctx->pc = 0x394268u;
    SET_GPR_U32(ctx, 31, 0x394270u);
    ctx->pc = 0x39426Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394268u;
    // 0x39426c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394268u, 0x394270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394270u;
label_394270:
    // 0x394270: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x394270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_394274:
    // 0x394274: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x394274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_394278:
    // 0x394278: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_39427c:
    if (ctx->pc == 0x39427Cu) {
        ctx->pc = 0x39427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394278u;
        // 0x39427c: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394280u;
        goto label_394280;
    }
    ctx->pc = 0x394278u;
    {
        const bool branch_taken_0x394278 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x394278) {
            ctx->pc = 0x39427Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394278u;
            // 0x39427c: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3942A8u;
            goto label_3942a8;
        }
    }
    ctx->pc = 0x394280u;
label_394280:
    // 0x394280: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x394280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394284:
    // 0x394284: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x394284u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_394288:
    // 0x394288: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x394288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_39428c:
    // 0x39428c: 0x60f809  jalr        $v1
label_394290:
    if (ctx->pc == 0x394290u) {
        ctx->pc = 0x394290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39428Cu;
        // 0x394290: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394294u;
        goto label_394294;
    }
    ctx->pc = 0x39428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x394294u);
        ctx->pc = 0x394290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39428Cu;
        // 0x394290: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39428Cu, 0x394294u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394294u;
label_394294:
    // 0x394294: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x394294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_394298:
    // 0x394298: 0xc115d5a  jal         func_457568
label_39429c:
    if (ctx->pc == 0x39429Cu) {
        ctx->pc = 0x39429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394298u;
        // 0x39429c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3942A0u;
        goto label_3942a0;
    }
    ctx->pc = 0x394298u;
    SET_GPR_U32(ctx, 31, 0x3942A0u);
    ctx->pc = 0x39429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394298u;
    // 0x39429c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394298u, 0x3942A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3942A0u;
label_3942a0:
    // 0x3942a0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3942a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3942a4:
    // 0x3942a4: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3942a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3942a8:
    // 0x3942a8: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3942ac:
    if (ctx->pc == 0x3942ACu) {
        ctx->pc = 0x3942ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3942A8u;
        // 0x3942ac: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3942B0u;
        goto label_3942b0;
    }
    ctx->pc = 0x3942A8u;
    {
        const bool branch_taken_0x3942a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3942a8) {
            ctx->pc = 0x3942ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3942A8u;
            // 0x3942ac: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3942D8u;
            goto label_3942d8;
        }
    }
    ctx->pc = 0x3942B0u;
label_3942b0:
    // 0x3942b0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3942b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3942b4:
    // 0x3942b4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3942b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3942b8:
    // 0x3942b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3942b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3942bc:
    // 0x3942bc: 0x60f809  jalr        $v1
label_3942c0:
    if (ctx->pc == 0x3942C0u) {
        ctx->pc = 0x3942C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3942BCu;
        // 0x3942c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3942C4u;
        goto label_3942c4;
    }
    ctx->pc = 0x3942BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3942C4u);
        ctx->pc = 0x3942C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3942BCu;
        // 0x3942c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3942BCu, 0x3942C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3942C4u;
label_3942c4:
    // 0x3942c4: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3942c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3942c8:
    // 0x3942c8: 0xc115d5a  jal         func_457568
label_3942cc:
    if (ctx->pc == 0x3942CCu) {
        ctx->pc = 0x3942CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3942C8u;
        // 0x3942cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3942D0u;
        goto label_3942d0;
    }
    ctx->pc = 0x3942C8u;
    SET_GPR_U32(ctx, 31, 0x3942D0u);
    ctx->pc = 0x3942CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3942C8u;
    // 0x3942cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3942C8u, 0x3942D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3942D0u;
label_3942d0:
    // 0x3942d0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3942d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3942d4:
    // 0x3942d4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3942d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3942d8:
    // 0x3942d8: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x3942d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_3942dc:
    // 0x3942dc: 0x34a56970  ori         $a1, $a1, 0x6970
    ctx->pc = 0x3942dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26992);
label_3942e0:
    // 0x3942e0: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x3942e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_3942e4:
    // 0x3942e4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x3942e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3942e8:
    // 0x3942e8: 0x60f809  jalr        $v1
label_3942ec:
    if (ctx->pc == 0x3942ECu) {
        ctx->pc = 0x3942ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3942E8u;
        // 0x3942ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3942F0u;
        goto label_3942f0;
    }
    ctx->pc = 0x3942E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3942F0u);
        ctx->pc = 0x3942ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3942E8u;
        // 0x3942ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3942E8u, 0x3942F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3942F0u;
label_3942f0:
    // 0x3942f0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3942f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3942f4:
    // 0x3942f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3942f8:
    if (ctx->pc == 0x3942F8u) {
        ctx->pc = 0x3942F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3942F4u;
        // 0x3942f8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3942FCu;
        goto label_3942fc;
    }
    ctx->pc = 0x3942F4u;
    {
        const bool branch_taken_0x3942f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3942f4) {
            ctx->pc = 0x3942F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3942F4u;
            // 0x3942f8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394308u;
            goto label_394308;
        }
    }
    ctx->pc = 0x3942FCu;
label_3942fc:
    // 0x3942fc: 0xc115d3c  jal         func_4574F0
label_394300:
    if (ctx->pc == 0x394300u) {
        ctx->pc = 0x394304u;
        goto label_394304;
    }
    ctx->pc = 0x3942FCu;
    SET_GPR_U32(ctx, 31, 0x394304u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3942FCu, 0x394304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394304u;
label_394304:
    // 0x394304: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x394304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_394308:
    // 0x394308: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_39430c:
    if (ctx->pc == 0x39430Cu) {
        ctx->pc = 0x39430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394308u;
        // 0x39430c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394310u;
        goto label_394310;
    }
    ctx->pc = 0x394308u;
    {
        const bool branch_taken_0x394308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394308) {
            ctx->pc = 0x39430Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394308u;
            // 0x39430c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39431Cu;
            goto label_39431c;
        }
    }
    ctx->pc = 0x394310u;
label_394310:
    // 0x394310: 0xc115d3c  jal         func_4574F0
label_394314:
    if (ctx->pc == 0x394314u) {
        ctx->pc = 0x394318u;
        goto label_394318;
    }
    ctx->pc = 0x394310u;
    SET_GPR_U32(ctx, 31, 0x394318u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394310u, 0x394318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394318u;
label_394318:
    // 0x394318: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x394318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_39431c:
    // 0x39431c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394320:
    if (ctx->pc == 0x394320u) {
        ctx->pc = 0x394320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39431Cu;
        // 0x394320: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394324u;
        goto label_394324;
    }
    ctx->pc = 0x39431Cu;
    {
        const bool branch_taken_0x39431c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x39431c) {
            ctx->pc = 0x394320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39431Cu;
            // 0x394320: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394330u;
            goto label_394330;
        }
    }
    ctx->pc = 0x394324u;
label_394324:
    // 0x394324: 0xc115d3c  jal         func_4574F0
label_394328:
    if (ctx->pc == 0x394328u) {
        ctx->pc = 0x39432Cu;
        goto label_39432c;
    }
    ctx->pc = 0x394324u;
    SET_GPR_U32(ctx, 31, 0x39432Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394324u, 0x39432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39432Cu;
label_39432c:
    // 0x39432c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x39432cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_394330:
    // 0x394330: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_394334:
    if (ctx->pc == 0x394334u) {
        ctx->pc = 0x394334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394330u;
        // 0x394334: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394338u;
        goto label_394338;
    }
    ctx->pc = 0x394330u;
    {
        const bool branch_taken_0x394330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x394330) {
            ctx->pc = 0x394334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394330u;
            // 0x394334: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394344u;
            goto label_394344;
        }
    }
    ctx->pc = 0x394338u;
label_394338:
    // 0x394338: 0xc115d3c  jal         func_4574F0
label_39433c:
    if (ctx->pc == 0x39433Cu) {
        ctx->pc = 0x394340u;
        goto label_394340;
    }
    ctx->pc = 0x394338u;
    SET_GPR_U32(ctx, 31, 0x394340u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x394338u, 0x394340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394340u;
label_394340:
    // 0x394340: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x394340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_394344:
    // 0x394344: 0xc0de71a  jal         func_379C68
label_394348:
    if (ctx->pc == 0x394348u) {
        ctx->pc = 0x394348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394344u;
        // 0x394348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39434Cu;
        goto label_39434c;
    }
    ctx->pc = 0x394344u;
    SET_GPR_U32(ctx, 31, 0x39434Cu);
    ctx->pc = 0x394348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394344u;
    // 0x394348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379C68u, 0x394344u, 0x39434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39434Cu;
label_39434c:
    // 0x39434c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x39434cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_394350:
    // 0x394350: 0xc0de57c  jal         func_3795F0
label_394354:
    if (ctx->pc == 0x394354u) {
        ctx->pc = 0x394354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394350u;
        // 0x394354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394358u;
        goto label_394358;
    }
    ctx->pc = 0x394350u;
    SET_GPR_U32(ctx, 31, 0x394358u);
    ctx->pc = 0x394354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394350u;
    // 0x394354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795F0u, 0x394350u, 0x394358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394358u;
label_394358:
    // 0x394358: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x394358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_39435c:
    // 0x39435c: 0xc0de56a  jal         func_3795A8
label_394360:
    if (ctx->pc == 0x394360u) {
        ctx->pc = 0x394360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39435Cu;
        // 0x394360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394364u;
        goto label_394364;
    }
    ctx->pc = 0x39435Cu;
    SET_GPR_U32(ctx, 31, 0x394364u);
    ctx->pc = 0x394360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39435Cu;
    // 0x394360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3795A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3795A8u, 0x39435Cu, 0x394364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394364u;
label_394364:
    // 0x394364: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x394364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_394368:
    // 0x394368: 0xc0de558  jal         func_379560
label_39436c:
    if (ctx->pc == 0x39436Cu) {
        ctx->pc = 0x39436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394368u;
        // 0x39436c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394370u;
        goto label_394370;
    }
    ctx->pc = 0x394368u;
    SET_GPR_U32(ctx, 31, 0x394370u);
    ctx->pc = 0x39436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394368u;
    // 0x39436c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379560u, 0x394368u, 0x394370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394370u;
label_394370:
    // 0x394370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394374:
    // 0x394374: 0xc0e3ccc  jal         func_38F330
label_394378:
    if (ctx->pc == 0x394378u) {
        ctx->pc = 0x394378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394374u;
        // 0x394378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39437Cu;
        goto label_39437c;
    }
    ctx->pc = 0x394374u;
    SET_GPR_U32(ctx, 31, 0x39437Cu);
    ctx->pc = 0x394378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394374u;
    // 0x394378: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x394374u, 0x39437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39437Cu;
label_39437c:
    // 0x39437c: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x39437cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_394380:
    // 0x394380: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_394384:
    if (ctx->pc == 0x394384u) {
        ctx->pc = 0x394384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394380u;
        // 0x394384: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394388u;
        goto label_394388;
    }
    ctx->pc = 0x394380u;
    {
        const bool branch_taken_0x394380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x394380) {
            ctx->pc = 0x394384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394380u;
            // 0x394384: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394394u;
            goto label_394394;
        }
    }
    ctx->pc = 0x394388u;
label_394388:
    // 0x394388: 0xc115cfa  jal         func_4573E8
label_39438c:
    if (ctx->pc == 0x39438Cu) {
        ctx->pc = 0x39438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394388u;
        // 0x39438c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394390u;
        goto label_394390;
    }
    ctx->pc = 0x394388u;
    SET_GPR_U32(ctx, 31, 0x394390u);
    ctx->pc = 0x39438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394388u;
    // 0x39438c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x394388u, 0x394390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394390u;
label_394390:
    // 0x394390: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x394390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_394394:
    // 0x394394: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x394394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_394398:
    // 0x394398: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x394398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39439c:
    // 0x39439c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x39439cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3943a0:
    // 0x3943a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3943a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3943a4:
    // 0x3943a4: 0x3e00008  jr          $ra
label_3943a8:
    if (ctx->pc == 0x3943A8u) {
        ctx->pc = 0x3943A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3943A4u;
        // 0x3943a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3943ACu;
        goto label_3943ac;
    }
    ctx->pc = 0x3943A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3943A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3943A4u;
        // 0x3943a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3943A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3943ACu;
label_3943ac:
    // 0x3943ac: 0x0  nop
    ctx->pc = 0x3943acu;
    // NOP
}
