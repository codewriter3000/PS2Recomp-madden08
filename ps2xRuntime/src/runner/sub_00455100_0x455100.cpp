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

// Function: sub_00455100
// Address: 0x455100 - 0x455430
void sub_00455100_0x455100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00455100_0x455100");
#endif

    switch (ctx->pc) {
        case 0x455100u: goto label_455100;
        case 0x455104u: goto label_455104;
        case 0x455108u: goto label_455108;
        case 0x45510cu: goto label_45510c;
        case 0x455110u: goto label_455110;
        case 0x455114u: goto label_455114;
        case 0x455118u: goto label_455118;
        case 0x45511cu: goto label_45511c;
        case 0x455120u: goto label_455120;
        case 0x455124u: goto label_455124;
        case 0x455128u: goto label_455128;
        case 0x45512cu: goto label_45512c;
        case 0x455130u: goto label_455130;
        case 0x455134u: goto label_455134;
        case 0x455138u: goto label_455138;
        case 0x45513cu: goto label_45513c;
        case 0x455140u: goto label_455140;
        case 0x455144u: goto label_455144;
        case 0x455148u: goto label_455148;
        case 0x45514cu: goto label_45514c;
        case 0x455150u: goto label_455150;
        case 0x455154u: goto label_455154;
        case 0x455158u: goto label_455158;
        case 0x45515cu: goto label_45515c;
        case 0x455160u: goto label_455160;
        case 0x455164u: goto label_455164;
        case 0x455168u: goto label_455168;
        case 0x45516cu: goto label_45516c;
        case 0x455170u: goto label_455170;
        case 0x455174u: goto label_455174;
        case 0x455178u: goto label_455178;
        case 0x45517cu: goto label_45517c;
        case 0x455180u: goto label_455180;
        case 0x455184u: goto label_455184;
        case 0x455188u: goto label_455188;
        case 0x45518cu: goto label_45518c;
        case 0x455190u: goto label_455190;
        case 0x455194u: goto label_455194;
        case 0x455198u: goto label_455198;
        case 0x45519cu: goto label_45519c;
        case 0x4551a0u: goto label_4551a0;
        case 0x4551a4u: goto label_4551a4;
        case 0x4551a8u: goto label_4551a8;
        case 0x4551acu: goto label_4551ac;
        case 0x4551b0u: goto label_4551b0;
        case 0x4551b4u: goto label_4551b4;
        case 0x4551b8u: goto label_4551b8;
        case 0x4551bcu: goto label_4551bc;
        case 0x4551c0u: goto label_4551c0;
        case 0x4551c4u: goto label_4551c4;
        case 0x4551c8u: goto label_4551c8;
        case 0x4551ccu: goto label_4551cc;
        case 0x4551d0u: goto label_4551d0;
        case 0x4551d4u: goto label_4551d4;
        case 0x4551d8u: goto label_4551d8;
        case 0x4551dcu: goto label_4551dc;
        case 0x4551e0u: goto label_4551e0;
        case 0x4551e4u: goto label_4551e4;
        case 0x4551e8u: goto label_4551e8;
        case 0x4551ecu: goto label_4551ec;
        case 0x4551f0u: goto label_4551f0;
        case 0x4551f4u: goto label_4551f4;
        case 0x4551f8u: goto label_4551f8;
        case 0x4551fcu: goto label_4551fc;
        case 0x455200u: goto label_455200;
        case 0x455204u: goto label_455204;
        case 0x455208u: goto label_455208;
        case 0x45520cu: goto label_45520c;
        case 0x455210u: goto label_455210;
        case 0x455214u: goto label_455214;
        case 0x455218u: goto label_455218;
        case 0x45521cu: goto label_45521c;
        case 0x455220u: goto label_455220;
        case 0x455224u: goto label_455224;
        case 0x455228u: goto label_455228;
        case 0x45522cu: goto label_45522c;
        case 0x455230u: goto label_455230;
        case 0x455234u: goto label_455234;
        case 0x455238u: goto label_455238;
        case 0x45523cu: goto label_45523c;
        case 0x455240u: goto label_455240;
        case 0x455244u: goto label_455244;
        case 0x455248u: goto label_455248;
        case 0x45524cu: goto label_45524c;
        case 0x455250u: goto label_455250;
        case 0x455254u: goto label_455254;
        case 0x455258u: goto label_455258;
        case 0x45525cu: goto label_45525c;
        case 0x455260u: goto label_455260;
        case 0x455264u: goto label_455264;
        case 0x455268u: goto label_455268;
        case 0x45526cu: goto label_45526c;
        case 0x455270u: goto label_455270;
        case 0x455274u: goto label_455274;
        case 0x455278u: goto label_455278;
        case 0x45527cu: goto label_45527c;
        case 0x455280u: goto label_455280;
        case 0x455284u: goto label_455284;
        case 0x455288u: goto label_455288;
        case 0x45528cu: goto label_45528c;
        case 0x455290u: goto label_455290;
        case 0x455294u: goto label_455294;
        case 0x455298u: goto label_455298;
        case 0x45529cu: goto label_45529c;
        case 0x4552a0u: goto label_4552a0;
        case 0x4552a4u: goto label_4552a4;
        case 0x4552a8u: goto label_4552a8;
        case 0x4552acu: goto label_4552ac;
        case 0x4552b0u: goto label_4552b0;
        case 0x4552b4u: goto label_4552b4;
        case 0x4552b8u: goto label_4552b8;
        case 0x4552bcu: goto label_4552bc;
        case 0x4552c0u: goto label_4552c0;
        case 0x4552c4u: goto label_4552c4;
        case 0x4552c8u: goto label_4552c8;
        case 0x4552ccu: goto label_4552cc;
        case 0x4552d0u: goto label_4552d0;
        case 0x4552d4u: goto label_4552d4;
        case 0x4552d8u: goto label_4552d8;
        case 0x4552dcu: goto label_4552dc;
        case 0x4552e0u: goto label_4552e0;
        case 0x4552e4u: goto label_4552e4;
        case 0x4552e8u: goto label_4552e8;
        case 0x4552ecu: goto label_4552ec;
        case 0x4552f0u: goto label_4552f0;
        case 0x4552f4u: goto label_4552f4;
        case 0x4552f8u: goto label_4552f8;
        case 0x4552fcu: goto label_4552fc;
        case 0x455300u: goto label_455300;
        case 0x455304u: goto label_455304;
        case 0x455308u: goto label_455308;
        case 0x45530cu: goto label_45530c;
        case 0x455310u: goto label_455310;
        case 0x455314u: goto label_455314;
        case 0x455318u: goto label_455318;
        case 0x45531cu: goto label_45531c;
        case 0x455320u: goto label_455320;
        case 0x455324u: goto label_455324;
        case 0x455328u: goto label_455328;
        case 0x45532cu: goto label_45532c;
        case 0x455330u: goto label_455330;
        case 0x455334u: goto label_455334;
        case 0x455338u: goto label_455338;
        case 0x45533cu: goto label_45533c;
        case 0x455340u: goto label_455340;
        case 0x455344u: goto label_455344;
        case 0x455348u: goto label_455348;
        case 0x45534cu: goto label_45534c;
        case 0x455350u: goto label_455350;
        case 0x455354u: goto label_455354;
        case 0x455358u: goto label_455358;
        case 0x45535cu: goto label_45535c;
        case 0x455360u: goto label_455360;
        case 0x455364u: goto label_455364;
        case 0x455368u: goto label_455368;
        case 0x45536cu: goto label_45536c;
        case 0x455370u: goto label_455370;
        case 0x455374u: goto label_455374;
        case 0x455378u: goto label_455378;
        case 0x45537cu: goto label_45537c;
        case 0x455380u: goto label_455380;
        case 0x455384u: goto label_455384;
        case 0x455388u: goto label_455388;
        case 0x45538cu: goto label_45538c;
        case 0x455390u: goto label_455390;
        case 0x455394u: goto label_455394;
        case 0x455398u: goto label_455398;
        case 0x45539cu: goto label_45539c;
        case 0x4553a0u: goto label_4553a0;
        case 0x4553a4u: goto label_4553a4;
        case 0x4553a8u: goto label_4553a8;
        case 0x4553acu: goto label_4553ac;
        case 0x4553b0u: goto label_4553b0;
        case 0x4553b4u: goto label_4553b4;
        case 0x4553b8u: goto label_4553b8;
        case 0x4553bcu: goto label_4553bc;
        case 0x4553c0u: goto label_4553c0;
        case 0x4553c4u: goto label_4553c4;
        case 0x4553c8u: goto label_4553c8;
        case 0x4553ccu: goto label_4553cc;
        case 0x4553d0u: goto label_4553d0;
        case 0x4553d4u: goto label_4553d4;
        case 0x4553d8u: goto label_4553d8;
        case 0x4553dcu: goto label_4553dc;
        case 0x4553e0u: goto label_4553e0;
        case 0x4553e4u: goto label_4553e4;
        case 0x4553e8u: goto label_4553e8;
        case 0x4553ecu: goto label_4553ec;
        case 0x4553f0u: goto label_4553f0;
        case 0x4553f4u: goto label_4553f4;
        case 0x4553f8u: goto label_4553f8;
        case 0x4553fcu: goto label_4553fc;
        case 0x455400u: goto label_455400;
        case 0x455404u: goto label_455404;
        case 0x455408u: goto label_455408;
        case 0x45540cu: goto label_45540c;
        case 0x455410u: goto label_455410;
        case 0x455414u: goto label_455414;
        case 0x455418u: goto label_455418;
        case 0x45541cu: goto label_45541c;
        case 0x455420u: goto label_455420;
        case 0x455424u: goto label_455424;
        case 0x455428u: goto label_455428;
        case 0x45542cu: goto label_45542c;
        default: break;
    }

    ctx->pc = 0x455100u;

label_455100:
    // 0x455100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x455100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_455104:
    // 0x455104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x455104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_455108:
    // 0x455108: 0xc0f182c  jal         func_3C60B0
label_45510c:
    if (ctx->pc == 0x45510Cu) {
        ctx->pc = 0x455110u;
        goto label_455110;
    }
    ctx->pc = 0x455108u;
    SET_GPR_U32(ctx, 31, 0x455110u);
    ctx->pc = 0x3C60B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C60B0u, 0x455108u, 0x455110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455110u;
label_455110:
    // 0x455110: 0xc0f172e  jal         func_3C5CB8
label_455114:
    if (ctx->pc == 0x455114u) {
        ctx->pc = 0x455118u;
        goto label_455118;
    }
    ctx->pc = 0x455110u;
    SET_GPR_U32(ctx, 31, 0x455118u);
    ctx->pc = 0x3C5CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5CB8u, 0x455110u, 0x455118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455118u;
label_455118:
    // 0x455118: 0xc0eb1f4  jal         func_3AC7D0
label_45511c:
    if (ctx->pc == 0x45511Cu) {
        ctx->pc = 0x455120u;
        goto label_455120;
    }
    ctx->pc = 0x455118u;
    SET_GPR_U32(ctx, 31, 0x455120u);
    ctx->pc = 0x3AC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC7D0u, 0x455118u, 0x455120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455120u;
label_455120:
    // 0x455120: 0xc0eb3e8  jal         func_3ACFA0
label_455124:
    if (ctx->pc == 0x455124u) {
        ctx->pc = 0x455128u;
        goto label_455128;
    }
    ctx->pc = 0x455120u;
    SET_GPR_U32(ctx, 31, 0x455128u);
    ctx->pc = 0x3ACFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACFA0u, 0x455120u, 0x455128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455128u;
label_455128:
    // 0x455128: 0xc0eb59e  jal         func_3AD678
label_45512c:
    if (ctx->pc == 0x45512Cu) {
        ctx->pc = 0x455130u;
        goto label_455130;
    }
    ctx->pc = 0x455128u;
    SET_GPR_U32(ctx, 31, 0x455130u);
    ctx->pc = 0x3AD678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD678u, 0x455128u, 0x455130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455130u;
label_455130:
    // 0x455130: 0xc0efad8  jal         func_3BEB60
label_455134:
    if (ctx->pc == 0x455134u) {
        ctx->pc = 0x455138u;
        goto label_455138;
    }
    ctx->pc = 0x455130u;
    SET_GPR_U32(ctx, 31, 0x455138u);
    ctx->pc = 0x3BEB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEB60u, 0x455130u, 0x455138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455138u;
label_455138:
    // 0x455138: 0xc0ef85c  jal         func_3BE170
label_45513c:
    if (ctx->pc == 0x45513Cu) {
        ctx->pc = 0x455140u;
        goto label_455140;
    }
    ctx->pc = 0x455138u;
    SET_GPR_U32(ctx, 31, 0x455140u);
    ctx->pc = 0x3BE170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE170u, 0x455138u, 0x455140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455140u;
label_455140:
    // 0x455140: 0xc0f0ad2  jal         func_3C2B48
label_455144:
    if (ctx->pc == 0x455144u) {
        ctx->pc = 0x455148u;
        goto label_455148;
    }
    ctx->pc = 0x455140u;
    SET_GPR_U32(ctx, 31, 0x455148u);
    ctx->pc = 0x3C2B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B48u, 0x455140u, 0x455148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455148u;
label_455148:
    // 0x455148: 0xc0edf96  jal         func_3B7E58
label_45514c:
    if (ctx->pc == 0x45514Cu) {
        ctx->pc = 0x455150u;
        goto label_455150;
    }
    ctx->pc = 0x455148u;
    SET_GPR_U32(ctx, 31, 0x455150u);
    ctx->pc = 0x3B7E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7E58u, 0x455148u, 0x455150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455150u;
label_455150:
    // 0x455150: 0xc0ece38  jal         func_3B38E0
label_455154:
    if (ctx->pc == 0x455154u) {
        ctx->pc = 0x455158u;
        goto label_455158;
    }
    ctx->pc = 0x455150u;
    SET_GPR_U32(ctx, 31, 0x455158u);
    ctx->pc = 0x3B38E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B38E0u, 0x455150u, 0x455158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455158u;
label_455158:
    // 0x455158: 0xc0ec37a  jal         func_3B0DE8
label_45515c:
    if (ctx->pc == 0x45515Cu) {
        ctx->pc = 0x455160u;
        goto label_455160;
    }
    ctx->pc = 0x455158u;
    SET_GPR_U32(ctx, 31, 0x455160u);
    ctx->pc = 0x3B0DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0DE8u, 0x455158u, 0x455160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455160u;
label_455160:
    // 0x455160: 0xc0eba60  jal         func_3AE980
label_455164:
    if (ctx->pc == 0x455164u) {
        ctx->pc = 0x455168u;
        goto label_455168;
    }
    ctx->pc = 0x455160u;
    SET_GPR_U32(ctx, 31, 0x455168u);
    ctx->pc = 0x3AE980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE980u, 0x455160u, 0x455168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455168u;
label_455168:
    // 0x455168: 0x8f8219e0  lw          $v0, 0x19E0($gp)
    ctx->pc = 0x455168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
label_45516c:
    // 0x45516c: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x45516cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_455170:
    // 0x455170: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_455174:
    if (ctx->pc == 0x455174u) {
        ctx->pc = 0x455174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455170u;
        // 0x455174: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455178u;
        goto label_455178;
    }
    ctx->pc = 0x455170u;
    {
        const bool branch_taken_0x455170 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x455174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455170u;
        // 0x455174: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455170) {
            ctx->pc = 0x455190u;
            goto label_455190;
        }
    }
    ctx->pc = 0x455178u;
label_455178:
    // 0x455178: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x455178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45517c:
    // 0x45517c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x45517cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_455180:
    // 0x455180: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x455180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_455184:
    // 0x455184: 0x60f809  jalr        $v1
label_455188:
    if (ctx->pc == 0x455188u) {
        ctx->pc = 0x455188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455184u;
        // 0x455188: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45518Cu;
        goto label_45518c;
    }
    ctx->pc = 0x455184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45518Cu);
        ctx->pc = 0x455188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455184u;
        // 0x455188: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455184u, 0x45518Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45518Cu;
label_45518c:
    // 0x45518c: 0x8f8219e0  lw          $v0, 0x19E0($gp)
    ctx->pc = 0x45518cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
label_455190:
    // 0x455190: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x455190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_455194:
    // 0x455194: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_455198:
    if (ctx->pc == 0x455198u) {
        ctx->pc = 0x455198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455194u;
        // 0x455198: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45519Cu;
        goto label_45519c;
    }
    ctx->pc = 0x455194u;
    {
        const bool branch_taken_0x455194 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x455198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455194u;
        // 0x455198: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455194) {
            ctx->pc = 0x4551B0u;
            goto label_4551b0;
        }
    }
    ctx->pc = 0x45519Cu;
label_45519c:
    // 0x45519c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45519cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4551a0:
    // 0x4551a0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x4551a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_4551a4:
    // 0x4551a4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x4551a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_4551a8:
    // 0x4551a8: 0x60f809  jalr        $v1
label_4551ac:
    if (ctx->pc == 0x4551ACu) {
        ctx->pc = 0x4551ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551A8u;
        // 0x4551ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4551B0u;
        goto label_4551b0;
    }
    ctx->pc = 0x4551A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4551B0u);
        ctx->pc = 0x4551ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551A8u;
        // 0x4551ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4551A8u, 0x4551B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4551B0u;
label_4551b0:
    // 0x4551b0: 0x8f8219e0  lw          $v0, 0x19E0($gp)
    ctx->pc = 0x4551b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
label_4551b4:
    // 0x4551b4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x4551b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_4551b8:
    // 0x4551b8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_4551bc:
    if (ctx->pc == 0x4551BCu) {
        ctx->pc = 0x4551BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551B8u;
        // 0x4551bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4551C0u;
        goto label_4551c0;
    }
    ctx->pc = 0x4551B8u;
    {
        const bool branch_taken_0x4551b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4551BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551B8u;
        // 0x4551bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4551b8) {
            ctx->pc = 0x4551D8u;
            goto label_4551d8;
        }
    }
    ctx->pc = 0x4551C0u;
label_4551c0:
    // 0x4551c0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4551c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4551c4:
    // 0x4551c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4551c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4551c8:
    // 0x4551c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4551c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4551cc:
    // 0x4551cc: 0x60f809  jalr        $v1
label_4551d0:
    if (ctx->pc == 0x4551D0u) {
        ctx->pc = 0x4551D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551CCu;
        // 0x4551d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4551D4u;
        goto label_4551d4;
    }
    ctx->pc = 0x4551CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4551D4u);
        ctx->pc = 0x4551D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551CCu;
        // 0x4551d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4551CCu, 0x4551D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4551D4u;
label_4551d4:
    // 0x4551d4: 0x8f8219e0  lw          $v0, 0x19E0($gp)
    ctx->pc = 0x4551d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
label_4551d8:
    // 0x4551d8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x4551d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4551dc:
    // 0x4551dc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_4551e0:
    if (ctx->pc == 0x4551E0u) {
        ctx->pc = 0x4551E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551DCu;
        // 0x4551e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4551E4u;
        goto label_4551e4;
    }
    ctx->pc = 0x4551DCu;
    {
        const bool branch_taken_0x4551dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4551E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551DCu;
        // 0x4551e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4551dc) {
            ctx->pc = 0x4551F8u;
            goto label_4551f8;
        }
    }
    ctx->pc = 0x4551E4u;
label_4551e4:
    // 0x4551e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x4551e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_4551e8:
    // 0x4551e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4551e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4551ec:
    // 0x4551ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4551ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4551f0:
    // 0x4551f0: 0x60f809  jalr        $v1
label_4551f4:
    if (ctx->pc == 0x4551F4u) {
        ctx->pc = 0x4551F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551F0u;
        // 0x4551f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4551F8u;
        goto label_4551f8;
    }
    ctx->pc = 0x4551F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4551F8u);
        ctx->pc = 0x4551F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4551F0u;
        // 0x4551f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4551F0u, 0x4551F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4551F8u;
label_4551f8:
    // 0x4551f8: 0x8f8219e0  lw          $v0, 0x19E0($gp)
    ctx->pc = 0x4551f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
label_4551fc:
    // 0x4551fc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4551fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_455200:
    // 0x455200: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_455204:
    if (ctx->pc == 0x455204u) {
        ctx->pc = 0x455204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455200u;
        // 0x455204: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455208u;
        goto label_455208;
    }
    ctx->pc = 0x455200u;
    {
        const bool branch_taken_0x455200 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x455204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455200u;
        // 0x455204: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455200) {
            ctx->pc = 0x45521Cu;
            goto label_45521c;
        }
    }
    ctx->pc = 0x455208u;
label_455208:
    // 0x455208: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x455208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45520c:
    // 0x45520c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45520cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_455210:
    // 0x455210: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x455210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_455214:
    // 0x455214: 0x60f809  jalr        $v1
label_455218:
    if (ctx->pc == 0x455218u) {
        ctx->pc = 0x455218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455214u;
        // 0x455218: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45521Cu;
        goto label_45521c;
    }
    ctx->pc = 0x455214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45521Cu);
        ctx->pc = 0x455218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455214u;
        // 0x455218: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455214u, 0x45521Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45521Cu;
label_45521c:
    // 0x45521c: 0xc1f203e  jal         func_7C80F8
label_455220:
    if (ctx->pc == 0x455220u) {
        ctx->pc = 0x455220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45521Cu;
        // 0x455220: 0x8f8419e0  lw          $a0, 0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455224u;
        goto label_455224;
    }
    ctx->pc = 0x45521Cu;
    SET_GPR_U32(ctx, 31, 0x455224u);
    ctx->pc = 0x455220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45521Cu;
    // 0x455220: 0x8f8419e0  lw          $a0, 0x19E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x45521Cu, 0x455224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455224u;
label_455224:
    // 0x455224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x455224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_455228:
    // 0x455228: 0xaf8019e0  sw          $zero, 0x19E0($gp)
    ctx->pc = 0x455228u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6624), GPR_U32(ctx, 0));
label_45522c:
    // 0x45522c: 0x3e00008  jr          $ra
label_455230:
    if (ctx->pc == 0x455230u) {
        ctx->pc = 0x455230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45522Cu;
        // 0x455230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455234u;
        goto label_455234;
    }
    ctx->pc = 0x45522Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45522Cu;
        // 0x455230: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45522Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455234u;
label_455234:
    // 0x455234: 0x0  nop
    ctx->pc = 0x455234u;
    // NOP
label_455238:
    // 0x455238: 0x278219e8  addiu       $v0, $gp, 0x19E8
    ctx->pc = 0x455238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 6632));
label_45523c:
    // 0x45523c: 0x3e00008  jr          $ra
label_455240:
    if (ctx->pc == 0x455240u) {
        ctx->pc = 0x455244u;
        goto label_455244;
    }
    ctx->pc = 0x45523Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45523Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455244u;
label_455244:
    // 0x455244: 0x0  nop
    ctx->pc = 0x455244u;
    // NOP
label_455248:
    // 0x455248: 0x3e00008  jr          $ra
label_45524c:
    if (ctx->pc == 0x45524Cu) {
        ctx->pc = 0x45524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455248u;
        // 0x45524c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455250u;
        goto label_455250;
    }
    ctx->pc = 0x455248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455248u;
        // 0x45524c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455250u;
label_455250:
    // 0x455250: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x455250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_455254:
    // 0x455254: 0x3e00008  jr          $ra
label_455258:
    if (ctx->pc == 0x455258u) {
        ctx->pc = 0x455258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455254u;
        // 0x455258: 0x244224d0  addiu       $v0, $v0, 0x24D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45525Cu;
        goto label_45525c;
    }
    ctx->pc = 0x455254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455254u;
        // 0x455258: 0x244224d0  addiu       $v0, $v0, 0x24D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9424));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45525Cu;
label_45525c:
    // 0x45525c: 0x0  nop
    ctx->pc = 0x45525cu;
    // NOP
label_455260:
    // 0x455260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x455260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_455264:
    // 0x455264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x455264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_455268:
    // 0x455268: 0xc11aed6  jal         func_46BB58
label_45526c:
    if (ctx->pc == 0x45526Cu) {
        ctx->pc = 0x45526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455268u;
        // 0x45526c: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455270u;
        goto label_455270;
    }
    ctx->pc = 0x455268u;
    SET_GPR_U32(ctx, 31, 0x455270u);
    ctx->pc = 0x45526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455268u;
    // 0x45526c: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x455268u, 0x455270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455270u;
label_455270:
    // 0x455270: 0xc1f1a3c  jal         func_7C68F0
label_455274:
    if (ctx->pc == 0x455274u) {
        ctx->pc = 0x455274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455270u;
        // 0x455274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455278u;
        goto label_455278;
    }
    ctx->pc = 0x455270u;
    SET_GPR_U32(ctx, 31, 0x455278u);
    ctx->pc = 0x455274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455270u;
    // 0x455274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x455270u, 0x455278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455278u;
label_455278:
    // 0x455278: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x455278u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
label_45527c:
    // 0x45527c: 0xc1f8688  jal         func_7E1A20
label_455280:
    if (ctx->pc == 0x455280u) {
        ctx->pc = 0x455280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45527Cu;
        // 0x455280: 0x24844fc8  addiu       $a0, $a0, 0x4FC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455284u;
        goto label_455284;
    }
    ctx->pc = 0x45527Cu;
    SET_GPR_U32(ctx, 31, 0x455284u);
    ctx->pc = 0x455280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45527Cu;
    // 0x455280: 0x24844fc8  addiu       $a0, $a0, 0x4FC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A20u, 0x45527Cu, 0x455284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455284u;
label_455284:
    // 0x455284: 0xc1f294e  jal         func_7CA538
label_455288:
    if (ctx->pc == 0x455288u) {
        ctx->pc = 0x45528Cu;
        goto label_45528c;
    }
    ctx->pc = 0x455284u;
    SET_GPR_U32(ctx, 31, 0x45528Cu);
    ctx->pc = 0x7CA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA538u, 0x455284u, 0x45528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45528Cu;
label_45528c:
    // 0x45528c: 0xc0b4e6c  jal         func_2D39B0
label_455290:
    if (ctx->pc == 0x455290u) {
        ctx->pc = 0x455294u;
        goto label_455294;
    }
    ctx->pc = 0x45528Cu;
    SET_GPR_U32(ctx, 31, 0x455294u);
    ctx->pc = 0x2D39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D39B0u, 0x45528Cu, 0x455294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455294u;
label_455294:
    // 0x455294: 0xc0df534  jal         func_37D4D0
label_455298:
    if (ctx->pc == 0x455298u) {
        ctx->pc = 0x45529Cu;
        goto label_45529c;
    }
    ctx->pc = 0x455294u;
    SET_GPR_U32(ctx, 31, 0x45529Cu);
    ctx->pc = 0x37D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D4D0u, 0x455294u, 0x45529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45529Cu;
label_45529c:
    // 0x45529c: 0xc1153f4  jal         func_454FD0
label_4552a0:
    if (ctx->pc == 0x4552A0u) {
        ctx->pc = 0x4552A4u;
        goto label_4552a4;
    }
    ctx->pc = 0x45529Cu;
    SET_GPR_U32(ctx, 31, 0x4552A4u);
    ctx->pc = 0x454FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454FD0u, 0x45529Cu, 0x4552A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4552A4u;
label_4552a4:
    // 0x4552a4: 0xc19b910  jal         func_66E440
label_4552a8:
    if (ctx->pc == 0x4552A8u) {
        ctx->pc = 0x4552ACu;
        goto label_4552ac;
    }
    ctx->pc = 0x4552A4u;
    SET_GPR_U32(ctx, 31, 0x4552ACu);
    ctx->pc = 0x66E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E440u, 0x4552A4u, 0x4552ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4552ACu;
label_4552ac:
    // 0x4552ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4552acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4552b0:
    // 0x4552b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4552b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4552b4:
    // 0x4552b4: 0x3e00008  jr          $ra
label_4552b8:
    if (ctx->pc == 0x4552B8u) {
        ctx->pc = 0x4552B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4552B4u;
        // 0x4552b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4552BCu;
        goto label_4552bc;
    }
    ctx->pc = 0x4552B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4552B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4552B4u;
        // 0x4552b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4552B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4552BCu;
label_4552bc:
    // 0x4552bc: 0x0  nop
    ctx->pc = 0x4552bcu;
    // NOP
label_4552c0:
    // 0x4552c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4552c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4552c4:
    // 0x4552c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4552c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4552c8:
    // 0x4552c8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x4552c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_4552cc:
    // 0x4552cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4552ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4552d0:
    // 0x4552d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4552d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4552d4:
    // 0x4552d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4552d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4552d8:
    // 0x4552d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_4552dc:
    if (ctx->pc == 0x4552DCu) {
        ctx->pc = 0x4552DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4552D8u;
        // 0x4552dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4552E0u;
        goto label_4552e0;
    }
    ctx->pc = 0x4552D8u;
    {
        const bool branch_taken_0x4552d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4552DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4552D8u;
        // 0x4552dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4552d8) {
            ctx->pc = 0x4552ECu;
            goto label_4552ec;
        }
    }
    ctx->pc = 0x4552E0u;
label_4552e0:
    // 0x4552e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4552e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4552e4:
    // 0x4552e4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x4552e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_4552e8:
    // 0x4552e8: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x4552e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4552ec:
    // 0x4552ec: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_4552f0:
    if (ctx->pc == 0x4552F0u) {
        ctx->pc = 0x4552F4u;
        goto label_4552f4;
    }
    ctx->pc = 0x4552ECu;
    {
        const bool branch_taken_0x4552ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4552ec) {
            ctx->pc = 0x45530Cu;
            goto label_45530c;
        }
    }
    ctx->pc = 0x4552F4u;
label_4552f4:
    // 0x4552f4: 0xc194906  jal         func_652418
label_4552f8:
    if (ctx->pc == 0x4552F8u) {
        ctx->pc = 0x4552FCu;
        goto label_4552fc;
    }
    ctx->pc = 0x4552F4u;
    SET_GPR_U32(ctx, 31, 0x4552FCu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4552F4u, 0x4552FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4552FCu;
label_4552fc:
    // 0x4552fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_455300:
    if (ctx->pc == 0x455300u) {
        ctx->pc = 0x455304u;
        goto label_455304;
    }
    ctx->pc = 0x4552FCu;
    {
        const bool branch_taken_0x4552fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4552fc) {
            ctx->pc = 0x45530Cu;
            goto label_45530c;
        }
    }
    ctx->pc = 0x455304u;
label_455304:
    // 0x455304: 0xc114136  jal         func_4504D8
label_455308:
    if (ctx->pc == 0x455308u) {
        ctx->pc = 0x45530Cu;
        goto label_45530c;
    }
    ctx->pc = 0x455304u;
    SET_GPR_U32(ctx, 31, 0x45530Cu);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x455304u, 0x45530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45530Cu;
label_45530c:
    // 0x45530c: 0xc19b97c  jal         func_66E5F0
label_455310:
    if (ctx->pc == 0x455310u) {
        ctx->pc = 0x455314u;
        goto label_455314;
    }
    ctx->pc = 0x45530Cu;
    SET_GPR_U32(ctx, 31, 0x455314u);
    ctx->pc = 0x66E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E5F0u, 0x45530Cu, 0x455314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455314u;
label_455314:
    // 0x455314: 0xc0b4f32  jal         func_2D3CC8
label_455318:
    if (ctx->pc == 0x455318u) {
        ctx->pc = 0x45531Cu;
        goto label_45531c;
    }
    ctx->pc = 0x455314u;
    SET_GPR_U32(ctx, 31, 0x45531Cu);
    ctx->pc = 0x2D3CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3CC8u, 0x455314u, 0x45531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45531Cu;
label_45531c:
    // 0x45531c: 0xc115ad6  jal         func_456B58
label_455320:
    if (ctx->pc == 0x455320u) {
        ctx->pc = 0x455324u;
        goto label_455324;
    }
    ctx->pc = 0x45531Cu;
    SET_GPR_U32(ctx, 31, 0x455324u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45531Cu, 0x455324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455324u;
label_455324:
    // 0x455324: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x455324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_455328:
    // 0x455328: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x455328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45532c:
    // 0x45532c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x45532cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_455330:
    // 0x455330: 0xa0f809  jalr        $a1
label_455334:
    if (ctx->pc == 0x455334u) {
        ctx->pc = 0x455334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455330u;
        // 0x455334: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455338u;
        goto label_455338;
    }
    ctx->pc = 0x455330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x455338u);
        ctx->pc = 0x455334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455330u;
        // 0x455334: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455330u, 0x455338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x455338u;
label_455338:
    // 0x455338: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x455338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_45533c:
    // 0x45533c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_455340:
    if (ctx->pc == 0x455340u) {
        ctx->pc = 0x455340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45533Cu;
        // 0x455340: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455344u;
        goto label_455344;
    }
    ctx->pc = 0x45533Cu;
    {
        const bool branch_taken_0x45533c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x455340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45533Cu;
        // 0x455340: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45533c) {
            ctx->pc = 0x45534Cu;
            goto label_45534c;
        }
    }
    ctx->pc = 0x455344u;
label_455344:
    // 0x455344: 0xc114db6  jal         func_4536D8
label_455348:
    if (ctx->pc == 0x455348u) {
        ctx->pc = 0x455348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455344u;
        // 0x455348: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45534Cu;
        goto label_45534c;
    }
    ctx->pc = 0x455344u;
    SET_GPR_U32(ctx, 31, 0x45534Cu);
    ctx->pc = 0x455348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455344u;
    // 0x455348: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4536D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4536D8u, 0x455344u, 0x45534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45534Cu;
label_45534c:
    // 0x45534c: 0xc115440  jal         func_455100
label_455350:
    if (ctx->pc == 0x455350u) {
        ctx->pc = 0x455354u;
        goto label_455354;
    }
    ctx->pc = 0x45534Cu;
    SET_GPR_U32(ctx, 31, 0x455354u);
    ctx->pc = 0x455100u;
    goto label_455100;
    ctx->pc = 0x455354u;
label_455354:
    // 0x455354: 0xc0df53e  jal         func_37D4F8
label_455358:
    if (ctx->pc == 0x455358u) {
        ctx->pc = 0x45535Cu;
        goto label_45535c;
    }
    ctx->pc = 0x455354u;
    SET_GPR_U32(ctx, 31, 0x45535Cu);
    ctx->pc = 0x37D4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D4F8u, 0x455354u, 0x45535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45535Cu;
label_45535c:
    // 0x45535c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_455360:
    if (ctx->pc == 0x455360u) {
        ctx->pc = 0x455364u;
        goto label_455364;
    }
    ctx->pc = 0x45535Cu;
    {
        const bool branch_taken_0x45535c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x45535c) {
            ctx->pc = 0x455380u;
            goto label_455380;
        }
    }
    ctx->pc = 0x455364u;
label_455364:
    // 0x455364: 0xc115ad6  jal         func_456B58
label_455368:
    if (ctx->pc == 0x455368u) {
        ctx->pc = 0x45536Cu;
        goto label_45536c;
    }
    ctx->pc = 0x455364u;
    SET_GPR_U32(ctx, 31, 0x45536Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x455364u, 0x45536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45536Cu;
label_45536c:
    // 0x45536c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45536cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_455370:
    // 0x455370: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x455370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_455374:
    // 0x455374: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x455374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_455378:
    // 0x455378: 0xa0f809  jalr        $a1
label_45537c:
    if (ctx->pc == 0x45537Cu) {
        ctx->pc = 0x45537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455378u;
        // 0x45537c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455380u;
        goto label_455380;
    }
    ctx->pc = 0x455378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x455380u);
        ctx->pc = 0x45537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455378u;
        // 0x45537c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455378u, 0x455380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x455380u;
label_455380:
    // 0x455380: 0xc115ad6  jal         func_456B58
label_455384:
    if (ctx->pc == 0x455384u) {
        ctx->pc = 0x455388u;
        goto label_455388;
    }
    ctx->pc = 0x455380u;
    SET_GPR_U32(ctx, 31, 0x455388u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x455380u, 0x455388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455388u;
label_455388:
    // 0x455388: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x455388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45538c:
    // 0x45538c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45538cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_455390:
    // 0x455390: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x455390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_455394:
    // 0x455394: 0xa0f809  jalr        $a1
label_455398:
    if (ctx->pc == 0x455398u) {
        ctx->pc = 0x455398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455394u;
        // 0x455398: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45539Cu;
        goto label_45539c;
    }
    ctx->pc = 0x455394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45539Cu);
        ctx->pc = 0x455398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455394u;
        // 0x455398: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455394u, 0x45539Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45539Cu;
label_45539c:
    // 0x45539c: 0xc1f2930  jal         func_7CA4C0
label_4553a0:
    if (ctx->pc == 0x4553A0u) {
        ctx->pc = 0x4553A4u;
        goto label_4553a4;
    }
    ctx->pc = 0x45539Cu;
    SET_GPR_U32(ctx, 31, 0x4553A4u);
    ctx->pc = 0x7CA4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA4C0u, 0x45539Cu, 0x4553A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553A4u;
label_4553a4:
    // 0x4553a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4553a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4553a8:
    // 0x4553a8: 0xc1f25fc  jal         func_7C97F0
label_4553ac:
    if (ctx->pc == 0x4553ACu) {
        ctx->pc = 0x4553ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553A8u;
        // 0x4553ac: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553B0u;
        goto label_4553b0;
    }
    ctx->pc = 0x4553A8u;
    SET_GPR_U32(ctx, 31, 0x4553B0u);
    ctx->pc = 0x4553ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553A8u;
    // 0x4553ac: 0x34058000  ori         $a1, $zero, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C97F0u, 0x4553A8u, 0x4553B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553B0u;
label_4553b0:
    // 0x4553b0: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x4553b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
label_4553b4:
    // 0x4553b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4553b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4553b8:
    // 0x4553b8: 0xc1f2a0e  jal         func_7CA838
label_4553bc:
    if (ctx->pc == 0x4553BCu) {
        ctx->pc = 0x4553BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553B8u;
        // 0x4553bc: 0x248424e0  addiu       $a0, $a0, 0x24E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9440));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553C0u;
        goto label_4553c0;
    }
    ctx->pc = 0x4553B8u;
    SET_GPR_U32(ctx, 31, 0x4553C0u);
    ctx->pc = 0x4553BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553B8u;
    // 0x4553bc: 0x248424e0  addiu       $a0, $a0, 0x24E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x4553B8u, 0x4553C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553C0u;
label_4553c0:
    // 0x4553c0: 0xc1171c4  jal         func_45C710
label_4553c4:
    if (ctx->pc == 0x4553C4u) {
        ctx->pc = 0x4553C8u;
        goto label_4553c8;
    }
    ctx->pc = 0x4553C0u;
    SET_GPR_U32(ctx, 31, 0x4553C8u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x4553C0u, 0x4553C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553C8u;
label_4553c8:
    // 0x4553c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4553c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4553cc:
    // 0x4553cc: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x4553ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_4553d0:
    // 0x4553d0: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x4553d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_4553d4:
    // 0x4553d4: 0xa0f809  jalr        $a1
label_4553d8:
    if (ctx->pc == 0x4553D8u) {
        ctx->pc = 0x4553D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553D4u;
        // 0x4553d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553DCu;
        goto label_4553dc;
    }
    ctx->pc = 0x4553D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4553DCu);
        ctx->pc = 0x4553D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553D4u;
        // 0x4553d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4553D4u, 0x4553DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4553DCu;
label_4553dc:
    // 0x4553dc: 0xc1f8688  jal         func_7E1A20
label_4553e0:
    if (ctx->pc == 0x4553E0u) {
        ctx->pc = 0x4553E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553DCu;
        // 0x4553e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553E4u;
        goto label_4553e4;
    }
    ctx->pc = 0x4553DCu;
    SET_GPR_U32(ctx, 31, 0x4553E4u);
    ctx->pc = 0x4553E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553DCu;
    // 0x4553e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A20u, 0x4553DCu, 0x4553E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553E4u;
label_4553e4:
    // 0x4553e4: 0xc1f1b1c  jal         func_7C6C70
label_4553e8:
    if (ctx->pc == 0x4553E8u) {
        ctx->pc = 0x4553E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553E4u;
        // 0x4553e8: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4553ECu;
        goto label_4553ec;
    }
    ctx->pc = 0x4553E4u;
    SET_GPR_U32(ctx, 31, 0x4553ECu);
    ctx->pc = 0x4553E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4553E4u;
    // 0x4553e8: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x4553E4u, 0x4553ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4553ECu;
label_4553ec:
    // 0x4553ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4553ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4553f0:
    // 0x4553f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4553f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4553f4:
    // 0x4553f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4553f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4553f8:
    // 0x4553f8: 0x3e00008  jr          $ra
label_4553fc:
    if (ctx->pc == 0x4553FCu) {
        ctx->pc = 0x4553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553F8u;
        // 0x4553fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x455400u;
        goto label_455400;
    }
    ctx->pc = 0x4553F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4553F8u;
        // 0x4553fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4553F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455400u;
label_455400:
    // 0x455400: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x455400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_455404:
    // 0x455404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x455404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_455408:
    // 0x455408: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x455408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45540c:
    // 0x45540c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45540cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_455410:
    // 0x455410: 0x24a5f140  addiu       $a1, $a1, -0xEC0
    ctx->pc = 0x455410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963520));
label_455414:
    // 0x455414: 0xc1eba28  jal         func_7AE8A0
label_455418:
    if (ctx->pc == 0x455418u) {
        ctx->pc = 0x455418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455414u;
        // 0x455418: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45541Cu;
        goto label_45541c;
    }
    ctx->pc = 0x455414u;
    SET_GPR_U32(ctx, 31, 0x45541Cu);
    ctx->pc = 0x455418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455414u;
    // 0x455418: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x455414u, 0x45541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45541Cu;
label_45541c:
    // 0x45541c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45541cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_455420:
    // 0x455420: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x455420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_455424:
    // 0x455424: 0x3e00008  jr          $ra
label_455428:
    if (ctx->pc == 0x455428u) {
        ctx->pc = 0x455428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455424u;
        // 0x455428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45542Cu;
        goto label_45542c;
    }
    ctx->pc = 0x455424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455424u;
        // 0x455428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45542Cu;
label_45542c:
    // 0x45542c: 0x0  nop
    ctx->pc = 0x45542cu;
    // NOP
}
