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

// Function: sub_008381E0
// Address: 0x8381e0 - 0x8384e0
void sub_008381E0_0x8381e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008381E0_0x8381e0");
#endif

    switch (ctx->pc) {
        case 0x8381e0u: goto label_8381e0;
        case 0x8381e4u: goto label_8381e4;
        case 0x8381e8u: goto label_8381e8;
        case 0x8381ecu: goto label_8381ec;
        case 0x8381f0u: goto label_8381f0;
        case 0x8381f4u: goto label_8381f4;
        case 0x8381f8u: goto label_8381f8;
        case 0x8381fcu: goto label_8381fc;
        case 0x838200u: goto label_838200;
        case 0x838204u: goto label_838204;
        case 0x838208u: goto label_838208;
        case 0x83820cu: goto label_83820c;
        case 0x838210u: goto label_838210;
        case 0x838214u: goto label_838214;
        case 0x838218u: goto label_838218;
        case 0x83821cu: goto label_83821c;
        case 0x838220u: goto label_838220;
        case 0x838224u: goto label_838224;
        case 0x838228u: goto label_838228;
        case 0x83822cu: goto label_83822c;
        case 0x838230u: goto label_838230;
        case 0x838234u: goto label_838234;
        case 0x838238u: goto label_838238;
        case 0x83823cu: goto label_83823c;
        case 0x838240u: goto label_838240;
        case 0x838244u: goto label_838244;
        case 0x838248u: goto label_838248;
        case 0x83824cu: goto label_83824c;
        case 0x838250u: goto label_838250;
        case 0x838254u: goto label_838254;
        case 0x838258u: goto label_838258;
        case 0x83825cu: goto label_83825c;
        case 0x838260u: goto label_838260;
        case 0x838264u: goto label_838264;
        case 0x838268u: goto label_838268;
        case 0x83826cu: goto label_83826c;
        case 0x838270u: goto label_838270;
        case 0x838274u: goto label_838274;
        case 0x838278u: goto label_838278;
        case 0x83827cu: goto label_83827c;
        case 0x838280u: goto label_838280;
        case 0x838284u: goto label_838284;
        case 0x838288u: goto label_838288;
        case 0x83828cu: goto label_83828c;
        case 0x838290u: goto label_838290;
        case 0x838294u: goto label_838294;
        case 0x838298u: goto label_838298;
        case 0x83829cu: goto label_83829c;
        case 0x8382a0u: goto label_8382a0;
        case 0x8382a4u: goto label_8382a4;
        case 0x8382a8u: goto label_8382a8;
        case 0x8382acu: goto label_8382ac;
        case 0x8382b0u: goto label_8382b0;
        case 0x8382b4u: goto label_8382b4;
        case 0x8382b8u: goto label_8382b8;
        case 0x8382bcu: goto label_8382bc;
        case 0x8382c0u: goto label_8382c0;
        case 0x8382c4u: goto label_8382c4;
        case 0x8382c8u: goto label_8382c8;
        case 0x8382ccu: goto label_8382cc;
        case 0x8382d0u: goto label_8382d0;
        case 0x8382d4u: goto label_8382d4;
        case 0x8382d8u: goto label_8382d8;
        case 0x8382dcu: goto label_8382dc;
        case 0x8382e0u: goto label_8382e0;
        case 0x8382e4u: goto label_8382e4;
        case 0x8382e8u: goto label_8382e8;
        case 0x8382ecu: goto label_8382ec;
        case 0x8382f0u: goto label_8382f0;
        case 0x8382f4u: goto label_8382f4;
        case 0x8382f8u: goto label_8382f8;
        case 0x8382fcu: goto label_8382fc;
        case 0x838300u: goto label_838300;
        case 0x838304u: goto label_838304;
        case 0x838308u: goto label_838308;
        case 0x83830cu: goto label_83830c;
        case 0x838310u: goto label_838310;
        case 0x838314u: goto label_838314;
        case 0x838318u: goto label_838318;
        case 0x83831cu: goto label_83831c;
        case 0x838320u: goto label_838320;
        case 0x838324u: goto label_838324;
        case 0x838328u: goto label_838328;
        case 0x83832cu: goto label_83832c;
        case 0x838330u: goto label_838330;
        case 0x838334u: goto label_838334;
        case 0x838338u: goto label_838338;
        case 0x83833cu: goto label_83833c;
        case 0x838340u: goto label_838340;
        case 0x838344u: goto label_838344;
        case 0x838348u: goto label_838348;
        case 0x83834cu: goto label_83834c;
        case 0x838350u: goto label_838350;
        case 0x838354u: goto label_838354;
        case 0x838358u: goto label_838358;
        case 0x83835cu: goto label_83835c;
        case 0x838360u: goto label_838360;
        case 0x838364u: goto label_838364;
        case 0x838368u: goto label_838368;
        case 0x83836cu: goto label_83836c;
        case 0x838370u: goto label_838370;
        case 0x838374u: goto label_838374;
        case 0x838378u: goto label_838378;
        case 0x83837cu: goto label_83837c;
        case 0x838380u: goto label_838380;
        case 0x838384u: goto label_838384;
        case 0x838388u: goto label_838388;
        case 0x83838cu: goto label_83838c;
        case 0x838390u: goto label_838390;
        case 0x838394u: goto label_838394;
        case 0x838398u: goto label_838398;
        case 0x83839cu: goto label_83839c;
        case 0x8383a0u: goto label_8383a0;
        case 0x8383a4u: goto label_8383a4;
        case 0x8383a8u: goto label_8383a8;
        case 0x8383acu: goto label_8383ac;
        case 0x8383b0u: goto label_8383b0;
        case 0x8383b4u: goto label_8383b4;
        case 0x8383b8u: goto label_8383b8;
        case 0x8383bcu: goto label_8383bc;
        case 0x8383c0u: goto label_8383c0;
        case 0x8383c4u: goto label_8383c4;
        case 0x8383c8u: goto label_8383c8;
        case 0x8383ccu: goto label_8383cc;
        case 0x8383d0u: goto label_8383d0;
        case 0x8383d4u: goto label_8383d4;
        case 0x8383d8u: goto label_8383d8;
        case 0x8383dcu: goto label_8383dc;
        case 0x8383e0u: goto label_8383e0;
        case 0x8383e4u: goto label_8383e4;
        case 0x8383e8u: goto label_8383e8;
        case 0x8383ecu: goto label_8383ec;
        case 0x8383f0u: goto label_8383f0;
        case 0x8383f4u: goto label_8383f4;
        case 0x8383f8u: goto label_8383f8;
        case 0x8383fcu: goto label_8383fc;
        case 0x838400u: goto label_838400;
        case 0x838404u: goto label_838404;
        case 0x838408u: goto label_838408;
        case 0x83840cu: goto label_83840c;
        case 0x838410u: goto label_838410;
        case 0x838414u: goto label_838414;
        case 0x838418u: goto label_838418;
        case 0x83841cu: goto label_83841c;
        case 0x838420u: goto label_838420;
        case 0x838424u: goto label_838424;
        case 0x838428u: goto label_838428;
        case 0x83842cu: goto label_83842c;
        case 0x838430u: goto label_838430;
        case 0x838434u: goto label_838434;
        case 0x838438u: goto label_838438;
        case 0x83843cu: goto label_83843c;
        case 0x838440u: goto label_838440;
        case 0x838444u: goto label_838444;
        case 0x838448u: goto label_838448;
        case 0x83844cu: goto label_83844c;
        case 0x838450u: goto label_838450;
        case 0x838454u: goto label_838454;
        case 0x838458u: goto label_838458;
        case 0x83845cu: goto label_83845c;
        case 0x838460u: goto label_838460;
        case 0x838464u: goto label_838464;
        case 0x838468u: goto label_838468;
        case 0x83846cu: goto label_83846c;
        case 0x838470u: goto label_838470;
        case 0x838474u: goto label_838474;
        case 0x838478u: goto label_838478;
        case 0x83847cu: goto label_83847c;
        case 0x838480u: goto label_838480;
        case 0x838484u: goto label_838484;
        case 0x838488u: goto label_838488;
        case 0x83848cu: goto label_83848c;
        case 0x838490u: goto label_838490;
        case 0x838494u: goto label_838494;
        case 0x838498u: goto label_838498;
        case 0x83849cu: goto label_83849c;
        case 0x8384a0u: goto label_8384a0;
        case 0x8384a4u: goto label_8384a4;
        case 0x8384a8u: goto label_8384a8;
        case 0x8384acu: goto label_8384ac;
        case 0x8384b0u: goto label_8384b0;
        case 0x8384b4u: goto label_8384b4;
        case 0x8384b8u: goto label_8384b8;
        case 0x8384bcu: goto label_8384bc;
        case 0x8384c0u: goto label_8384c0;
        case 0x8384c4u: goto label_8384c4;
        case 0x8384c8u: goto label_8384c8;
        case 0x8384ccu: goto label_8384cc;
        case 0x8384d0u: goto label_8384d0;
        case 0x8384d4u: goto label_8384d4;
        case 0x8384d8u: goto label_8384d8;
        case 0x8384dcu: goto label_8384dc;
        default: break;
    }

    ctx->pc = 0x8381e0u;

label_8381e0:
    // 0x8381e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8381e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_8381e4:
    // 0x8381e4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8381e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_8381e8:
    // 0x8381e8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x8381e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_8381ec:
    // 0x8381ec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x8381ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_8381f0:
    // 0x8381f0: 0x2450b498  addiu       $s0, $v0, -0x4B68
    ctx->pc = 0x8381f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947992));
label_8381f4:
    // 0x8381f4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x8381f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_8381f8:
    // 0x8381f8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x8381f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_8381fc:
    // 0x8381fc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x8381fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_838200:
    // 0x838200: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x838200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_838204:
    // 0x838204: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x838204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_838208:
    // 0x838208: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x838208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_83820c:
    // 0x83820c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x83820cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_838210:
    // 0x838210: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838214:
    // 0x838214: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x838214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_838218:
    // 0x838218: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_83821c:
    if (ctx->pc == 0x83821Cu) {
        ctx->pc = 0x83821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838218u;
        // 0x83821c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838220u;
        goto label_838220;
    }
    ctx->pc = 0x838218u;
    {
        const bool branch_taken_0x838218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838218u;
        // 0x83821c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838218) {
            ctx->pc = 0x838228u;
            goto label_838228;
        }
    }
    ctx->pc = 0x838220u;
label_838220:
    // 0x838220: 0x40f809  jalr        $v0
label_838224:
    if (ctx->pc == 0x838224u) {
        ctx->pc = 0x838228u;
        goto label_838228;
    }
    ctx->pc = 0x838220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x838228u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838220u, 0x838228u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x838228u;
label_838228:
    // 0x838228: 0xc1e2d82  jal         func_78B608
label_83822c:
    if (ctx->pc == 0x83822Cu) {
        ctx->pc = 0x838230u;
        goto label_838230;
    }
    ctx->pc = 0x838228u;
    SET_GPR_U32(ctx, 31, 0x838230u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x838228u, 0x838230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838230u;
label_838230:
    // 0x838230: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x838230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_838234:
    // 0x838234: 0x2452ffb0  addiu       $s2, $v0, -0x50
    ctx->pc = 0x838234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
label_838238:
    // 0x838238: 0x12400060  beqz        $s2, . + 4 + (0x60 << 2)
label_83823c:
    if (ctx->pc == 0x83823Cu) {
        ctx->pc = 0x83823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838238u;
        // 0x83823c: 0x3c1e0098  lui         $fp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838240u;
        goto label_838240;
    }
    ctx->pc = 0x838238u;
    {
        const bool branch_taken_0x838238 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x83823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838238u;
        // 0x83823c: 0x3c1e0098  lui         $fp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838238) {
            ctx->pc = 0x8383BCu;
            goto label_8383bc;
        }
    }
    ctx->pc = 0x838240u;
label_838240:
    // 0x838240: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x838240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_838244:
    // 0x838244: 0x0  nop
    ctx->pc = 0x838244u;
    // NOP
label_838248:
    // 0x838248: 0x56220059  bnel        $s1, $v0, . + 4 + (0x59 << 2)
label_83824c:
    if (ctx->pc == 0x83824Cu) {
        ctx->pc = 0x83824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838248u;
        // 0x83824c: 0x8e420050  lw          $v0, 0x50($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838250u;
        goto label_838250;
    }
    ctx->pc = 0x838248u;
    {
        const bool branch_taken_0x838248 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x838248) {
            ctx->pc = 0x83824Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838248u;
            // 0x83824c: 0x8e420050  lw          $v0, 0x50($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8383B0u;
            goto label_8383b0;
        }
    }
    ctx->pc = 0x838250u;
label_838250:
    // 0x838250: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x838250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_838254:
    // 0x838254: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x838254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_838258:
    // 0x838258: 0x9643000a  lhu         $v1, 0xA($s2)
    ctx->pc = 0x838258u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
label_83825c:
    // 0x83825c: 0x3c170098  lui         $s7, 0x98
    ctx->pc = 0x83825cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)152 << 16));
label_838260:
    // 0x838260: 0x2428821  addu        $s1, $s2, $v0
    ctx->pc = 0x838260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_838264:
    // 0x838264: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
label_838268:
    if (ctx->pc == 0x838268u) {
        ctx->pc = 0x838268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838264u;
        // 0x838268: 0x26560050  addiu       $s6, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83826Cu;
        goto label_83826c;
    }
    ctx->pc = 0x838264u;
    {
        const bool branch_taken_0x838264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838264u;
        // 0x838268: 0x26560050  addiu       $s6, $s2, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838264) {
            ctx->pc = 0x8382DCu;
            goto label_8382dc;
        }
    }
    ctx->pc = 0x83826Cu;
label_83826c:
    // 0x83826c: 0x0  nop
    ctx->pc = 0x83826cu;
    // NOP
label_838270:
    // 0x838270: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x838270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_838274:
    // 0x838274: 0xc1e2808  jal         func_78A020
label_838278:
    if (ctx->pc == 0x838278u) {
        ctx->pc = 0x838278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838274u;
        // 0x838278: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83827Cu;
        goto label_83827c;
    }
    ctx->pc = 0x838274u;
    SET_GPR_U32(ctx, 31, 0x83827Cu);
    ctx->pc = 0x838278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838274u;
    // 0x838278: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A020u, 0x838274u, 0x83827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83827Cu;
label_83827c:
    // 0x83827c: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x83827cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_838280:
    // 0x838280: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x838280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_838284:
    // 0x838284: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_838288:
    if (ctx->pc == 0x838288u) {
        ctx->pc = 0x838288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838284u;
        // 0x838288: 0x2635003c  addiu       $s5, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83828Cu;
        goto label_83828c;
    }
    ctx->pc = 0x838284u;
    {
        const bool branch_taken_0x838284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838284u;
        // 0x838288: 0x2635003c  addiu       $s5, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838284) {
            ctx->pc = 0x8382B8u;
            goto label_8382b8;
        }
    }
    ctx->pc = 0x83828Cu;
label_83828c:
    // 0x83828c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x83828cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_838290:
    // 0x838290: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x838290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_838294:
    // 0x838294: 0x0  nop
    ctx->pc = 0x838294u;
    // NOP
label_838298:
    // 0x838298: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x838298u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_83829c:
    // 0x83829c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x83829cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_8382a0:
    // 0x8382a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x8382a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8382a4:
    // 0x8382a4: 0xc20d894  jal         func_836250
label_8382a8:
    if (ctx->pc == 0x8382A8u) {
        ctx->pc = 0x8382A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8382A4u;
        // 0x8382a8: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8382ACu;
        goto label_8382ac;
    }
    ctx->pc = 0x8382A4u;
    SET_GPR_U32(ctx, 31, 0x8382ACu);
    ctx->pc = 0x8382A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8382A4u;
    // 0x8382a8: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x836250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x836250u, 0x8382A4u, 0x8382ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8382ACu;
label_8382ac:
    // 0x8382ac: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x8382acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8382b0:
    // 0x8382b0: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
label_8382b4:
    if (ctx->pc == 0x8382B4u) {
        ctx->pc = 0x8382B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8382B0u;
        // 0x8382b4: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8382B8u;
        goto label_8382b8;
    }
    ctx->pc = 0x8382B0u;
    {
        const bool branch_taken_0x8382b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8382b0) {
            ctx->pc = 0x8382B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8382B0u;
            // 0x8382b4: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838298;
        }
    }
    ctx->pc = 0x8382B8u;
label_8382b8:
    // 0x8382b8: 0x92220027  lbu         $v0, 0x27($s1)
    ctx->pc = 0x8382b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
label_8382bc:
    // 0x8382bc: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x8382bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_8382c0:
    // 0x8382c0: 0x92230024  lbu         $v1, 0x24($s1)
    ctx->pc = 0x8382c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
label_8382c4:
    // 0x8382c4: 0x9644000a  lhu         $a0, 0xA($s2)
    ctx->pc = 0x8382c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
label_8382c8:
    // 0x8382c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8382c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_8382cc:
    // 0x8382cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x8382ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_8382d0:
    // 0x8382d0: 0x204202a  slt         $a0, $s0, $a0
    ctx->pc = 0x8382d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_8382d4:
    // 0x8382d4: 0x1480ffe6  bnez        $a0, . + 4 + (-0x1A << 2)
label_8382d8:
    if (ctx->pc == 0x8382D8u) {
        ctx->pc = 0x8382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8382D4u;
        // 0x8382d8: 0x2a38821  addu        $s1, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8382DCu;
        goto label_8382dc;
    }
    ctx->pc = 0x8382D4u;
    {
        const bool branch_taken_0x8382d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8382D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8382D4u;
        // 0x8382d8: 0x2a38821  addu        $s1, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8382d4) {
            ctx->pc = 0x838270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838270;
        }
    }
    ctx->pc = 0x8382DCu;
label_8382dc:
    // 0x8382dc: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x8382dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_8382e0:
    // 0x8382e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_8382e4:
    if (ctx->pc == 0x8382E4u) {
        ctx->pc = 0x8382E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8382E0u;
        // 0x8382e4: 0x8e440040  lw          $a0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8382E8u;
        goto label_8382e8;
    }
    ctx->pc = 0x8382E0u;
    {
        const bool branch_taken_0x8382e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8382e0) {
            ctx->pc = 0x8382E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8382E0u;
            // 0x8382e4: 0x8e440040  lw          $a0, 0x40($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8382F4u;
            goto label_8382f4;
        }
    }
    ctx->pc = 0x8382E8u;
label_8382e8:
    // 0x8382e8: 0xc1e4cba  jal         func_7932E8
label_8382ec:
    if (ctx->pc == 0x8382ECu) {
        ctx->pc = 0x8382F0u;
        goto label_8382f0;
    }
    ctx->pc = 0x8382E8u;
    SET_GPR_U32(ctx, 31, 0x8382F0u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x8382E8u, 0x8382F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8382F0u;
label_8382f0:
    // 0x8382f0: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x8382f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_8382f4:
    // 0x8382f4: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
label_8382f8:
    if (ctx->pc == 0x8382F8u) {
        ctx->pc = 0x8382F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8382F4u;
        // 0x8382f8: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8382FCu;
        goto label_8382fc;
    }
    ctx->pc = 0x8382F4u;
    {
        const bool branch_taken_0x8382f4 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x8382f4) {
            ctx->pc = 0x8382F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8382F4u;
            // 0x8382f8: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838308u;
            goto label_838308;
        }
    }
    ctx->pc = 0x8382FCu;
label_8382fc:
    // 0x8382fc: 0xc1e6ae6  jal         func_79AB98
label_838300:
    if (ctx->pc == 0x838300u) {
        ctx->pc = 0x838304u;
        goto label_838304;
    }
    ctx->pc = 0x8382FCu;
    SET_GPR_U32(ctx, 31, 0x838304u);
    ctx->pc = 0x79AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB98u, 0x8382FCu, 0x838304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838304u;
label_838304:
    // 0x838304: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x838304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_838308:
    // 0x838308: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
label_83830c:
    if (ctx->pc == 0x83830Cu) {
        ctx->pc = 0x83830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838308u;
        // 0x83830c: 0x8fc2b49c  lw          $v0, -0x4B64($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294947996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838310u;
        goto label_838310;
    }
    ctx->pc = 0x838308u;
    {
        const bool branch_taken_0x838308 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x83830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838308u;
        // 0x83830c: 0x8fc2b49c  lw          $v0, -0x4B64($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294947996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838308) {
            ctx->pc = 0x83831Cu;
            goto label_83831c;
        }
    }
    ctx->pc = 0x838310u;
label_838310:
    // 0x838310: 0xc1e6ae6  jal         func_79AB98
label_838314:
    if (ctx->pc == 0x838314u) {
        ctx->pc = 0x838318u;
        goto label_838318;
    }
    ctx->pc = 0x838310u;
    SET_GPR_U32(ctx, 31, 0x838318u);
    ctx->pc = 0x79AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB98u, 0x838310u, 0x838318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838318u;
label_838318:
    // 0x838318: 0x8fc2b49c  lw          $v0, -0x4B64($fp)
    ctx->pc = 0x838318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294947996)));
label_83831c:
    // 0x83831c: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
label_838320:
    if (ctx->pc == 0x838320u) {
        ctx->pc = 0x838320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83831Cu;
        // 0x838320: 0x27c5b49c  addiu       $a1, $fp, -0x4B64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294947996));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838324u;
        goto label_838324;
    }
    ctx->pc = 0x83831Cu;
    {
        const bool branch_taken_0x83831c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x838320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83831Cu;
        // 0x838320: 0x27c5b49c  addiu       $a1, $fp, -0x4B64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294947996));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83831c) {
            ctx->pc = 0x83832Cu;
            goto label_83832c;
        }
    }
    ctx->pc = 0x838324u;
label_838324:
    // 0x838324: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x838324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_838328:
    // 0x838328: 0xaee2b49c  sw          $v0, -0x4B64($s7)
    ctx->pc = 0x838328u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294947996), GPR_U32(ctx, 2));
label_83832c:
    // 0x83832c: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x83832cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_838330:
    // 0x838330: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_838334:
    if (ctx->pc == 0x838334u) {
        ctx->pc = 0x838334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838330u;
        // 0x838334: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838338u;
        goto label_838338;
    }
    ctx->pc = 0x838330u;
    {
        const bool branch_taken_0x838330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x838330) {
            ctx->pc = 0x838334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838330u;
            // 0x838334: 0x8e430050  lw          $v1, 0x50($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838344u;
            goto label_838344;
        }
    }
    ctx->pc = 0x838338u;
label_838338:
    // 0x838338: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x838338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_83833c:
    // 0x83833c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83833cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_838340:
    // 0x838340: 0x8e430050  lw          $v1, 0x50($s2)
    ctx->pc = 0x838340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_838344:
    // 0x838344: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_838348:
    if (ctx->pc == 0x838348u) {
        ctx->pc = 0x838348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838344u;
        // 0x838348: 0x8ee2b49c  lw          $v0, -0x4B64($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294947996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83834Cu;
        goto label_83834c;
    }
    ctx->pc = 0x838344u;
    {
        const bool branch_taken_0x838344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838344u;
        // 0x838348: 0x8ee2b49c  lw          $v0, -0x4B64($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294947996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838344) {
            ctx->pc = 0x838358u;
            goto label_838358;
        }
    }
    ctx->pc = 0x83834Cu;
label_83834c:
    // 0x83834c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x83834cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_838350:
    // 0x838350: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x838350u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_838354:
    // 0x838354: 0x8ee2b49c  lw          $v0, -0x4B64($s7)
    ctx->pc = 0x838354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294947996)));
label_838358:
    // 0x838358: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_83835c:
    if (ctx->pc == 0x83835Cu) {
        ctx->pc = 0x83835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838358u;
        // 0x83835c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838360u;
        goto label_838360;
    }
    ctx->pc = 0x838358u;
    {
        const bool branch_taken_0x838358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838358u;
        // 0x83835c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838358) {
            ctx->pc = 0x8383A0u;
            goto label_8383a0;
        }
    }
    ctx->pc = 0x838360u;
label_838360:
    // 0x838360: 0x24a40010  addiu       $a0, $a1, 0x10
    ctx->pc = 0x838360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_838364:
    // 0x838364: 0x8c625468  lw          $v0, 0x5468($v1)
    ctx->pc = 0x838364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21608)));
label_838368:
    // 0x838368: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
label_83836c:
    if (ctx->pc == 0x83836Cu) {
        ctx->pc = 0x83836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838368u;
        // 0x83836c: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838370u;
        goto label_838370;
    }
    ctx->pc = 0x838368u;
    {
        const bool branch_taken_0x838368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x838368) {
            ctx->pc = 0x83836Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838368u;
            // 0x83836c: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83837Cu;
            goto label_83837c;
        }
    }
    ctx->pc = 0x838370u;
label_838370:
    // 0x838370: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x838370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_838374:
    // 0x838374: 0xac625468  sw          $v0, 0x5468($v1)
    ctx->pc = 0x838374u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 21608), GPR_U32(ctx, 2));
label_838378:
    // 0x838378: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x838378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_83837c:
    // 0x83837c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_838380:
    if (ctx->pc == 0x838380u) {
        ctx->pc = 0x838380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83837Cu;
        // 0x838380: 0x8ca30010  lw          $v1, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838384u;
        goto label_838384;
    }
    ctx->pc = 0x83837Cu;
    {
        const bool branch_taken_0x83837c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83837c) {
            ctx->pc = 0x838380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83837Cu;
            // 0x838380: 0x8ca30010  lw          $v1, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838390u;
            goto label_838390;
        }
    }
    ctx->pc = 0x838384u;
label_838384:
    // 0x838384: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x838384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_838388:
    // 0x838388: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x838388u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_83838c:
    // 0x83838c: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x83838cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_838390:
    // 0x838390: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_838394:
    if (ctx->pc == 0x838394u) {
        ctx->pc = 0x838398u;
        goto label_838398;
    }
    ctx->pc = 0x838390u;
    {
        const bool branch_taken_0x838390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x838390) {
            ctx->pc = 0x8383A0u;
            goto label_8383a0;
        }
    }
    ctx->pc = 0x838398u;
label_838398:
    // 0x838398: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x838398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_83839c:
    // 0x83839c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x83839cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_8383a0:
    // 0x8383a0: 0xc1e2d90  jal         func_78B640
label_8383a4:
    if (ctx->pc == 0x8383A4u) {
        ctx->pc = 0x8383A8u;
        goto label_8383a8;
    }
    ctx->pc = 0x8383A0u;
    SET_GPR_U32(ctx, 31, 0x8383A8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8383A0u, 0x8383A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8383A8u;
label_8383a8:
    // 0x8383a8: 0x10000007  b           . + 4 + (0x7 << 2)
label_8383ac:
    if (ctx->pc == 0x8383ACu) {
        ctx->pc = 0x8383ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8383A8u;
        // 0x8383ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8383B0u;
        goto label_8383b0;
    }
    ctx->pc = 0x8383A8u;
    {
        const bool branch_taken_0x8383a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8383ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8383A8u;
        // 0x8383ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8383a8) {
            ctx->pc = 0x8383C8u;
            goto label_8383c8;
        }
    }
    ctx->pc = 0x8383B0u;
label_8383b0:
    // 0x8383b0: 0x2452ffb0  addiu       $s2, $v0, -0x50
    ctx->pc = 0x8383b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
label_8383b4:
    // 0x8383b4: 0x5640ffa4  bnel        $s2, $zero, . + 4 + (-0x5C << 2)
label_8383b8:
    if (ctx->pc == 0x8383B8u) {
        ctx->pc = 0x8383B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8383B4u;
        // 0x8383b8: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8383BCu;
        goto label_8383bc;
    }
    ctx->pc = 0x8383B4u;
    {
        const bool branch_taken_0x8383b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x8383b4) {
            ctx->pc = 0x8383B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8383B4u;
            // 0x8383b8: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838248;
        }
    }
    ctx->pc = 0x8383BCu;
label_8383bc:
    // 0x8383bc: 0xc1e2d90  jal         func_78B640
label_8383c0:
    if (ctx->pc == 0x8383C0u) {
        ctx->pc = 0x8383C4u;
        goto label_8383c4;
    }
    ctx->pc = 0x8383BCu;
    SET_GPR_U32(ctx, 31, 0x8383C4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8383BCu, 0x8383C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8383C4u;
label_8383c4:
    // 0x8383c4: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x8383c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_8383c8:
    // 0x8383c8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x8383c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_8383cc:
    // 0x8383cc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x8383ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_8383d0:
    // 0x8383d0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x8383d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_8383d4:
    // 0x8383d4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x8383d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8383d8:
    // 0x8383d8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x8383d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8383dc:
    // 0x8383dc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x8383dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8383e0:
    // 0x8383e0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x8383e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8383e4:
    // 0x8383e4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x8383e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8383e8:
    // 0x8383e8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x8383e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8383ec:
    // 0x8383ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8383ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8383f0:
    // 0x8383f0: 0x3e00008  jr          $ra
label_8383f4:
    if (ctx->pc == 0x8383F4u) {
        ctx->pc = 0x8383F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8383F0u;
        // 0x8383f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8383F8u;
        goto label_8383f8;
    }
    ctx->pc = 0x8383F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8383F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8383F0u;
        // 0x8383f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8383F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8383F8u;
label_8383f8:
    // 0x8383f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8383f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_8383fc:
    // 0x8383fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x8383fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_838400:
    // 0x838400: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x838400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_838404:
    // 0x838404: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x838404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_838408:
    // 0x838408: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x838408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_83840c:
    // 0x83840c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x83840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_838410:
    // 0x838410: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x838410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_838414:
    // 0x838414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838418:
    // 0x838418: 0xc1e2d82  jal         func_78B608
label_83841c:
    if (ctx->pc == 0x83841Cu) {
        ctx->pc = 0x838420u;
        goto label_838420;
    }
    ctx->pc = 0x838418u;
    SET_GPR_U32(ctx, 31, 0x838420u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x838418u, 0x838420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838420u;
label_838420:
    // 0x838420: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x838420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_838424:
    // 0x838424: 0x8c42b49c  lw          $v0, -0x4B64($v0)
    ctx->pc = 0x838424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947996)));
label_838428:
    // 0x838428: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_83842c:
    if (ctx->pc == 0x83842Cu) {
        ctx->pc = 0x83842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838428u;
        // 0x83842c: 0x2452ffb0  addiu       $s2, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838430u;
        goto label_838430;
    }
    ctx->pc = 0x838428u;
    {
        const bool branch_taken_0x838428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838428u;
        // 0x83842c: 0x2452ffb0  addiu       $s2, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838428) {
            ctx->pc = 0x8384B0u;
            goto label_8384b0;
        }
    }
    ctx->pc = 0x838430u;
label_838430:
    // 0x838430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x838430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_838434:
    // 0x838434: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x838434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_838438:
    // 0x838438: 0x9643000a  lhu         $v1, 0xA($s2)
    ctx->pc = 0x838438u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
label_83843c:
    // 0x83843c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_838440:
    if (ctx->pc == 0x838440u) {
        ctx->pc = 0x838440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83843Cu;
        // 0x838440: 0x2428821  addu        $s1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838444u;
        goto label_838444;
    }
    ctx->pc = 0x83843Cu;
    {
        const bool branch_taken_0x83843c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83843Cu;
        // 0x838440: 0x2428821  addu        $s1, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83843c) {
            ctx->pc = 0x8384A4u;
            goto label_8384a4;
        }
    }
    ctx->pc = 0x838444u;
label_838444:
    // 0x838444: 0x0  nop
    ctx->pc = 0x838444u;
    // NOP
label_838448:
    // 0x838448: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x838448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_83844c:
    // 0x83844c: 0x24b30001  addiu       $s3, $a1, 0x1
    ctx->pc = 0x83844cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_838450:
    // 0x838450: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_838454:
    if (ctx->pc == 0x838454u) {
        ctx->pc = 0x838454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838450u;
        // 0x838454: 0x2635003c  addiu       $s5, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838458u;
        goto label_838458;
    }
    ctx->pc = 0x838450u;
    {
        const bool branch_taken_0x838450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838450u;
        // 0x838454: 0x2635003c  addiu       $s5, $s1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838450) {
            ctx->pc = 0x838480u;
            goto label_838480;
        }
    }
    ctx->pc = 0x838458u;
label_838458:
    // 0x838458: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x838458u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83845c:
    // 0x83845c: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x83845cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_838460:
    // 0x838460: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x838460u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_838464:
    // 0x838464: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x838464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_838468:
    // 0x838468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x838468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83846c:
    // 0x83846c: 0xc20d894  jal         func_836250
label_838470:
    if (ctx->pc == 0x838470u) {
        ctx->pc = 0x838470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83846Cu;
        // 0x838470: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838474u;
        goto label_838474;
    }
    ctx->pc = 0x83846Cu;
    SET_GPR_U32(ctx, 31, 0x838474u);
    ctx->pc = 0x838470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83846Cu;
    // 0x838470: 0xac54000c  sw          $s4, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x836250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x836250u, 0x83846Cu, 0x838474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838474u;
label_838474:
    // 0x838474: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x838474u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_838478:
    // 0x838478: 0x5460fff9  bnel        $v1, $zero, . + 4 + (-0x7 << 2)
label_83847c:
    if (ctx->pc == 0x83847Cu) {
        ctx->pc = 0x83847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838478u;
        // 0x83847c: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838480u;
        goto label_838480;
    }
    ctx->pc = 0x838478u;
    {
        const bool branch_taken_0x838478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x838478) {
            ctx->pc = 0x83847Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838478u;
            // 0x83847c: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838460;
        }
    }
    ctx->pc = 0x838480u;
label_838480:
    // 0x838480: 0x92220027  lbu         $v0, 0x27($s1)
    ctx->pc = 0x838480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 39)));
label_838484:
    // 0x838484: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x838484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_838488:
    // 0x838488: 0x92230024  lbu         $v1, 0x24($s1)
    ctx->pc = 0x838488u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
label_83848c:
    // 0x83848c: 0x9644000a  lhu         $a0, 0xA($s2)
    ctx->pc = 0x83848cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
label_838490:
    // 0x838490: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x838490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_838494:
    // 0x838494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x838494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_838498:
    // 0x838498: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x838498u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_83849c:
    // 0x83849c: 0x1480ffea  bnez        $a0, . + 4 + (-0x16 << 2)
label_8384a0:
    if (ctx->pc == 0x8384A0u) {
        ctx->pc = 0x8384A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83849Cu;
        // 0x8384a0: 0x2a38821  addu        $s1, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8384A4u;
        goto label_8384a4;
    }
    ctx->pc = 0x83849Cu;
    {
        const bool branch_taken_0x83849c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8384A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83849Cu;
        // 0x8384a0: 0x2a38821  addu        $s1, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83849c) {
            ctx->pc = 0x838448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838448;
        }
    }
    ctx->pc = 0x8384A4u;
label_8384a4:
    // 0x8384a4: 0x8e420050  lw          $v0, 0x50($s2)
    ctx->pc = 0x8384a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_8384a8:
    // 0x8384a8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_8384ac:
    if (ctx->pc == 0x8384ACu) {
        ctx->pc = 0x8384ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384A8u;
        // 0x8384ac: 0x2452ffb0  addiu       $s2, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8384B0u;
        goto label_8384b0;
    }
    ctx->pc = 0x8384A8u;
    {
        const bool branch_taken_0x8384a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8384ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384A8u;
        // 0x8384ac: 0x2452ffb0  addiu       $s2, $v0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8384a8) {
            ctx->pc = 0x838430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838430;
        }
    }
    ctx->pc = 0x8384B0u;
label_8384b0:
    // 0x8384b0: 0xc1e2d90  jal         func_78B640
label_8384b4:
    if (ctx->pc == 0x8384B4u) {
        ctx->pc = 0x8384B8u;
        goto label_8384b8;
    }
    ctx->pc = 0x8384B0u;
    SET_GPR_U32(ctx, 31, 0x8384B8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8384B0u, 0x8384B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8384B8u;
label_8384b8:
    // 0x8384b8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x8384b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_8384bc:
    // 0x8384bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8384bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8384c0:
    // 0x8384c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x8384c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_8384c4:
    // 0x8384c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x8384c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_8384c8:
    // 0x8384c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8384c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_8384cc:
    // 0x8384cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x8384ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8384d0:
    // 0x8384d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x8384d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8384d4:
    // 0x8384d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8384d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8384d8:
    // 0x8384d8: 0x3e00008  jr          $ra
label_8384dc:
    if (ctx->pc == 0x8384DCu) {
        ctx->pc = 0x8384DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384D8u;
        // 0x8384dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8384E0u;
        goto label_fallthrough_0x8384d8;
    }
    ctx->pc = 0x8384D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8384DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384D8u;
        // 0x8384dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8384D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x8384d8:
    ctx->pc = 0x8384E0u;
}
