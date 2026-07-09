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

// Function: sub_003501C8
// Address: 0x3501c8 - 0x3504d0
void sub_003501C8_0x3501c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003501C8_0x3501c8");
#endif

    switch (ctx->pc) {
        case 0x3501c8u: goto label_3501c8;
        case 0x3501ccu: goto label_3501cc;
        case 0x3501d0u: goto label_3501d0;
        case 0x3501d4u: goto label_3501d4;
        case 0x3501d8u: goto label_3501d8;
        case 0x3501dcu: goto label_3501dc;
        case 0x3501e0u: goto label_3501e0;
        case 0x3501e4u: goto label_3501e4;
        case 0x3501e8u: goto label_3501e8;
        case 0x3501ecu: goto label_3501ec;
        case 0x3501f0u: goto label_3501f0;
        case 0x3501f4u: goto label_3501f4;
        case 0x3501f8u: goto label_3501f8;
        case 0x3501fcu: goto label_3501fc;
        case 0x350200u: goto label_350200;
        case 0x350204u: goto label_350204;
        case 0x350208u: goto label_350208;
        case 0x35020cu: goto label_35020c;
        case 0x350210u: goto label_350210;
        case 0x350214u: goto label_350214;
        case 0x350218u: goto label_350218;
        case 0x35021cu: goto label_35021c;
        case 0x350220u: goto label_350220;
        case 0x350224u: goto label_350224;
        case 0x350228u: goto label_350228;
        case 0x35022cu: goto label_35022c;
        case 0x350230u: goto label_350230;
        case 0x350234u: goto label_350234;
        case 0x350238u: goto label_350238;
        case 0x35023cu: goto label_35023c;
        case 0x350240u: goto label_350240;
        case 0x350244u: goto label_350244;
        case 0x350248u: goto label_350248;
        case 0x35024cu: goto label_35024c;
        case 0x350250u: goto label_350250;
        case 0x350254u: goto label_350254;
        case 0x350258u: goto label_350258;
        case 0x35025cu: goto label_35025c;
        case 0x350260u: goto label_350260;
        case 0x350264u: goto label_350264;
        case 0x350268u: goto label_350268;
        case 0x35026cu: goto label_35026c;
        case 0x350270u: goto label_350270;
        case 0x350274u: goto label_350274;
        case 0x350278u: goto label_350278;
        case 0x35027cu: goto label_35027c;
        case 0x350280u: goto label_350280;
        case 0x350284u: goto label_350284;
        case 0x350288u: goto label_350288;
        case 0x35028cu: goto label_35028c;
        case 0x350290u: goto label_350290;
        case 0x350294u: goto label_350294;
        case 0x350298u: goto label_350298;
        case 0x35029cu: goto label_35029c;
        case 0x3502a0u: goto label_3502a0;
        case 0x3502a4u: goto label_3502a4;
        case 0x3502a8u: goto label_3502a8;
        case 0x3502acu: goto label_3502ac;
        case 0x3502b0u: goto label_3502b0;
        case 0x3502b4u: goto label_3502b4;
        case 0x3502b8u: goto label_3502b8;
        case 0x3502bcu: goto label_3502bc;
        case 0x3502c0u: goto label_3502c0;
        case 0x3502c4u: goto label_3502c4;
        case 0x3502c8u: goto label_3502c8;
        case 0x3502ccu: goto label_3502cc;
        case 0x3502d0u: goto label_3502d0;
        case 0x3502d4u: goto label_3502d4;
        case 0x3502d8u: goto label_3502d8;
        case 0x3502dcu: goto label_3502dc;
        case 0x3502e0u: goto label_3502e0;
        case 0x3502e4u: goto label_3502e4;
        case 0x3502e8u: goto label_3502e8;
        case 0x3502ecu: goto label_3502ec;
        case 0x3502f0u: goto label_3502f0;
        case 0x3502f4u: goto label_3502f4;
        case 0x3502f8u: goto label_3502f8;
        case 0x3502fcu: goto label_3502fc;
        case 0x350300u: goto label_350300;
        case 0x350304u: goto label_350304;
        case 0x350308u: goto label_350308;
        case 0x35030cu: goto label_35030c;
        case 0x350310u: goto label_350310;
        case 0x350314u: goto label_350314;
        case 0x350318u: goto label_350318;
        case 0x35031cu: goto label_35031c;
        case 0x350320u: goto label_350320;
        case 0x350324u: goto label_350324;
        case 0x350328u: goto label_350328;
        case 0x35032cu: goto label_35032c;
        case 0x350330u: goto label_350330;
        case 0x350334u: goto label_350334;
        case 0x350338u: goto label_350338;
        case 0x35033cu: goto label_35033c;
        case 0x350340u: goto label_350340;
        case 0x350344u: goto label_350344;
        case 0x350348u: goto label_350348;
        case 0x35034cu: goto label_35034c;
        case 0x350350u: goto label_350350;
        case 0x350354u: goto label_350354;
        case 0x350358u: goto label_350358;
        case 0x35035cu: goto label_35035c;
        case 0x350360u: goto label_350360;
        case 0x350364u: goto label_350364;
        case 0x350368u: goto label_350368;
        case 0x35036cu: goto label_35036c;
        case 0x350370u: goto label_350370;
        case 0x350374u: goto label_350374;
        case 0x350378u: goto label_350378;
        case 0x35037cu: goto label_35037c;
        case 0x350380u: goto label_350380;
        case 0x350384u: goto label_350384;
        case 0x350388u: goto label_350388;
        case 0x35038cu: goto label_35038c;
        case 0x350390u: goto label_350390;
        case 0x350394u: goto label_350394;
        case 0x350398u: goto label_350398;
        case 0x35039cu: goto label_35039c;
        case 0x3503a0u: goto label_3503a0;
        case 0x3503a4u: goto label_3503a4;
        case 0x3503a8u: goto label_3503a8;
        case 0x3503acu: goto label_3503ac;
        case 0x3503b0u: goto label_3503b0;
        case 0x3503b4u: goto label_3503b4;
        case 0x3503b8u: goto label_3503b8;
        case 0x3503bcu: goto label_3503bc;
        case 0x3503c0u: goto label_3503c0;
        case 0x3503c4u: goto label_3503c4;
        case 0x3503c8u: goto label_3503c8;
        case 0x3503ccu: goto label_3503cc;
        case 0x3503d0u: goto label_3503d0;
        case 0x3503d4u: goto label_3503d4;
        case 0x3503d8u: goto label_3503d8;
        case 0x3503dcu: goto label_3503dc;
        case 0x3503e0u: goto label_3503e0;
        case 0x3503e4u: goto label_3503e4;
        case 0x3503e8u: goto label_3503e8;
        case 0x3503ecu: goto label_3503ec;
        case 0x3503f0u: goto label_3503f0;
        case 0x3503f4u: goto label_3503f4;
        case 0x3503f8u: goto label_3503f8;
        case 0x3503fcu: goto label_3503fc;
        case 0x350400u: goto label_350400;
        case 0x350404u: goto label_350404;
        case 0x350408u: goto label_350408;
        case 0x35040cu: goto label_35040c;
        case 0x350410u: goto label_350410;
        case 0x350414u: goto label_350414;
        case 0x350418u: goto label_350418;
        case 0x35041cu: goto label_35041c;
        case 0x350420u: goto label_350420;
        case 0x350424u: goto label_350424;
        case 0x350428u: goto label_350428;
        case 0x35042cu: goto label_35042c;
        case 0x350430u: goto label_350430;
        case 0x350434u: goto label_350434;
        case 0x350438u: goto label_350438;
        case 0x35043cu: goto label_35043c;
        case 0x350440u: goto label_350440;
        case 0x350444u: goto label_350444;
        case 0x350448u: goto label_350448;
        case 0x35044cu: goto label_35044c;
        case 0x350450u: goto label_350450;
        case 0x350454u: goto label_350454;
        case 0x350458u: goto label_350458;
        case 0x35045cu: goto label_35045c;
        case 0x350460u: goto label_350460;
        case 0x350464u: goto label_350464;
        case 0x350468u: goto label_350468;
        case 0x35046cu: goto label_35046c;
        case 0x350470u: goto label_350470;
        case 0x350474u: goto label_350474;
        case 0x350478u: goto label_350478;
        case 0x35047cu: goto label_35047c;
        case 0x350480u: goto label_350480;
        case 0x350484u: goto label_350484;
        case 0x350488u: goto label_350488;
        case 0x35048cu: goto label_35048c;
        case 0x350490u: goto label_350490;
        case 0x350494u: goto label_350494;
        case 0x350498u: goto label_350498;
        case 0x35049cu: goto label_35049c;
        case 0x3504a0u: goto label_3504a0;
        case 0x3504a4u: goto label_3504a4;
        case 0x3504a8u: goto label_3504a8;
        case 0x3504acu: goto label_3504ac;
        case 0x3504b0u: goto label_3504b0;
        case 0x3504b4u: goto label_3504b4;
        case 0x3504b8u: goto label_3504b8;
        case 0x3504bcu: goto label_3504bc;
        case 0x3504c0u: goto label_3504c0;
        case 0x3504c4u: goto label_3504c4;
        case 0x3504c8u: goto label_3504c8;
        case 0x3504ccu: goto label_3504cc;
        default: break;
    }

    ctx->pc = 0x3501c8u;

label_3501c8:
    // 0x3501c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3501c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3501cc:
    // 0x3501cc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3501ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3501d0:
    // 0x3501d0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3501d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3501d4:
    // 0x3501d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3501d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3501d8:
    // 0x3501d8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3501d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3501dc:
    // 0x3501dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3501dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3501e0:
    // 0x3501e0: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x3501e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3501e4:
    // 0x3501e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3501e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3501e8:
    // 0x3501e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3501e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3501ec:
    // 0x3501ec: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3501ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3501f0:
    // 0x3501f0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3501f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3501f4:
    // 0x3501f4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3501f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3501f8:
    // 0x3501f8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3501f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3501fc:
    // 0x3501fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3501fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_350200:
    // 0x350200: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x350200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_350204:
    // 0x350204: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x350204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_350208:
    // 0x350208: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x350208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35020c:
    // 0x35020c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35020cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_350210:
    // 0x350210: 0x40f809  jalr        $v0
label_350214:
    if (ctx->pc == 0x350214u) {
        ctx->pc = 0x350214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350210u;
        // 0x350214: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350218u;
        goto label_350218;
    }
    ctx->pc = 0x350210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350218u);
        ctx->pc = 0x350214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350210u;
        // 0x350214: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350210u, 0x350218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350218u;
label_350218:
    // 0x350218: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x350218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35021c:
    // 0x35021c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35021cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_350220:
    // 0x350220: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x350220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_350224:
    // 0x350224: 0xa0f809  jalr        $a1
label_350228:
    if (ctx->pc == 0x350228u) {
        ctx->pc = 0x350228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350224u;
        // 0x350228: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35022Cu;
        goto label_35022c;
    }
    ctx->pc = 0x350224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35022Cu);
        ctx->pc = 0x350228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350224u;
        // 0x350228: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350224u, 0x35022Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35022Cu;
label_35022c:
    // 0x35022c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x35022cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_350230:
    // 0x350230: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350234:
    // 0x350234: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x350234u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_350238:
    // 0x350238: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x350238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_35023c:
    // 0x35023c: 0x40f809  jalr        $v0
label_350240:
    if (ctx->pc == 0x350240u) {
        ctx->pc = 0x350240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35023Cu;
        // 0x350240: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350244u;
        goto label_350244;
    }
    ctx->pc = 0x35023Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350244u);
        ctx->pc = 0x350240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35023Cu;
        // 0x350240: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35023Cu, 0x350244u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350244u;
label_350244:
    // 0x350244: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x350244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_350248:
    // 0x350248: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x350248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35024c:
    // 0x35024c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35024cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350250:
    // 0x350250: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x350250u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_350254:
    // 0x350254: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x350254u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_350258:
    // 0x350258: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x350258u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35025c:
    // 0x35025c: 0xc0d415e  jal         func_350578
label_350260:
    if (ctx->pc == 0x350260u) {
        ctx->pc = 0x350260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35025Cu;
        // 0x350260: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350264u;
        goto label_350264;
    }
    ctx->pc = 0x35025Cu;
    SET_GPR_U32(ctx, 31, 0x350264u);
    ctx->pc = 0x350260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35025Cu;
    // 0x350260: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350578u, 0x35025Cu, 0x350264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350264u;
label_350264:
    // 0x350264: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x350264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_350268:
    // 0x350268: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x350268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35026c:
    // 0x35026c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x35026cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_350270:
    // 0x350270: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x350270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_350274:
    // 0x350274: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x350274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_350278:
    // 0x350278: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x350278u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35027c:
    // 0x35027c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x35027cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_350280:
    // 0x350280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x350280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_350284:
    // 0x350284: 0x3e00008  jr          $ra
label_350288:
    if (ctx->pc == 0x350288u) {
        ctx->pc = 0x350288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350284u;
        // 0x350288: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35028Cu;
        goto label_35028c;
    }
    ctx->pc = 0x350284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350284u;
        // 0x350288: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35028Cu;
label_35028c:
    // 0x35028c: 0x0  nop
    ctx->pc = 0x35028cu;
    // NOP
label_350290:
    // 0x350290: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x350290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_350294:
    // 0x350294: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x350294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_350298:
    // 0x350298: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x350298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_35029c:
    // 0x35029c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x35029cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3502a0:
    // 0x3502a0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3502a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3502a4:
    // 0x3502a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3502a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3502a8:
    // 0x3502a8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3502a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_3502ac:
    // 0x3502ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3502acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3502b0:
    // 0x3502b0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3502b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_3502b4:
    // 0x3502b4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3502b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_3502b8:
    // 0x3502b8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x3502b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_3502bc:
    // 0x3502bc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3502bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3502c0:
    // 0x3502c0: 0xc116050  jal         func_458140
label_3502c4:
    if (ctx->pc == 0x3502C4u) {
        ctx->pc = 0x3502C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3502C0u;
        // 0x3502c4: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3502C8u;
        goto label_3502c8;
    }
    ctx->pc = 0x3502C0u;
    SET_GPR_U32(ctx, 31, 0x3502C8u);
    ctx->pc = 0x3502C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3502C0u;
    // 0x3502c4: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x3502C0u, 0x3502C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3502C8u;
label_3502c8:
    // 0x3502c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3502c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3502cc:
    // 0x3502cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3502ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3502d0:
    // 0x3502d0: 0x24a5fcf0  addiu       $a1, $a1, -0x310
    ctx->pc = 0x3502d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966512));
label_3502d4:
    // 0x3502d4: 0xc116418  jal         func_459060
label_3502d8:
    if (ctx->pc == 0x3502D8u) {
        ctx->pc = 0x3502D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3502D4u;
        // 0x3502d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3502DCu;
        goto label_3502dc;
    }
    ctx->pc = 0x3502D4u;
    SET_GPR_U32(ctx, 31, 0x3502DCu);
    ctx->pc = 0x3502D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3502D4u;
    // 0x3502d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459060u, 0x3502D4u, 0x3502DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3502DCu;
label_3502dc:
    // 0x3502dc: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x3502dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_3502e0:
    // 0x3502e0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3502e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_3502e4:
    // 0x3502e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3502e8:
    if (ctx->pc == 0x3502E8u) {
        ctx->pc = 0x3502ECu;
        goto label_3502ec;
    }
    ctx->pc = 0x3502E4u;
    {
        const bool branch_taken_0x3502e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3502e4) {
            ctx->pc = 0x350300u;
            goto label_350300;
        }
    }
    ctx->pc = 0x3502ECu;
label_3502ec:
    // 0x3502ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3502ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3502f0:
    // 0x3502f0: 0xc11608c  jal         func_458230
label_3502f4:
    if (ctx->pc == 0x3502F4u) {
        ctx->pc = 0x3502F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3502F0u;
        // 0x3502f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3502F8u;
        goto label_3502f8;
    }
    ctx->pc = 0x3502F0u;
    SET_GPR_U32(ctx, 31, 0x3502F8u);
    ctx->pc = 0x3502F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3502F0u;
    // 0x3502f4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3502F0u, 0x3502F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3502F8u;
label_3502f8:
    // 0x3502f8: 0x1000006c  b           . + 4 + (0x6C << 2)
label_3502fc:
    if (ctx->pc == 0x3502FCu) {
        ctx->pc = 0x3502FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3502F8u;
        // 0x3502fc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350300u;
        goto label_350300;
    }
    ctx->pc = 0x3502F8u;
    {
        const bool branch_taken_0x3502f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3502FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3502F8u;
        // 0x3502fc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3502f8) {
            ctx->pc = 0x3504ACu;
            goto label_3504ac;
        }
    }
    ctx->pc = 0x350300u;
label_350300:
    // 0x350300: 0xc117194  jal         func_45C650
label_350304:
    if (ctx->pc == 0x350304u) {
        ctx->pc = 0x350304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350300u;
        // 0x350304: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350308u;
        goto label_350308;
    }
    ctx->pc = 0x350300u;
    SET_GPR_U32(ctx, 31, 0x350308u);
    ctx->pc = 0x350304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350300u;
    // 0x350304: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x350300u, 0x350308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350308u;
label_350308:
    // 0x350308: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x350308u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35030c:
    // 0x35030c: 0x8f852d98  lw          $a1, 0x2D98($gp)
    ctx->pc = 0x35030cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11672)));
label_350310:
    // 0x350310: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x350310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350314:
    // 0x350314: 0xc117aa0  jal         func_45EA80
label_350318:
    if (ctx->pc == 0x350318u) {
        ctx->pc = 0x350318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350314u;
        // 0x350318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35031Cu;
        goto label_35031c;
    }
    ctx->pc = 0x350314u;
    SET_GPR_U32(ctx, 31, 0x35031Cu);
    ctx->pc = 0x350318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350314u;
    // 0x350318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x350314u, 0x35031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35031Cu;
label_35031c:
    // 0x35031c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x35031cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_350320:
    // 0x350320: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x350320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_350324:
    // 0x350324: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x350324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350328:
    // 0x350328: 0x24c6fcf8  addiu       $a2, $a2, -0x308
    ctx->pc = 0x350328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966520));
label_35032c:
    // 0x35032c: 0xc117b4e  jal         func_45ED38
label_350330:
    if (ctx->pc == 0x350330u) {
        ctx->pc = 0x350330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35032Cu;
        // 0x350330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350334u;
        goto label_350334;
    }
    ctx->pc = 0x35032Cu;
    SET_GPR_U32(ctx, 31, 0x350334u);
    ctx->pc = 0x350330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35032Cu;
    // 0x350330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED38u, 0x35032Cu, 0x350334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350334u;
label_350334:
    // 0x350334: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x350334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_350338:
    // 0x350338: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x350338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35033c:
    // 0x35033c: 0xc1163c4  jal         func_458F10
label_350340:
    if (ctx->pc == 0x350340u) {
        ctx->pc = 0x350340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35033Cu;
        // 0x350340: 0x24a5fd00  addiu       $a1, $a1, -0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350344u;
        goto label_350344;
    }
    ctx->pc = 0x35033Cu;
    SET_GPR_U32(ctx, 31, 0x350344u);
    ctx->pc = 0x350340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35033Cu;
    // 0x350340: 0x24a5fd00  addiu       $a1, $a1, -0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458F10u, 0x35033Cu, 0x350344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350344u;
label_350344:
    // 0x350344: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x350344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350348:
    // 0x350348: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x350348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35034c:
    // 0x35034c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x35034cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_350350:
    // 0x350350: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x350350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_350354:
    // 0x350354: 0x40f809  jalr        $v0
label_350358:
    if (ctx->pc == 0x350358u) {
        ctx->pc = 0x350358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350354u;
        // 0x350358: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35035Cu;
        goto label_35035c;
    }
    ctx->pc = 0x350354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35035Cu);
        ctx->pc = 0x350358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350354u;
        // 0x350358: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350354u, 0x35035Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35035Cu;
label_35035c:
    // 0x35035c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35035cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350360:
    // 0x350360: 0xc0d4134  jal         func_3504D0
label_350364:
    if (ctx->pc == 0x350364u) {
        ctx->pc = 0x350364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350360u;
        // 0x350364: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350368u;
        goto label_350368;
    }
    ctx->pc = 0x350360u;
    SET_GPR_U32(ctx, 31, 0x350368u);
    ctx->pc = 0x350364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350360u;
    // 0x350364: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3504D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3504D0u, 0x350360u, 0x350368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350368u;
label_350368:
    // 0x350368: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x350368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35036c:
    // 0x35036c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x35036cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350370:
    // 0x350370: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x350370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_350374:
    // 0x350374: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x350374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350378:
    // 0x350378: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x350378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35037c:
    // 0x35037c: 0x24a5fd08  addiu       $a1, $a1, -0x2F8
    ctx->pc = 0x35037cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966536));
label_350380:
    // 0x350380: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x350380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_350384:
    // 0x350384: 0x40f809  jalr        $v0
label_350388:
    if (ctx->pc == 0x350388u) {
        ctx->pc = 0x350388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350384u;
        // 0x350388: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35038Cu;
        goto label_35038c;
    }
    ctx->pc = 0x350384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35038Cu);
        ctx->pc = 0x350388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350384u;
        // 0x350388: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350384u, 0x35038Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35038Cu;
label_35038c:
    // 0x35038c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35038cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_350390:
    // 0x350390: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x350390u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350394:
    // 0x350394: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x350394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_350398:
    // 0x350398: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x350398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_35039c:
    // 0x35039c: 0x24a5fd10  addiu       $a1, $a1, -0x2F0
    ctx->pc = 0x35039cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966544));
label_3503a0:
    // 0x3503a0: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x3503a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3503a4:
    // 0x3503a4: 0x40f809  jalr        $v0
label_3503a8:
    if (ctx->pc == 0x3503A8u) {
        ctx->pc = 0x3503A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3503A4u;
        // 0x3503a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3503ACu;
        goto label_3503ac;
    }
    ctx->pc = 0x3503A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3503ACu);
        ctx->pc = 0x3503A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3503A4u;
        // 0x3503a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3503A4u, 0x3503ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3503ACu;
label_3503ac:
    // 0x3503ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3503acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3503b0:
    // 0x3503b0: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x3503b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3503b4:
    // 0x3503b4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3503b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3503b8:
    // 0x3503b8: 0x84a40030  lh          $a0, 0x30($a1)
    ctx->pc = 0x3503b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
label_3503bc:
    // 0x3503bc: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3503bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3503c0:
    // 0x3503c0: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x3503c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_3503c4:
    // 0x3503c4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x3503c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_3503c8:
    // 0x3503c8: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3503c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3503cc:
    // 0x3503cc: 0x40f809  jalr        $v0
label_3503d0:
    if (ctx->pc == 0x3503D0u) {
        ctx->pc = 0x3503D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3503CCu;
        // 0x3503d0: 0x8cd00028  lw          $s0, 0x28($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3503D4u;
        goto label_3503d4;
    }
    ctx->pc = 0x3503CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3503D4u);
        ctx->pc = 0x3503D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3503CCu;
        // 0x3503d0: 0x8cd00028  lw          $s0, 0x28($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3503CCu, 0x3503D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3503D4u;
label_3503d4:
    // 0x3503d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3503d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3503d8:
    // 0x3503d8: 0xc0dab3e  jal         func_36ACF8
label_3503dc:
    if (ctx->pc == 0x3503DCu) {
        ctx->pc = 0x3503DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3503D8u;
        // 0x3503dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3503E0u;
        goto label_3503e0;
    }
    ctx->pc = 0x3503D8u;
    SET_GPR_U32(ctx, 31, 0x3503E0u);
    ctx->pc = 0x3503DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3503D8u;
    // 0x3503dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x3503D8u, 0x3503E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3503E0u;
label_3503e0:
    // 0x3503e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3503e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3503e4:
    // 0x3503e4: 0x2ea20006  sltiu       $v0, $s5, 0x6
    ctx->pc = 0x3503e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3503e8:
    // 0x3503e8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_3503ec:
    if (ctx->pc == 0x3503ECu) {
        ctx->pc = 0x3503ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3503E8u;
        // 0x3503ec: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3503F0u;
        goto label_3503f0;
    }
    ctx->pc = 0x3503E8u;
    {
        const bool branch_taken_0x3503e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3503ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3503E8u;
        // 0x3503ec: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3503e8) {
            ctx->pc = 0x350490u;
            goto label_350490;
        }
    }
    ctx->pc = 0x3503F0u;
label_3503f0:
    // 0x3503f0: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x3503f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_3503f4:
    // 0x3503f4: 0x2442e7b0  addiu       $v0, $v0, -0x1850
    ctx->pc = 0x3503f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961072));
label_3503f8:
    // 0x3503f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3503f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3503fc:
    // 0x3503fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3503fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_350400:
    // 0x350400: 0x800008  jr          $a0
label_350404:
    if (ctx->pc == 0x350404u) {
        ctx->pc = 0x350408u;
        goto label_350408;
    }
    ctx->pc = 0x350400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x350408u: goto label_350408;
            case 0x350420u: goto label_350420;
            case 0x350438u: goto label_350438;
            case 0x350450u: goto label_350450;
            case 0x350468u: goto label_350468;
            case 0x350480u: goto label_350480;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350400u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x350408u;
label_350408:
    // 0x350408: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35040c:
    // 0x35040c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35040cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350410:
    // 0x350410: 0xc0d41c2  jal         func_350708
label_350414:
    if (ctx->pc == 0x350414u) {
        ctx->pc = 0x350414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350410u;
        // 0x350414: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350418u;
        goto label_350418;
    }
    ctx->pc = 0x350410u;
    SET_GPR_U32(ctx, 31, 0x350418u);
    ctx->pc = 0x350414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350410u;
    // 0x350414: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350708u, 0x350410u, 0x350418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350418u;
label_350418:
    // 0x350418: 0x1000001e  b           . + 4 + (0x1E << 2)
label_35041c:
    if (ctx->pc == 0x35041Cu) {
        ctx->pc = 0x35041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350418u;
        // 0x35041c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350420u;
        goto label_350420;
    }
    ctx->pc = 0x350418u;
    {
        const bool branch_taken_0x350418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350418u;
        // 0x35041c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350418) {
            ctx->pc = 0x350494u;
            goto label_350494;
        }
    }
    ctx->pc = 0x350420u;
label_350420:
    // 0x350420: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350424:
    // 0x350424: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x350424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350428:
    // 0x350428: 0xc0d427a  jal         func_3509E8
label_35042c:
    if (ctx->pc == 0x35042Cu) {
        ctx->pc = 0x35042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350428u;
        // 0x35042c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350430u;
        goto label_350430;
    }
    ctx->pc = 0x350428u;
    SET_GPR_U32(ctx, 31, 0x350430u);
    ctx->pc = 0x35042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350428u;
    // 0x35042c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3509E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3509E8u, 0x350428u, 0x350430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350430u;
label_350430:
    // 0x350430: 0x10000018  b           . + 4 + (0x18 << 2)
label_350434:
    if (ctx->pc == 0x350434u) {
        ctx->pc = 0x350434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350430u;
        // 0x350434: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350438u;
        goto label_350438;
    }
    ctx->pc = 0x350430u;
    {
        const bool branch_taken_0x350430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350430u;
        // 0x350434: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350430) {
            ctx->pc = 0x350494u;
            goto label_350494;
        }
    }
    ctx->pc = 0x350438u;
label_350438:
    // 0x350438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35043c:
    // 0x35043c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35043cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350440:
    // 0x350440: 0xc0d42e6  jal         func_350B98
label_350444:
    if (ctx->pc == 0x350444u) {
        ctx->pc = 0x350444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350440u;
        // 0x350444: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350448u;
        goto label_350448;
    }
    ctx->pc = 0x350440u;
    SET_GPR_U32(ctx, 31, 0x350448u);
    ctx->pc = 0x350444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350440u;
    // 0x350444: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350B98u, 0x350440u, 0x350448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350448u;
label_350448:
    // 0x350448: 0x10000012  b           . + 4 + (0x12 << 2)
label_35044c:
    if (ctx->pc == 0x35044Cu) {
        ctx->pc = 0x35044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350448u;
        // 0x35044c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350450u;
        goto label_350450;
    }
    ctx->pc = 0x350448u;
    {
        const bool branch_taken_0x350448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350448u;
        // 0x35044c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350448) {
            ctx->pc = 0x350494u;
            goto label_350494;
        }
    }
    ctx->pc = 0x350450u;
label_350450:
    // 0x350450: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350454:
    // 0x350454: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x350454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350458:
    // 0x350458: 0xc0d4352  jal         func_350D48
label_35045c:
    if (ctx->pc == 0x35045Cu) {
        ctx->pc = 0x35045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350458u;
        // 0x35045c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350460u;
        goto label_350460;
    }
    ctx->pc = 0x350458u;
    SET_GPR_U32(ctx, 31, 0x350460u);
    ctx->pc = 0x35045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350458u;
    // 0x35045c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350D48u, 0x350458u, 0x350460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350460u;
label_350460:
    // 0x350460: 0x1000000c  b           . + 4 + (0xC << 2)
label_350464:
    if (ctx->pc == 0x350464u) {
        ctx->pc = 0x350464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350460u;
        // 0x350464: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350468u;
        goto label_350468;
    }
    ctx->pc = 0x350460u;
    {
        const bool branch_taken_0x350460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350460u;
        // 0x350464: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350460) {
            ctx->pc = 0x350494u;
            goto label_350494;
        }
    }
    ctx->pc = 0x350468u;
label_350468:
    // 0x350468: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35046c:
    // 0x35046c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35046cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350470:
    // 0x350470: 0xc0d4244  jal         func_350910
label_350474:
    if (ctx->pc == 0x350474u) {
        ctx->pc = 0x350474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350470u;
        // 0x350474: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350478u;
        goto label_350478;
    }
    ctx->pc = 0x350470u;
    SET_GPR_U32(ctx, 31, 0x350478u);
    ctx->pc = 0x350474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350470u;
    // 0x350474: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350910u, 0x350470u, 0x350478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350478u;
label_350478:
    // 0x350478: 0x10000006  b           . + 4 + (0x6 << 2)
label_35047c:
    if (ctx->pc == 0x35047Cu) {
        ctx->pc = 0x35047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350478u;
        // 0x35047c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350480u;
        goto label_350480;
    }
    ctx->pc = 0x350478u;
    {
        const bool branch_taken_0x350478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350478u;
        // 0x35047c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350478) {
            ctx->pc = 0x350494u;
            goto label_350494;
        }
    }
    ctx->pc = 0x350480u;
label_350480:
    // 0x350480: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350484:
    // 0x350484: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x350484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_350488:
    // 0x350488: 0xc0d4388  jal         func_350E20
label_35048c:
    if (ctx->pc == 0x35048Cu) {
        ctx->pc = 0x35048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350488u;
        // 0x35048c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350490u;
        goto label_350490;
    }
    ctx->pc = 0x350488u;
    SET_GPR_U32(ctx, 31, 0x350490u);
    ctx->pc = 0x35048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350488u;
    // 0x35048c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350E20u, 0x350488u, 0x350490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350490u;
label_350490:
    // 0x350490: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x350490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_350494:
    // 0x350494: 0xc117b14  jal         func_45EC50
label_350498:
    if (ctx->pc == 0x350498u) {
        ctx->pc = 0x350498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350494u;
        // 0x350498: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35049Cu;
        goto label_35049c;
    }
    ctx->pc = 0x350494u;
    SET_GPR_U32(ctx, 31, 0x35049Cu);
    ctx->pc = 0x350498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350494u;
    // 0x350498: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x350494u, 0x35049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35049Cu;
label_35049c:
    // 0x35049c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35049cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3504a0:
    // 0x3504a0: 0xc11608c  jal         func_458230
label_3504a4:
    if (ctx->pc == 0x3504A4u) {
        ctx->pc = 0x3504A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3504A0u;
        // 0x3504a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3504A8u;
        goto label_3504a8;
    }
    ctx->pc = 0x3504A0u;
    SET_GPR_U32(ctx, 31, 0x3504A8u);
    ctx->pc = 0x3504A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3504A0u;
    // 0x3504a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3504A0u, 0x3504A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3504A8u;
label_3504a8:
    // 0x3504a8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3504a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3504ac:
    // 0x3504ac: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3504acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3504b0:
    // 0x3504b0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3504b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3504b4:
    // 0x3504b4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3504b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3504b8:
    // 0x3504b8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3504b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3504bc:
    // 0x3504bc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3504bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3504c0:
    // 0x3504c0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3504c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3504c4:
    // 0x3504c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3504c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3504c8:
    // 0x3504c8: 0x3e00008  jr          $ra
label_3504cc:
    if (ctx->pc == 0x3504CCu) {
        ctx->pc = 0x3504CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3504C8u;
        // 0x3504cc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3504D0u;
        goto label_fallthrough_0x3504c8;
    }
    ctx->pc = 0x3504C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3504CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3504C8u;
        // 0x3504cc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3504C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3504c8:
    ctx->pc = 0x3504D0u;
}
