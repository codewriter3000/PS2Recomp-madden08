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

// Function: FUN_00702250
// Address: 0x702250 - 0x7024f0
void FUN_00702250_0x702250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00702250_0x702250");
#endif

    switch (ctx->pc) {
        case 0x702250u: goto label_702250;
        case 0x702254u: goto label_702254;
        case 0x702258u: goto label_702258;
        case 0x70225cu: goto label_70225c;
        case 0x702260u: goto label_702260;
        case 0x702264u: goto label_702264;
        case 0x702268u: goto label_702268;
        case 0x70226cu: goto label_70226c;
        case 0x702270u: goto label_702270;
        case 0x702274u: goto label_702274;
        case 0x702278u: goto label_702278;
        case 0x70227cu: goto label_70227c;
        case 0x702280u: goto label_702280;
        case 0x702284u: goto label_702284;
        case 0x702288u: goto label_702288;
        case 0x70228cu: goto label_70228c;
        case 0x702290u: goto label_702290;
        case 0x702294u: goto label_702294;
        case 0x702298u: goto label_702298;
        case 0x70229cu: goto label_70229c;
        case 0x7022a0u: goto label_7022a0;
        case 0x7022a4u: goto label_7022a4;
        case 0x7022a8u: goto label_7022a8;
        case 0x7022acu: goto label_7022ac;
        case 0x7022b0u: goto label_7022b0;
        case 0x7022b4u: goto label_7022b4;
        case 0x7022b8u: goto label_7022b8;
        case 0x7022bcu: goto label_7022bc;
        case 0x7022c0u: goto label_7022c0;
        case 0x7022c4u: goto label_7022c4;
        case 0x7022c8u: goto label_7022c8;
        case 0x7022ccu: goto label_7022cc;
        case 0x7022d0u: goto label_7022d0;
        case 0x7022d4u: goto label_7022d4;
        case 0x7022d8u: goto label_7022d8;
        case 0x7022dcu: goto label_7022dc;
        case 0x7022e0u: goto label_7022e0;
        case 0x7022e4u: goto label_7022e4;
        case 0x7022e8u: goto label_7022e8;
        case 0x7022ecu: goto label_7022ec;
        case 0x7022f0u: goto label_7022f0;
        case 0x7022f4u: goto label_7022f4;
        case 0x7022f8u: goto label_7022f8;
        case 0x7022fcu: goto label_7022fc;
        case 0x702300u: goto label_702300;
        case 0x702304u: goto label_702304;
        case 0x702308u: goto label_702308;
        case 0x70230cu: goto label_70230c;
        case 0x702310u: goto label_702310;
        case 0x702314u: goto label_702314;
        case 0x702318u: goto label_702318;
        case 0x70231cu: goto label_70231c;
        case 0x702320u: goto label_702320;
        case 0x702324u: goto label_702324;
        case 0x702328u: goto label_702328;
        case 0x70232cu: goto label_70232c;
        case 0x702330u: goto label_702330;
        case 0x702334u: goto label_702334;
        case 0x702338u: goto label_702338;
        case 0x70233cu: goto label_70233c;
        case 0x702340u: goto label_702340;
        case 0x702344u: goto label_702344;
        case 0x702348u: goto label_702348;
        case 0x70234cu: goto label_70234c;
        case 0x702350u: goto label_702350;
        case 0x702354u: goto label_702354;
        case 0x702358u: goto label_702358;
        case 0x70235cu: goto label_70235c;
        case 0x702360u: goto label_702360;
        case 0x702364u: goto label_702364;
        case 0x702368u: goto label_702368;
        case 0x70236cu: goto label_70236c;
        case 0x702370u: goto label_702370;
        case 0x702374u: goto label_702374;
        case 0x702378u: goto label_702378;
        case 0x70237cu: goto label_70237c;
        case 0x702380u: goto label_702380;
        case 0x702384u: goto label_702384;
        case 0x702388u: goto label_702388;
        case 0x70238cu: goto label_70238c;
        case 0x702390u: goto label_702390;
        case 0x702394u: goto label_702394;
        case 0x702398u: goto label_702398;
        case 0x70239cu: goto label_70239c;
        case 0x7023a0u: goto label_7023a0;
        case 0x7023a4u: goto label_7023a4;
        case 0x7023a8u: goto label_7023a8;
        case 0x7023acu: goto label_7023ac;
        case 0x7023b0u: goto label_7023b0;
        case 0x7023b4u: goto label_7023b4;
        case 0x7023b8u: goto label_7023b8;
        case 0x7023bcu: goto label_7023bc;
        case 0x7023c0u: goto label_7023c0;
        case 0x7023c4u: goto label_7023c4;
        case 0x7023c8u: goto label_7023c8;
        case 0x7023ccu: goto label_7023cc;
        case 0x7023d0u: goto label_7023d0;
        case 0x7023d4u: goto label_7023d4;
        case 0x7023d8u: goto label_7023d8;
        case 0x7023dcu: goto label_7023dc;
        case 0x7023e0u: goto label_7023e0;
        case 0x7023e4u: goto label_7023e4;
        case 0x7023e8u: goto label_7023e8;
        case 0x7023ecu: goto label_7023ec;
        case 0x7023f0u: goto label_7023f0;
        case 0x7023f4u: goto label_7023f4;
        case 0x7023f8u: goto label_7023f8;
        case 0x7023fcu: goto label_7023fc;
        case 0x702400u: goto label_702400;
        case 0x702404u: goto label_702404;
        case 0x702408u: goto label_702408;
        case 0x70240cu: goto label_70240c;
        case 0x702410u: goto label_702410;
        case 0x702414u: goto label_702414;
        case 0x702418u: goto label_702418;
        case 0x70241cu: goto label_70241c;
        case 0x702420u: goto label_702420;
        case 0x702424u: goto label_702424;
        case 0x702428u: goto label_702428;
        case 0x70242cu: goto label_70242c;
        case 0x702430u: goto label_702430;
        case 0x702434u: goto label_702434;
        case 0x702438u: goto label_702438;
        case 0x70243cu: goto label_70243c;
        case 0x702440u: goto label_702440;
        case 0x702444u: goto label_702444;
        case 0x702448u: goto label_702448;
        case 0x70244cu: goto label_70244c;
        case 0x702450u: goto label_702450;
        case 0x702454u: goto label_702454;
        case 0x702458u: goto label_702458;
        case 0x70245cu: goto label_70245c;
        case 0x702460u: goto label_702460;
        case 0x702464u: goto label_702464;
        case 0x702468u: goto label_702468;
        case 0x70246cu: goto label_70246c;
        case 0x702470u: goto label_702470;
        case 0x702474u: goto label_702474;
        case 0x702478u: goto label_702478;
        case 0x70247cu: goto label_70247c;
        case 0x702480u: goto label_702480;
        case 0x702484u: goto label_702484;
        case 0x702488u: goto label_702488;
        case 0x70248cu: goto label_70248c;
        case 0x702490u: goto label_702490;
        case 0x702494u: goto label_702494;
        case 0x702498u: goto label_702498;
        case 0x70249cu: goto label_70249c;
        case 0x7024a0u: goto label_7024a0;
        case 0x7024a4u: goto label_7024a4;
        case 0x7024a8u: goto label_7024a8;
        case 0x7024acu: goto label_7024ac;
        case 0x7024b0u: goto label_7024b0;
        case 0x7024b4u: goto label_7024b4;
        case 0x7024b8u: goto label_7024b8;
        case 0x7024bcu: goto label_7024bc;
        case 0x7024c0u: goto label_7024c0;
        case 0x7024c4u: goto label_7024c4;
        case 0x7024c8u: goto label_7024c8;
        case 0x7024ccu: goto label_7024cc;
        case 0x7024d0u: goto label_7024d0;
        case 0x7024d4u: goto label_7024d4;
        case 0x7024d8u: goto label_7024d8;
        case 0x7024dcu: goto label_7024dc;
        case 0x7024e0u: goto label_7024e0;
        case 0x7024e4u: goto label_7024e4;
        case 0x7024e8u: goto label_7024e8;
        case 0x7024ecu: goto label_7024ec;
        default: break;
    }

    ctx->pc = 0x702250u;

label_702250:
    // 0x702250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x702250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_702254:
    // 0x702254: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x702254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_702258:
    // 0x702258: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x702258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_70225c:
    // 0x70225c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x70225cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_702260:
    // 0x702260: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x702260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_702264:
    // 0x702264: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x702264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_702268:
    // 0x702268: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x702268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_70226c:
    // 0x70226c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x70226cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_702270:
    // 0x702270: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x702270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_702274:
    // 0x702274: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x702274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_702278:
    // 0x702278: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x702278u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_70227c:
    // 0x70227c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_702280:
    if (ctx->pc == 0x702280u) {
        ctx->pc = 0x702280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70227Cu;
        // 0x702280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702284u;
        goto label_702284;
    }
    ctx->pc = 0x70227Cu;
    {
        const bool branch_taken_0x70227c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x702280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70227Cu;
        // 0x702280: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70227c) {
            ctx->pc = 0x70228Cu;
            goto label_70228c;
        }
    }
    ctx->pc = 0x702284u;
label_702284:
    // 0x702284: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x702284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_702288:
    // 0x702288: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x702288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70228c:
    // 0x70228c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_702290:
    if (ctx->pc == 0x702290u) {
        ctx->pc = 0x702290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70228Cu;
        // 0x702290: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702294u;
        goto label_702294;
    }
    ctx->pc = 0x70228Cu;
    {
        const bool branch_taken_0x70228c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70228Cu;
        // 0x702290: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70228c) {
            ctx->pc = 0x70233Cu;
            goto label_70233c;
        }
    }
    ctx->pc = 0x702294u;
label_702294:
    // 0x702294: 0x1642002a  bne         $s2, $v0, . + 4 + (0x2A << 2)
label_702298:
    if (ctx->pc == 0x702298u) {
        ctx->pc = 0x702298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702294u;
        // 0x702298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70229Cu;
        goto label_70229c;
    }
    ctx->pc = 0x702294u;
    {
        const bool branch_taken_0x702294 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x702298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702294u;
        // 0x702298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702294) {
            ctx->pc = 0x702340u;
            goto label_702340;
        }
    }
    ctx->pc = 0x70229Cu;
label_70229c:
    // 0x70229c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x70229cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7022a0:
    // 0x7022a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7022a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7022a4:
    // 0x7022a4: 0x0  nop
    ctx->pc = 0x7022a4u;
    // NOP
label_7022a8:
    // 0x7022a8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x7022a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7022ac:
    // 0x7022ac: 0x0  nop
    ctx->pc = 0x7022acu;
    // NOP
label_7022b0:
    // 0x7022b0: 0x45000023  bc1f        . + 4 + (0x23 << 2)
label_7022b4:
    if (ctx->pc == 0x7022B4u) {
        ctx->pc = 0x7022B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022B0u;
        // 0x7022b4: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7022B8u;
        goto label_7022b8;
    }
    ctx->pc = 0x7022B0u;
    {
        const bool branch_taken_0x7022b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7022B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022B0u;
        // 0x7022b4: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7022b0) {
            ctx->pc = 0x702340u;
            goto label_702340;
        }
    }
    ctx->pc = 0x7022B8u;
label_7022b8:
    // 0x7022b8: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x7022b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_7022bc:
    // 0x7022bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7022c0:
    if (ctx->pc == 0x7022C0u) {
        ctx->pc = 0x7022C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022BCu;
        // 0x7022c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7022C4u;
        goto label_7022c4;
    }
    ctx->pc = 0x7022BCu;
    {
        const bool branch_taken_0x7022bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7022C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022BCu;
        // 0x7022c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7022bc) {
            ctx->pc = 0x7022CCu;
            goto label_7022cc;
        }
    }
    ctx->pc = 0x7022C4u;
label_7022c4:
    // 0x7022c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7022c8:
    if (ctx->pc == 0x7022C8u) {
        ctx->pc = 0x7022C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022C4u;
        // 0x7022c8: 0x2e240008  sltiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7022CCu;
        goto label_7022cc;
    }
    ctx->pc = 0x7022C4u;
    {
        const bool branch_taken_0x7022c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7022C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022C4u;
        // 0x7022c8: 0x2e240008  sltiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7022c4) {
            ctx->pc = 0x7022D8u;
            goto label_7022d8;
        }
    }
    ctx->pc = 0x7022CCu;
label_7022cc:
    // 0x7022cc: 0x2e230008  sltiu       $v1, $s1, 0x8
    ctx->pc = 0x7022ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7022d0:
    // 0x7022d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7022d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7022d4:
    // 0x7022d4: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x7022d4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_7022d8:
    // 0x7022d8: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
label_7022dc:
    if (ctx->pc == 0x7022DCu) {
        ctx->pc = 0x7022DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022D8u;
        // 0x7022dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7022E0u;
        goto label_7022e0;
    }
    ctx->pc = 0x7022D8u;
    {
        const bool branch_taken_0x7022d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7022DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022D8u;
        // 0x7022dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7022d8) {
            ctx->pc = 0x702340u;
            goto label_702340;
        }
    }
    ctx->pc = 0x7022E0u;
label_7022e0:
    // 0x7022e0: 0xc115ad6  jal         func_456B58
label_7022e4:
    if (ctx->pc == 0x7022E4u) {
        ctx->pc = 0x7022E8u;
        goto label_7022e8;
    }
    ctx->pc = 0x7022E0u;
    SET_GPR_U32(ctx, 31, 0x7022E8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x7022E0u, 0x7022E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7022E8u;
label_7022e8:
    // 0x7022e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7022e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7022ec:
    // 0x7022ec: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
label_7022f0:
    if (ctx->pc == 0x7022F0u) {
        ctx->pc = 0x7022F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7022ECu;
        // 0x7022f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7022F4u;
        goto label_7022f4;
    }
    ctx->pc = 0x7022ECu;
    {
        const bool branch_taken_0x7022ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7022ec) {
            ctx->pc = 0x7022F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7022ECu;
            // 0x7022f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x702340u;
            goto label_702340;
        }
    }
    ctx->pc = 0x7022F4u;
label_7022f4:
    // 0x7022f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7022f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7022f8:
    // 0x7022f8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x7022f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_7022fc:
    // 0x7022fc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x7022fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_702300:
    // 0x702300: 0x40f809  jalr        $v0
label_702304:
    if (ctx->pc == 0x702304u) {
        ctx->pc = 0x702304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702300u;
        // 0x702304: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702308u;
        goto label_702308;
    }
    ctx->pc = 0x702300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x702308u);
        ctx->pc = 0x702304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702300u;
        // 0x702304: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702300u, 0x702308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x702308u;
label_702308:
    // 0x702308: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x702308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_70230c:
    // 0x70230c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_702310:
    if (ctx->pc == 0x702310u) {
        ctx->pc = 0x702310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70230Cu;
        // 0x702310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702314u;
        goto label_702314;
    }
    ctx->pc = 0x70230Cu;
    {
        const bool branch_taken_0x70230c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70230c) {
            ctx->pc = 0x702310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70230Cu;
            // 0x702310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x702340u;
            goto label_702340;
        }
    }
    ctx->pc = 0x702314u;
label_702314:
    // 0x702314: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x702314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_702318:
    // 0x702318: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x702318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_70231c:
    // 0x70231c: 0x8c6200d4  lw          $v0, 0xD4($v1)
    ctx->pc = 0x70231cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_702320:
    // 0x702320: 0x40f809  jalr        $v0
label_702324:
    if (ctx->pc == 0x702324u) {
        ctx->pc = 0x702324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702320u;
        // 0x702324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702328u;
        goto label_702328;
    }
    ctx->pc = 0x702320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x702328u);
        ctx->pc = 0x702324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702320u;
        // 0x702324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702320u, 0x702328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x702328u;
label_702328:
    // 0x702328: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x702328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_70232c:
    // 0x70232c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x70232cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_702330:
    // 0x702330: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x702330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_702334:
    // 0x702334: 0xa0f809  jalr        $a1
label_702338:
    if (ctx->pc == 0x702338u) {
        ctx->pc = 0x702338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702334u;
        // 0x702338: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70233Cu;
        goto label_70233c;
    }
    ctx->pc = 0x702334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x70233Cu);
        ctx->pc = 0x702338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702334u;
        // 0x702338: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702334u, 0x70233Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x70233Cu;
label_70233c:
    // 0x70233c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70233cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_702340:
    // 0x702340: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x702340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_702344:
    // 0x702344: 0xc1d3bf6  jal         func_74EFD8
label_702348:
    if (ctx->pc == 0x702348u) {
        ctx->pc = 0x702348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702344u;
        // 0x702348: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70234Cu;
        goto label_70234c;
    }
    ctx->pc = 0x702344u;
    SET_GPR_U32(ctx, 31, 0x70234Cu);
    ctx->pc = 0x702348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702344u;
    // 0x702348: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EFD8u, 0x702344u, 0x70234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70234Cu;
label_70234c:
    // 0x70234c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x70234cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_702350:
    // 0x702350: 0x8c422b10  lw          $v0, 0x2B10($v0)
    ctx->pc = 0x702350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11024)));
label_702354:
    // 0x702354: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_702358:
    if (ctx->pc == 0x702358u) {
        ctx->pc = 0x702358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702354u;
        // 0x702358: 0x240200a1  addiu       $v0, $zero, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70235Cu;
        goto label_70235c;
    }
    ctx->pc = 0x702354u;
    {
        const bool branch_taken_0x702354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702354u;
        // 0x702358: 0x240200a1  addiu       $v0, $zero, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702354) {
            ctx->pc = 0x7023F4u;
            goto label_7023f4;
        }
    }
    ctx->pc = 0x70235Cu;
label_70235c:
    // 0x70235c: 0x241000a1  addiu       $s0, $zero, 0xA1
    ctx->pc = 0x70235cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
label_702360:
    // 0x702360: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x702360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_702364:
    // 0x702364: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x702364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_702368:
    // 0x702368: 0xc1d4be2  jal         func_752F88
label_70236c:
    if (ctx->pc == 0x70236Cu) {
        ctx->pc = 0x70236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702368u;
        // 0x70236c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x702370u;
        goto label_702370;
    }
    ctx->pc = 0x702368u;
    SET_GPR_U32(ctx, 31, 0x702370u);
    ctx->pc = 0x70236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702368u;
    // 0x70236c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x752F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x752F88u, 0x702368u, 0x702370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702370u;
label_702370:
    // 0x702370: 0x16500009  bne         $s2, $s0, . + 4 + (0x9 << 2)
label_702374:
    if (ctx->pc == 0x702374u) {
        ctx->pc = 0x702374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702370u;
        // 0x702374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702378u;
        goto label_702378;
    }
    ctx->pc = 0x702370u;
    {
        const bool branch_taken_0x702370 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x702374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702370u;
        // 0x702374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702370) {
            ctx->pc = 0x702398u;
            goto label_702398;
        }
    }
    ctx->pc = 0x702378u;
label_702378:
    // 0x702378: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x702378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_70237c:
    // 0x70237c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x70237cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_702380:
    // 0x702380: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_702384:
    if (ctx->pc == 0x702384u) {
        ctx->pc = 0x702384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702380u;
        // 0x702384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702388u;
        goto label_702388;
    }
    ctx->pc = 0x702380u;
    {
        const bool branch_taken_0x702380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x702384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702380u;
        // 0x702384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702380) {
            ctx->pc = 0x702390u;
            goto label_702390;
        }
    }
    ctx->pc = 0x702388u;
label_702388:
    // 0x702388: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x702388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_70238c:
    // 0x70238c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x70238cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_702390:
    // 0x702390: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_702394:
    if (ctx->pc == 0x702394u) {
        ctx->pc = 0x702394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702390u;
        // 0x702394: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702398u;
        goto label_702398;
    }
    ctx->pc = 0x702390u;
    {
        const bool branch_taken_0x702390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702390u;
        // 0x702394: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702390) {
            ctx->pc = 0x702460u;
            goto label_702460;
        }
    }
    ctx->pc = 0x702398u;
label_702398:
    // 0x702398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x702398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_70239c:
    // 0x70239c: 0xc1547de  jal         func_551F78
label_7023a0:
    if (ctx->pc == 0x7023A0u) {
        ctx->pc = 0x7023A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70239Cu;
        // 0x7023a0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7023A4u;
        goto label_7023a4;
    }
    ctx->pc = 0x70239Cu;
    SET_GPR_U32(ctx, 31, 0x7023A4u);
    ctx->pc = 0x7023A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70239Cu;
    // 0x7023a0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x551F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551F78u, 0x70239Cu, 0x7023A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7023A4u;
label_7023a4:
    // 0x7023a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7023a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7023a8:
    // 0x7023a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7023a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7023ac:
    // 0x7023ac: 0xc1baed6  jal         func_6EBB58
label_7023b0:
    if (ctx->pc == 0x7023B0u) {
        ctx->pc = 0x7023B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023ACu;
        // 0x7023b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7023B4u;
        goto label_7023b4;
    }
    ctx->pc = 0x7023ACu;
    SET_GPR_U32(ctx, 31, 0x7023B4u);
    ctx->pc = 0x7023B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7023ACu;
    // 0x7023b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBB58u, 0x7023ACu, 0x7023B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7023B4u;
label_7023b4:
    // 0x7023b4: 0xc11e670  jal         func_4799C0
label_7023b8:
    if (ctx->pc == 0x7023B8u) {
        ctx->pc = 0x7023B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023B4u;
        // 0x7023b8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7023BCu;
        goto label_7023bc;
    }
    ctx->pc = 0x7023B4u;
    SET_GPR_U32(ctx, 31, 0x7023BCu);
    ctx->pc = 0x7023B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7023B4u;
    // 0x7023b8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x7023B4u, 0x7023BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7023BCu;
label_7023bc:
    // 0x7023bc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_7023c0:
    if (ctx->pc == 0x7023C0u) {
        ctx->pc = 0x7023C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023BCu;
        // 0x7023c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7023C4u;
        goto label_7023c4;
    }
    ctx->pc = 0x7023BCu;
    {
        const bool branch_taken_0x7023bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7023C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023BCu;
        // 0x7023c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7023bc) {
            ctx->pc = 0x702434u;
            goto label_702434;
        }
    }
    ctx->pc = 0x7023C4u;
label_7023c4:
    // 0x7023c4: 0xc11e72c  jal         func_479CB0
label_7023c8:
    if (ctx->pc == 0x7023C8u) {
        ctx->pc = 0x7023CCu;
        goto label_7023cc;
    }
    ctx->pc = 0x7023C4u;
    SET_GPR_U32(ctx, 31, 0x7023CCu);
    ctx->pc = 0x479CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479CB0u, 0x7023C4u, 0x7023CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7023CCu;
label_7023cc:
    // 0x7023cc: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_7023d0:
    if (ctx->pc == 0x7023D0u) {
        ctx->pc = 0x7023D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023CCu;
        // 0x7023d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7023D4u;
        goto label_7023d4;
    }
    ctx->pc = 0x7023CCu;
    {
        const bool branch_taken_0x7023cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7023D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023CCu;
        // 0x7023d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7023cc) {
            ctx->pc = 0x702434u;
            goto label_702434;
        }
    }
    ctx->pc = 0x7023D4u;
label_7023d4:
    // 0x7023d4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7023d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_7023d8:
    // 0x7023d8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x7023d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 23248)));
label_7023dc:
    // 0x7023dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7023dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7023e0:
    // 0x7023e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7023e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_7023e4:
    // 0x7023e4: 0xc11e526  jal         func_479498
label_7023e8:
    if (ctx->pc == 0x7023E8u) {
        ctx->pc = 0x7023E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023E4u;
        // 0x7023e8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7023ECu;
        goto label_7023ec;
    }
    ctx->pc = 0x7023E4u;
    SET_GPR_U32(ctx, 31, 0x7023ECu);
    ctx->pc = 0x7023E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7023E4u;
    // 0x7023e8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479498u, 0x7023E4u, 0x7023ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7023ECu;
label_7023ec:
    // 0x7023ec: 0x1000001c  b           . + 4 + (0x1C << 2)
label_7023f0:
    if (ctx->pc == 0x7023F0u) {
        ctx->pc = 0x7023F4u;
        goto label_7023f4;
    }
    ctx->pc = 0x7023ECu;
    {
        const bool branch_taken_0x7023ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7023ec) {
            ctx->pc = 0x702460u;
            goto label_702460;
        }
    }
    ctx->pc = 0x7023F4u;
label_7023f4:
    // 0x7023f4: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
label_7023f8:
    if (ctx->pc == 0x7023F8u) {
        ctx->pc = 0x7023F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023F4u;
        // 0x7023f8: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7023FCu;
        goto label_7023fc;
    }
    ctx->pc = 0x7023F4u;
    {
        const bool branch_taken_0x7023f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7023F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023F4u;
        // 0x7023f8: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7023f4) {
            ctx->pc = 0x702414u;
            goto label_702414;
        }
    }
    ctx->pc = 0x7023FCu;
label_7023fc:
    // 0x7023fc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_702400:
    if (ctx->pc == 0x702400u) {
        ctx->pc = 0x702400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023FCu;
        // 0x702400: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702404u;
        goto label_702404;
    }
    ctx->pc = 0x7023FCu;
    {
        const bool branch_taken_0x7023fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x702400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7023FCu;
        // 0x702400: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7023fc) {
            ctx->pc = 0x70240Cu;
            goto label_70240c;
        }
    }
    ctx->pc = 0x702404u;
label_702404:
    // 0x702404: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x702404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_702408:
    // 0x702408: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x702408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70240c:
    // 0x70240c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_702410:
    if (ctx->pc == 0x702410u) {
        ctx->pc = 0x702414u;
        goto label_702414;
    }
    ctx->pc = 0x70240Cu;
    {
        const bool branch_taken_0x70240c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70240c) {
            ctx->pc = 0x702460u;
            goto label_702460;
        }
    }
    ctx->pc = 0x702414u;
label_702414:
    // 0x702414: 0xc11e670  jal         func_4799C0
label_702418:
    if (ctx->pc == 0x702418u) {
        ctx->pc = 0x702418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702414u;
        // 0x702418: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70241Cu;
        goto label_70241c;
    }
    ctx->pc = 0x702414u;
    SET_GPR_U32(ctx, 31, 0x70241Cu);
    ctx->pc = 0x702418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702414u;
    // 0x702418: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x702414u, 0x70241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70241Cu;
label_70241c:
    // 0x70241c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_702420:
    if (ctx->pc == 0x702420u) {
        ctx->pc = 0x702420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70241Cu;
        // 0x702420: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702424u;
        goto label_702424;
    }
    ctx->pc = 0x70241Cu;
    {
        const bool branch_taken_0x70241c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70241Cu;
        // 0x702420: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70241c) {
            ctx->pc = 0x702434u;
            goto label_702434;
        }
    }
    ctx->pc = 0x702424u;
label_702424:
    // 0x702424: 0xc11e72c  jal         func_479CB0
label_702428:
    if (ctx->pc == 0x702428u) {
        ctx->pc = 0x70242Cu;
        goto label_70242c;
    }
    ctx->pc = 0x702424u;
    SET_GPR_U32(ctx, 31, 0x70242Cu);
    ctx->pc = 0x479CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479CB0u, 0x702424u, 0x70242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70242Cu;
label_70242c:
    // 0x70242c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_702430:
    if (ctx->pc == 0x702430u) {
        ctx->pc = 0x702430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70242Cu;
        // 0x702430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702434u;
        goto label_702434;
    }
    ctx->pc = 0x70242Cu;
    {
        const bool branch_taken_0x70242c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70242Cu;
        // 0x702430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70242c) {
            ctx->pc = 0x702448u;
            goto label_702448;
        }
    }
    ctx->pc = 0x702434u;
label_702434:
    // 0x702434: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x702434u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_702438:
    // 0x702438: 0xc1ba424  jal         func_6E9090
label_70243c:
    if (ctx->pc == 0x70243Cu) {
        ctx->pc = 0x70243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702438u;
        // 0x70243c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702440u;
        goto label_702440;
    }
    ctx->pc = 0x702438u;
    SET_GPR_U32(ctx, 31, 0x702440u);
    ctx->pc = 0x70243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702438u;
    // 0x70243c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x702438u, 0x702440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702440u;
label_702440:
    // 0x702440: 0x10000007  b           . + 4 + (0x7 << 2)
label_702444:
    if (ctx->pc == 0x702444u) {
        ctx->pc = 0x702448u;
        goto label_702448;
    }
    ctx->pc = 0x702440u;
    {
        const bool branch_taken_0x702440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x702440) {
            ctx->pc = 0x702460u;
            goto label_702460;
        }
    }
    ctx->pc = 0x702448u;
label_702448:
    // 0x702448: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x702448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_70244c:
    // 0x70244c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x70244cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 23248)));
label_702450:
    // 0x702450: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x702450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_702454:
    // 0x702454: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x702454u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_702458:
    // 0x702458: 0xc11e526  jal         func_479498
label_70245c:
    if (ctx->pc == 0x70245Cu) {
        ctx->pc = 0x70245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702458u;
        // 0x70245c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702460u;
        goto label_702460;
    }
    ctx->pc = 0x702458u;
    SET_GPR_U32(ctx, 31, 0x702460u);
    ctx->pc = 0x70245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702458u;
    // 0x70245c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479498u, 0x702458u, 0x702460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702460u;
label_702460:
    // 0x702460: 0xc1bae0c  jal         func_6EB830
label_702464:
    if (ctx->pc == 0x702464u) {
        ctx->pc = 0x702468u;
        goto label_702468;
    }
    ctx->pc = 0x702460u;
    SET_GPR_U32(ctx, 31, 0x702468u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x702460u, 0x702468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702468u;
label_702468:
    // 0x702468: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_70246c:
    if (ctx->pc == 0x70246Cu) {
        ctx->pc = 0x702470u;
        goto label_702470;
    }
    ctx->pc = 0x702468u;
    {
        const bool branch_taken_0x702468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x702468) {
            ctx->pc = 0x702488u;
            goto label_702488;
        }
    }
    ctx->pc = 0x702470u;
label_702470:
    // 0x702470: 0xc11e670  jal         func_4799C0
label_702474:
    if (ctx->pc == 0x702474u) {
        ctx->pc = 0x702474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702470u;
        // 0x702474: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702478u;
        goto label_702478;
    }
    ctx->pc = 0x702470u;
    SET_GPR_U32(ctx, 31, 0x702478u);
    ctx->pc = 0x702474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702470u;
    // 0x702474: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x702470u, 0x702478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702478u;
label_702478:
    // 0x702478: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_70247c:
    if (ctx->pc == 0x70247Cu) {
        ctx->pc = 0x70247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702478u;
        // 0x70247c: 0x240200a1  addiu       $v0, $zero, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702480u;
        goto label_702480;
    }
    ctx->pc = 0x702478u;
    {
        const bool branch_taken_0x702478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702478u;
        // 0x70247c: 0x240200a1  addiu       $v0, $zero, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702478) {
            ctx->pc = 0x702488u;
            goto label_702488;
        }
    }
    ctx->pc = 0x702480u;
label_702480:
    // 0x702480: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
label_702484:
    if (ctx->pc == 0x702484u) {
        ctx->pc = 0x702488u;
        goto label_702488;
    }
    ctx->pc = 0x702480u;
    {
        const bool branch_taken_0x702480 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x702480) {
            ctx->pc = 0x7024B0u;
            goto label_7024b0;
        }
    }
    ctx->pc = 0x702488u;
label_702488:
    // 0x702488: 0xc1bae0c  jal         func_6EB830
label_70248c:
    if (ctx->pc == 0x70248Cu) {
        ctx->pc = 0x702490u;
        goto label_702490;
    }
    ctx->pc = 0x702488u;
    SET_GPR_U32(ctx, 31, 0x702490u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x702488u, 0x702490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702490u;
label_702490:
    // 0x702490: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_702494:
    if (ctx->pc == 0x702494u) {
        ctx->pc = 0x702494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702490u;
        // 0x702494: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x702498u;
        goto label_702498;
    }
    ctx->pc = 0x702490u;
    {
        const bool branch_taken_0x702490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x702494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702490u;
        // 0x702494: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702490) {
            ctx->pc = 0x7024B8u;
            goto label_7024b8;
        }
    }
    ctx->pc = 0x702498u;
label_702498:
    // 0x702498: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_70249c:
    if (ctx->pc == 0x70249Cu) {
        ctx->pc = 0x70249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702498u;
        // 0x70249c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7024A0u;
        goto label_7024a0;
    }
    ctx->pc = 0x702498u;
    {
        const bool branch_taken_0x702498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702498u;
        // 0x70249c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702498) {
            ctx->pc = 0x7024A8u;
            goto label_7024a8;
        }
    }
    ctx->pc = 0x7024A0u;
label_7024a0:
    // 0x7024a0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7024a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7024a4:
    // 0x7024a4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7024a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7024a8:
    // 0x7024a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7024ac:
    if (ctx->pc == 0x7024ACu) {
        ctx->pc = 0x7024ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7024A8u;
        // 0x7024ac: 0x9383c879  lbu         $v1, -0x3787($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953081)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7024B0u;
        goto label_7024b0;
    }
    ctx->pc = 0x7024A8u;
    {
        const bool branch_taken_0x7024a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7024ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7024A8u;
        // 0x7024ac: 0x9383c879  lbu         $v1, -0x3787($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953081)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7024a8) {
            ctx->pc = 0x7024BCu;
            goto label_7024bc;
        }
    }
    ctx->pc = 0x7024B0u;
label_7024b0:
    // 0x7024b0: 0xc1ba54c  jal         func_6E9530
label_7024b4:
    if (ctx->pc == 0x7024B4u) {
        ctx->pc = 0x7024B8u;
        goto label_7024b8;
    }
    ctx->pc = 0x7024B0u;
    SET_GPR_U32(ctx, 31, 0x7024B8u);
    ctx->pc = 0x6E9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9530u, 0x7024B0u, 0x7024B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7024B8u;
label_7024b8:
    // 0x7024b8: 0x9383c879  lbu         $v1, -0x3787($gp)
    ctx->pc = 0x7024b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953081)));
label_7024bc:
    // 0x7024bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7024bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7024c0:
    // 0x7024c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_7024c4:
    if (ctx->pc == 0x7024C4u) {
        ctx->pc = 0x7024C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7024C0u;
        // 0x7024c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7024C8u;
        goto label_7024c8;
    }
    ctx->pc = 0x7024C0u;
    {
        const bool branch_taken_0x7024c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7024C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7024C0u;
        // 0x7024c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7024c0) {
            ctx->pc = 0x7024D8u;
            goto label_7024d8;
        }
    }
    ctx->pc = 0x7024C8u;
label_7024c8:
    // 0x7024c8: 0xc1bac48  jal         func_6EB120
label_7024cc:
    if (ctx->pc == 0x7024CCu) {
        ctx->pc = 0x7024D0u;
        goto label_7024d0;
    }
    ctx->pc = 0x7024C8u;
    SET_GPR_U32(ctx, 31, 0x7024D0u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x7024C8u, 0x7024D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7024D0u;
label_7024d0:
    // 0x7024d0: 0xa380c879  sb          $zero, -0x3787($gp)
    ctx->pc = 0x7024d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953081), (uint8_t)GPR_U32(ctx, 0));
label_7024d4:
    // 0x7024d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7024d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7024d8:
    // 0x7024d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7024d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7024dc:
    // 0x7024dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7024dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7024e0:
    // 0x7024e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7024e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7024e4:
    // 0x7024e4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7024e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7024e8:
    // 0x7024e8: 0x3e00008  jr          $ra
label_7024ec:
    if (ctx->pc == 0x7024ECu) {
        ctx->pc = 0x7024ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7024E8u;
        // 0x7024ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7024F0u;
        goto label_fallthrough_0x7024e8;
    }
    ctx->pc = 0x7024E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7024ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7024E8u;
        // 0x7024ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7024E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7024e8:
    ctx->pc = 0x7024F0u;
}
