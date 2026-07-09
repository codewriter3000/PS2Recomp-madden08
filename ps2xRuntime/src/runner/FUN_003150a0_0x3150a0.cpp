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

// Function: FUN_003150a0
// Address: 0x3150a0 - 0x315328
void FUN_003150a0_0x3150a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003150a0_0x3150a0");
#endif

    switch (ctx->pc) {
        case 0x3150a0u: goto label_3150a0;
        case 0x3150a4u: goto label_3150a4;
        case 0x3150a8u: goto label_3150a8;
        case 0x3150acu: goto label_3150ac;
        case 0x3150b0u: goto label_3150b0;
        case 0x3150b4u: goto label_3150b4;
        case 0x3150b8u: goto label_3150b8;
        case 0x3150bcu: goto label_3150bc;
        case 0x3150c0u: goto label_3150c0;
        case 0x3150c4u: goto label_3150c4;
        case 0x3150c8u: goto label_3150c8;
        case 0x3150ccu: goto label_3150cc;
        case 0x3150d0u: goto label_3150d0;
        case 0x3150d4u: goto label_3150d4;
        case 0x3150d8u: goto label_3150d8;
        case 0x3150dcu: goto label_3150dc;
        case 0x3150e0u: goto label_3150e0;
        case 0x3150e4u: goto label_3150e4;
        case 0x3150e8u: goto label_3150e8;
        case 0x3150ecu: goto label_3150ec;
        case 0x3150f0u: goto label_3150f0;
        case 0x3150f4u: goto label_3150f4;
        case 0x3150f8u: goto label_3150f8;
        case 0x3150fcu: goto label_3150fc;
        case 0x315100u: goto label_315100;
        case 0x315104u: goto label_315104;
        case 0x315108u: goto label_315108;
        case 0x31510cu: goto label_31510c;
        case 0x315110u: goto label_315110;
        case 0x315114u: goto label_315114;
        case 0x315118u: goto label_315118;
        case 0x31511cu: goto label_31511c;
        case 0x315120u: goto label_315120;
        case 0x315124u: goto label_315124;
        case 0x315128u: goto label_315128;
        case 0x31512cu: goto label_31512c;
        case 0x315130u: goto label_315130;
        case 0x315134u: goto label_315134;
        case 0x315138u: goto label_315138;
        case 0x31513cu: goto label_31513c;
        case 0x315140u: goto label_315140;
        case 0x315144u: goto label_315144;
        case 0x315148u: goto label_315148;
        case 0x31514cu: goto label_31514c;
        case 0x315150u: goto label_315150;
        case 0x315154u: goto label_315154;
        case 0x315158u: goto label_315158;
        case 0x31515cu: goto label_31515c;
        case 0x315160u: goto label_315160;
        case 0x315164u: goto label_315164;
        case 0x315168u: goto label_315168;
        case 0x31516cu: goto label_31516c;
        case 0x315170u: goto label_315170;
        case 0x315174u: goto label_315174;
        case 0x315178u: goto label_315178;
        case 0x31517cu: goto label_31517c;
        case 0x315180u: goto label_315180;
        case 0x315184u: goto label_315184;
        case 0x315188u: goto label_315188;
        case 0x31518cu: goto label_31518c;
        case 0x315190u: goto label_315190;
        case 0x315194u: goto label_315194;
        case 0x315198u: goto label_315198;
        case 0x31519cu: goto label_31519c;
        case 0x3151a0u: goto label_3151a0;
        case 0x3151a4u: goto label_3151a4;
        case 0x3151a8u: goto label_3151a8;
        case 0x3151acu: goto label_3151ac;
        case 0x3151b0u: goto label_3151b0;
        case 0x3151b4u: goto label_3151b4;
        case 0x3151b8u: goto label_3151b8;
        case 0x3151bcu: goto label_3151bc;
        case 0x3151c0u: goto label_3151c0;
        case 0x3151c4u: goto label_3151c4;
        case 0x3151c8u: goto label_3151c8;
        case 0x3151ccu: goto label_3151cc;
        case 0x3151d0u: goto label_3151d0;
        case 0x3151d4u: goto label_3151d4;
        case 0x3151d8u: goto label_3151d8;
        case 0x3151dcu: goto label_3151dc;
        case 0x3151e0u: goto label_3151e0;
        case 0x3151e4u: goto label_3151e4;
        case 0x3151e8u: goto label_3151e8;
        case 0x3151ecu: goto label_3151ec;
        case 0x3151f0u: goto label_3151f0;
        case 0x3151f4u: goto label_3151f4;
        case 0x3151f8u: goto label_3151f8;
        case 0x3151fcu: goto label_3151fc;
        case 0x315200u: goto label_315200;
        case 0x315204u: goto label_315204;
        case 0x315208u: goto label_315208;
        case 0x31520cu: goto label_31520c;
        case 0x315210u: goto label_315210;
        case 0x315214u: goto label_315214;
        case 0x315218u: goto label_315218;
        case 0x31521cu: goto label_31521c;
        case 0x315220u: goto label_315220;
        case 0x315224u: goto label_315224;
        case 0x315228u: goto label_315228;
        case 0x31522cu: goto label_31522c;
        case 0x315230u: goto label_315230;
        case 0x315234u: goto label_315234;
        case 0x315238u: goto label_315238;
        case 0x31523cu: goto label_31523c;
        case 0x315240u: goto label_315240;
        case 0x315244u: goto label_315244;
        case 0x315248u: goto label_315248;
        case 0x31524cu: goto label_31524c;
        case 0x315250u: goto label_315250;
        case 0x315254u: goto label_315254;
        case 0x315258u: goto label_315258;
        case 0x31525cu: goto label_31525c;
        case 0x315260u: goto label_315260;
        case 0x315264u: goto label_315264;
        case 0x315268u: goto label_315268;
        case 0x31526cu: goto label_31526c;
        case 0x315270u: goto label_315270;
        case 0x315274u: goto label_315274;
        case 0x315278u: goto label_315278;
        case 0x31527cu: goto label_31527c;
        case 0x315280u: goto label_315280;
        case 0x315284u: goto label_315284;
        case 0x315288u: goto label_315288;
        case 0x31528cu: goto label_31528c;
        case 0x315290u: goto label_315290;
        case 0x315294u: goto label_315294;
        case 0x315298u: goto label_315298;
        case 0x31529cu: goto label_31529c;
        case 0x3152a0u: goto label_3152a0;
        case 0x3152a4u: goto label_3152a4;
        case 0x3152a8u: goto label_3152a8;
        case 0x3152acu: goto label_3152ac;
        case 0x3152b0u: goto label_3152b0;
        case 0x3152b4u: goto label_3152b4;
        case 0x3152b8u: goto label_3152b8;
        case 0x3152bcu: goto label_3152bc;
        case 0x3152c0u: goto label_3152c0;
        case 0x3152c4u: goto label_3152c4;
        case 0x3152c8u: goto label_3152c8;
        case 0x3152ccu: goto label_3152cc;
        case 0x3152d0u: goto label_3152d0;
        case 0x3152d4u: goto label_3152d4;
        case 0x3152d8u: goto label_3152d8;
        case 0x3152dcu: goto label_3152dc;
        case 0x3152e0u: goto label_3152e0;
        case 0x3152e4u: goto label_3152e4;
        case 0x3152e8u: goto label_3152e8;
        case 0x3152ecu: goto label_3152ec;
        case 0x3152f0u: goto label_3152f0;
        case 0x3152f4u: goto label_3152f4;
        case 0x3152f8u: goto label_3152f8;
        case 0x3152fcu: goto label_3152fc;
        case 0x315300u: goto label_315300;
        case 0x315304u: goto label_315304;
        case 0x315308u: goto label_315308;
        case 0x31530cu: goto label_31530c;
        case 0x315310u: goto label_315310;
        case 0x315314u: goto label_315314;
        case 0x315318u: goto label_315318;
        case 0x31531cu: goto label_31531c;
        case 0x315320u: goto label_315320;
        case 0x315324u: goto label_315324;
        default: break;
    }

    ctx->pc = 0x3150a0u;

label_3150a0:
    // 0x3150a0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3150a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3150a4:
    // 0x3150a4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3150a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3150a8:
    // 0x3150a8: 0x94e62cc8  lhu         $a2, 0x2CC8($a3)
    ctx->pc = 0x3150a8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_3150ac:
    // 0x3150ac: 0x24e82cc8  addiu       $t0, $a3, 0x2CC8
    ctx->pc = 0x3150acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_3150b0:
    // 0x3150b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3150b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3150b4:
    // 0x3150b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3150b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3150b8:
    // 0x3150b8: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x3150b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
label_3150bc:
    // 0x3150bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3150bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3150c0:
    // 0x3150c0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x3150c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3150c4:
    // 0x3150c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3150c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3150c8:
    // 0x3150c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3150c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3150cc:
    // 0x3150cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3150ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3150d0:
    // 0x3150d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3150d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3150d4:
    // 0x3150d4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x3150d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_3150d8:
    // 0x3150d8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x3150d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3150dc:
    // 0x3150dc: 0xa4e22cc8  sh          $v0, 0x2CC8($a3)
    ctx->pc = 0x3150dcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
label_3150e0:
    // 0x3150e0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_3150e4:
    if (ctx->pc == 0x3150E4u) {
        ctx->pc = 0x3150E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150E0u;
        // 0x3150e4: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3150E8u;
        goto label_3150e8;
    }
    ctx->pc = 0x3150E0u;
    {
        const bool branch_taken_0x3150e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3150E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150E0u;
        // 0x3150e4: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3150e0) {
            ctx->pc = 0x315108u;
            goto label_315108;
        }
    }
    ctx->pc = 0x3150E8u;
label_3150e8:
    // 0x3150e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3150e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3150ec:
    // 0x3150ec: 0xa4e62cc8  sh          $a2, 0x2CC8($a3)
    ctx->pc = 0x3150ecu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
label_3150f0:
    // 0x3150f0: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x3150f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_3150f4:
    // 0x3150f4: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
label_3150f8:
    if (ctx->pc == 0x3150F8u) {
        ctx->pc = 0x3150F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150F4u;
        // 0x3150f8: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3150FCu;
        goto label_3150fc;
    }
    ctx->pc = 0x3150F4u;
    {
        const bool branch_taken_0x3150f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3150F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150F4u;
        // 0x3150f8: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3150f4) {
            ctx->pc = 0x315308u;
            goto label_315308;
        }
    }
    ctx->pc = 0x3150FCu;
label_3150fc:
    // 0x3150fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3150fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315100:
    // 0x315100: 0x1000007d  b           . + 4 + (0x7D << 2)
label_315104:
    if (ctx->pc == 0x315104u) {
        ctx->pc = 0x315104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315100u;
        // 0x315104: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315108u;
        goto label_315108;
    }
    ctx->pc = 0x315100u;
    {
        const bool branch_taken_0x315100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315100u;
        // 0x315104: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315100) {
            ctx->pc = 0x3152F8u;
            goto label_3152f8;
        }
    }
    ctx->pc = 0x315108u;
label_315108:
    // 0x315108: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
label_31510c:
    if (ctx->pc == 0x31510Cu) {
        ctx->pc = 0x31510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315108u;
        // 0x31510c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315110u;
        goto label_315110;
    }
    ctx->pc = 0x315108u;
    {
        const bool branch_taken_0x315108 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x31510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315108u;
        // 0x31510c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315108) {
            ctx->pc = 0x315130u;
            goto label_315130;
        }
    }
    ctx->pc = 0x315110u;
label_315110:
    // 0x315110: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x315110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_315114:
    // 0x315114: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x315114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_315118:
    // 0x315118: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x315118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31511c:
    // 0x31511c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31511cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_315120:
    // 0x315120: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x315120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_315124:
    // 0x315124: 0xc0c5b7a  jal         func_316DE8
label_315128:
    if (ctx->pc == 0x315128u) {
        ctx->pc = 0x315128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315124u;
        // 0x315128: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31512Cu;
        goto label_31512c;
    }
    ctx->pc = 0x315124u;
    SET_GPR_U32(ctx, 31, 0x31512Cu);
    ctx->pc = 0x315128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315124u;
    // 0x315128: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x315124u, 0x31512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31512Cu;
label_31512c:
    // 0x31512c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x31512cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315130:
    // 0x315130: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x315130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_315134:
    // 0x315134: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_315138:
    if (ctx->pc == 0x315138u) {
        ctx->pc = 0x315138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315134u;
        // 0x315138: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31513Cu;
        goto label_31513c;
    }
    ctx->pc = 0x315134u;
    {
        const bool branch_taken_0x315134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315134u;
        // 0x315138: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x315134) {
            ctx->pc = 0x315168u;
            goto label_315168;
        }
    }
    ctx->pc = 0x31513Cu;
label_31513c:
    // 0x31513c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31513cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_315140:
    // 0x315140: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x315140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_315144:
    // 0x315144: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x315144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_315148:
    // 0x315148: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x315148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31514c:
    // 0x31514c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x31514cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_315150:
    // 0x315150: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x315150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_315154:
    // 0x315154: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x315154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_315158:
    // 0x315158: 0xc0c5b7a  jal         func_316DE8
label_31515c:
    if (ctx->pc == 0x31515Cu) {
        ctx->pc = 0x31515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315158u;
        // 0x31515c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315160u;
        goto label_315160;
    }
    ctx->pc = 0x315158u;
    SET_GPR_U32(ctx, 31, 0x315160u);
    ctx->pc = 0x31515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315158u;
    // 0x31515c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x315158u, 0x315160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315160u;
label_315160:
    // 0x315160: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x315160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315164:
    // 0x315164: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x315164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_315168:
    // 0x315168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31516c:
    if (ctx->pc == 0x31516Cu) {
        ctx->pc = 0x31516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315168u;
        // 0x31516c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315170u;
        goto label_315170;
    }
    ctx->pc = 0x315168u;
    {
        const bool branch_taken_0x315168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315168u;
        // 0x31516c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315168) {
            ctx->pc = 0x315178u;
            goto label_315178;
        }
    }
    ctx->pc = 0x315170u;
label_315170:
    // 0x315170: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x315170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_315174:
    // 0x315174: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x315174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315178:
    // 0x315178: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_31517c:
    // 0x31517c: 0x52182a  slt         $v1, $v0, $s2
    ctx->pc = 0x31517cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_315180:
    // 0x315180: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x315180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_315184:
    // 0x315184: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x315184u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_315188:
    // 0x315188: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x315188u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_31518c:
    // 0x31518c: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x31518cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_315190:
    // 0x315190: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_315194:
    if (ctx->pc == 0x315194u) {
        ctx->pc = 0x315194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315190u;
        // 0x315194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315198u;
        goto label_315198;
    }
    ctx->pc = 0x315190u;
    {
        const bool branch_taken_0x315190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x315194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315190u;
        // 0x315194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315190) {
            ctx->pc = 0x3151A0u;
            goto label_3151a0;
        }
    }
    ctx->pc = 0x315198u;
label_315198:
    // 0x315198: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x315198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31519c:
    // 0x31519c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x31519cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3151a0:
    // 0x3151a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3151a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3151a4:
    // 0x3151a4: 0xc0c5c68  jal         func_3171A0
label_3151a8:
    if (ctx->pc == 0x3151A8u) {
        ctx->pc = 0x3151A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151A4u;
        // 0x3151a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151ACu;
        goto label_3151ac;
    }
    ctx->pc = 0x3151A4u;
    SET_GPR_U32(ctx, 31, 0x3151ACu);
    ctx->pc = 0x3151A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3151A4u;
    // 0x3151a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x3151A4u, 0x3151ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3151ACu;
label_3151ac:
    // 0x3151ac: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3151acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3151b0:
    // 0x3151b0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3151b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3151b4:
    // 0x3151b4: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_3151b8:
    if (ctx->pc == 0x3151B8u) {
        ctx->pc = 0x3151B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151B4u;
        // 0x3151b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151BCu;
        goto label_3151bc;
    }
    ctx->pc = 0x3151B4u;
    {
        const bool branch_taken_0x3151b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3151B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151B4u;
        // 0x3151b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3151b4) {
            ctx->pc = 0x31523Cu;
            goto label_31523c;
        }
    }
    ctx->pc = 0x3151BCu;
label_3151bc:
    // 0x3151bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3151bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3151c0:
    // 0x3151c0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3151c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3151c4:
    // 0x3151c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3151c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3151c8:
    // 0x3151c8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3151c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3151cc:
    // 0x3151cc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3151ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3151d0:
    // 0x3151d0: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x3151d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_3151d4:
    // 0x3151d4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3151d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3151d8:
    // 0x3151d8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3151d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3151dc:
    // 0x3151dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3151dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3151e0:
    // 0x3151e0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3151e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3151e4:
    // 0x3151e4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3151e8:
    if (ctx->pc == 0x3151E8u) {
        ctx->pc = 0x3151E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151E4u;
        // 0x3151e8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151ECu;
        goto label_3151ec;
    }
    ctx->pc = 0x3151E4u;
    {
        const bool branch_taken_0x3151e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3151e4) {
            ctx->pc = 0x3151E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3151E4u;
            // 0x3151e8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315200u;
            goto label_315200;
        }
    }
    ctx->pc = 0x3151ECu;
label_3151ec:
    // 0x3151ec: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3151ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3151f0:
    // 0x3151f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3151f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3151f4:
    // 0x3151f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3151f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3151f8:
    // 0x3151f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3151fc:
    if (ctx->pc == 0x3151FCu) {
        ctx->pc = 0x3151FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151F8u;
        // 0x3151fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315200u;
        goto label_315200;
    }
    ctx->pc = 0x3151F8u;
    {
        const bool branch_taken_0x3151f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3151FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151F8u;
        // 0x3151fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3151f8) {
            ctx->pc = 0x315214u;
            goto label_315214;
        }
    }
    ctx->pc = 0x315200u;
label_315200:
    // 0x315200: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x315200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_315204:
    // 0x315204: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x315204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_315208:
    // 0x315208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x315208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31520c:
    // 0x31520c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31520cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_315210:
    // 0x315210: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x315210u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_315214:
    // 0x315214: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x315214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315218:
    // 0x315218: 0xc0c9d22  jal         func_327488
label_31521c:
    if (ctx->pc == 0x31521Cu) {
        ctx->pc = 0x31521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315218u;
        // 0x31521c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315220u;
        goto label_315220;
    }
    ctx->pc = 0x315218u;
    SET_GPR_U32(ctx, 31, 0x315220u);
    ctx->pc = 0x31521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315218u;
    // 0x31521c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x315218u, 0x315220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315220u;
label_315220:
    // 0x315220: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_315224:
    if (ctx->pc == 0x315224u) {
        ctx->pc = 0x315224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315220u;
        // 0x315224: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315228u;
        goto label_315228;
    }
    ctx->pc = 0x315220u;
    {
        const bool branch_taken_0x315220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315220u;
        // 0x315224: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315220) {
            ctx->pc = 0x31525Cu;
            goto label_31525c;
        }
    }
    ctx->pc = 0x315228u;
label_315228:
    // 0x315228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x315228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31522c:
    // 0x31522c: 0xc0c7c90  jal         func_31F240
label_315230:
    if (ctx->pc == 0x315230u) {
        ctx->pc = 0x315230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31522Cu;
        // 0x315230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315234u;
        goto label_315234;
    }
    ctx->pc = 0x31522Cu;
    SET_GPR_U32(ctx, 31, 0x315234u);
    ctx->pc = 0x315230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31522Cu;
    // 0x315230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31522Cu, 0x315234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315234u;
label_315234:
    // 0x315234: 0x10000009  b           . + 4 + (0x9 << 2)
label_315238:
    if (ctx->pc == 0x315238u) {
        ctx->pc = 0x315238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315234u;
        // 0x315238: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31523Cu;
        goto label_31523c;
    }
    ctx->pc = 0x315234u;
    {
        const bool branch_taken_0x315234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315234u;
        // 0x315238: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315234) {
            ctx->pc = 0x31525Cu;
            goto label_31525c;
        }
    }
    ctx->pc = 0x31523Cu;
label_31523c:
    // 0x31523c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31523cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_315240:
    // 0x315240: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x315240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_315244:
    // 0x315244: 0x40f809  jalr        $v0
label_315248:
    if (ctx->pc == 0x315248u) {
        ctx->pc = 0x315248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315244u;
        // 0x315248: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31524Cu;
        goto label_31524c;
    }
    ctx->pc = 0x315244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31524Cu);
        ctx->pc = 0x315248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315244u;
        // 0x315248: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315244u, 0x31524Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31524Cu;
label_31524c:
    // 0x31524c: 0xc0c4dba  jal         func_3136E8
label_315250:
    if (ctx->pc == 0x315250u) {
        ctx->pc = 0x315250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31524Cu;
        // 0x315250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315254u;
        goto label_315254;
    }
    ctx->pc = 0x31524Cu;
    SET_GPR_U32(ctx, 31, 0x315254u);
    ctx->pc = 0x315250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31524Cu;
    // 0x315250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31524Cu, 0x315254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315254u;
label_315254:
    // 0x315254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315258:
    // 0x315258: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x315258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31525c:
    // 0x31525c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x31525cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_315260:
    // 0x315260: 0x2463823  subu        $a3, $s2, $a2
    ctx->pc = 0x315260u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_315264:
    // 0x315264: 0xc0c7f62  jal         func_31FD88
label_315268:
    if (ctx->pc == 0x315268u) {
        ctx->pc = 0x315268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315264u;
        // 0x315268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31526Cu;
        goto label_31526c;
    }
    ctx->pc = 0x315264u;
    SET_GPR_U32(ctx, 31, 0x31526Cu);
    ctx->pc = 0x315268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315264u;
    // 0x315268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x315264u, 0x31526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31526Cu;
label_31526c:
    // 0x31526c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x31526cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_315270:
    // 0x315270: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x315270u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_315274:
    // 0x315274: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x315274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_315278:
    // 0x315278: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x315278u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31527c:
    // 0x31527c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x31527cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_315280:
    // 0x315280: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315284:
    // 0x315284: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315288:
    // 0x315288: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31528c:
    // 0x31528c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315290:
    if (ctx->pc == 0x315290u) {
        ctx->pc = 0x315290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31528Cu;
        // 0x315290: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315294u;
        goto label_315294;
    }
    ctx->pc = 0x31528Cu;
    {
        const bool branch_taken_0x31528c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31528Cu;
        // 0x315290: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31528c) {
            ctx->pc = 0x3152A8u;
            goto label_3152a8;
        }
    }
    ctx->pc = 0x315294u;
label_315294:
    // 0x315294: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315298:
    // 0x315298: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31529c:
    // 0x31529c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31529cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3152a0:
    // 0x3152a0: 0xa0f809  jalr        $a1
label_3152a4:
    if (ctx->pc == 0x3152A4u) {
        ctx->pc = 0x3152A8u;
        goto label_3152a8;
    }
    ctx->pc = 0x3152A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3152A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3152A0u, 0x3152A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3152A8u;
label_3152a8:
    // 0x3152a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3152a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3152ac:
    // 0x3152ac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3152acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3152b0:
    // 0x3152b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3152b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3152b4:
    // 0x3152b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3152b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3152b8:
    // 0x3152b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3152b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3152bc:
    // 0x3152bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3152bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3152c0:
    // 0x3152c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3152c4:
    if (ctx->pc == 0x3152C4u) {
        ctx->pc = 0x3152C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152C0u;
        // 0x3152c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152C8u;
        goto label_3152c8;
    }
    ctx->pc = 0x3152C0u;
    {
        const bool branch_taken_0x3152c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3152C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152C0u;
        // 0x3152c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3152c0) {
            ctx->pc = 0x3152DCu;
            goto label_3152dc;
        }
    }
    ctx->pc = 0x3152C8u;
label_3152c8:
    // 0x3152c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3152c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3152cc:
    // 0x3152cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3152ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3152d0:
    // 0x3152d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3152d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3152d4:
    // 0x3152d4: 0xa0f809  jalr        $a1
label_3152d8:
    if (ctx->pc == 0x3152D8u) {
        ctx->pc = 0x3152DCu;
        goto label_3152dc;
    }
    ctx->pc = 0x3152D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3152DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3152D4u, 0x3152DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3152DCu;
label_3152dc:
    // 0x3152dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3152dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3152e0:
    // 0x3152e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3152e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3152e4:
    // 0x3152e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3152e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3152e8:
    // 0x3152e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3152e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3152ec:
    // 0x3152ec: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3152f0:
    if (ctx->pc == 0x3152F0u) {
        ctx->pc = 0x3152F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152ECu;
        // 0x3152f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152F4u;
        goto label_3152f4;
    }
    ctx->pc = 0x3152ECu;
    {
        const bool branch_taken_0x3152ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3152F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152ECu;
        // 0x3152f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3152ec) {
            ctx->pc = 0x315308u;
            goto label_315308;
        }
    }
    ctx->pc = 0x3152F4u;
label_3152f4:
    // 0x3152f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3152f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3152f8:
    // 0x3152f8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3152f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3152fc:
    // 0x3152fc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3152fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315300:
    // 0x315300: 0xa0f809  jalr        $a1
label_315304:
    if (ctx->pc == 0x315304u) {
        ctx->pc = 0x315308u;
        goto label_315308;
    }
    ctx->pc = 0x315300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315308u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315300u, 0x315308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315308u;
label_315308:
    // 0x315308: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x315308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31530c:
    // 0x31530c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x31530cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_315310:
    // 0x315310: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x315310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_315314:
    // 0x315314: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x315314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_315318:
    // 0x315318: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x315318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31531c:
    // 0x31531c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31531cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_315320:
    // 0x315320: 0x3e00008  jr          $ra
label_315324:
    if (ctx->pc == 0x315324u) {
        ctx->pc = 0x315324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315320u;
        // 0x315324: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315328u;
        goto label_fallthrough_0x315320;
    }
    ctx->pc = 0x315320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315320u;
        // 0x315324: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x315320:
    ctx->pc = 0x315328u;
}
