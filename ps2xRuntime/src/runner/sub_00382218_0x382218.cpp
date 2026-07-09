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

// Function: sub_00382218
// Address: 0x382218 - 0x382538
void sub_00382218_0x382218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382218_0x382218");
#endif

    switch (ctx->pc) {
        case 0x382218u: goto label_382218;
        case 0x38221cu: goto label_38221c;
        case 0x382220u: goto label_382220;
        case 0x382224u: goto label_382224;
        case 0x382228u: goto label_382228;
        case 0x38222cu: goto label_38222c;
        case 0x382230u: goto label_382230;
        case 0x382234u: goto label_382234;
        case 0x382238u: goto label_382238;
        case 0x38223cu: goto label_38223c;
        case 0x382240u: goto label_382240;
        case 0x382244u: goto label_382244;
        case 0x382248u: goto label_382248;
        case 0x38224cu: goto label_38224c;
        case 0x382250u: goto label_382250;
        case 0x382254u: goto label_382254;
        case 0x382258u: goto label_382258;
        case 0x38225cu: goto label_38225c;
        case 0x382260u: goto label_382260;
        case 0x382264u: goto label_382264;
        case 0x382268u: goto label_382268;
        case 0x38226cu: goto label_38226c;
        case 0x382270u: goto label_382270;
        case 0x382274u: goto label_382274;
        case 0x382278u: goto label_382278;
        case 0x38227cu: goto label_38227c;
        case 0x382280u: goto label_382280;
        case 0x382284u: goto label_382284;
        case 0x382288u: goto label_382288;
        case 0x38228cu: goto label_38228c;
        case 0x382290u: goto label_382290;
        case 0x382294u: goto label_382294;
        case 0x382298u: goto label_382298;
        case 0x38229cu: goto label_38229c;
        case 0x3822a0u: goto label_3822a0;
        case 0x3822a4u: goto label_3822a4;
        case 0x3822a8u: goto label_3822a8;
        case 0x3822acu: goto label_3822ac;
        case 0x3822b0u: goto label_3822b0;
        case 0x3822b4u: goto label_3822b4;
        case 0x3822b8u: goto label_3822b8;
        case 0x3822bcu: goto label_3822bc;
        case 0x3822c0u: goto label_3822c0;
        case 0x3822c4u: goto label_3822c4;
        case 0x3822c8u: goto label_3822c8;
        case 0x3822ccu: goto label_3822cc;
        case 0x3822d0u: goto label_3822d0;
        case 0x3822d4u: goto label_3822d4;
        case 0x3822d8u: goto label_3822d8;
        case 0x3822dcu: goto label_3822dc;
        case 0x3822e0u: goto label_3822e0;
        case 0x3822e4u: goto label_3822e4;
        case 0x3822e8u: goto label_3822e8;
        case 0x3822ecu: goto label_3822ec;
        case 0x3822f0u: goto label_3822f0;
        case 0x3822f4u: goto label_3822f4;
        case 0x3822f8u: goto label_3822f8;
        case 0x3822fcu: goto label_3822fc;
        case 0x382300u: goto label_382300;
        case 0x382304u: goto label_382304;
        case 0x382308u: goto label_382308;
        case 0x38230cu: goto label_38230c;
        case 0x382310u: goto label_382310;
        case 0x382314u: goto label_382314;
        case 0x382318u: goto label_382318;
        case 0x38231cu: goto label_38231c;
        case 0x382320u: goto label_382320;
        case 0x382324u: goto label_382324;
        case 0x382328u: goto label_382328;
        case 0x38232cu: goto label_38232c;
        case 0x382330u: goto label_382330;
        case 0x382334u: goto label_382334;
        case 0x382338u: goto label_382338;
        case 0x38233cu: goto label_38233c;
        case 0x382340u: goto label_382340;
        case 0x382344u: goto label_382344;
        case 0x382348u: goto label_382348;
        case 0x38234cu: goto label_38234c;
        case 0x382350u: goto label_382350;
        case 0x382354u: goto label_382354;
        case 0x382358u: goto label_382358;
        case 0x38235cu: goto label_38235c;
        case 0x382360u: goto label_382360;
        case 0x382364u: goto label_382364;
        case 0x382368u: goto label_382368;
        case 0x38236cu: goto label_38236c;
        case 0x382370u: goto label_382370;
        case 0x382374u: goto label_382374;
        case 0x382378u: goto label_382378;
        case 0x38237cu: goto label_38237c;
        case 0x382380u: goto label_382380;
        case 0x382384u: goto label_382384;
        case 0x382388u: goto label_382388;
        case 0x38238cu: goto label_38238c;
        case 0x382390u: goto label_382390;
        case 0x382394u: goto label_382394;
        case 0x382398u: goto label_382398;
        case 0x38239cu: goto label_38239c;
        case 0x3823a0u: goto label_3823a0;
        case 0x3823a4u: goto label_3823a4;
        case 0x3823a8u: goto label_3823a8;
        case 0x3823acu: goto label_3823ac;
        case 0x3823b0u: goto label_3823b0;
        case 0x3823b4u: goto label_3823b4;
        case 0x3823b8u: goto label_3823b8;
        case 0x3823bcu: goto label_3823bc;
        case 0x3823c0u: goto label_3823c0;
        case 0x3823c4u: goto label_3823c4;
        case 0x3823c8u: goto label_3823c8;
        case 0x3823ccu: goto label_3823cc;
        case 0x3823d0u: goto label_3823d0;
        case 0x3823d4u: goto label_3823d4;
        case 0x3823d8u: goto label_3823d8;
        case 0x3823dcu: goto label_3823dc;
        case 0x3823e0u: goto label_3823e0;
        case 0x3823e4u: goto label_3823e4;
        case 0x3823e8u: goto label_3823e8;
        case 0x3823ecu: goto label_3823ec;
        case 0x3823f0u: goto label_3823f0;
        case 0x3823f4u: goto label_3823f4;
        case 0x3823f8u: goto label_3823f8;
        case 0x3823fcu: goto label_3823fc;
        case 0x382400u: goto label_382400;
        case 0x382404u: goto label_382404;
        case 0x382408u: goto label_382408;
        case 0x38240cu: goto label_38240c;
        case 0x382410u: goto label_382410;
        case 0x382414u: goto label_382414;
        case 0x382418u: goto label_382418;
        case 0x38241cu: goto label_38241c;
        case 0x382420u: goto label_382420;
        case 0x382424u: goto label_382424;
        case 0x382428u: goto label_382428;
        case 0x38242cu: goto label_38242c;
        case 0x382430u: goto label_382430;
        case 0x382434u: goto label_382434;
        case 0x382438u: goto label_382438;
        case 0x38243cu: goto label_38243c;
        case 0x382440u: goto label_382440;
        case 0x382444u: goto label_382444;
        case 0x382448u: goto label_382448;
        case 0x38244cu: goto label_38244c;
        case 0x382450u: goto label_382450;
        case 0x382454u: goto label_382454;
        case 0x382458u: goto label_382458;
        case 0x38245cu: goto label_38245c;
        case 0x382460u: goto label_382460;
        case 0x382464u: goto label_382464;
        case 0x382468u: goto label_382468;
        case 0x38246cu: goto label_38246c;
        case 0x382470u: goto label_382470;
        case 0x382474u: goto label_382474;
        case 0x382478u: goto label_382478;
        case 0x38247cu: goto label_38247c;
        case 0x382480u: goto label_382480;
        case 0x382484u: goto label_382484;
        case 0x382488u: goto label_382488;
        case 0x38248cu: goto label_38248c;
        case 0x382490u: goto label_382490;
        case 0x382494u: goto label_382494;
        case 0x382498u: goto label_382498;
        case 0x38249cu: goto label_38249c;
        case 0x3824a0u: goto label_3824a0;
        case 0x3824a4u: goto label_3824a4;
        case 0x3824a8u: goto label_3824a8;
        case 0x3824acu: goto label_3824ac;
        case 0x3824b0u: goto label_3824b0;
        case 0x3824b4u: goto label_3824b4;
        case 0x3824b8u: goto label_3824b8;
        case 0x3824bcu: goto label_3824bc;
        case 0x3824c0u: goto label_3824c0;
        case 0x3824c4u: goto label_3824c4;
        case 0x3824c8u: goto label_3824c8;
        case 0x3824ccu: goto label_3824cc;
        case 0x3824d0u: goto label_3824d0;
        case 0x3824d4u: goto label_3824d4;
        case 0x3824d8u: goto label_3824d8;
        case 0x3824dcu: goto label_3824dc;
        case 0x3824e0u: goto label_3824e0;
        case 0x3824e4u: goto label_3824e4;
        case 0x3824e8u: goto label_3824e8;
        case 0x3824ecu: goto label_3824ec;
        case 0x3824f0u: goto label_3824f0;
        case 0x3824f4u: goto label_3824f4;
        case 0x3824f8u: goto label_3824f8;
        case 0x3824fcu: goto label_3824fc;
        case 0x382500u: goto label_382500;
        case 0x382504u: goto label_382504;
        case 0x382508u: goto label_382508;
        case 0x38250cu: goto label_38250c;
        case 0x382510u: goto label_382510;
        case 0x382514u: goto label_382514;
        case 0x382518u: goto label_382518;
        case 0x38251cu: goto label_38251c;
        case 0x382520u: goto label_382520;
        case 0x382524u: goto label_382524;
        case 0x382528u: goto label_382528;
        case 0x38252cu: goto label_38252c;
        case 0x382530u: goto label_382530;
        case 0x382534u: goto label_382534;
        default: break;
    }

    ctx->pc = 0x382218u;

label_382218:
    // 0x382218: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x382218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_38221c:
    // 0x38221c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x38221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_382220:
    // 0x382220: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x382220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_382224:
    // 0x382224: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x382224u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382228:
    // 0x382228: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x382228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_38222c:
    // 0x38222c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x38222cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382230:
    // 0x382230: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x382230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_382234:
    // 0x382234: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x382234u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_382238:
    // 0x382238: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x382238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_38223c:
    // 0x38223c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x38223cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_382240:
    // 0x382240: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x382240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_382244:
    // 0x382244: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x382244u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_382248:
    // 0x382248: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x382248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_38224c:
    // 0x38224c: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x38224cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_382250:
    // 0x382250: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x382250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_382254:
    // 0x382254: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x382254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_382258:
    // 0x382258: 0x26900014  addiu       $s0, $s4, 0x14
    ctx->pc = 0x382258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_38225c:
    // 0x38225c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38225cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_382260:
    // 0x382260: 0x2691001c  addiu       $s1, $s4, 0x1C
    ctx->pc = 0x382260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_382264:
    // 0x382264: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x382264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
label_382268:
    // 0x382268: 0xc115cd0  jal         func_457340
label_38226c:
    if (ctx->pc == 0x38226Cu) {
        ctx->pc = 0x38226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382268u;
        // 0x38226c: 0xafab0004  sw          $t3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382270u;
        goto label_382270;
    }
    ctx->pc = 0x382268u;
    SET_GPR_U32(ctx, 31, 0x382270u);
    ctx->pc = 0x38226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382268u;
    // 0x38226c: 0xafab0004  sw          $t3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x382268u, 0x382270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382270u;
label_382270:
    // 0x382270: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x382270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_382274:
    // 0x382274: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x382274u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_382278:
    // 0x382278: 0x2442edf0  addiu       $v0, $v0, -0x1210
    ctx->pc = 0x382278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962672));
label_38227c:
    // 0x38227c: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x38227cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_382280:
    // 0x382280: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x382280u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_382284:
    // 0x382284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_382288:
    // 0x382288: 0xc115cd0  jal         func_457340
label_38228c:
    if (ctx->pc == 0x38228Cu) {
        ctx->pc = 0x38228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382288u;
        // 0x38228c: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382290u;
        goto label_382290;
    }
    ctx->pc = 0x382288u;
    SET_GPR_U32(ctx, 31, 0x382290u);
    ctx->pc = 0x38228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382288u;
    // 0x38228c: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x382288u, 0x382290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382290u;
label_382290:
    // 0x382290: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x382290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_382294:
    // 0x382294: 0x2463ee08  addiu       $v1, $v1, -0x11F8
    ctx->pc = 0x382294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962696));
label_382298:
    // 0x382298: 0xc117170  jal         func_45C5C0
label_38229c:
    if (ctx->pc == 0x38229Cu) {
        ctx->pc = 0x38229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382298u;
        // 0x38229c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3822A0u;
        goto label_3822a0;
    }
    ctx->pc = 0x382298u;
    SET_GPR_U32(ctx, 31, 0x3822A0u);
    ctx->pc = 0x38229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382298u;
    // 0x38229c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x382298u, 0x3822A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3822A0u;
label_3822a0:
    // 0x3822a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3822a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3822a4:
    // 0x3822a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3822a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3822a8:
    // 0x3822a8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3822a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3822ac:
    // 0x3822ac: 0xc116ece  jal         func_45BB38
label_3822b0:
    if (ctx->pc == 0x3822B0u) {
        ctx->pc = 0x3822B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3822ACu;
        // 0x3822b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3822B4u;
        goto label_3822b4;
    }
    ctx->pc = 0x3822ACu;
    SET_GPR_U32(ctx, 31, 0x3822B4u);
    ctx->pc = 0x3822B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3822ACu;
    // 0x3822b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3822ACu, 0x3822B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3822B4u;
label_3822b4:
    // 0x3822b4: 0xc117170  jal         func_45C5C0
label_3822b8:
    if (ctx->pc == 0x3822B8u) {
        ctx->pc = 0x3822BCu;
        goto label_3822bc;
    }
    ctx->pc = 0x3822B4u;
    SET_GPR_U32(ctx, 31, 0x3822BCu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3822B4u, 0x3822BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3822BCu;
label_3822bc:
    // 0x3822bc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3822bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3822c0:
    // 0x3822c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3822c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3822c4:
    // 0x3822c4: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x3822c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_3822c8:
    // 0x3822c8: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x3822c8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_3822cc:
    // 0x3822cc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x3822ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3822d0:
    // 0x3822d0: 0xc1eb99e  jal         func_7AE678
label_3822d4:
    if (ctx->pc == 0x3822D4u) {
        ctx->pc = 0x3822D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3822D0u;
        // 0x3822d4: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3822D8u;
        goto label_3822d8;
    }
    ctx->pc = 0x3822D0u;
    SET_GPR_U32(ctx, 31, 0x3822D8u);
    ctx->pc = 0x3822D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3822D0u;
    // 0x3822d4: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3822D0u, 0x3822D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3822D8u;
label_3822d8:
    // 0x3822d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3822d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3822dc:
    // 0x3822dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3822dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3822e0:
    // 0x3822e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3822e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3822e4:
    // 0x3822e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3822e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3822e8:
    // 0x3822e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3822e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3822ec:
    // 0x3822ec: 0x60f809  jalr        $v1
label_3822f0:
    if (ctx->pc == 0x3822F0u) {
        ctx->pc = 0x3822F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3822ECu;
        // 0x3822f0: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3822F4u;
        goto label_3822f4;
    }
    ctx->pc = 0x3822ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3822F4u);
        ctx->pc = 0x3822F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3822ECu;
        // 0x3822f0: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3822ECu, 0x3822F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3822F4u;
label_3822f4:
    // 0x3822f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3822f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3822f8:
    // 0x3822f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3822f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3822fc:
    // 0x3822fc: 0xc1eb8d2  jal         func_7AE348
label_382300:
    if (ctx->pc == 0x382300u) {
        ctx->pc = 0x382300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3822FCu;
        // 0x382300: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382304u;
        goto label_382304;
    }
    ctx->pc = 0x3822FCu;
    SET_GPR_U32(ctx, 31, 0x382304u);
    ctx->pc = 0x382300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3822FCu;
    // 0x382300: 0xae820008  sw          $v0, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3822FCu, 0x382304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382304u;
label_382304:
    // 0x382304: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x382304u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_382308:
    // 0x382308: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x382308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38230c:
    // 0x38230c: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x38230cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_382310:
    // 0x382310: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x382310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_382314:
    // 0x382314: 0xc1eb99e  jal         func_7AE678
label_382318:
    if (ctx->pc == 0x382318u) {
        ctx->pc = 0x382318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382314u;
        // 0x382318: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38231Cu;
        goto label_38231c;
    }
    ctx->pc = 0x382314u;
    SET_GPR_U32(ctx, 31, 0x38231Cu);
    ctx->pc = 0x382318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382314u;
    // 0x382318: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x382314u, 0x38231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38231Cu;
label_38231c:
    // 0x38231c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38231cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_382320:
    // 0x382320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382324:
    // 0x382324: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x382324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_382328:
    // 0x382328: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x382328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38232c:
    // 0x38232c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38232cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382330:
    // 0x382330: 0x60f809  jalr        $v1
label_382334:
    if (ctx->pc == 0x382334u) {
        ctx->pc = 0x382334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382330u;
        // 0x382334: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382338u;
        goto label_382338;
    }
    ctx->pc = 0x382330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x382338u);
        ctx->pc = 0x382334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382330u;
        // 0x382334: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382330u, 0x382338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382338u;
label_382338:
    // 0x382338: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x382338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38233c:
    // 0x38233c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38233cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382340:
    // 0x382340: 0xc1eb8d2  jal         func_7AE348
label_382344:
    if (ctx->pc == 0x382344u) {
        ctx->pc = 0x382344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382340u;
        // 0x382344: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382348u;
        goto label_382348;
    }
    ctx->pc = 0x382340u;
    SET_GPR_U32(ctx, 31, 0x382348u);
    ctx->pc = 0x382344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382340u;
    // 0x382344: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x382340u, 0x382348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382348u;
label_382348:
    // 0x382348: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
label_38234c:
    if (ctx->pc == 0x38234Cu) {
        ctx->pc = 0x38234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382348u;
        // 0x38234c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382350u;
        goto label_382350;
    }
    ctx->pc = 0x382348u;
    {
        const bool branch_taken_0x382348 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x38234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382348u;
        // 0x38234c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382348) {
            ctx->pc = 0x382390u;
            goto label_382390;
        }
    }
    ctx->pc = 0x382350u;
label_382350:
    // 0x382350: 0x8eb00000  lw          $s0, 0x0($s5)
    ctx->pc = 0x382350u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_382354:
    // 0x382354: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x382354u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_382358:
    // 0x382358: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x382358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38235c:
    // 0x38235c: 0xc1eb99e  jal         func_7AE678
label_382360:
    if (ctx->pc == 0x382360u) {
        ctx->pc = 0x382360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38235Cu;
        // 0x382360: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382364u;
        goto label_382364;
    }
    ctx->pc = 0x38235Cu;
    SET_GPR_U32(ctx, 31, 0x382364u);
    ctx->pc = 0x382360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38235Cu;
    // 0x382360: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x38235Cu, 0x382364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382364u;
label_382364:
    // 0x382364: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x382364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_382368:
    // 0x382368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38236c:
    // 0x38236c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x38236cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_382370:
    // 0x382370: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x382370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382374:
    // 0x382374: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x382374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382378:
    // 0x382378: 0x60f809  jalr        $v1
label_38237c:
    if (ctx->pc == 0x38237Cu) {
        ctx->pc = 0x38237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382378u;
        // 0x38237c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382380u;
        goto label_382380;
    }
    ctx->pc = 0x382378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x382380u);
        ctx->pc = 0x38237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382378u;
        // 0x38237c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382378u, 0x382380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382380u;
label_382380:
    // 0x382380: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x382380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_382384:
    // 0x382384: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x382384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382388:
    // 0x382388: 0xc1eb8d2  jal         func_7AE348
label_38238c:
    if (ctx->pc == 0x38238Cu) {
        ctx->pc = 0x38238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382388u;
        // 0x38238c: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382390u;
        goto label_382390;
    }
    ctx->pc = 0x382388u;
    SET_GPR_U32(ctx, 31, 0x382390u);
    ctx->pc = 0x38238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382388u;
    // 0x38238c: 0xae820010  sw          $v0, 0x10($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x382388u, 0x382390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382390u;
label_382390:
    // 0x382390: 0x12e0001d  beqz        $s7, . + 4 + (0x1D << 2)
label_382394:
    if (ctx->pc == 0x382394u) {
        ctx->pc = 0x382394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382390u;
        // 0x382394: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382398u;
        goto label_382398;
    }
    ctx->pc = 0x382390u;
    {
        const bool branch_taken_0x382390 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x382394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382390u;
        // 0x382394: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382390) {
            ctx->pc = 0x382408u;
            goto label_382408;
        }
    }
    ctx->pc = 0x382398u;
label_382398:
    // 0x382398: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x382398u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_38239c:
    // 0x38239c: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x38239cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3823a0:
    // 0x3823a0: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x3823a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3823a4:
    // 0x3823a4: 0x0  nop
    ctx->pc = 0x3823a4u;
    // NOP
label_3823a8:
    // 0x3823a8: 0xc117170  jal         func_45C5C0
label_3823ac:
    if (ctx->pc == 0x3823ACu) {
        ctx->pc = 0x3823B0u;
        goto label_3823b0;
    }
    ctx->pc = 0x3823A8u;
    SET_GPR_U32(ctx, 31, 0x3823B0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3823A8u, 0x3823B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3823B0u;
label_3823b0:
    // 0x3823b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3823b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3823b4:
    // 0x3823b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3823b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3823b8:
    // 0x3823b8: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x3823b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_3823bc:
    // 0x3823bc: 0xc115ce6  jal         func_457398
label_3823c0:
    if (ctx->pc == 0x3823C0u) {
        ctx->pc = 0x3823C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3823BCu;
        // 0x3823c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3823C4u;
        goto label_3823c4;
    }
    ctx->pc = 0x3823BCu;
    SET_GPR_U32(ctx, 31, 0x3823C4u);
    ctx->pc = 0x3823C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3823BCu;
    // 0x3823c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3823BCu, 0x3823C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3823C4u;
label_3823c4:
    // 0x3823c4: 0x13c00002  beqz        $fp, . + 4 + (0x2 << 2)
label_3823c8:
    if (ctx->pc == 0x3823C8u) {
        ctx->pc = 0x3823C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3823C4u;
        // 0x3823c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3823CCu;
        goto label_3823cc;
    }
    ctx->pc = 0x3823C4u;
    {
        const bool branch_taken_0x3823c4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x3823C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3823C4u;
        // 0x3823c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3823c4) {
            ctx->pc = 0x3823D0u;
            goto label_3823d0;
        }
    }
    ctx->pc = 0x3823CCu;
label_3823cc:
    // 0x3823cc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3823ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3823d0:
    // 0x3823d0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3823d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3823d4:
    // 0x3823d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3823d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3823d8:
    // 0x3823d8: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x3823d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3823dc:
    // 0x3823dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3823dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3823e0:
    // 0x3823e0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x3823e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_3823e4:
    // 0x3823e4: 0xc0e081c  jal         func_382070
label_3823e8:
    if (ctx->pc == 0x3823E8u) {
        ctx->pc = 0x3823E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3823E4u;
        // 0x3823e8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3823ECu;
        goto label_3823ec;
    }
    ctx->pc = 0x3823E4u;
    SET_GPR_U32(ctx, 31, 0x3823ECu);
    ctx->pc = 0x3823E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3823E4u;
    // 0x3823e8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x382070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x382070u, 0x3823E4u, 0x3823ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3823ECu;
label_3823ec:
    // 0x3823ec: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3823ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3823f0:
    // 0x3823f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3823f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3823f4:
    // 0x3823f4: 0xc116f22  jal         func_45BC88
label_3823f8:
    if (ctx->pc == 0x3823F8u) {
        ctx->pc = 0x3823F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3823F4u;
        // 0x3823f8: 0x2684001c  addiu       $a0, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3823FCu;
        goto label_3823fc;
    }
    ctx->pc = 0x3823F4u;
    SET_GPR_U32(ctx, 31, 0x3823FCu);
    ctx->pc = 0x3823F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3823F4u;
    // 0x3823f8: 0x2684001c  addiu       $a0, $s4, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3823F4u, 0x3823FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3823FCu;
label_3823fc:
    // 0x3823fc: 0x277102b  sltu        $v0, $s3, $s7
    ctx->pc = 0x3823fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_382400:
    // 0x382400: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_382404:
    if (ctx->pc == 0x382404u) {
        ctx->pc = 0x382408u;
        goto label_382408;
    }
    ctx->pc = 0x382400u;
    {
        const bool branch_taken_0x382400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x382400) {
            ctx->pc = 0x3823A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3823a8;
        }
    }
    ctx->pc = 0x382408u;
label_382408:
    // 0x382408: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x382408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38240c:
    // 0x38240c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x38240cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_382410:
    // 0x382410: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x382410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_382414:
    // 0x382414: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x382414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_382418:
    // 0x382418: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x382418u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38241c:
    // 0x38241c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x38241cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_382420:
    // 0x382420: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x382420u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_382424:
    // 0x382424: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x382424u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_382428:
    // 0x382428: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x382428u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38242c:
    // 0x38242c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x38242cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382430:
    // 0x382430: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x382430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_382434:
    // 0x382434: 0x3e00008  jr          $ra
label_382438:
    if (ctx->pc == 0x382438u) {
        ctx->pc = 0x382438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382434u;
        // 0x382438: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38243Cu;
        goto label_38243c;
    }
    ctx->pc = 0x382434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382434u;
        // 0x382438: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38243Cu;
label_38243c:
    // 0x38243c: 0x0  nop
    ctx->pc = 0x38243cu;
    // NOP
label_382440:
    // 0x382440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x382440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_382444:
    // 0x382444: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x382444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_382448:
    // 0x382448: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x382448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38244c:
    // 0x38244c: 0x2442edf0  addiu       $v0, $v0, -0x1210
    ctx->pc = 0x38244cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962672));
label_382450:
    // 0x382450: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382454:
    // 0x382454: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x382454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_382458:
    // 0x382458: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x382458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38245c:
    // 0x38245c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38245cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382460:
    // 0x382460: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x382460u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382464:
    // 0x382464: 0xc117170  jal         func_45C5C0
label_382468:
    if (ctx->pc == 0x382468u) {
        ctx->pc = 0x382468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382464u;
        // 0x382468: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38246Cu;
        goto label_38246c;
    }
    ctx->pc = 0x382464u;
    SET_GPR_U32(ctx, 31, 0x38246Cu);
    ctx->pc = 0x382468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382464u;
    // 0x382468: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x382464u, 0x38246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38246Cu;
label_38246c:
    // 0x38246c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38246cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382470:
    // 0x382470: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x382470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_382474:
    // 0x382474: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x382474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_382478:
    // 0x382478: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x382478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38247c:
    // 0x38247c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38247cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_382480:
    // 0x382480: 0x60f809  jalr        $v1
label_382484:
    if (ctx->pc == 0x382484u) {
        ctx->pc = 0x382484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382480u;
        // 0x382484: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382488u;
        goto label_382488;
    }
    ctx->pc = 0x382480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x382488u);
        ctx->pc = 0x382484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382480u;
        // 0x382484: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382480u, 0x382488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382488u;
label_382488:
    // 0x382488: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x382488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38248c:
    // 0x38248c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x38248cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_382490:
    // 0x382490: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x382490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_382494:
    // 0x382494: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x382494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_382498:
    // 0x382498: 0x60f809  jalr        $v1
label_38249c:
    if (ctx->pc == 0x38249Cu) {
        ctx->pc = 0x38249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382498u;
        // 0x38249c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824A0u;
        goto label_3824a0;
    }
    ctx->pc = 0x382498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3824A0u);
        ctx->pc = 0x38249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382498u;
        // 0x38249c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382498u, 0x3824A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3824A0u;
label_3824a0:
    // 0x3824a0: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3824a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3824a4:
    // 0x3824a4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3824a8:
    if (ctx->pc == 0x3824A8u) {
        ctx->pc = 0x3824A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824A4u;
        // 0x3824a8: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824ACu;
        goto label_3824ac;
    }
    ctx->pc = 0x3824A4u;
    {
        const bool branch_taken_0x3824a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3824a4) {
            ctx->pc = 0x3824A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3824A4u;
            // 0x3824a8: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3824C4u;
            goto label_3824c4;
        }
    }
    ctx->pc = 0x3824ACu;
label_3824ac:
    // 0x3824ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3824acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3824b0:
    // 0x3824b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3824b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3824b4:
    // 0x3824b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3824b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3824b8:
    // 0x3824b8: 0x60f809  jalr        $v1
label_3824bc:
    if (ctx->pc == 0x3824BCu) {
        ctx->pc = 0x3824BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824B8u;
        // 0x3824bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824C0u;
        goto label_3824c0;
    }
    ctx->pc = 0x3824B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3824C0u);
        ctx->pc = 0x3824BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824B8u;
        // 0x3824bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3824B8u, 0x3824C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3824C0u;
label_3824c0:
    // 0x3824c0: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x3824c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_3824c4:
    // 0x3824c4: 0xc0e5a8c  jal         func_396A30
label_3824c8:
    if (ctx->pc == 0x3824C8u) {
        ctx->pc = 0x3824C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824C4u;
        // 0x3824c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824CCu;
        goto label_3824cc;
    }
    ctx->pc = 0x3824C4u;
    SET_GPR_U32(ctx, 31, 0x3824CCu);
    ctx->pc = 0x3824C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3824C4u;
    // 0x3824c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396A30u, 0x3824C4u, 0x3824CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3824CCu;
label_3824cc:
    // 0x3824cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3824ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3824d0:
    // 0x3824d0: 0xc115cda  jal         func_457368
label_3824d4:
    if (ctx->pc == 0x3824D4u) {
        ctx->pc = 0x3824D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824D0u;
        // 0x3824d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824D8u;
        goto label_3824d8;
    }
    ctx->pc = 0x3824D0u;
    SET_GPR_U32(ctx, 31, 0x3824D8u);
    ctx->pc = 0x3824D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3824D0u;
    // 0x3824d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3824D0u, 0x3824D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3824D8u;
label_3824d8:
    // 0x3824d8: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3824d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3824dc:
    // 0x3824dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3824e0:
    if (ctx->pc == 0x3824E0u) {
        ctx->pc = 0x3824E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824DCu;
        // 0x3824e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824E4u;
        goto label_3824e4;
    }
    ctx->pc = 0x3824DCu;
    {
        const bool branch_taken_0x3824dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3824E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824DCu;
        // 0x3824e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3824dc) {
            ctx->pc = 0x3824F0u;
            goto label_3824f0;
        }
    }
    ctx->pc = 0x3824E4u;
label_3824e4:
    // 0x3824e4: 0xc115cfa  jal         func_4573E8
label_3824e8:
    if (ctx->pc == 0x3824E8u) {
        ctx->pc = 0x3824E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824E4u;
        // 0x3824e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3824ECu;
        goto label_3824ec;
    }
    ctx->pc = 0x3824E4u;
    SET_GPR_U32(ctx, 31, 0x3824ECu);
    ctx->pc = 0x3824E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3824E4u;
    // 0x3824e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3824E4u, 0x3824ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3824ECu;
label_3824ec:
    // 0x3824ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3824ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3824f0:
    // 0x3824f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3824f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3824f4:
    // 0x3824f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3824f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3824f8:
    // 0x3824f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3824f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3824fc:
    // 0x3824fc: 0x3e00008  jr          $ra
label_382500:
    if (ctx->pc == 0x382500u) {
        ctx->pc = 0x382500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824FCu;
        // 0x382500: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382504u;
        goto label_382504;
    }
    ctx->pc = 0x3824FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3824FCu;
        // 0x382500: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3824FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382504u;
label_382504:
    // 0x382504: 0x0  nop
    ctx->pc = 0x382504u;
    // NOP
label_382508:
    // 0x382508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x382508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38250c:
    // 0x38250c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38250cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382510:
    // 0x382510: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x382510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_382514:
    // 0x382514: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382518:
    // 0x382518: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x382518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38251c:
    // 0x38251c: 0xc115d5a  jal         func_457568
label_382520:
    if (ctx->pc == 0x382520u) {
        ctx->pc = 0x382520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38251Cu;
        // 0x382520: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382524u;
        goto label_382524;
    }
    ctx->pc = 0x38251Cu;
    SET_GPR_U32(ctx, 31, 0x382524u);
    ctx->pc = 0x382520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38251Cu;
    // 0x382520: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38251Cu, 0x382524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382524u;
label_382524:
    // 0x382524: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x382524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_382528:
    // 0x382528: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x382528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38252c:
    // 0x38252c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38252cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382530:
    // 0x382530: 0x3e00008  jr          $ra
label_382534:
    if (ctx->pc == 0x382534u) {
        ctx->pc = 0x382534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382530u;
        // 0x382534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382538u;
        goto label_fallthrough_0x382530;
    }
    ctx->pc = 0x382530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382530u;
        // 0x382534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x382530:
    ctx->pc = 0x382538u;
}
