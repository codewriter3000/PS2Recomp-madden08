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

// Function: sub_007051D0
// Address: 0x7051d0 - 0x705498
void sub_007051D0_0x7051d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007051D0_0x7051d0");
#endif

    switch (ctx->pc) {
        case 0x7051d0u: goto label_7051d0;
        case 0x7051d4u: goto label_7051d4;
        case 0x7051d8u: goto label_7051d8;
        case 0x7051dcu: goto label_7051dc;
        case 0x7051e0u: goto label_7051e0;
        case 0x7051e4u: goto label_7051e4;
        case 0x7051e8u: goto label_7051e8;
        case 0x7051ecu: goto label_7051ec;
        case 0x7051f0u: goto label_7051f0;
        case 0x7051f4u: goto label_7051f4;
        case 0x7051f8u: goto label_7051f8;
        case 0x7051fcu: goto label_7051fc;
        case 0x705200u: goto label_705200;
        case 0x705204u: goto label_705204;
        case 0x705208u: goto label_705208;
        case 0x70520cu: goto label_70520c;
        case 0x705210u: goto label_705210;
        case 0x705214u: goto label_705214;
        case 0x705218u: goto label_705218;
        case 0x70521cu: goto label_70521c;
        case 0x705220u: goto label_705220;
        case 0x705224u: goto label_705224;
        case 0x705228u: goto label_705228;
        case 0x70522cu: goto label_70522c;
        case 0x705230u: goto label_705230;
        case 0x705234u: goto label_705234;
        case 0x705238u: goto label_705238;
        case 0x70523cu: goto label_70523c;
        case 0x705240u: goto label_705240;
        case 0x705244u: goto label_705244;
        case 0x705248u: goto label_705248;
        case 0x70524cu: goto label_70524c;
        case 0x705250u: goto label_705250;
        case 0x705254u: goto label_705254;
        case 0x705258u: goto label_705258;
        case 0x70525cu: goto label_70525c;
        case 0x705260u: goto label_705260;
        case 0x705264u: goto label_705264;
        case 0x705268u: goto label_705268;
        case 0x70526cu: goto label_70526c;
        case 0x705270u: goto label_705270;
        case 0x705274u: goto label_705274;
        case 0x705278u: goto label_705278;
        case 0x70527cu: goto label_70527c;
        case 0x705280u: goto label_705280;
        case 0x705284u: goto label_705284;
        case 0x705288u: goto label_705288;
        case 0x70528cu: goto label_70528c;
        case 0x705290u: goto label_705290;
        case 0x705294u: goto label_705294;
        case 0x705298u: goto label_705298;
        case 0x70529cu: goto label_70529c;
        case 0x7052a0u: goto label_7052a0;
        case 0x7052a4u: goto label_7052a4;
        case 0x7052a8u: goto label_7052a8;
        case 0x7052acu: goto label_7052ac;
        case 0x7052b0u: goto label_7052b0;
        case 0x7052b4u: goto label_7052b4;
        case 0x7052b8u: goto label_7052b8;
        case 0x7052bcu: goto label_7052bc;
        case 0x7052c0u: goto label_7052c0;
        case 0x7052c4u: goto label_7052c4;
        case 0x7052c8u: goto label_7052c8;
        case 0x7052ccu: goto label_7052cc;
        case 0x7052d0u: goto label_7052d0;
        case 0x7052d4u: goto label_7052d4;
        case 0x7052d8u: goto label_7052d8;
        case 0x7052dcu: goto label_7052dc;
        case 0x7052e0u: goto label_7052e0;
        case 0x7052e4u: goto label_7052e4;
        case 0x7052e8u: goto label_7052e8;
        case 0x7052ecu: goto label_7052ec;
        case 0x7052f0u: goto label_7052f0;
        case 0x7052f4u: goto label_7052f4;
        case 0x7052f8u: goto label_7052f8;
        case 0x7052fcu: goto label_7052fc;
        case 0x705300u: goto label_705300;
        case 0x705304u: goto label_705304;
        case 0x705308u: goto label_705308;
        case 0x70530cu: goto label_70530c;
        case 0x705310u: goto label_705310;
        case 0x705314u: goto label_705314;
        case 0x705318u: goto label_705318;
        case 0x70531cu: goto label_70531c;
        case 0x705320u: goto label_705320;
        case 0x705324u: goto label_705324;
        case 0x705328u: goto label_705328;
        case 0x70532cu: goto label_70532c;
        case 0x705330u: goto label_705330;
        case 0x705334u: goto label_705334;
        case 0x705338u: goto label_705338;
        case 0x70533cu: goto label_70533c;
        case 0x705340u: goto label_705340;
        case 0x705344u: goto label_705344;
        case 0x705348u: goto label_705348;
        case 0x70534cu: goto label_70534c;
        case 0x705350u: goto label_705350;
        case 0x705354u: goto label_705354;
        case 0x705358u: goto label_705358;
        case 0x70535cu: goto label_70535c;
        case 0x705360u: goto label_705360;
        case 0x705364u: goto label_705364;
        case 0x705368u: goto label_705368;
        case 0x70536cu: goto label_70536c;
        case 0x705370u: goto label_705370;
        case 0x705374u: goto label_705374;
        case 0x705378u: goto label_705378;
        case 0x70537cu: goto label_70537c;
        case 0x705380u: goto label_705380;
        case 0x705384u: goto label_705384;
        case 0x705388u: goto label_705388;
        case 0x70538cu: goto label_70538c;
        case 0x705390u: goto label_705390;
        case 0x705394u: goto label_705394;
        case 0x705398u: goto label_705398;
        case 0x70539cu: goto label_70539c;
        case 0x7053a0u: goto label_7053a0;
        case 0x7053a4u: goto label_7053a4;
        case 0x7053a8u: goto label_7053a8;
        case 0x7053acu: goto label_7053ac;
        case 0x7053b0u: goto label_7053b0;
        case 0x7053b4u: goto label_7053b4;
        case 0x7053b8u: goto label_7053b8;
        case 0x7053bcu: goto label_7053bc;
        case 0x7053c0u: goto label_7053c0;
        case 0x7053c4u: goto label_7053c4;
        case 0x7053c8u: goto label_7053c8;
        case 0x7053ccu: goto label_7053cc;
        case 0x7053d0u: goto label_7053d0;
        case 0x7053d4u: goto label_7053d4;
        case 0x7053d8u: goto label_7053d8;
        case 0x7053dcu: goto label_7053dc;
        case 0x7053e0u: goto label_7053e0;
        case 0x7053e4u: goto label_7053e4;
        case 0x7053e8u: goto label_7053e8;
        case 0x7053ecu: goto label_7053ec;
        case 0x7053f0u: goto label_7053f0;
        case 0x7053f4u: goto label_7053f4;
        case 0x7053f8u: goto label_7053f8;
        case 0x7053fcu: goto label_7053fc;
        case 0x705400u: goto label_705400;
        case 0x705404u: goto label_705404;
        case 0x705408u: goto label_705408;
        case 0x70540cu: goto label_70540c;
        case 0x705410u: goto label_705410;
        case 0x705414u: goto label_705414;
        case 0x705418u: goto label_705418;
        case 0x70541cu: goto label_70541c;
        case 0x705420u: goto label_705420;
        case 0x705424u: goto label_705424;
        case 0x705428u: goto label_705428;
        case 0x70542cu: goto label_70542c;
        case 0x705430u: goto label_705430;
        case 0x705434u: goto label_705434;
        case 0x705438u: goto label_705438;
        case 0x70543cu: goto label_70543c;
        case 0x705440u: goto label_705440;
        case 0x705444u: goto label_705444;
        case 0x705448u: goto label_705448;
        case 0x70544cu: goto label_70544c;
        case 0x705450u: goto label_705450;
        case 0x705454u: goto label_705454;
        case 0x705458u: goto label_705458;
        case 0x70545cu: goto label_70545c;
        case 0x705460u: goto label_705460;
        case 0x705464u: goto label_705464;
        case 0x705468u: goto label_705468;
        case 0x70546cu: goto label_70546c;
        case 0x705470u: goto label_705470;
        case 0x705474u: goto label_705474;
        case 0x705478u: goto label_705478;
        case 0x70547cu: goto label_70547c;
        case 0x705480u: goto label_705480;
        case 0x705484u: goto label_705484;
        case 0x705488u: goto label_705488;
        case 0x70548cu: goto label_70548c;
        case 0x705490u: goto label_705490;
        case 0x705494u: goto label_705494;
        default: break;
    }

    ctx->pc = 0x7051d0u;

label_7051d0:
    // 0x7051d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7051d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7051d4:
    // 0x7051d4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7051d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7051d8:
    // 0x7051d8: 0x27a50044  addiu       $a1, $sp, 0x44
    ctx->pc = 0x7051d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_7051dc:
    // 0x7051dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7051dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7051e0:
    // 0x7051e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7051e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7051e4:
    // 0x7051e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7051e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7051e8:
    // 0x7051e8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7051e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7051ec:
    // 0x7051ec: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x7051ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_7051f0:
    // 0x7051f0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7051f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7051f4:
    // 0x7051f4: 0xc1c2510  jal         func_709440
label_7051f8:
    if (ctx->pc == 0x7051F8u) {
        ctx->pc = 0x7051F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7051F4u;
        // 0x7051f8: 0xa3b10010  sb          $s1, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7051FCu;
        goto label_7051fc;
    }
    ctx->pc = 0x7051F4u;
    SET_GPR_U32(ctx, 31, 0x7051FCu);
    ctx->pc = 0x7051F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7051F4u;
    // 0x7051f8: 0xa3b10010  sb          $s1, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x7051F4u, 0x7051FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7051FCu;
label_7051fc:
    // 0x7051fc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7051fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_705200:
    // 0x705200: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x705200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_705204:
    // 0x705204: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_705208:
    if (ctx->pc == 0x705208u) {
        ctx->pc = 0x705208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705204u;
        // 0x705208: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70520Cu;
        goto label_70520c;
    }
    ctx->pc = 0x705204u;
    {
        const bool branch_taken_0x705204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x705208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705204u;
        // 0x705208: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705204) {
            ctx->pc = 0x70531Cu;
            goto label_70531c;
        }
    }
    ctx->pc = 0x70520Cu;
label_70520c:
    // 0x70520c: 0x5462009c  bnel        $v1, $v0, . + 4 + (0x9C << 2)
label_705210:
    if (ctx->pc == 0x705210u) {
        ctx->pc = 0x705210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70520Cu;
        // 0x705210: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705214u;
        goto label_705214;
    }
    ctx->pc = 0x70520Cu;
    {
        const bool branch_taken_0x70520c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x70520c) {
            ctx->pc = 0x705210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70520Cu;
            // 0x705210: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705480u;
            goto label_705480;
        }
    }
    ctx->pc = 0x705214u;
label_705214:
    // 0x705214: 0x9384c8c4  lbu         $a0, -0x373C($gp)
    ctx->pc = 0x705214u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953156)));
label_705218:
    // 0x705218: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x705218u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_70521c:
    // 0x70521c: 0x24c62b1c  addiu       $a2, $a2, 0x2B1C
    ctx->pc = 0x70521cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11036));
label_705220:
    // 0x705220: 0xc070c30  jal         func_1C30C0
label_705224:
    if (ctx->pc == 0x705224u) {
        ctx->pc = 0x705224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705220u;
        // 0x705224: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705228u;
        goto label_705228;
    }
    ctx->pc = 0x705220u;
    SET_GPR_U32(ctx, 31, 0x705228u);
    ctx->pc = 0x705224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705220u;
    // 0x705224: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C30C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C30C0u, 0x705220u, 0x705228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705228u;
label_705228:
    // 0x705228: 0x9383c8c5  lbu         $v1, -0x373B($gp)
    ctx->pc = 0x705228u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953157)));
label_70522c:
    // 0x70522c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_705230:
    if (ctx->pc == 0x705230u) {
        ctx->pc = 0x705230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70522Cu;
        // 0x705230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705234u;
        goto label_705234;
    }
    ctx->pc = 0x70522Cu;
    {
        const bool branch_taken_0x70522c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x705230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70522Cu;
        // 0x705230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70522c) {
            ctx->pc = 0x705278u;
            goto label_705278;
        }
    }
    ctx->pc = 0x705234u;
label_705234:
    // 0x705234: 0x3c040070  lui         $a0, 0x70
    ctx->pc = 0x705234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)112 << 16));
label_705238:
    // 0x705238: 0xc070c0a  jal         func_1C3028
label_70523c:
    if (ctx->pc == 0x70523Cu) {
        ctx->pc = 0x70523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705238u;
        // 0x70523c: 0x24844f08  addiu       $a0, $a0, 0x4F08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705240u;
        goto label_705240;
    }
    ctx->pc = 0x705238u;
    SET_GPR_U32(ctx, 31, 0x705240u);
    ctx->pc = 0x70523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705238u;
    // 0x70523c: 0x24844f08  addiu       $a0, $a0, 0x4F08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3028u, 0x705238u, 0x705240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705240u;
label_705240:
    // 0x705240: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x705240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_705244:
    // 0x705244: 0x8ca52b1c  lw          $a1, 0x2B1C($a1)
    ctx->pc = 0x705244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11036)));
label_705248:
    // 0x705248: 0xc070c0c  jal         func_1C3030
label_70524c:
    if (ctx->pc == 0x70524Cu) {
        ctx->pc = 0x70524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705248u;
        // 0x70524c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705250u;
        goto label_705250;
    }
    ctx->pc = 0x705248u;
    SET_GPR_U32(ctx, 31, 0x705250u);
    ctx->pc = 0x70524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705248u;
    // 0x70524c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3030u, 0x705248u, 0x705250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705250u;
label_705250:
    // 0x705250: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x705250u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_705254:
    // 0x705254: 0xc070c0a  jal         func_1C3028
label_705258:
    if (ctx->pc == 0x705258u) {
        ctx->pc = 0x705258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705254u;
        // 0x705258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70525Cu;
        goto label_70525c;
    }
    ctx->pc = 0x705254u;
    SET_GPR_U32(ctx, 31, 0x70525Cu);
    ctx->pc = 0x705258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705254u;
    // 0x705258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3028u, 0x705254u, 0x70525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70525Cu;
label_70525c:
    // 0x70525c: 0x56000048  bnel        $s0, $zero, . + 4 + (0x48 << 2)
label_705260:
    if (ctx->pc == 0x705260u) {
        ctx->pc = 0x705260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70525Cu;
        // 0x705260: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705264u;
        goto label_705264;
    }
    ctx->pc = 0x70525Cu;
    {
        const bool branch_taken_0x70525c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x70525c) {
            ctx->pc = 0x705260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70525Cu;
            // 0x705260: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705380u;
            goto label_705380;
        }
    }
    ctx->pc = 0x705264u;
label_705264:
    // 0x705264: 0x8f82c8cc  lw          $v0, -0x3734($gp)
    ctx->pc = 0x705264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
label_705268:
    // 0x705268: 0x50400084  beql        $v0, $zero, . + 4 + (0x84 << 2)
label_70526c:
    if (ctx->pc == 0x70526Cu) {
        ctx->pc = 0x70526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705268u;
        // 0x70526c: 0xa391c8c6  sb          $s1, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705270u;
        goto label_705270;
    }
    ctx->pc = 0x705268u;
    {
        const bool branch_taken_0x705268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x705268) {
            ctx->pc = 0x70526Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705268u;
            // 0x70526c: 0xa391c8c6  sb          $s1, -0x373A($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70547Cu;
            goto label_70547c;
        }
    }
    ctx->pc = 0x705270u;
label_705270:
    // 0x705270: 0x10000043  b           . + 4 + (0x43 << 2)
label_705274:
    if (ctx->pc == 0x705274u) {
        ctx->pc = 0x705274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705270u;
        // 0x705274: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705278u;
        goto label_705278;
    }
    ctx->pc = 0x705270u;
    {
        const bool branch_taken_0x705270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705270u;
        // 0x705274: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705270) {
            ctx->pc = 0x705380u;
            goto label_705380;
        }
    }
    ctx->pc = 0x705278u;
label_705278:
    // 0x705278: 0x8f83c8c8  lw          $v1, -0x3738($gp)
    ctx->pc = 0x705278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953160)));
label_70527c:
    // 0x70527c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_705280:
    if (ctx->pc == 0x705280u) {
        ctx->pc = 0x705280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70527Cu;
        // 0x705280: 0x8f8253ac  lw          $v0, 0x53AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705284u;
        goto label_705284;
    }
    ctx->pc = 0x70527Cu;
    {
        const bool branch_taken_0x70527c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x705280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70527Cu;
        // 0x705280: 0x8f8253ac  lw          $v0, 0x53AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70527c) {
            ctx->pc = 0x705288u;
            goto label_705288;
        }
    }
    ctx->pc = 0x705284u;
label_705284:
    // 0x705284: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x705284u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_705288:
    // 0x705288: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_70528c:
    if (ctx->pc == 0x70528Cu) {
        ctx->pc = 0x70528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705288u;
        // 0x70528c: 0x8f82c8d0  lw          $v0, -0x3730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705290u;
        goto label_705290;
    }
    ctx->pc = 0x705288u;
    {
        const bool branch_taken_0x705288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x70528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705288u;
        // 0x70528c: 0x8f82c8d0  lw          $v0, -0x3730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705288) {
            ctx->pc = 0x7052BCu;
            goto label_7052bc;
        }
    }
    ctx->pc = 0x705290u;
label_705290:
    // 0x705290: 0xc1f2a06  jal         func_7CA818
label_705294:
    if (ctx->pc == 0x705294u) {
        ctx->pc = 0x705298u;
        goto label_705298;
    }
    ctx->pc = 0x705290u;
    SET_GPR_U32(ctx, 31, 0x705298u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x705290u, 0x705298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705298u;
label_705298:
    // 0x705298: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x705298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_70529c:
    // 0x70529c: 0xc1c25fe  jal         func_7097F8
label_7052a0:
    if (ctx->pc == 0x7052A0u) {
        ctx->pc = 0x7052A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70529Cu;
        // 0x7052a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7052A4u;
        goto label_7052a4;
    }
    ctx->pc = 0x70529Cu;
    SET_GPR_U32(ctx, 31, 0x7052A4u);
    ctx->pc = 0x7052A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70529Cu;
    // 0x7052a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x70529Cu, 0x7052A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7052A4u;
label_7052a4:
    // 0x7052a4: 0x8f82c8cc  lw          $v0, -0x3734($gp)
    ctx->pc = 0x7052a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
label_7052a8:
    // 0x7052a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7052ac:
    if (ctx->pc == 0x7052ACu) {
        ctx->pc = 0x7052ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052A8u;
        // 0x7052ac: 0x8f82c8d0  lw          $v0, -0x3730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7052B0u;
        goto label_7052b0;
    }
    ctx->pc = 0x7052A8u;
    {
        const bool branch_taken_0x7052a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7052ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052A8u;
        // 0x7052ac: 0x8f82c8d0  lw          $v0, -0x3730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7052a8) {
            ctx->pc = 0x7052BCu;
            goto label_7052bc;
        }
    }
    ctx->pc = 0x7052B0u;
label_7052b0:
    // 0x7052b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7052b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7052b4:
    // 0x7052b4: 0xaf82c8cc  sw          $v0, -0x3734($gp)
    ctx->pc = 0x7052b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 2));
label_7052b8:
    // 0x7052b8: 0x8f82c8d0  lw          $v0, -0x3730($gp)
    ctx->pc = 0x7052b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
label_7052bc:
    // 0x7052bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7052c0:
    if (ctx->pc == 0x7052C0u) {
        ctx->pc = 0x7052C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052BCu;
        // 0x7052c0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7052C4u;
        goto label_7052c4;
    }
    ctx->pc = 0x7052BCu;
    {
        const bool branch_taken_0x7052bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7052C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052BCu;
        // 0x7052c0: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7052bc) {
            ctx->pc = 0x7052D0u;
            goto label_7052d0;
        }
    }
    ctx->pc = 0x7052C4u;
label_7052c4:
    // 0x7052c4: 0x40f809  jalr        $v0
label_7052c8:
    if (ctx->pc == 0x7052C8u) {
        ctx->pc = 0x7052C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052C4u;
        // 0x7052c8: 0x8f84c8cc  lw          $a0, -0x3734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7052CCu;
        goto label_7052cc;
    }
    ctx->pc = 0x7052C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7052CCu);
        ctx->pc = 0x7052C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052C4u;
        // 0x7052c8: 0x8f84c8cc  lw          $a0, -0x3734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7052C4u, 0x7052CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7052CCu;
label_7052cc:
    // 0x7052cc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x7052ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7052d0:
    // 0x7052d0: 0xc1c23ce  jal         func_708F38
label_7052d4:
    if (ctx->pc == 0x7052D4u) {
        ctx->pc = 0x7052D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052D0u;
        // 0x7052d4: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7052D8u;
        goto label_7052d8;
    }
    ctx->pc = 0x7052D0u;
    SET_GPR_U32(ctx, 31, 0x7052D8u);
    ctx->pc = 0x7052D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7052D0u;
    // 0x7052d4: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x7052D0u, 0x7052D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7052D8u;
label_7052d8:
    // 0x7052d8: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
label_7052dc:
    if (ctx->pc == 0x7052DCu) {
        ctx->pc = 0x7052DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052D8u;
        // 0x7052dc: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7052E0u;
        goto label_7052e0;
    }
    ctx->pc = 0x7052D8u;
    {
        const bool branch_taken_0x7052d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7052DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052D8u;
        // 0x7052dc: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7052d8) {
            ctx->pc = 0x70547Cu;
            goto label_70547c;
        }
    }
    ctx->pc = 0x7052E0u;
label_7052e0:
    // 0x7052e0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x7052e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_7052e4:
    // 0x7052e4: 0xc1f2ad2  jal         func_7CAB48
label_7052e8:
    if (ctx->pc == 0x7052E8u) {
        ctx->pc = 0x7052E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052E4u;
        // 0x7052e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7052ECu;
        goto label_7052ec;
    }
    ctx->pc = 0x7052E4u;
    SET_GPR_U32(ctx, 31, 0x7052ECu);
    ctx->pc = 0x7052E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7052E4u;
    // 0x7052e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x7052E4u, 0x7052ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7052ECu;
label_7052ec:
    // 0x7052ec: 0x8fb10040  lw          $s1, 0x40($sp)
    ctx->pc = 0x7052ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7052f0:
    // 0x7052f0: 0x8fb20044  lw          $s2, 0x44($sp)
    ctx->pc = 0x7052f0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_7052f4:
    // 0x7052f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7052f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7052f8:
    // 0x7052f8: 0xc1c1fe4  jal         func_707F90
label_7052fc:
    if (ctx->pc == 0x7052FCu) {
        ctx->pc = 0x7052FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7052F8u;
        // 0x7052fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705300u;
        goto label_705300;
    }
    ctx->pc = 0x7052F8u;
    SET_GPR_U32(ctx, 31, 0x705300u);
    ctx->pc = 0x7052FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7052F8u;
    // 0x7052fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x7052F8u, 0x705300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705300u;
label_705300:
    // 0x705300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x705300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_705304:
    // 0x705304: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x705304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_705308:
    // 0x705308: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x705308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70530c:
    // 0x70530c: 0xc1c20dc  jal         func_708370
label_705310:
    if (ctx->pc == 0x705310u) {
        ctx->pc = 0x705310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70530Cu;
        // 0x705310: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705314u;
        goto label_705314;
    }
    ctx->pc = 0x70530Cu;
    SET_GPR_U32(ctx, 31, 0x705314u);
    ctx->pc = 0x705310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70530Cu;
    // 0x705310: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x70530Cu, 0x705314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705314u;
label_705314:
    // 0x705314: 0x1000005a  b           . + 4 + (0x5A << 2)
label_705318:
    if (ctx->pc == 0x705318u) {
        ctx->pc = 0x705318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705314u;
        // 0x705318: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70531Cu;
        goto label_70531c;
    }
    ctx->pc = 0x705314u;
    {
        const bool branch_taken_0x705314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705314u;
        // 0x705318: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705314) {
            ctx->pc = 0x705480u;
            goto label_705480;
        }
    }
    ctx->pc = 0x70531Cu;
label_70531c:
    // 0x70531c: 0x9384c8c4  lbu         $a0, -0x373C($gp)
    ctx->pc = 0x70531cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953156)));
label_705320:
    // 0x705320: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x705320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_705324:
    // 0x705324: 0x24c62b1c  addiu       $a2, $a2, 0x2B1C
    ctx->pc = 0x705324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11036));
label_705328:
    // 0x705328: 0xc070c30  jal         func_1C30C0
label_70532c:
    if (ctx->pc == 0x70532Cu) {
        ctx->pc = 0x70532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705328u;
        // 0x70532c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705330u;
        goto label_705330;
    }
    ctx->pc = 0x705328u;
    SET_GPR_U32(ctx, 31, 0x705330u);
    ctx->pc = 0x70532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705328u;
    // 0x70532c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C30C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C30C0u, 0x705328u, 0x705330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705330u;
label_705330:
    // 0x705330: 0x9383c8c5  lbu         $v1, -0x373B($gp)
    ctx->pc = 0x705330u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953157)));
label_705334:
    // 0x705334: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
label_705338:
    if (ctx->pc == 0x705338u) {
        ctx->pc = 0x705338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705334u;
        // 0x705338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70533Cu;
        goto label_70533c;
    }
    ctx->pc = 0x705334u;
    {
        const bool branch_taken_0x705334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x705338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705334u;
        // 0x705338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705334) {
            ctx->pc = 0x7053B4u;
            goto label_7053b4;
        }
    }
    ctx->pc = 0x70533Cu;
label_70533c:
    // 0x70533c: 0x3c040070  lui         $a0, 0x70
    ctx->pc = 0x70533cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)112 << 16));
label_705340:
    // 0x705340: 0xc070c0a  jal         func_1C3028
label_705344:
    if (ctx->pc == 0x705344u) {
        ctx->pc = 0x705344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705340u;
        // 0x705344: 0x24844f08  addiu       $a0, $a0, 0x4F08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705348u;
        goto label_705348;
    }
    ctx->pc = 0x705340u;
    SET_GPR_U32(ctx, 31, 0x705348u);
    ctx->pc = 0x705344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705340u;
    // 0x705344: 0x24844f08  addiu       $a0, $a0, 0x4F08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3028u, 0x705340u, 0x705348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705348u;
label_705348:
    // 0x705348: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x705348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_70534c:
    // 0x70534c: 0x8ca52b1c  lw          $a1, 0x2B1C($a1)
    ctx->pc = 0x70534cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11036)));
label_705350:
    // 0x705350: 0xc070c0c  jal         func_1C3030
label_705354:
    if (ctx->pc == 0x705354u) {
        ctx->pc = 0x705354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705350u;
        // 0x705354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705358u;
        goto label_705358;
    }
    ctx->pc = 0x705350u;
    SET_GPR_U32(ctx, 31, 0x705358u);
    ctx->pc = 0x705354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705350u;
    // 0x705354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3030u, 0x705350u, 0x705358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705358u;
label_705358:
    // 0x705358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x705358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70535c:
    // 0x70535c: 0xc070c0a  jal         func_1C3028
label_705360:
    if (ctx->pc == 0x705360u) {
        ctx->pc = 0x705360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70535Cu;
        // 0x705360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705364u;
        goto label_705364;
    }
    ctx->pc = 0x70535Cu;
    SET_GPR_U32(ctx, 31, 0x705364u);
    ctx->pc = 0x705360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70535Cu;
    // 0x705360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3028u, 0x70535Cu, 0x705364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705364u;
label_705364:
    // 0x705364: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
label_705368:
    if (ctx->pc == 0x705368u) {
        ctx->pc = 0x705368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705364u;
        // 0x705368: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70536Cu;
        goto label_70536c;
    }
    ctx->pc = 0x705364u;
    {
        const bool branch_taken_0x705364 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x705364) {
            ctx->pc = 0x705368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705364u;
            // 0x705368: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705380u;
            goto label_705380;
        }
    }
    ctx->pc = 0x70536Cu;
label_70536c:
    // 0x70536c: 0x8f82c8cc  lw          $v0, -0x3734($gp)
    ctx->pc = 0x70536cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
label_705370:
    // 0x705370: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_705374:
    if (ctx->pc == 0x705374u) {
        ctx->pc = 0x705374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705370u;
        // 0x705374: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705378u;
        goto label_705378;
    }
    ctx->pc = 0x705370u;
    {
        const bool branch_taken_0x705370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x705370) {
            ctx->pc = 0x705374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705370u;
            // 0x705374: 0xa380c8c6  sb          $zero, -0x373A($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705380u;
            goto label_705380;
        }
    }
    ctx->pc = 0x705378u;
label_705378:
    // 0x705378: 0x10000040  b           . + 4 + (0x40 << 2)
label_70537c:
    if (ctx->pc == 0x70537Cu) {
        ctx->pc = 0x70537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705378u;
        // 0x70537c: 0xa391c8c6  sb          $s1, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705380u;
        goto label_705380;
    }
    ctx->pc = 0x705378u;
    {
        const bool branch_taken_0x705378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705378u;
        // 0x70537c: 0xa391c8c6  sb          $s1, -0x373A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953158), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705378) {
            ctx->pc = 0x70547Cu;
            goto label_70547c;
        }
    }
    ctx->pc = 0x705380u;
label_705380:
    // 0x705380: 0x1200003f  beqz        $s0, . + 4 + (0x3F << 2)
label_705384:
    if (ctx->pc == 0x705384u) {
        ctx->pc = 0x705384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705380u;
        // 0x705384: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705388u;
        goto label_705388;
    }
    ctx->pc = 0x705380u;
    {
        const bool branch_taken_0x705380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x705384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705380u;
        // 0x705384: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705380) {
            ctx->pc = 0x705480u;
            goto label_705480;
        }
    }
    ctx->pc = 0x705388u;
label_705388:
    // 0x705388: 0xc1f2a06  jal         func_7CA818
label_70538c:
    if (ctx->pc == 0x70538Cu) {
        ctx->pc = 0x705390u;
        goto label_705390;
    }
    ctx->pc = 0x705388u;
    SET_GPR_U32(ctx, 31, 0x705390u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x705388u, 0x705390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705390u;
label_705390:
    // 0x705390: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x705390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_705394:
    // 0x705394: 0xc1c25fe  jal         func_7097F8
label_705398:
    if (ctx->pc == 0x705398u) {
        ctx->pc = 0x705398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705394u;
        // 0x705398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70539Cu;
        goto label_70539c;
    }
    ctx->pc = 0x705394u;
    SET_GPR_U32(ctx, 31, 0x70539Cu);
    ctx->pc = 0x705398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705394u;
    // 0x705398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x705394u, 0x70539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70539Cu;
label_70539c:
    // 0x70539c: 0x8f82c8cc  lw          $v0, -0x3734($gp)
    ctx->pc = 0x70539cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
label_7053a0:
    // 0x7053a0: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
label_7053a4:
    if (ctx->pc == 0x7053A4u) {
        ctx->pc = 0x7053A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053A0u;
        // 0x7053a4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7053A8u;
        goto label_7053a8;
    }
    ctx->pc = 0x7053A0u;
    {
        const bool branch_taken_0x7053a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7053A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053A0u;
        // 0x7053a4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7053a0) {
            ctx->pc = 0x705480u;
            goto label_705480;
        }
    }
    ctx->pc = 0x7053A8u;
label_7053a8:
    // 0x7053a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7053a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7053ac:
    // 0x7053ac: 0x10000034  b           . + 4 + (0x34 << 2)
label_7053b0:
    if (ctx->pc == 0x7053B0u) {
        ctx->pc = 0x7053B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053ACu;
        // 0x7053b0: 0xaf82c8cc  sw          $v0, -0x3734($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7053B4u;
        goto label_7053b4;
    }
    ctx->pc = 0x7053ACu;
    {
        const bool branch_taken_0x7053ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7053B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053ACu;
        // 0x7053b0: 0xaf82c8cc  sw          $v0, -0x3734($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7053ac) {
            ctx->pc = 0x705480u;
            goto label_705480;
        }
    }
    ctx->pc = 0x7053B4u;
label_7053b4:
    // 0x7053b4: 0x8f83c8c8  lw          $v1, -0x3738($gp)
    ctx->pc = 0x7053b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953160)));
label_7053b8:
    // 0x7053b8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_7053bc:
    if (ctx->pc == 0x7053BCu) {
        ctx->pc = 0x7053BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053B8u;
        // 0x7053bc: 0x8f8253ac  lw          $v0, 0x53AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7053C0u;
        goto label_7053c0;
    }
    ctx->pc = 0x7053B8u;
    {
        const bool branch_taken_0x7053b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7053BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053B8u;
        // 0x7053bc: 0x8f8253ac  lw          $v0, 0x53AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7053b8) {
            ctx->pc = 0x7053C4u;
            goto label_7053c4;
        }
    }
    ctx->pc = 0x7053C0u;
label_7053c0:
    // 0x7053c0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7053c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7053c4:
    // 0x7053c4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_7053c8:
    if (ctx->pc == 0x7053C8u) {
        ctx->pc = 0x7053C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053C4u;
        // 0x7053c8: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7053CCu;
        goto label_7053cc;
    }
    ctx->pc = 0x7053C4u;
    {
        const bool branch_taken_0x7053c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7053C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053C4u;
        // 0x7053c8: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7053c4) {
            ctx->pc = 0x7053F8u;
            goto label_7053f8;
        }
    }
    ctx->pc = 0x7053CCu;
label_7053cc:
    // 0x7053cc: 0xc1f2a06  jal         func_7CA818
label_7053d0:
    if (ctx->pc == 0x7053D0u) {
        ctx->pc = 0x7053D4u;
        goto label_7053d4;
    }
    ctx->pc = 0x7053CCu;
    SET_GPR_U32(ctx, 31, 0x7053D4u);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x7053CCu, 0x7053D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7053D4u;
label_7053d4:
    // 0x7053d4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x7053d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7053d8:
    // 0x7053d8: 0xc1c25fe  jal         func_7097F8
label_7053dc:
    if (ctx->pc == 0x7053DCu) {
        ctx->pc = 0x7053DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053D8u;
        // 0x7053dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7053E0u;
        goto label_7053e0;
    }
    ctx->pc = 0x7053D8u;
    SET_GPR_U32(ctx, 31, 0x7053E0u);
    ctx->pc = 0x7053DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7053D8u;
    // 0x7053dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x7053D8u, 0x7053E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7053E0u;
label_7053e0:
    // 0x7053e0: 0x8f82c8cc  lw          $v0, -0x3734($gp)
    ctx->pc = 0x7053e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
label_7053e4:
    // 0x7053e4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_7053e8:
    if (ctx->pc == 0x7053E8u) {
        ctx->pc = 0x7053E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053E4u;
        // 0x7053e8: 0x8f82c8d0  lw          $v0, -0x3730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7053ECu;
        goto label_7053ec;
    }
    ctx->pc = 0x7053E4u;
    {
        const bool branch_taken_0x7053e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7053E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053E4u;
        // 0x7053e8: 0x8f82c8d0  lw          $v0, -0x3730($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7053e4) {
            ctx->pc = 0x705424u;
            goto label_705424;
        }
    }
    ctx->pc = 0x7053ECu;
label_7053ec:
    // 0x7053ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7053ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7053f0:
    // 0x7053f0: 0x1000000b  b           . + 4 + (0xB << 2)
label_7053f4:
    if (ctx->pc == 0x7053F4u) {
        ctx->pc = 0x7053F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053F0u;
        // 0x7053f4: 0xaf82c8cc  sw          $v0, -0x3734($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7053F8u;
        goto label_7053f8;
    }
    ctx->pc = 0x7053F0u;
    {
        const bool branch_taken_0x7053f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7053F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7053F0u;
        // 0x7053f4: 0xaf82c8cc  sw          $v0, -0x3734($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7053f0) {
            ctx->pc = 0x705420u;
            goto label_705420;
        }
    }
    ctx->pc = 0x7053F8u;
label_7053f8:
    // 0x7053f8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x7053f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_7053fc:
    // 0x7053fc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7053fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_705400:
    // 0x705400: 0x8ce72b1c  lw          $a3, 0x2B1C($a3)
    ctx->pc = 0x705400u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11036)));
label_705404:
    // 0x705404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x705404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_705408:
    // 0x705408: 0x24a53be0  addiu       $a1, $a1, 0x3BE0
    ctx->pc = 0x705408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15328));
label_70540c:
    // 0x70540c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x70540cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
label_705410:
    // 0x705410: 0xc1ff91c  jal         func_7FE470
label_705414:
    if (ctx->pc == 0x705414u) {
        ctx->pc = 0x705414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705410u;
        // 0x705414: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705418u;
        goto label_705418;
    }
    ctx->pc = 0x705410u;
    SET_GPR_U32(ctx, 31, 0x705418u);
    ctx->pc = 0x705414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705410u;
    // 0x705414: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x705410u, 0x705418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705418u;
label_705418:
    // 0x705418: 0xc09a9bc  jal         func_26A6F0
label_70541c:
    if (ctx->pc == 0x70541Cu) {
        ctx->pc = 0x70541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705418u;
        // 0x70541c: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705420u;
        goto label_705420;
    }
    ctx->pc = 0x705418u;
    SET_GPR_U32(ctx, 31, 0x705420u);
    ctx->pc = 0x70541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705418u;
    // 0x70541c: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A6F0u, 0x705418u, 0x705420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705420u;
label_705420:
    // 0x705420: 0x8f82c8d0  lw          $v0, -0x3730($gp)
    ctx->pc = 0x705420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953168)));
label_705424:
    // 0x705424: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_705428:
    if (ctx->pc == 0x705428u) {
        ctx->pc = 0x705428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705424u;
        // 0x705428: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70542Cu;
        goto label_70542c;
    }
    ctx->pc = 0x705424u;
    {
        const bool branch_taken_0x705424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705424u;
        // 0x705428: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705424) {
            ctx->pc = 0x705438u;
            goto label_705438;
        }
    }
    ctx->pc = 0x70542Cu;
label_70542c:
    // 0x70542c: 0x40f809  jalr        $v0
label_705430:
    if (ctx->pc == 0x705430u) {
        ctx->pc = 0x705430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70542Cu;
        // 0x705430: 0x8f84c8cc  lw          $a0, -0x3734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705434u;
        goto label_705434;
    }
    ctx->pc = 0x70542Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x705434u);
        ctx->pc = 0x705430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70542Cu;
        // 0x705430: 0x8f84c8cc  lw          $a0, -0x3734($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953164)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70542Cu, 0x705434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x705434u;
label_705434:
    // 0x705434: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x705434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_705438:
    // 0x705438: 0xc1c23ce  jal         func_708F38
label_70543c:
    if (ctx->pc == 0x70543Cu) {
        ctx->pc = 0x70543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705438u;
        // 0x70543c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705440u;
        goto label_705440;
    }
    ctx->pc = 0x705438u;
    SET_GPR_U32(ctx, 31, 0x705440u);
    ctx->pc = 0x70543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705438u;
    // 0x70543c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x705438u, 0x705440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705440u;
label_705440:
    // 0x705440: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_705444:
    if (ctx->pc == 0x705444u) {
        ctx->pc = 0x705444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705440u;
        // 0x705444: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705448u;
        goto label_705448;
    }
    ctx->pc = 0x705440u;
    {
        const bool branch_taken_0x705440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705440u;
        // 0x705444: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705440) {
            ctx->pc = 0x70547Cu;
            goto label_70547c;
        }
    }
    ctx->pc = 0x705448u;
label_705448:
    // 0x705448: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x705448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_70544c:
    // 0x70544c: 0xc1f2ad2  jal         func_7CAB48
label_705450:
    if (ctx->pc == 0x705450u) {
        ctx->pc = 0x705450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70544Cu;
        // 0x705450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705454u;
        goto label_705454;
    }
    ctx->pc = 0x70544Cu;
    SET_GPR_U32(ctx, 31, 0x705454u);
    ctx->pc = 0x705450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70544Cu;
    // 0x705450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x70544Cu, 0x705454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705454u;
label_705454:
    // 0x705454: 0x8fb10040  lw          $s1, 0x40($sp)
    ctx->pc = 0x705454u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_705458:
    // 0x705458: 0x8fb20044  lw          $s2, 0x44($sp)
    ctx->pc = 0x705458u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_70545c:
    // 0x70545c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70545cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_705460:
    // 0x705460: 0xc1c1fe4  jal         func_707F90
label_705464:
    if (ctx->pc == 0x705464u) {
        ctx->pc = 0x705464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705460u;
        // 0x705464: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705468u;
        goto label_705468;
    }
    ctx->pc = 0x705460u;
    SET_GPR_U32(ctx, 31, 0x705468u);
    ctx->pc = 0x705464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705460u;
    // 0x705464: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x705460u, 0x705468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705468u;
label_705468:
    // 0x705468: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x705468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_70546c:
    // 0x70546c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x70546cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_705470:
    // 0x705470: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x705470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_705474:
    // 0x705474: 0xc1c20dc  jal         func_708370
label_705478:
    if (ctx->pc == 0x705478u) {
        ctx->pc = 0x705478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705474u;
        // 0x705478: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70547Cu;
        goto label_70547c;
    }
    ctx->pc = 0x705474u;
    SET_GPR_U32(ctx, 31, 0x70547Cu);
    ctx->pc = 0x705478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705474u;
    // 0x705478: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708370u, 0x705474u, 0x70547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70547Cu;
label_70547c:
    // 0x70547c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x70547cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_705480:
    // 0x705480: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x705480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_705484:
    // 0x705484: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x705484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_705488:
    // 0x705488: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x705488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_70548c:
    // 0x70548c: 0x3e00008  jr          $ra
label_705490:
    if (ctx->pc == 0x705490u) {
        ctx->pc = 0x705490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70548Cu;
        // 0x705490: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x705494u;
        goto label_705494;
    }
    ctx->pc = 0x70548Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70548Cu;
        // 0x705490: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70548Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705494u;
label_705494:
    // 0x705494: 0x0  nop
    ctx->pc = 0x705494u;
    // NOP
}
