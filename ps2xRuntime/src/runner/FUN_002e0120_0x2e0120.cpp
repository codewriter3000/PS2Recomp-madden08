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

// Function: FUN_002e0120
// Address: 0x2e0120 - 0x2e04a0
void FUN_002e0120_0x2e0120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e0120_0x2e0120");
#endif

    switch (ctx->pc) {
        case 0x2e0120u: goto label_2e0120;
        case 0x2e0124u: goto label_2e0124;
        case 0x2e0128u: goto label_2e0128;
        case 0x2e012cu: goto label_2e012c;
        case 0x2e0130u: goto label_2e0130;
        case 0x2e0134u: goto label_2e0134;
        case 0x2e0138u: goto label_2e0138;
        case 0x2e013cu: goto label_2e013c;
        case 0x2e0140u: goto label_2e0140;
        case 0x2e0144u: goto label_2e0144;
        case 0x2e0148u: goto label_2e0148;
        case 0x2e014cu: goto label_2e014c;
        case 0x2e0150u: goto label_2e0150;
        case 0x2e0154u: goto label_2e0154;
        case 0x2e0158u: goto label_2e0158;
        case 0x2e015cu: goto label_2e015c;
        case 0x2e0160u: goto label_2e0160;
        case 0x2e0164u: goto label_2e0164;
        case 0x2e0168u: goto label_2e0168;
        case 0x2e016cu: goto label_2e016c;
        case 0x2e0170u: goto label_2e0170;
        case 0x2e0174u: goto label_2e0174;
        case 0x2e0178u: goto label_2e0178;
        case 0x2e017cu: goto label_2e017c;
        case 0x2e0180u: goto label_2e0180;
        case 0x2e0184u: goto label_2e0184;
        case 0x2e0188u: goto label_2e0188;
        case 0x2e018cu: goto label_2e018c;
        case 0x2e0190u: goto label_2e0190;
        case 0x2e0194u: goto label_2e0194;
        case 0x2e0198u: goto label_2e0198;
        case 0x2e019cu: goto label_2e019c;
        case 0x2e01a0u: goto label_2e01a0;
        case 0x2e01a4u: goto label_2e01a4;
        case 0x2e01a8u: goto label_2e01a8;
        case 0x2e01acu: goto label_2e01ac;
        case 0x2e01b0u: goto label_2e01b0;
        case 0x2e01b4u: goto label_2e01b4;
        case 0x2e01b8u: goto label_2e01b8;
        case 0x2e01bcu: goto label_2e01bc;
        case 0x2e01c0u: goto label_2e01c0;
        case 0x2e01c4u: goto label_2e01c4;
        case 0x2e01c8u: goto label_2e01c8;
        case 0x2e01ccu: goto label_2e01cc;
        case 0x2e01d0u: goto label_2e01d0;
        case 0x2e01d4u: goto label_2e01d4;
        case 0x2e01d8u: goto label_2e01d8;
        case 0x2e01dcu: goto label_2e01dc;
        case 0x2e01e0u: goto label_2e01e0;
        case 0x2e01e4u: goto label_2e01e4;
        case 0x2e01e8u: goto label_2e01e8;
        case 0x2e01ecu: goto label_2e01ec;
        case 0x2e01f0u: goto label_2e01f0;
        case 0x2e01f4u: goto label_2e01f4;
        case 0x2e01f8u: goto label_2e01f8;
        case 0x2e01fcu: goto label_2e01fc;
        case 0x2e0200u: goto label_2e0200;
        case 0x2e0204u: goto label_2e0204;
        case 0x2e0208u: goto label_2e0208;
        case 0x2e020cu: goto label_2e020c;
        case 0x2e0210u: goto label_2e0210;
        case 0x2e0214u: goto label_2e0214;
        case 0x2e0218u: goto label_2e0218;
        case 0x2e021cu: goto label_2e021c;
        case 0x2e0220u: goto label_2e0220;
        case 0x2e0224u: goto label_2e0224;
        case 0x2e0228u: goto label_2e0228;
        case 0x2e022cu: goto label_2e022c;
        case 0x2e0230u: goto label_2e0230;
        case 0x2e0234u: goto label_2e0234;
        case 0x2e0238u: goto label_2e0238;
        case 0x2e023cu: goto label_2e023c;
        case 0x2e0240u: goto label_2e0240;
        case 0x2e0244u: goto label_2e0244;
        case 0x2e0248u: goto label_2e0248;
        case 0x2e024cu: goto label_2e024c;
        case 0x2e0250u: goto label_2e0250;
        case 0x2e0254u: goto label_2e0254;
        case 0x2e0258u: goto label_2e0258;
        case 0x2e025cu: goto label_2e025c;
        case 0x2e0260u: goto label_2e0260;
        case 0x2e0264u: goto label_2e0264;
        case 0x2e0268u: goto label_2e0268;
        case 0x2e026cu: goto label_2e026c;
        case 0x2e0270u: goto label_2e0270;
        case 0x2e0274u: goto label_2e0274;
        case 0x2e0278u: goto label_2e0278;
        case 0x2e027cu: goto label_2e027c;
        case 0x2e0280u: goto label_2e0280;
        case 0x2e0284u: goto label_2e0284;
        case 0x2e0288u: goto label_2e0288;
        case 0x2e028cu: goto label_2e028c;
        case 0x2e0290u: goto label_2e0290;
        case 0x2e0294u: goto label_2e0294;
        case 0x2e0298u: goto label_2e0298;
        case 0x2e029cu: goto label_2e029c;
        case 0x2e02a0u: goto label_2e02a0;
        case 0x2e02a4u: goto label_2e02a4;
        case 0x2e02a8u: goto label_2e02a8;
        case 0x2e02acu: goto label_2e02ac;
        case 0x2e02b0u: goto label_2e02b0;
        case 0x2e02b4u: goto label_2e02b4;
        case 0x2e02b8u: goto label_2e02b8;
        case 0x2e02bcu: goto label_2e02bc;
        case 0x2e02c0u: goto label_2e02c0;
        case 0x2e02c4u: goto label_2e02c4;
        case 0x2e02c8u: goto label_2e02c8;
        case 0x2e02ccu: goto label_2e02cc;
        case 0x2e02d0u: goto label_2e02d0;
        case 0x2e02d4u: goto label_2e02d4;
        case 0x2e02d8u: goto label_2e02d8;
        case 0x2e02dcu: goto label_2e02dc;
        case 0x2e02e0u: goto label_2e02e0;
        case 0x2e02e4u: goto label_2e02e4;
        case 0x2e02e8u: goto label_2e02e8;
        case 0x2e02ecu: goto label_2e02ec;
        case 0x2e02f0u: goto label_2e02f0;
        case 0x2e02f4u: goto label_2e02f4;
        case 0x2e02f8u: goto label_2e02f8;
        case 0x2e02fcu: goto label_2e02fc;
        case 0x2e0300u: goto label_2e0300;
        case 0x2e0304u: goto label_2e0304;
        case 0x2e0308u: goto label_2e0308;
        case 0x2e030cu: goto label_2e030c;
        case 0x2e0310u: goto label_2e0310;
        case 0x2e0314u: goto label_2e0314;
        case 0x2e0318u: goto label_2e0318;
        case 0x2e031cu: goto label_2e031c;
        case 0x2e0320u: goto label_2e0320;
        case 0x2e0324u: goto label_2e0324;
        case 0x2e0328u: goto label_2e0328;
        case 0x2e032cu: goto label_2e032c;
        case 0x2e0330u: goto label_2e0330;
        case 0x2e0334u: goto label_2e0334;
        case 0x2e0338u: goto label_2e0338;
        case 0x2e033cu: goto label_2e033c;
        case 0x2e0340u: goto label_2e0340;
        case 0x2e0344u: goto label_2e0344;
        case 0x2e0348u: goto label_2e0348;
        case 0x2e034cu: goto label_2e034c;
        case 0x2e0350u: goto label_2e0350;
        case 0x2e0354u: goto label_2e0354;
        case 0x2e0358u: goto label_2e0358;
        case 0x2e035cu: goto label_2e035c;
        case 0x2e0360u: goto label_2e0360;
        case 0x2e0364u: goto label_2e0364;
        case 0x2e0368u: goto label_2e0368;
        case 0x2e036cu: goto label_2e036c;
        case 0x2e0370u: goto label_2e0370;
        case 0x2e0374u: goto label_2e0374;
        case 0x2e0378u: goto label_2e0378;
        case 0x2e037cu: goto label_2e037c;
        case 0x2e0380u: goto label_2e0380;
        case 0x2e0384u: goto label_2e0384;
        case 0x2e0388u: goto label_2e0388;
        case 0x2e038cu: goto label_2e038c;
        case 0x2e0390u: goto label_2e0390;
        case 0x2e0394u: goto label_2e0394;
        case 0x2e0398u: goto label_2e0398;
        case 0x2e039cu: goto label_2e039c;
        case 0x2e03a0u: goto label_2e03a0;
        case 0x2e03a4u: goto label_2e03a4;
        case 0x2e03a8u: goto label_2e03a8;
        case 0x2e03acu: goto label_2e03ac;
        case 0x2e03b0u: goto label_2e03b0;
        case 0x2e03b4u: goto label_2e03b4;
        case 0x2e03b8u: goto label_2e03b8;
        case 0x2e03bcu: goto label_2e03bc;
        case 0x2e03c0u: goto label_2e03c0;
        case 0x2e03c4u: goto label_2e03c4;
        case 0x2e03c8u: goto label_2e03c8;
        case 0x2e03ccu: goto label_2e03cc;
        case 0x2e03d0u: goto label_2e03d0;
        case 0x2e03d4u: goto label_2e03d4;
        case 0x2e03d8u: goto label_2e03d8;
        case 0x2e03dcu: goto label_2e03dc;
        case 0x2e03e0u: goto label_2e03e0;
        case 0x2e03e4u: goto label_2e03e4;
        case 0x2e03e8u: goto label_2e03e8;
        case 0x2e03ecu: goto label_2e03ec;
        case 0x2e03f0u: goto label_2e03f0;
        case 0x2e03f4u: goto label_2e03f4;
        case 0x2e03f8u: goto label_2e03f8;
        case 0x2e03fcu: goto label_2e03fc;
        case 0x2e0400u: goto label_2e0400;
        case 0x2e0404u: goto label_2e0404;
        case 0x2e0408u: goto label_2e0408;
        case 0x2e040cu: goto label_2e040c;
        case 0x2e0410u: goto label_2e0410;
        case 0x2e0414u: goto label_2e0414;
        case 0x2e0418u: goto label_2e0418;
        case 0x2e041cu: goto label_2e041c;
        case 0x2e0420u: goto label_2e0420;
        case 0x2e0424u: goto label_2e0424;
        case 0x2e0428u: goto label_2e0428;
        case 0x2e042cu: goto label_2e042c;
        case 0x2e0430u: goto label_2e0430;
        case 0x2e0434u: goto label_2e0434;
        case 0x2e0438u: goto label_2e0438;
        case 0x2e043cu: goto label_2e043c;
        case 0x2e0440u: goto label_2e0440;
        case 0x2e0444u: goto label_2e0444;
        case 0x2e0448u: goto label_2e0448;
        case 0x2e044cu: goto label_2e044c;
        case 0x2e0450u: goto label_2e0450;
        case 0x2e0454u: goto label_2e0454;
        case 0x2e0458u: goto label_2e0458;
        case 0x2e045cu: goto label_2e045c;
        case 0x2e0460u: goto label_2e0460;
        case 0x2e0464u: goto label_2e0464;
        case 0x2e0468u: goto label_2e0468;
        case 0x2e046cu: goto label_2e046c;
        case 0x2e0470u: goto label_2e0470;
        case 0x2e0474u: goto label_2e0474;
        case 0x2e0478u: goto label_2e0478;
        case 0x2e047cu: goto label_2e047c;
        case 0x2e0480u: goto label_2e0480;
        case 0x2e0484u: goto label_2e0484;
        case 0x2e0488u: goto label_2e0488;
        case 0x2e048cu: goto label_2e048c;
        case 0x2e0490u: goto label_2e0490;
        case 0x2e0494u: goto label_2e0494;
        case 0x2e0498u: goto label_2e0498;
        case 0x2e049cu: goto label_2e049c;
        default: break;
    }

    ctx->pc = 0x2e0120u;

label_2e0120:
    // 0x2e0120: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2e0120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2e0124:
    // 0x2e0124: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2e0124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2e0128:
    // 0x2e0128: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2e0128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2e012c:
    // 0x2e012c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e012cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0130:
    // 0x2e0130: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2e0130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2e0134:
    // 0x2e0134: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e0134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0138:
    // 0x2e0138: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2e0138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2e013c:
    // 0x2e013c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2e013cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0140:
    // 0x2e0140: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2e0140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2e0144:
    // 0x2e0144: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2e0144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2e0148:
    // 0x2e0148: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2e0148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2e014c:
    // 0x2e014c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e014cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e0150:
    // 0x2e0150: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0154:
    // 0x2e0154: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0158:
    // 0x2e0158: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2e0158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e015c:
    // 0x2e015c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e015cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0160:
    // 0x2e0160: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0164:
    // 0x2e0164: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e0164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e0168:
    // 0x2e0168: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e016c:
    // 0x2e016c: 0x8c75fffc  lw          $s5, -0x4($v1)
    ctx->pc = 0x2e016cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e0170:
    // 0x2e0170: 0xc0b609c  jal         func_2D8270
label_2e0174:
    if (ctx->pc == 0x2E0174u) {
        ctx->pc = 0x2E0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0170u;
        // 0x2e0174: 0x8c56fffc  lw          $s6, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0178u;
        goto label_2e0178;
    }
    ctx->pc = 0x2E0170u;
    SET_GPR_U32(ctx, 31, 0x2E0178u);
    ctx->pc = 0x2E0174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0170u;
    // 0x2e0174: 0x8c56fffc  lw          $s6, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E0170u, 0x2E0178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0178u;
label_2e0178:
    // 0x2e0178: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e0178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e017c:
    // 0x2e017c: 0x1443003d  bne         $v0, $v1, . + 4 + (0x3D << 2)
label_2e0180:
    if (ctx->pc == 0x2E0180u) {
        ctx->pc = 0x2E0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E017Cu;
        // 0x2e0180: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0184u;
        goto label_2e0184;
    }
    ctx->pc = 0x2E017Cu;
    {
        const bool branch_taken_0x2e017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E017Cu;
        // 0x2e0180: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e017c) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E0184u;
label_2e0184:
    // 0x2e0184: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x2e0184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2e0188:
    // 0x2e0188: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x2e0188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2e018c:
    // 0x2e018c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e018cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e0190:
    // 0x2e0190: 0x262900a  movz        $s2, $s3, $v0
    ctx->pc = 0x2e0190u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 19));
label_2e0194:
    // 0x2e0194: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x2e0194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e0198:
    // 0x2e0198: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x2e0198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2e019c:
    // 0x2e019c: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x2e019cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_2e01a0:
    // 0x2e01a0: 0x12530007  beq         $s2, $s3, . + 4 + (0x7 << 2)
label_2e01a4:
    if (ctx->pc == 0x2E01A4u) {
        ctx->pc = 0x2E01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A0u;
        // 0x2e01a4: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01A8u;
        goto label_2e01a8;
    }
    ctx->pc = 0x2E01A0u;
    {
        const bool branch_taken_0x2e01a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x2E01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A0u;
        // 0x2e01a4: 0x2a420002  slti        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01a0) {
            ctx->pc = 0x2E01C0u;
            goto label_2e01c0;
        }
    }
    ctx->pc = 0x2E01A8u;
label_2e01a8:
    // 0x2e01a8: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
label_2e01ac:
    if (ctx->pc == 0x2E01ACu) {
        ctx->pc = 0x2E01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A8u;
        // 0x2e01ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01B0u;
        goto label_2e01b0;
    }
    ctx->pc = 0x2E01A8u;
    {
        const bool branch_taken_0x2e01a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01A8u;
        // 0x2e01ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01a8) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E01B0u;
label_2e01b0:
    // 0x2e01b0: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
label_2e01b4:
    if (ctx->pc == 0x2E01B4u) {
        ctx->pc = 0x2E01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01B0u;
        // 0x2e01b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01B8u;
        goto label_2e01b8;
    }
    ctx->pc = 0x2E01B0u;
    {
        const bool branch_taken_0x2e01b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01B0u;
        // 0x2e01b4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01b0) {
            ctx->pc = 0x2E01CCu;
            goto label_2e01cc;
        }
    }
    ctx->pc = 0x2E01B8u;
label_2e01b8:
    // 0x2e01b8: 0x1000002e  b           . + 4 + (0x2E << 2)
label_2e01bc:
    if (ctx->pc == 0x2E01BCu) {
        ctx->pc = 0x2E01C0u;
        goto label_2e01c0;
    }
    ctx->pc = 0x2E01B8u;
    {
        const bool branch_taken_0x2e01b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e01b8) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E01C0u;
label_2e01c0:
    // 0x2e01c0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2e01c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2e01c4:
    // 0x2e01c4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_2e01c8:
    if (ctx->pc == 0x2E01C8u) {
        ctx->pc = 0x2E01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01C4u;
        // 0x2e01c8: 0x8c5443dc  lw          $s4, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01CCu;
        goto label_2e01cc;
    }
    ctx->pc = 0x2E01C4u;
    {
        const bool branch_taken_0x2e01c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01C4u;
        // 0x2e01c8: 0x8c5443dc  lw          $s4, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01c4) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E01CCu;
label_2e01cc:
    // 0x2e01cc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e01ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e01d0:
    // 0x2e01d0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e01d4:
    if (ctx->pc == 0x2E01D4u) {
        ctx->pc = 0x2E01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01D0u;
        // 0x2e01d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E01D8u;
        goto label_2e01d8;
    }
    ctx->pc = 0x2E01D0u;
    {
        const bool branch_taken_0x2e01d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E01D0u;
        // 0x2e01d4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e01d0) {
            ctx->pc = 0x2E0240u;
            goto label_2e0240;
        }
    }
    ctx->pc = 0x2E01D8u;
label_2e01d8:
    // 0x2e01d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e01d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e01dc:
    // 0x2e01dc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e01dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e01e0:
    // 0x2e01e0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e01e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e01e4:
    // 0x2e01e4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e01e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e01e8:
    // 0x2e01e8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e01e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e01ec:
    // 0x2e01ec: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e01ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e01f0:
    // 0x2e01f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e01f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e01f4:
    // 0x2e01f4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e01f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e01f8:
    // 0x2e01f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e01f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e01fc:
    // 0x2e01fc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e01fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0200:
    // 0x2e0200: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0204:
    if (ctx->pc == 0x2E0204u) {
        ctx->pc = 0x2E0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0200u;
        // 0x2e0204: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0208u;
        goto label_2e0208;
    }
    ctx->pc = 0x2E0200u;
    {
        const bool branch_taken_0x2e0200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0200) {
            ctx->pc = 0x2E0204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0200u;
            // 0x2e0204: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E021Cu;
            goto label_2e021c;
        }
    }
    ctx->pc = 0x2E0208u;
label_2e0208:
    // 0x2e0208: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e020c:
    // 0x2e020c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e020cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0210:
    // 0x2e0210: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0214:
    // 0x2e0214: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0218:
    if (ctx->pc == 0x2E0218u) {
        ctx->pc = 0x2E0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0214u;
        // 0x2e0218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E021Cu;
        goto label_2e021c;
    }
    ctx->pc = 0x2E0214u;
    {
        const bool branch_taken_0x2e0214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0214u;
        // 0x2e0218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0214) {
            ctx->pc = 0x2E0230u;
            goto label_2e0230;
        }
    }
    ctx->pc = 0x2E021Cu;
label_2e021c:
    // 0x2e021c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e021cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0220:
    // 0x2e0220: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0224:
    // 0x2e0224: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0228:
    // 0x2e0228: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0228u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e022c:
    // 0x2e022c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e022cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0230:
    // 0x2e0230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e0230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0234:
    // 0x2e0234: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x2e0234u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0238:
    // 0x2e0238: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e023c:
    if (ctx->pc == 0x2E023Cu) {
        ctx->pc = 0x2E023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0238u;
        // 0x2e023c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0240u;
        goto label_2e0240;
    }
    ctx->pc = 0x2E0238u;
    {
        const bool branch_taken_0x2e0238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0238u;
        // 0x2e023c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0238) {
            ctx->pc = 0x2E0274u;
            goto label_2e0274;
        }
    }
    ctx->pc = 0x2E0240u;
label_2e0240:
    // 0x2e0240: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0244:
    // 0x2e0244: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e0248:
    // 0x2e0248: 0x40f809  jalr        $v0
label_2e024c:
    if (ctx->pc == 0x2E024Cu) {
        ctx->pc = 0x2E024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0248u;
        // 0x2e024c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0250u;
        goto label_2e0250;
    }
    ctx->pc = 0x2E0248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0250u);
        ctx->pc = 0x2E024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0248u;
        // 0x2e024c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0248u, 0x2E0250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0250u;
label_2e0250:
    // 0x2e0250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0254:
    // 0x2e0254: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e0254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e0258:
    // 0x2e0258: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e025c:
    // 0x2e025c: 0xc0ca318  jal         func_328C60
label_2e0260:
    if (ctx->pc == 0x2E0260u) {
        ctx->pc = 0x2E0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E025Cu;
        // 0x2e0260: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0264u;
        goto label_2e0264;
    }
    ctx->pc = 0x2E025Cu;
    SET_GPR_U32(ctx, 31, 0x2E0264u);
    ctx->pc = 0x2E0260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E025Cu;
    // 0x2e0260: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E025Cu, 0x2E0264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0264u;
label_2e0264:
    // 0x2e0264: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0268:
    // 0x2e0268: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e026c:
    // 0x2e026c: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e026cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e0270:
    // 0x2e0270: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0274:
    // 0x2e0274: 0x5680005f  bnel        $s4, $zero, . + 4 + (0x5F << 2)
label_2e0278:
    if (ctx->pc == 0x2E0278u) {
        ctx->pc = 0x2E0278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0274u;
        // 0x2e0278: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E027Cu;
        goto label_2e027c;
    }
    ctx->pc = 0x2E0274u;
    {
        const bool branch_taken_0x2e0274 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0274) {
            ctx->pc = 0x2E0278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0274u;
            // 0x2e0278: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E03F4u;
            goto label_2e03f4;
        }
    }
    ctx->pc = 0x2E027Cu;
label_2e027c:
    // 0x2e027c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e027cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0280:
    // 0x2e0280: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e0280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0284:
    // 0x2e0284: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2e0284u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2e0288:
    // 0x2e0288: 0x24662cc8  addiu       $a2, $v1, 0x2CC8
    ctx->pc = 0x2e0288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2e028c:
    // 0x2e028c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2e028cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_2e0290:
    // 0x2e0290: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2e0290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2e0294:
    // 0x2e0294: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2e0294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_2e0298:
    // 0x2e0298: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2e0298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_2e029c:
    // 0x2e029c: 0xc0c5c68  jal         func_3171A0
label_2e02a0:
    if (ctx->pc == 0x2E02A0u) {
        ctx->pc = 0x2E02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E029Cu;
        // 0x2e02a0: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02A4u;
        goto label_2e02a4;
    }
    ctx->pc = 0x2E029Cu;
    SET_GPR_U32(ctx, 31, 0x2E02A4u);
    ctx->pc = 0x2E02A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E029Cu;
    // 0x2e02a0: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E029Cu, 0x2E02A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02A4u;
label_2e02a4:
    // 0x2e02a4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2e02a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2e02a8:
    // 0x2e02a8: 0xc0c5c68  jal         func_3171A0
label_2e02ac:
    if (ctx->pc == 0x2E02ACu) {
        ctx->pc = 0x2E02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02A8u;
        // 0x2e02ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02B0u;
        goto label_2e02b0;
    }
    ctx->pc = 0x2E02A8u;
    SET_GPR_U32(ctx, 31, 0x2E02B0u);
    ctx->pc = 0x2E02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E02A8u;
    // 0x2e02ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E02A8u, 0x2E02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02B0u;
label_2e02b0:
    // 0x2e02b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e02b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e02b4:
    // 0x2e02b4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2e02b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e02b8:
    // 0x2e02b8: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2e02b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e02bc:
    // 0x2e02bc: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e02bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e02c0:
    // 0x2e02c0: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2e02c4:
    if (ctx->pc == 0x2E02C4u) {
        ctx->pc = 0x2E02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C0u;
        // 0x2e02c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02C8u;
        goto label_2e02c8;
    }
    ctx->pc = 0x2E02C0u;
    {
        const bool branch_taken_0x2e02c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C0u;
        // 0x2e02c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02c0) {
            ctx->pc = 0x2E02E4u;
            goto label_2e02e4;
        }
    }
    ctx->pc = 0x2E02C8u;
label_2e02c8:
    // 0x2e02c8: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2e02cc:
    if (ctx->pc == 0x2E02CCu) {
        ctx->pc = 0x2E02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C8u;
        // 0x2e02cc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02D0u;
        goto label_2e02d0;
    }
    ctx->pc = 0x2E02C8u;
    {
        const bool branch_taken_0x2e02c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E02CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02C8u;
        // 0x2e02cc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02c8) {
            ctx->pc = 0x2E02D8u;
            goto label_2e02d8;
        }
    }
    ctx->pc = 0x2E02D0u;
label_2e02d0:
    // 0x2e02d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_2e02d4:
    if (ctx->pc == 0x2E02D4u) {
        ctx->pc = 0x2E02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02D0u;
        // 0x2e02d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02D8u;
        goto label_2e02d8;
    }
    ctx->pc = 0x2E02D0u;
    {
        const bool branch_taken_0x2e02d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02D0u;
        // 0x2e02d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02d0) {
            ctx->pc = 0x2E02E4u;
            goto label_2e02e4;
        }
    }
    ctx->pc = 0x2E02D8u;
label_2e02d8:
    // 0x2e02d8: 0xc1eb582  jal         func_7AD608
label_2e02dc:
    if (ctx->pc == 0x2E02DCu) {
        ctx->pc = 0x2E02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02D8u;
        // 0x2e02dc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02E0u;
        goto label_2e02e0;
    }
    ctx->pc = 0x2E02D8u;
    SET_GPR_U32(ctx, 31, 0x2E02E0u);
    ctx->pc = 0x2E02DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E02D8u;
    // 0x2e02dc: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2E02D8u, 0x2E02E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E02E0u;
label_2e02e0:
    // 0x2e02e0: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2e02e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e02e4:
    // 0x2e02e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e02e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e02e8:
    // 0x2e02e8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e02e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e02ec:
    // 0x2e02ec: 0x43900b  movn        $s2, $v0, $v1
    ctx->pc = 0x2e02ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_2e02f0:
    // 0x2e02f0: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e02f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e02f4:
    // 0x2e02f4: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e02f8:
    if (ctx->pc == 0x2E02F8u) {
        ctx->pc = 0x2E02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02F4u;
        // 0x2e02f8: 0x12902b  sltu        $s2, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E02FCu;
        goto label_2e02fc;
    }
    ctx->pc = 0x2E02F4u;
    {
        const bool branch_taken_0x2e02f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E02F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E02F4u;
        // 0x2e02f8: 0x12902b  sltu        $s2, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e02f4) {
            ctx->pc = 0x2E0364u;
            goto label_2e0364;
        }
    }
    ctx->pc = 0x2E02FCu;
label_2e02fc:
    // 0x2e02fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e02fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0300:
    // 0x2e0300: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0304:
    // 0x2e0304: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0308:
    // 0x2e0308: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e030c:
    // 0x2e030c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e030cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0310:
    // 0x2e0310: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0314:
    // 0x2e0314: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e0314u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e0318:
    // 0x2e0318: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e031c:
    // 0x2e031c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e031cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0320:
    // 0x2e0320: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0324:
    // 0x2e0324: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0328:
    // 0x2e0328: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e032c:
    if (ctx->pc == 0x2E032Cu) {
        ctx->pc = 0x2E032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0328u;
        // 0x2e032c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0330u;
        goto label_2e0330;
    }
    ctx->pc = 0x2E0328u;
    {
        const bool branch_taken_0x2e0328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0328) {
            ctx->pc = 0x2E032Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0328u;
            // 0x2e032c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0344u;
            goto label_2e0344;
        }
    }
    ctx->pc = 0x2E0330u;
label_2e0330:
    // 0x2e0330: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0334:
    // 0x2e0334: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0338:
    // 0x2e0338: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e033c:
    // 0x2e033c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0340:
    if (ctx->pc == 0x2E0340u) {
        ctx->pc = 0x2E0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E033Cu;
        // 0x2e0340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0344u;
        goto label_2e0344;
    }
    ctx->pc = 0x2E033Cu;
    {
        const bool branch_taken_0x2e033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E033Cu;
        // 0x2e0340: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e033c) {
            ctx->pc = 0x2E0358u;
            goto label_2e0358;
        }
    }
    ctx->pc = 0x2E0344u;
label_2e0344:
    // 0x2e0344: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0348:
    // 0x2e0348: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e034c:
    // 0x2e034c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e034cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0350:
    // 0x2e0350: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0350u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0354:
    // 0x2e0354: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0358:
    // 0x2e0358: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e0358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e035c:
    // 0x2e035c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0360:
    if (ctx->pc == 0x2E0360u) {
        ctx->pc = 0x2E0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E035Cu;
        // 0x2e0360: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0364u;
        goto label_2e0364;
    }
    ctx->pc = 0x2E035Cu;
    {
        const bool branch_taken_0x2e035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E035Cu;
        // 0x2e0360: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e035c) {
            ctx->pc = 0x2E0398u;
            goto label_2e0398;
        }
    }
    ctx->pc = 0x2E0364u;
label_2e0364:
    // 0x2e0364: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0368:
    // 0x2e0368: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e036c:
    // 0x2e036c: 0x40f809  jalr        $v0
label_2e0370:
    if (ctx->pc == 0x2E0370u) {
        ctx->pc = 0x2E0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E036Cu;
        // 0x2e0370: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0374u;
        goto label_2e0374;
    }
    ctx->pc = 0x2E036Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0374u);
        ctx->pc = 0x2E0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E036Cu;
        // 0x2e0370: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E036Cu, 0x2E0374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0374u;
label_2e0374:
    // 0x2e0374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0378:
    // 0x2e0378: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e0378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e037c:
    // 0x2e037c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e037cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0380:
    // 0x2e0380: 0xc0ca318  jal         func_328C60
label_2e0384:
    if (ctx->pc == 0x2E0384u) {
        ctx->pc = 0x2E0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0380u;
        // 0x2e0384: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0388u;
        goto label_2e0388;
    }
    ctx->pc = 0x2E0380u;
    SET_GPR_U32(ctx, 31, 0x2E0388u);
    ctx->pc = 0x2E0384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0380u;
    // 0x2e0384: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0380u, 0x2E0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0388u;
label_2e0388:
    // 0x2e0388: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e038c:
    // 0x2e038c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e038cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e0390:
    // 0x2e0390: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e0390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e0394:
    // 0x2e0394: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0398:
    // 0x2e0398: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2e0398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e039c:
    // 0x2e039c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e039cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e03a0:
    // 0x2e03a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e03a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e03a4:
    // 0x2e03a4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e03a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e03a8:
    // 0x2e03a8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e03ac:
    if (ctx->pc == 0x2E03ACu) {
        ctx->pc = 0x2E03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03A8u;
        // 0x2e03ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E03B0u;
        goto label_2e03b0;
    }
    ctx->pc = 0x2E03A8u;
    {
        const bool branch_taken_0x2e03a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03A8u;
        // 0x2e03ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03a8) {
            ctx->pc = 0x2E03C4u;
            goto label_2e03c4;
        }
    }
    ctx->pc = 0x2E03B0u;
label_2e03b0:
    // 0x2e03b0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e03b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e03b4:
    // 0x2e03b4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e03b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e03b8:
    // 0x2e03b8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e03b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e03bc:
    // 0x2e03bc: 0xa0f809  jalr        $a1
label_2e03c0:
    if (ctx->pc == 0x2E03C0u) {
        ctx->pc = 0x2E03C4u;
        goto label_2e03c4;
    }
    ctx->pc = 0x2E03BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E03C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E03BCu, 0x2E03C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E03C4u;
label_2e03c4:
    // 0x2e03c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e03c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e03c8:
    // 0x2e03c8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e03c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e03cc:
    // 0x2e03cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e03d0:
    // 0x2e03d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e03d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e03d4:
    // 0x2e03d4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e03d8:
    if (ctx->pc == 0x2E03D8u) {
        ctx->pc = 0x2E03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03D4u;
        // 0x2e03d8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E03DCu;
        goto label_2e03dc;
    }
    ctx->pc = 0x2E03D4u;
    {
        const bool branch_taken_0x2e03d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03D4u;
        // 0x2e03d8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03d4) {
            ctx->pc = 0x2E03F0u;
            goto label_2e03f0;
        }
    }
    ctx->pc = 0x2E03DCu;
label_2e03dc:
    // 0x2e03dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e03dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e03e0:
    // 0x2e03e0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e03e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e03e4:
    // 0x2e03e4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e03e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e03e8:
    // 0x2e03e8: 0xa0f809  jalr        $a1
label_2e03ec:
    if (ctx->pc == 0x2E03ECu) {
        ctx->pc = 0x2E03F0u;
        goto label_2e03f0;
    }
    ctx->pc = 0x2E03E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E03F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E03E8u, 0x2E03F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E03F0u;
label_2e03f0:
    // 0x2e03f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e03f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e03f4:
    // 0x2e03f4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e03f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e03f8:
    // 0x2e03f8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e03fc:
    if (ctx->pc == 0x2E03FCu) {
        ctx->pc = 0x2E03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03F8u;
        // 0x2e03fc: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0400u;
        goto label_2e0400;
    }
    ctx->pc = 0x2E03F8u;
    {
        const bool branch_taken_0x2e03f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E03FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E03F8u;
        // 0x2e03fc: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e03f8) {
            ctx->pc = 0x2E0448u;
            goto label_2e0448;
        }
    }
    ctx->pc = 0x2E0400u;
label_2e0400:
    // 0x2e0400: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e0400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e0404:
    // 0x2e0404: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0408:
    // 0x2e0408: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e040c:
    // 0x2e040c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e040cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e0410:
    // 0x2e0410: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0414:
    // 0x2e0414: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e0414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e0418:
    // 0x2e0418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e041c:
    // 0x2e041c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e041cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e0420:
    // 0x2e0420: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0424:
    // 0x2e0424: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0428:
    // 0x2e0428: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e042c:
    // 0x2e042c: 0xa0f809  jalr        $a1
label_2e0430:
    if (ctx->pc == 0x2E0430u) {
        ctx->pc = 0x2E0430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E042Cu;
        // 0x2e0430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0434u;
        goto label_2e0434;
    }
    ctx->pc = 0x2E042Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0434u);
        ctx->pc = 0x2E0430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E042Cu;
        // 0x2e0430: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E042Cu, 0x2E0434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0434u;
label_2e0434:
    // 0x2e0434: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2e0434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e0438:
    // 0x2e0438: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e043c:
    if (ctx->pc == 0x2E043Cu) {
        ctx->pc = 0x2E043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0438u;
        // 0x2e043c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0440u;
        goto label_2e0440;
    }
    ctx->pc = 0x2E0438u;
    {
        const bool branch_taken_0x2e0438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0438u;
        // 0x2e043c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0438) {
            ctx->pc = 0x2E0408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e0408;
        }
    }
    ctx->pc = 0x2E0440u;
label_2e0440:
    // 0x2e0440: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e0440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e0444:
    // 0x2e0444: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e0444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e0448:
    // 0x2e0448: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e044c:
    // 0x2e044c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e044cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0450:
    // 0x2e0450: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0454:
    // 0x2e0454: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0458:
    // 0x2e0458: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e045c:
    // 0x2e045c: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x2e045cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
label_2e0460:
    // 0x2e0460: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e0460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e0464:
    // 0x2e0464: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2e0464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2e0468:
    // 0x2e0468: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e046c:
    // 0x2e046c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e046cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0470:
    // 0x2e0470: 0x60f809  jalr        $v1
label_2e0474:
    if (ctx->pc == 0x2E0474u) {
        ctx->pc = 0x2E0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0470u;
        // 0x2e0474: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0478u;
        goto label_2e0478;
    }
    ctx->pc = 0x2E0470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0478u);
        ctx->pc = 0x2E0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0470u;
        // 0x2e0474: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0470u, 0x2E0478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0478u;
label_2e0478:
    // 0x2e0478: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2e0478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2e047c:
    // 0x2e047c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2e047cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2e0480:
    // 0x2e0480: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2e0480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2e0484:
    // 0x2e0484: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2e0484u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e0488:
    // 0x2e0488: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2e0488u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e048c:
    // 0x2e048c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2e048cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0490:
    // 0x2e0490: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2e0490u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0494:
    // 0x2e0494: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e0494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0498:
    // 0x2e0498: 0x3e00008  jr          $ra
label_2e049c:
    if (ctx->pc == 0x2E049Cu) {
        ctx->pc = 0x2E049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0498u;
        // 0x2e049c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E04A0u;
        goto label_fallthrough_0x2e0498;
    }
    ctx->pc = 0x2E0498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0498u;
        // 0x2e049c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e0498:
    ctx->pc = 0x2E04A0u;
}
