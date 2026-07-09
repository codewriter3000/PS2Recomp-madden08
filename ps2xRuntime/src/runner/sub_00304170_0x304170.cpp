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

// Function: sub_00304170
// Address: 0x304170 - 0x304458
void sub_00304170_0x304170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00304170_0x304170");
#endif

    switch (ctx->pc) {
        case 0x304170u: goto label_304170;
        case 0x304174u: goto label_304174;
        case 0x304178u: goto label_304178;
        case 0x30417cu: goto label_30417c;
        case 0x304180u: goto label_304180;
        case 0x304184u: goto label_304184;
        case 0x304188u: goto label_304188;
        case 0x30418cu: goto label_30418c;
        case 0x304190u: goto label_304190;
        case 0x304194u: goto label_304194;
        case 0x304198u: goto label_304198;
        case 0x30419cu: goto label_30419c;
        case 0x3041a0u: goto label_3041a0;
        case 0x3041a4u: goto label_3041a4;
        case 0x3041a8u: goto label_3041a8;
        case 0x3041acu: goto label_3041ac;
        case 0x3041b0u: goto label_3041b0;
        case 0x3041b4u: goto label_3041b4;
        case 0x3041b8u: goto label_3041b8;
        case 0x3041bcu: goto label_3041bc;
        case 0x3041c0u: goto label_3041c0;
        case 0x3041c4u: goto label_3041c4;
        case 0x3041c8u: goto label_3041c8;
        case 0x3041ccu: goto label_3041cc;
        case 0x3041d0u: goto label_3041d0;
        case 0x3041d4u: goto label_3041d4;
        case 0x3041d8u: goto label_3041d8;
        case 0x3041dcu: goto label_3041dc;
        case 0x3041e0u: goto label_3041e0;
        case 0x3041e4u: goto label_3041e4;
        case 0x3041e8u: goto label_3041e8;
        case 0x3041ecu: goto label_3041ec;
        case 0x3041f0u: goto label_3041f0;
        case 0x3041f4u: goto label_3041f4;
        case 0x3041f8u: goto label_3041f8;
        case 0x3041fcu: goto label_3041fc;
        case 0x304200u: goto label_304200;
        case 0x304204u: goto label_304204;
        case 0x304208u: goto label_304208;
        case 0x30420cu: goto label_30420c;
        case 0x304210u: goto label_304210;
        case 0x304214u: goto label_304214;
        case 0x304218u: goto label_304218;
        case 0x30421cu: goto label_30421c;
        case 0x304220u: goto label_304220;
        case 0x304224u: goto label_304224;
        case 0x304228u: goto label_304228;
        case 0x30422cu: goto label_30422c;
        case 0x304230u: goto label_304230;
        case 0x304234u: goto label_304234;
        case 0x304238u: goto label_304238;
        case 0x30423cu: goto label_30423c;
        case 0x304240u: goto label_304240;
        case 0x304244u: goto label_304244;
        case 0x304248u: goto label_304248;
        case 0x30424cu: goto label_30424c;
        case 0x304250u: goto label_304250;
        case 0x304254u: goto label_304254;
        case 0x304258u: goto label_304258;
        case 0x30425cu: goto label_30425c;
        case 0x304260u: goto label_304260;
        case 0x304264u: goto label_304264;
        case 0x304268u: goto label_304268;
        case 0x30426cu: goto label_30426c;
        case 0x304270u: goto label_304270;
        case 0x304274u: goto label_304274;
        case 0x304278u: goto label_304278;
        case 0x30427cu: goto label_30427c;
        case 0x304280u: goto label_304280;
        case 0x304284u: goto label_304284;
        case 0x304288u: goto label_304288;
        case 0x30428cu: goto label_30428c;
        case 0x304290u: goto label_304290;
        case 0x304294u: goto label_304294;
        case 0x304298u: goto label_304298;
        case 0x30429cu: goto label_30429c;
        case 0x3042a0u: goto label_3042a0;
        case 0x3042a4u: goto label_3042a4;
        case 0x3042a8u: goto label_3042a8;
        case 0x3042acu: goto label_3042ac;
        case 0x3042b0u: goto label_3042b0;
        case 0x3042b4u: goto label_3042b4;
        case 0x3042b8u: goto label_3042b8;
        case 0x3042bcu: goto label_3042bc;
        case 0x3042c0u: goto label_3042c0;
        case 0x3042c4u: goto label_3042c4;
        case 0x3042c8u: goto label_3042c8;
        case 0x3042ccu: goto label_3042cc;
        case 0x3042d0u: goto label_3042d0;
        case 0x3042d4u: goto label_3042d4;
        case 0x3042d8u: goto label_3042d8;
        case 0x3042dcu: goto label_3042dc;
        case 0x3042e0u: goto label_3042e0;
        case 0x3042e4u: goto label_3042e4;
        case 0x3042e8u: goto label_3042e8;
        case 0x3042ecu: goto label_3042ec;
        case 0x3042f0u: goto label_3042f0;
        case 0x3042f4u: goto label_3042f4;
        case 0x3042f8u: goto label_3042f8;
        case 0x3042fcu: goto label_3042fc;
        case 0x304300u: goto label_304300;
        case 0x304304u: goto label_304304;
        case 0x304308u: goto label_304308;
        case 0x30430cu: goto label_30430c;
        case 0x304310u: goto label_304310;
        case 0x304314u: goto label_304314;
        case 0x304318u: goto label_304318;
        case 0x30431cu: goto label_30431c;
        case 0x304320u: goto label_304320;
        case 0x304324u: goto label_304324;
        case 0x304328u: goto label_304328;
        case 0x30432cu: goto label_30432c;
        case 0x304330u: goto label_304330;
        case 0x304334u: goto label_304334;
        case 0x304338u: goto label_304338;
        case 0x30433cu: goto label_30433c;
        case 0x304340u: goto label_304340;
        case 0x304344u: goto label_304344;
        case 0x304348u: goto label_304348;
        case 0x30434cu: goto label_30434c;
        case 0x304350u: goto label_304350;
        case 0x304354u: goto label_304354;
        case 0x304358u: goto label_304358;
        case 0x30435cu: goto label_30435c;
        case 0x304360u: goto label_304360;
        case 0x304364u: goto label_304364;
        case 0x304368u: goto label_304368;
        case 0x30436cu: goto label_30436c;
        case 0x304370u: goto label_304370;
        case 0x304374u: goto label_304374;
        case 0x304378u: goto label_304378;
        case 0x30437cu: goto label_30437c;
        case 0x304380u: goto label_304380;
        case 0x304384u: goto label_304384;
        case 0x304388u: goto label_304388;
        case 0x30438cu: goto label_30438c;
        case 0x304390u: goto label_304390;
        case 0x304394u: goto label_304394;
        case 0x304398u: goto label_304398;
        case 0x30439cu: goto label_30439c;
        case 0x3043a0u: goto label_3043a0;
        case 0x3043a4u: goto label_3043a4;
        case 0x3043a8u: goto label_3043a8;
        case 0x3043acu: goto label_3043ac;
        case 0x3043b0u: goto label_3043b0;
        case 0x3043b4u: goto label_3043b4;
        case 0x3043b8u: goto label_3043b8;
        case 0x3043bcu: goto label_3043bc;
        case 0x3043c0u: goto label_3043c0;
        case 0x3043c4u: goto label_3043c4;
        case 0x3043c8u: goto label_3043c8;
        case 0x3043ccu: goto label_3043cc;
        case 0x3043d0u: goto label_3043d0;
        case 0x3043d4u: goto label_3043d4;
        case 0x3043d8u: goto label_3043d8;
        case 0x3043dcu: goto label_3043dc;
        case 0x3043e0u: goto label_3043e0;
        case 0x3043e4u: goto label_3043e4;
        case 0x3043e8u: goto label_3043e8;
        case 0x3043ecu: goto label_3043ec;
        case 0x3043f0u: goto label_3043f0;
        case 0x3043f4u: goto label_3043f4;
        case 0x3043f8u: goto label_3043f8;
        case 0x3043fcu: goto label_3043fc;
        case 0x304400u: goto label_304400;
        case 0x304404u: goto label_304404;
        case 0x304408u: goto label_304408;
        case 0x30440cu: goto label_30440c;
        case 0x304410u: goto label_304410;
        case 0x304414u: goto label_304414;
        case 0x304418u: goto label_304418;
        case 0x30441cu: goto label_30441c;
        case 0x304420u: goto label_304420;
        case 0x304424u: goto label_304424;
        case 0x304428u: goto label_304428;
        case 0x30442cu: goto label_30442c;
        case 0x304430u: goto label_304430;
        case 0x304434u: goto label_304434;
        case 0x304438u: goto label_304438;
        case 0x30443cu: goto label_30443c;
        case 0x304440u: goto label_304440;
        case 0x304444u: goto label_304444;
        case 0x304448u: goto label_304448;
        case 0x30444cu: goto label_30444c;
        case 0x304450u: goto label_304450;
        case 0x304454u: goto label_304454;
        default: break;
    }

    ctx->pc = 0x304170u;

label_304170:
    // 0x304170: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x304170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_304174:
    // 0x304174: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x304174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_304178:
    // 0x304178: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x304178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_30417c:
    // 0x30417c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x30417cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_304180:
    // 0x304180: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x304180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_304184:
    // 0x304184: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x304184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_304188:
    // 0x304188: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x304188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_30418c:
    // 0x30418c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x30418cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_304190:
    // 0x304190: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x304190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_304194:
    // 0x304194: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x304194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_304198:
    // 0x304198: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x304198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_30419c:
    // 0x30419c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_3041a0:
    if (ctx->pc == 0x3041A0u) {
        ctx->pc = 0x3041A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30419Cu;
        // 0x3041a0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3041A4u;
        goto label_3041a4;
    }
    ctx->pc = 0x30419Cu;
    {
        const bool branch_taken_0x30419c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3041A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30419Cu;
        // 0x3041a0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30419c) {
            ctx->pc = 0x304240u;
            goto label_304240;
        }
    }
    ctx->pc = 0x3041A4u;
label_3041a4:
    // 0x3041a4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x3041a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_3041a8:
    // 0x3041a8: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x3041a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_3041ac:
    // 0x3041ac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3041acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3041b0:
    // 0x3041b0: 0x24c82cc8  addiu       $t0, $a2, 0x2CC8
    ctx->pc = 0x3041b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_3041b4:
    // 0x3041b4: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x3041b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3041b8:
    // 0x3041b8: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x3041b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3041bc:
    // 0x3041bc: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x3041bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_3041c0:
    // 0x3041c0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3041c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3041c4:
    // 0x3041c4: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x3041c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3041c8:
    // 0x3041c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3041c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3041cc:
    // 0x3041cc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3041ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3041d0:
    // 0x3041d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3041d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3041d4:
    // 0x3041d4: 0x8c940000  lw          $s4, 0x0($a0)
    ctx->pc = 0x3041d4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3041d8:
    // 0x3041d8: 0xa4c32cc8  sh          $v1, 0x2CC8($a2)
    ctx->pc = 0x3041d8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
label_3041dc:
    // 0x3041dc: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x3041dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
label_3041e0:
    // 0x3041e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3041e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3041e4:
    // 0x3041e4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x3041e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_3041e8:
    // 0x3041e8: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
label_3041ec:
    if (ctx->pc == 0x3041ECu) {
        ctx->pc = 0x3041ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3041E8u;
        // 0x3041ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3041F0u;
        goto label_3041f0;
    }
    ctx->pc = 0x3041E8u;
    {
        const bool branch_taken_0x3041e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3041ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3041E8u;
        // 0x3041ec: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3041e8) {
            ctx->pc = 0x304334u;
            goto label_304334;
        }
    }
    ctx->pc = 0x3041F0u;
label_3041f0:
    // 0x3041f0: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3041f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3041f4:
    // 0x3041f4: 0xc0c81fc  jal         func_3207F0
label_3041f8:
    if (ctx->pc == 0x3041F8u) {
        ctx->pc = 0x3041F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3041F4u;
        // 0x3041f8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3041FCu;
        goto label_3041fc;
    }
    ctx->pc = 0x3041F4u;
    SET_GPR_U32(ctx, 31, 0x3041FCu);
    ctx->pc = 0x3041F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3041F4u;
    // 0x3041f8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x3041F4u, 0x3041FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3041FCu;
label_3041fc:
    // 0x3041fc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x3041fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_304200:
    // 0x304200: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x304200u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_304204:
    // 0x304204: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x304204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_304208:
    // 0x304208: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x304208u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30420c:
    // 0x30420c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30420cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_304210:
    // 0x304210: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x304210u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_304214:
    // 0x304214: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x304214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_304218:
    // 0x304218: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x304218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30421c:
    // 0x30421c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_304220:
    if (ctx->pc == 0x304220u) {
        ctx->pc = 0x304220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30421Cu;
        // 0x304220: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304224u;
        goto label_304224;
    }
    ctx->pc = 0x30421Cu;
    {
        const bool branch_taken_0x30421c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30421Cu;
        // 0x304220: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30421c) {
            ctx->pc = 0x304238u;
            goto label_304238;
        }
    }
    ctx->pc = 0x304224u;
label_304224:
    // 0x304224: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x304224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_304228:
    // 0x304228: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x304228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30422c:
    // 0x30422c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30422cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_304230:
    // 0x304230: 0xa0f809  jalr        $a1
label_304234:
    if (ctx->pc == 0x304234u) {
        ctx->pc = 0x304238u;
        goto label_304238;
    }
    ctx->pc = 0x304230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x304238u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304230u, 0x304238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304238u;
label_304238:
    // 0x304238: 0x10000032  b           . + 4 + (0x32 << 2)
label_30423c:
    if (ctx->pc == 0x30423Cu) {
        ctx->pc = 0x30423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304238u;
        // 0x30423c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304240u;
        goto label_304240;
    }
    ctx->pc = 0x304238u;
    {
        const bool branch_taken_0x304238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304238u;
        // 0x30423c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304238) {
            ctx->pc = 0x304304u;
            goto label_304304;
        }
    }
    ctx->pc = 0x304240u;
label_304240:
    // 0x304240: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x304240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_304244:
    // 0x304244: 0x1040007a  beqz        $v0, . + 4 + (0x7A << 2)
label_304248:
    if (ctx->pc == 0x304248u) {
        ctx->pc = 0x304248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304244u;
        // 0x304248: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30424Cu;
        goto label_30424c;
    }
    ctx->pc = 0x304244u;
    {
        const bool branch_taken_0x304244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304244u;
        // 0x304248: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304244) {
            ctx->pc = 0x304430u;
            goto label_304430;
        }
    }
    ctx->pc = 0x30424Cu;
label_30424c:
    // 0x30424c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x30424cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_304250:
    // 0x304250: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x304250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_304254:
    // 0x304254: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x304254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304258:
    // 0x304258: 0xc0c0b46  jal         func_302D18
label_30425c:
    if (ctx->pc == 0x30425Cu) {
        ctx->pc = 0x30425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304258u;
        // 0x30425c: 0x27a80054  addiu       $t0, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304260u;
        goto label_304260;
    }
    ctx->pc = 0x304258u;
    SET_GPR_U32(ctx, 31, 0x304260u);
    ctx->pc = 0x30425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304258u;
    // 0x30425c: 0x27a80054  addiu       $t0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x304258u, 0x304260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304260u;
label_304260:
    // 0x304260: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x304260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_304264:
    // 0x304264: 0x54e00059  bnel        $a3, $zero, . + 4 + (0x59 << 2)
label_304268:
    if (ctx->pc == 0x304268u) {
        ctx->pc = 0x304268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304264u;
        // 0x304268: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30426Cu;
        goto label_30426c;
    }
    ctx->pc = 0x304264u;
    {
        const bool branch_taken_0x304264 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x304264) {
            ctx->pc = 0x304268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304264u;
            // 0x304268: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3043CCu;
            goto label_3043cc;
        }
    }
    ctx->pc = 0x30426Cu;
label_30426c:
    // 0x30426c: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x30426cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_304270:
    // 0x304270: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x304270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_304274:
    // 0x304274: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x304274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_304278:
    // 0x304278: 0x24c82cc8  addiu       $t0, $a2, 0x2CC8
    ctx->pc = 0x304278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_30427c:
    // 0x30427c: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x30427cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_304280:
    // 0x304280: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x304280u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_304284:
    // 0x304284: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x304284u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_304288:
    // 0x304288: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x304288u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30428c:
    // 0x30428c: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x30428cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_304290:
    // 0x304290: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x304290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_304294:
    // 0x304294: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x304294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_304298:
    // 0x304298: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x304298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_30429c:
    // 0x30429c: 0x8c940000  lw          $s4, 0x0($a0)
    ctx->pc = 0x30429cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3042a0:
    // 0x3042a0: 0xa4c32cc8  sh          $v1, 0x2CC8($a2)
    ctx->pc = 0x3042a0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
label_3042a4:
    // 0x3042a4: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x3042a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
label_3042a8:
    // 0x3042a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3042a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3042ac:
    // 0x3042ac: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x3042acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_3042b0:
    // 0x3042b0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3042b4:
    if (ctx->pc == 0x3042B4u) {
        ctx->pc = 0x3042B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3042B0u;
        // 0x3042b4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3042B8u;
        goto label_3042b8;
    }
    ctx->pc = 0x3042B0u;
    {
        const bool branch_taken_0x3042b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3042B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3042B0u;
        // 0x3042b4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3042b0) {
            ctx->pc = 0x304334u;
            goto label_304334;
        }
    }
    ctx->pc = 0x3042B8u;
label_3042b8:
    // 0x3042b8: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3042b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3042bc:
    // 0x3042bc: 0xc0c81fc  jal         func_3207F0
label_3042c0:
    if (ctx->pc == 0x3042C0u) {
        ctx->pc = 0x3042C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3042BCu;
        // 0x3042c0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3042C4u;
        goto label_3042c4;
    }
    ctx->pc = 0x3042BCu;
    SET_GPR_U32(ctx, 31, 0x3042C4u);
    ctx->pc = 0x3042C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3042BCu;
    // 0x3042c0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x3042BCu, 0x3042C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3042C4u;
label_3042c4:
    // 0x3042c4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x3042c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3042c8:
    // 0x3042c8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3042c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3042cc:
    // 0x3042cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3042ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3042d0:
    // 0x3042d0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3042d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_3042d4:
    // 0x3042d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x3042d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3042d8:
    // 0x3042d8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3042d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3042dc:
    // 0x3042dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3042dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3042e0:
    // 0x3042e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3042e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3042e4:
    // 0x3042e4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3042e8:
    if (ctx->pc == 0x3042E8u) {
        ctx->pc = 0x3042E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3042E4u;
        // 0x3042e8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3042ECu;
        goto label_3042ec;
    }
    ctx->pc = 0x3042E4u;
    {
        const bool branch_taken_0x3042e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3042E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3042E4u;
        // 0x3042e8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3042e4) {
            ctx->pc = 0x304300u;
            goto label_304300;
        }
    }
    ctx->pc = 0x3042ECu;
label_3042ec:
    // 0x3042ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3042ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3042f0:
    // 0x3042f0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3042f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3042f4:
    // 0x3042f4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3042f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3042f8:
    // 0x3042f8: 0xa0f809  jalr        $a1
label_3042fc:
    if (ctx->pc == 0x3042FCu) {
        ctx->pc = 0x304300u;
        goto label_304300;
    }
    ctx->pc = 0x3042F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x304300u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3042F8u, 0x304300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304300u;
label_304300:
    // 0x304300: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x304300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_304304:
    // 0x304304: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x304304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_304308:
    // 0x304308: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x304308u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30430c:
    // 0x30430c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30430cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_304310:
    // 0x304310: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x304310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_304314:
    // 0x304314: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_304318:
    if (ctx->pc == 0x304318u) {
        ctx->pc = 0x304318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304314u;
        // 0x304318: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30431Cu;
        goto label_30431c;
    }
    ctx->pc = 0x304314u;
    {
        const bool branch_taken_0x304314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304314u;
        // 0x304318: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304314) {
            ctx->pc = 0x304330u;
            goto label_304330;
        }
    }
    ctx->pc = 0x30431Cu;
label_30431c:
    // 0x30431c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30431cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_304320:
    // 0x304320: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x304320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_304324:
    // 0x304324: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x304324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_304328:
    // 0x304328: 0xa0f809  jalr        $a1
label_30432c:
    if (ctx->pc == 0x30432Cu) {
        ctx->pc = 0x304330u;
        goto label_304330;
    }
    ctx->pc = 0x304328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x304330u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304328u, 0x304330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304330u;
label_304330:
    // 0x304330: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x304330u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_304334:
    // 0x304334: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x304334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_304338:
    // 0x304338: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x304338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_30433c:
    // 0x30433c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x30433cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_304340:
    // 0x304340: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x304340u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304344:
    // 0x304344: 0x30650008  andi        $a1, $v1, 0x8
    ctx->pc = 0x304344u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_304348:
    // 0x304348: 0x30660004  andi        $a2, $v1, 0x4
    ctx->pc = 0x304348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_30434c:
    // 0x30434c: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x30434cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_304350:
    // 0x304350: 0x6200a  movz        $a0, $zero, $a2
    ctx->pc = 0x304350u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_304354:
    // 0x304354: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x304354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_304358:
    // 0x304358: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x304358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_30435c:
    // 0x30435c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_304360:
    if (ctx->pc == 0x304360u) {
        ctx->pc = 0x304360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30435Cu;
        // 0x304360: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304364u;
        goto label_304364;
    }
    ctx->pc = 0x30435Cu;
    {
        const bool branch_taken_0x30435c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x304360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30435Cu;
        // 0x304360: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30435c) {
            ctx->pc = 0x304368u;
            goto label_304368;
        }
    }
    ctx->pc = 0x304364u;
label_304364:
    // 0x304364: 0x8e090038  lw          $t1, 0x38($s0)
    ctx->pc = 0x304364u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_304368:
    // 0x304368: 0xc60c002c  lwc1        $f12, 0x2C($s0)
    ctx->pc = 0x304368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_30436c:
    // 0x30436c: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x30436cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_304370:
    // 0x304370: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x304370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_304374:
    // 0x304374: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_304378:
    // 0x304378: 0x8e0b0034  lw          $t3, 0x34($s0)
    ctx->pc = 0x304378u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_30437c:
    // 0x30437c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x30437cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_304380:
    // 0x304380: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x304380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
label_304384:
    // 0x304384: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x304384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304388:
    // 0x304388: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x304388u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30438c:
    // 0x30438c: 0xc0c0edc  jal         func_303B70
label_304390:
    if (ctx->pc == 0x304390u) {
        ctx->pc = 0x304390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30438Cu;
        // 0x304390: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304394u;
        goto label_304394;
    }
    ctx->pc = 0x30438Cu;
    SET_GPR_U32(ctx, 31, 0x304394u);
    ctx->pc = 0x304390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30438Cu;
    // 0x304390: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303B70u, 0x30438Cu, 0x304394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304394u;
label_304394:
    // 0x304394: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x304394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_304398:
    // 0x304398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x304398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30439c:
    // 0x30439c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30439cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3043a0:
    // 0x3043a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3043a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3043a4:
    // 0x3043a4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3043a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3043a8:
    // 0x3043a8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3043ac:
    if (ctx->pc == 0x3043ACu) {
        ctx->pc = 0x3043ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3043A8u;
        // 0x3043ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3043B0u;
        goto label_3043b0;
    }
    ctx->pc = 0x3043A8u;
    {
        const bool branch_taken_0x3043a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3043ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3043A8u;
        // 0x3043ac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3043a8) {
            ctx->pc = 0x3043C4u;
            goto label_3043c4;
        }
    }
    ctx->pc = 0x3043B0u;
label_3043b0:
    // 0x3043b0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3043b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3043b4:
    // 0x3043b4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3043b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3043b8:
    // 0x3043b8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3043b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3043bc:
    // 0x3043bc: 0xa0f809  jalr        $a1
label_3043c0:
    if (ctx->pc == 0x3043C0u) {
        ctx->pc = 0x3043C4u;
        goto label_3043c4;
    }
    ctx->pc = 0x3043BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3043C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3043BCu, 0x3043C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3043C4u;
label_3043c4:
    // 0x3043c4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3043c8:
    if (ctx->pc == 0x3043C8u) {
        ctx->pc = 0x3043C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3043C4u;
        // 0x3043c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3043CCu;
        goto label_3043cc;
    }
    ctx->pc = 0x3043C4u;
    {
        const bool branch_taken_0x3043c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3043C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3043C4u;
        // 0x3043c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3043c4) {
            ctx->pc = 0x304434u;
            goto label_304434;
        }
    }
    ctx->pc = 0x3043CCu;
label_3043cc:
    // 0x3043cc: 0x26020024  addiu       $v0, $s0, 0x24
    ctx->pc = 0x3043ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_3043d0:
    // 0x3043d0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3043d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3043d4:
    // 0x3043d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3043d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3043d8:
    // 0x3043d8: 0x30650008  andi        $a1, $v1, 0x8
    ctx->pc = 0x3043d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_3043dc:
    // 0x3043dc: 0x30660004  andi        $a2, $v1, 0x4
    ctx->pc = 0x3043dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_3043e0:
    // 0x3043e0: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x3043e0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_3043e4:
    // 0x3043e4: 0x6200a  movz        $a0, $zero, $a2
    ctx->pc = 0x3043e4u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_3043e8:
    // 0x3043e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3043e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3043ec:
    // 0x3043ec: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x3043ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_3043f0:
    // 0x3043f0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_3043f4:
    if (ctx->pc == 0x3043F4u) {
        ctx->pc = 0x3043F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3043F0u;
        // 0x3043f4: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3043F8u;
        goto label_3043f8;
    }
    ctx->pc = 0x3043F0u;
    {
        const bool branch_taken_0x3043f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3043F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3043F0u;
        // 0x3043f4: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3043f0) {
            ctx->pc = 0x3043FCu;
            goto label_3043fc;
        }
    }
    ctx->pc = 0x3043F8u;
label_3043f8:
    // 0x3043f8: 0x8e080038  lw          $t0, 0x38($s0)
    ctx->pc = 0x3043f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3043fc:
    // 0x3043fc: 0xc60c002c  lwc1        $f12, 0x2C($s0)
    ctx->pc = 0x3043fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_304400:
    // 0x304400: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x304400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_304404:
    // 0x304404: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x304404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
label_304408:
    // 0x304408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_30440c:
    // 0x30440c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x30440cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_304410:
    // 0x304410: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x304410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304414:
    // 0x304414: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x304414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304418:
    // 0x304418: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x304418u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30441c:
    // 0x30441c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x30441cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304420:
    // 0x304420: 0xc0c0edc  jal         func_303B70
label_304424:
    if (ctx->pc == 0x304424u) {
        ctx->pc = 0x304424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304420u;
        // 0x304424: 0x240bffff  addiu       $t3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304428u;
        goto label_304428;
    }
    ctx->pc = 0x304420u;
    SET_GPR_U32(ctx, 31, 0x304428u);
    ctx->pc = 0x304424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304420u;
    // 0x304424: 0x240bffff  addiu       $t3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303B70u, 0x304420u, 0x304428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304428u;
label_304428:
    // 0x304428: 0x10000003  b           . + 4 + (0x3 << 2)
label_30442c:
    if (ctx->pc == 0x30442Cu) {
        ctx->pc = 0x30442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304428u;
        // 0x30442c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304430u;
        goto label_304430;
    }
    ctx->pc = 0x304428u;
    {
        const bool branch_taken_0x304428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304428u;
        // 0x30442c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304428) {
            ctx->pc = 0x304438u;
            goto label_304438;
        }
    }
    ctx->pc = 0x304430u;
label_304430:
    // 0x304430: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x304430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304434:
    // 0x304434: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x304434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_304438:
    // 0x304438: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x304438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_30443c:
    // 0x30443c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x30443cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_304440:
    // 0x304440: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x304440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_304444:
    // 0x304444: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x304444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_304448:
    // 0x304448: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x304448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_30444c:
    // 0x30444c: 0x3e00008  jr          $ra
label_304450:
    if (ctx->pc == 0x304450u) {
        ctx->pc = 0x304450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30444Cu;
        // 0x304450: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304454u;
        goto label_304454;
    }
    ctx->pc = 0x30444Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30444Cu;
        // 0x304450: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30444Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x304454u;
label_304454:
    // 0x304454: 0x0  nop
    ctx->pc = 0x304454u;
    // NOP
}
