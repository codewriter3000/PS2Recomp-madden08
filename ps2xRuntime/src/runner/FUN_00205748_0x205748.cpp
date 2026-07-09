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

// Function: FUN_00205748
// Address: 0x205748 - 0x2063d8
void FUN_00205748_0x205748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00205748_0x205748");
#endif

    switch (ctx->pc) {
        case 0x205afcu: goto label_205afc;
        case 0x205b10u: goto label_205b10;
        case 0x205b2cu: goto label_205b2c;
        case 0x205b50u: goto label_205b50;
        case 0x205bfcu: goto label_205bfc;
        case 0x205c40u: goto label_205c40;
        case 0x205c8cu: goto label_205c8c;
        case 0x205ed4u: goto label_205ed4;
        case 0x205eecu: goto label_205eec;
        case 0x205f10u: goto label_205f10;
        case 0x205f20u: goto label_205f20;
        case 0x205f60u: goto label_205f60;
        case 0x2061f4u: goto label_2061f4;
        case 0x20621cu: goto label_20621c;
        case 0x206230u: goto label_206230;
        case 0x206250u: goto label_206250;
        case 0x20628cu: goto label_20628c;
        case 0x2062c0u: goto label_2062c0;
        case 0x206304u: goto label_206304;
        case 0x206318u: goto label_206318;
        case 0x206338u: goto label_206338;
        case 0x206388u: goto label_206388;
        case 0x2063a0u: goto label_2063a0;
        default: break;
    }

    ctx->pc = 0x205748u;

    // 0x205748: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x205748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x20574c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20574cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205750: 0xafa40104  sw          $a0, 0x104($sp)
    ctx->pc = 0x205750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 4));
    // 0x205754: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x205754u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205758: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x205758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x20575c: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x20575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x205760: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x205760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x205764: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x205764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x205768: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x205768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x20576c: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x20576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x205770: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x205770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x205774: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x205774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x205778: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x205778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x20577c: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x20577cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x205780: 0xe7b40210  swc1        $f20, 0x210($sp)
    ctx->pc = 0x205780u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x205784: 0xafa50108  sw          $a1, 0x108($sp)
    ctx->pc = 0x205784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 5));
    // 0x205788: 0xafa00164  sw          $zero, 0x164($sp)
    ctx->pc = 0x205788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
    // 0x20578c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x20578Cu;
    {
        const bool branch_taken_0x20578c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x205790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20578Cu;
        // 0x205790: 0xa3a000c0  sb          $zero, 0xC0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 192), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20578c) {
            ctx->pc = 0x205864u;
            goto label_205864;
        }
    }
    ctx->pc = 0x205794u;
    // 0x205794: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x205794u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x205798: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205798u;
    {
        const bool branch_taken_0x205798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205798u;
        // 0x20579c: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205798) {
            ctx->pc = 0x2057B0u;
            goto label_2057b0;
        }
    }
    ctx->pc = 0x2057A0u;
    // 0x2057a0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2057A0u;
    {
        const bool branch_taken_0x2057a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2057A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2057A0u;
        // 0x2057a4: 0x3c025257  lui         $v0, 0x5257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2057a0) {
            ctx->pc = 0x2057C4u;
            goto label_2057c4;
        }
    }
    ctx->pc = 0x2057A8u;
    // 0x2057a8: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x2057A8u;
    {
        const bool branch_taken_0x2057a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2057ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2057A8u;
        // 0x2057ac: 0x3c034854  lui         $v1, 0x4854 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18516 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2057a8) {
            ctx->pc = 0x2059D8u;
            goto label_2059d8;
        }
    }
    ctx->pc = 0x2057B0u;
label_2057b0:
    // 0x2057b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2057b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2057b4: 0x10820058  beq         $a0, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2057B4u;
    {
        const bool branch_taken_0x2057b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2057B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2057B4u;
        // 0x2057b8: 0x3c025257  lui         $v0, 0x5257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2057b4) {
            ctx->pc = 0x205918u;
            goto label_205918;
        }
    }
    ctx->pc = 0x2057BCu;
    // 0x2057bc: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2057BCu;
    {
        const bool branch_taken_0x2057bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2057C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2057BCu;
        // 0x2057c0: 0x3c034854  lui         $v1, 0x4854 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18516 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2057bc) {
            ctx->pc = 0x2059D8u;
            goto label_2059d8;
        }
    }
    ctx->pc = 0x2057C4u;
label_2057c4:
    // 0x2057c4: 0x3c035048  lui         $v1, 0x5048
    ctx->pc = 0x2057c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20552 << 16));
    // 0x2057c8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2057c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2057cc: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2057ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2057d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2057d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2057d4: 0x34635450  ori         $v1, $v1, 0x5450
    ctx->pc = 0x2057d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21584);
    // 0x2057d8: 0x3c076179  lui         $a3, 0x6179
    ctx->pc = 0x2057d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24953 << 16));
    // 0x2057dc: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x2057dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x2057e0: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x2057e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x2057e4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2057e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2057e8: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x2057e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x2057ec: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x2057ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2057f0: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x2057f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x2057f4: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x2057f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x2057f8: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x2057f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x2057fc: 0x24060055  addiu       $a2, $zero, 0x55
    ctx->pc = 0x2057fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x205800: 0x240a0bb8  addiu       $t2, $zero, 0xBB8
    ctx->pc = 0x205800u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    // 0x205804: 0x34e76173  ori         $a3, $a3, 0x6173
    ctx->pc = 0x205804u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)24947);
    // 0x205808: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x205808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20580c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20580cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205810: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x205810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x205814: 0xafa80130  sw          $t0, 0x130($sp)
    ctx->pc = 0x205814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 8));
    // 0x205818: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x205818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x20581c: 0xafaa0134  sw          $t2, 0x134($sp)
    ctx->pc = 0x20581cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 10));
    // 0x205820: 0xafa600a4  sw          $a2, 0xA4($sp)
    ctx->pc = 0x205820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    // 0x205824: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x205824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x205828: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x205828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    // 0x20582c: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x20582cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x205830: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x205830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x205834: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x205834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x205838: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x205838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x20583c: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x20583cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
    // 0x205840: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x205840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x205844: 0xafa80158  sw          $t0, 0x158($sp)
    ctx->pc = 0x205844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 8));
    // 0x205848: 0x3c0143fa  lui         $at, 0x43FA
    ctx->pc = 0x205848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17402 << 16));
    // 0x20584c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x20584cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x205850: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x205850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x205854: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x205854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x205858: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x205858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x20585c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x20585Cu;
    {
        const bool branch_taken_0x20585c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20585Cu;
        // 0x205860: 0xafa40114  sw          $a0, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20585c) {
            ctx->pc = 0x205A74u;
            goto label_205a74;
        }
    }
    ctx->pc = 0x205864u;
label_205864:
    // 0x205864: 0x3c025257  lui         $v0, 0x5257
    ctx->pc = 0x205864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
    // 0x205868: 0x3c035241  lui         $v1, 0x5241
    ctx->pc = 0x205868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21057 << 16));
    // 0x20586c: 0x3c044b54  lui         $a0, 0x4B54
    ctx->pc = 0x20586cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19284 << 16));
    // 0x205870: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x205870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x205874: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x205874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x205878: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x205878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x20587c: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x20587cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x205880: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x205880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x205884: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x205884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x205888: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x205888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x20588c: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x20588cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x205890: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x205890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x205894: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x205894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x205898: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x205898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x20589c: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x20589cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x2058a0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2058a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2058a4: 0xafa50080  sw          $a1, 0x80($sp)
    ctx->pc = 0x2058a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 5));
    // 0x2058a8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2058a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2058ac: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x2058acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x2058b0: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x2058b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x2058b4: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x2058b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x2058b8: 0x35087573  ori         $t0, $t0, 0x7573
    ctx->pc = 0x2058b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30067);
    // 0x2058bc: 0xafa5007c  sw          $a1, 0x7C($sp)
    ctx->pc = 0x2058bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 5));
    // 0x2058c0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2058c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2058c4: 0xafa700a4  sw          $a3, 0xA4($sp)
    ctx->pc = 0x2058c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 7));
    // 0x2058c8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2058c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2058cc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2058ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2058d0: 0xafaa010c  sw          $t2, 0x10C($sp)
    ctx->pc = 0x2058d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 10));
    // 0x2058d4: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x2058d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x2058d8: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x2058d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    // 0x2058dc: 0xafa30138  sw          $v1, 0x138($sp)
    ctx->pc = 0x2058dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 3));
    // 0x2058e0: 0xafa4013c  sw          $a0, 0x13C($sp)
    ctx->pc = 0x2058e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 4));
    // 0x2058e4: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x2058e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x2058e8: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x2058e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x2058ec: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x2058ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x2058f0: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x2058f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
    // 0x2058f4: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x2058f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x2058f8: 0xafa50158  sw          $a1, 0x158($sp)
    ctx->pc = 0x2058f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 5));
    // 0x2058fc: 0x3c0143fa  lui         $at, 0x43FA
    ctx->pc = 0x2058fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17402 << 16));
    // 0x205900: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x205900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x205904: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x205904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x205908: 0xafa80118  sw          $t0, 0x118($sp)
    ctx->pc = 0x205908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 8));
    // 0x20590c: 0xafa60110  sw          $a2, 0x110($sp)
    ctx->pc = 0x20590cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 6));
    // 0x205910: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x205910u;
    {
        const bool branch_taken_0x205910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205910u;
        // 0x205914: 0xafa70114  sw          $a3, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205910) {
            ctx->pc = 0x205A74u;
            goto label_205a74;
        }
    }
    ctx->pc = 0x205918u;
label_205918:
    // 0x205918: 0x3c034854  lui         $v1, 0x4854
    ctx->pc = 0x205918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18516 << 16));
    // 0x20591c: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x20591cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x205920: 0x3c044450  lui         $a0, 0x4450
    ctx->pc = 0x205920u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17488 << 16));
    // 0x205924: 0x3c054947  lui         $a1, 0x4947
    ctx->pc = 0x205924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18759 << 16));
    // 0x205928: 0x3c064343  lui         $a2, 0x4343
    ctx->pc = 0x205928u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17219 << 16));
    // 0x20592c: 0x3c0a6179  lui         $t2, 0x6179
    ctx->pc = 0x20592cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24953 << 16));
    // 0x205930: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x205930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x205934: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x205934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x205938: 0x34845350  ori         $a0, $a0, 0x5350
    ctx->pc = 0x205938u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21328);
    // 0x20593c: 0x34a54150  ori         $a1, $a1, 0x4150
    ctx->pc = 0x20593cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    // 0x205940: 0x34c64150  ori         $a2, $a2, 0x4150
    ctx->pc = 0x205940u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16720);
    // 0x205944: 0x24080058  addiu       $t0, $zero, 0x58
    ctx->pc = 0x205944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x205948: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x205948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20594c: 0x354a6373  ori         $t2, $t2, 0x6373
    ctx->pc = 0x20594cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25459);
    // 0x205950: 0xafa2010c  sw          $v0, 0x10C($sp)
    ctx->pc = 0x205950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
    // 0x205954: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x205954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x205958: 0x24070055  addiu       $a3, $zero, 0x55
    ctx->pc = 0x205958u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x20595c: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x20595cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x205960: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x205960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x205964: 0xafa5007c  sw          $a1, 0x7C($sp)
    ctx->pc = 0x205964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 5));
    // 0x205968: 0x2409005a  addiu       $t1, $zero, 0x5A
    ctx->pc = 0x205968u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x20596c: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x20596cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
    // 0x205970: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x205970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x205974: 0xafa800a0  sw          $t0, 0xA0($sp)
    ctx->pc = 0x205974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 8));
    // 0x205978: 0x24050320  addiu       $a1, $zero, 0x320
    ctx->pc = 0x205978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    // 0x20597c: 0xafaa0118  sw          $t2, 0x118($sp)
    ctx->pc = 0x20597cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 10));
    // 0x205980: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x205980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x205984: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x205984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205988: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x205988u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20598c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20598cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205990: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x205990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
    // 0x205994: 0xafa30134  sw          $v1, 0x134($sp)
    ctx->pc = 0x205994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 3));
    // 0x205998: 0xafa30138  sw          $v1, 0x138($sp)
    ctx->pc = 0x205998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 3));
    // 0x20599c: 0xafa3013c  sw          $v1, 0x13C($sp)
    ctx->pc = 0x20599cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
    // 0x2059a0: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x2059a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x2059a4: 0xafa900a4  sw          $t1, 0xA4($sp)
    ctx->pc = 0x2059a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 9));
    // 0x2059a8: 0xafa50144  sw          $a1, 0x144($sp)
    ctx->pc = 0x2059a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 5));
    // 0x2059ac: 0xafa700b0  sw          $a3, 0xB0($sp)
    ctx->pc = 0x2059acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 7));
    // 0x2059b0: 0xafa60148  sw          $a2, 0x148($sp)
    ctx->pc = 0x2059b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 6));
    // 0x2059b4: 0xafa700a8  sw          $a3, 0xA8($sp)
    ctx->pc = 0x2059b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 7));
    // 0x2059b8: 0xafa80158  sw          $t0, 0x158($sp)
    ctx->pc = 0x2059b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 8));
    // 0x2059bc: 0xafa700ac  sw          $a3, 0xAC($sp)
    ctx->pc = 0x2059bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 7));
    // 0x2059c0: 0xafa3014c  sw          $v1, 0x14C($sp)
    ctx->pc = 0x2059c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 3));
    // 0x2059c4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x2059c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x2059c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x2059c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2059cc: 0xafaa0110  sw          $t2, 0x110($sp)
    ctx->pc = 0x2059ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 10));
    // 0x2059d0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2059D0u;
    {
        const bool branch_taken_0x2059d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2059D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2059D0u;
        // 0x2059d4: 0xafa20114  sw          $v0, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2059d0) {
            ctx->pc = 0x205A74u;
            goto label_205a74;
        }
    }
    ctx->pc = 0x2059D8u;
label_2059d8:
    // 0x2059d8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2059d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2059dc: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2059dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2059e0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2059e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2059e4: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x2059e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x2059e8: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2059e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2059ec: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x2059ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x2059f0: 0x3c076179  lui         $a3, 0x6179
    ctx->pc = 0x2059f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24953 << 16));
    // 0x2059f4: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x2059f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x2059f8: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x2059f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x2059fc: 0x340affff  ori         $t2, $zero, 0xFFFF
    ctx->pc = 0x2059fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x205a00: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x205a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x205a04: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x205a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x205a08: 0xafa40078  sw          $a0, 0x78($sp)
    ctx->pc = 0x205a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
    // 0x205a0c: 0x24060055  addiu       $a2, $zero, 0x55
    ctx->pc = 0x205a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x205a10: 0xafa4007c  sw          $a0, 0x7C($sp)
    ctx->pc = 0x205a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 4));
    // 0x205a14: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x205a14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x205a18: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x205a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x205a1c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x205a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x205a20: 0x34e76373  ori         $a3, $a3, 0x6373
    ctx->pc = 0x205a20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25459);
    // 0x205a24: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x205a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x205a28: 0xafa8010c  sw          $t0, 0x10C($sp)
    ctx->pc = 0x205a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 8));
    // 0x205a2c: 0xafaa0130  sw          $t2, 0x130($sp)
    ctx->pc = 0x205a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 10));
    // 0x205a30: 0xafaa0134  sw          $t2, 0x134($sp)
    ctx->pc = 0x205a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 10));
    // 0x205a34: 0xafa600a4  sw          $a2, 0xA4($sp)
    ctx->pc = 0x205a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 6));
    // 0x205a38: 0xafaa0138  sw          $t2, 0x138($sp)
    ctx->pc = 0x205a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 10));
    // 0x205a3c: 0xafaa013c  sw          $t2, 0x13C($sp)
    ctx->pc = 0x205a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 10));
    // 0x205a40: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x205a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x205a44: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x205a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x205a48: 0xafaa0144  sw          $t2, 0x144($sp)
    ctx->pc = 0x205a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 10));
    // 0x205a4c: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x205a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x205a50: 0xafa30148  sw          $v1, 0x148($sp)
    ctx->pc = 0x205a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 3));
    // 0x205a54: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x205a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x205a58: 0xafa40158  sw          $a0, 0x158($sp)
    ctx->pc = 0x205a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 4));
    // 0x205a5c: 0x3c0143fa  lui         $at, 0x43FA
    ctx->pc = 0x205a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17402 << 16));
    // 0x205a60: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x205a60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x205a64: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x205a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x205a68: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x205a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x205a6c: 0xafa50110  sw          $a1, 0x110($sp)
    ctx->pc = 0x205a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 5));
    // 0x205a70: 0xafa00114  sw          $zero, 0x114($sp)
    ctx->pc = 0x205a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
label_205a74:
    // 0x205a74: 0x8fb100a4  lw          $s1, 0xA4($sp)
    ctx->pc = 0x205a74u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x205a78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x205a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x205a7c: 0x8fb300a0  lw          $s3, 0xA0($sp)
    ctx->pc = 0x205a7cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x205a80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x205a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x205a84: 0x8fb20074  lw          $s2, 0x74($sp)
    ctx->pc = 0x205a84u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x205a88: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x205a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205a8c: 0x8fb00078  lw          $s0, 0x78($sp)
    ctx->pc = 0x205a8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x205a90: 0x24a56a30  addiu       $a1, $a1, 0x6A30
    ctx->pc = 0x205a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27184));
    // 0x205a94: 0x8faf00a8  lw          $t7, 0xA8($sp)
    ctx->pc = 0x205a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x205a98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205a9c: 0x8fae007c  lw          $t6, 0x7C($sp)
    ctx->pc = 0x205a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x205aa0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x205aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x205aa4: 0x8fad00ac  lw          $t5, 0xAC($sp)
    ctx->pc = 0x205aa4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x205aa8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x205aa8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205aac: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x205aacu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x205ab0: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x205ab0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x205ab4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x205ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x205ab8: 0x240a005a  addiu       $t2, $zero, 0x5A
    ctx->pc = 0x205ab8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x205abc: 0x8fa7010c  lw          $a3, 0x10C($sp)
    ctx->pc = 0x205abcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x205ac0: 0x8fab0070  lw          $t3, 0x70($sp)
    ctx->pc = 0x205ac0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x205ac4: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x205ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x205ac8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x205ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x205acc: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x205accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x205ad0: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x205ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x205ad4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x205ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x205ad8: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x205ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x205adc: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x205adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x205ae0: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x205ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x205ae4: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x205ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x205ae8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x205ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x205aec: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x205aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x205af0: 0xa7a00054  sh          $zero, 0x54($sp)
    ctx->pc = 0x205af0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x205af4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205AF4u;
    SET_GPR_U32(ctx, 31, 0x205AFCu);
    ctx->pc = 0x205AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205AF4u;
    // 0x205af8: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205AF4u, 0x205AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205AFCu;
label_205afc:
    // 0x205afc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205afcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205b00: 0x16200210  bnez        $s1, . + 4 + (0x210 << 2)
    ctx->pc = 0x205B00u;
    {
        const bool branch_taken_0x205b00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x205b00) {
            ctx->pc = 0x206344u;
            goto label_206344;
        }
    }
    ctx->pc = 0x205B08u;
    // 0x205b08: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x205b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205b0c: 0x0  nop
    ctx->pc = 0x205b0cu;
    // NOP
label_205b10:
    // 0x205b10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205b14: 0x24a56ae8  addiu       $a1, $a1, 0x6AE8
    ctx->pc = 0x205b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27368));
    // 0x205b18: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x205b18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x205b1c: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x205b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x205b20: 0x27a800c8  addiu       $t0, $sp, 0xC8
    ctx->pc = 0x205b20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x205b24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205B24u;
    SET_GPR_U32(ctx, 31, 0x205B2Cu);
    ctx->pc = 0x205B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205B24u;
    // 0x205b28: 0x27a900cc  addiu       $t1, $sp, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205B24u, 0x205B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205B2Cu;
label_205b2c:
    // 0x205b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205b30: 0x16200204  bnez        $s1, . + 4 + (0x204 << 2)
    ctx->pc = 0x205B30u;
    {
        const bool branch_taken_0x205b30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B30u;
        // 0x205b34: 0x8fa800c4  lw          $t0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b30) {
            ctx->pc = 0x206344u;
            goto label_206344;
        }
    }
    ctx->pc = 0x205B38u;
    // 0x205b38: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x205b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205b3c: 0x24a56b28  addiu       $a1, $a1, 0x6B28
    ctx->pc = 0x205b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27432));
    // 0x205b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205b44: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x205b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x205b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205B48u;
    SET_GPR_U32(ctx, 31, 0x205B50u);
    ctx->pc = 0x205B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205B48u;
    // 0x205b4c: 0x27a700d4  addiu       $a3, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205B48u, 0x205B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205B50u;
label_205b50:
    // 0x205b50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x205b50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205b54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205b58: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x205B58u;
    {
        const bool branch_taken_0x205b58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x205B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B58u;
        // 0x205b5c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b58) {
            ctx->pc = 0x205B7Cu;
            goto label_205b7c;
        }
    }
    ctx->pc = 0x205B60u;
    // 0x205b60: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x205b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x205b64: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205B64u;
    {
        const bool branch_taken_0x205b64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x205B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B64u;
        // 0x205b68: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b64) {
            ctx->pc = 0x205B7Cu;
            goto label_205b7c;
        }
    }
    ctx->pc = 0x205B6Cu;
    // 0x205b6c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205B6Cu;
    {
        const bool branch_taken_0x205b6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x205B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B6Cu;
        // 0x205b70: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b6c) {
            ctx->pc = 0x205B7Cu;
            goto label_205b7c;
        }
    }
    ctx->pc = 0x205B74u;
    // 0x205b74: 0x16260003  bne         $s1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x205B74u;
    {
        const bool branch_taken_0x205b74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x205B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B74u;
        // 0x205b78: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b74) {
            ctx->pc = 0x205B84u;
            goto label_205b84;
        }
    }
    ctx->pc = 0x205B7Cu;
label_205b7c:
    // 0x205b7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x205b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205b80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x205b80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_205b84:
    // 0x205b84: 0x1467000b  bne         $v1, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x205B84u;
    {
        const bool branch_taken_0x205b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x205b84) {
            ctx->pc = 0x205BB4u;
            goto label_205bb4;
        }
    }
    ctx->pc = 0x205B8Cu;
    // 0x205b8c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x205B8Cu;
    {
        const bool branch_taken_0x205b8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B8Cu;
        // 0x205b90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b8c) {
            ctx->pc = 0x205BB4u;
            goto label_205bb4;
        }
    }
    ctx->pc = 0x205B94u;
    // 0x205b94: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x205b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x205b98: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x205b98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x205b9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205B9Cu;
    {
        const bool branch_taken_0x205b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205B9Cu;
        // 0x205ba0: 0x8fa200d4  lw          $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205b9c) {
            ctx->pc = 0x205BB4u;
            goto label_205bb4;
        }
    }
    ctx->pc = 0x205BA4u;
    // 0x205ba4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x205ba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205ba8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x205ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x205bac: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x205bacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x205bb0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x205bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_205bb4:
    // 0x205bb4: 0x162001e3  bnez        $s1, . + 4 + (0x1E3 << 2)
    ctx->pc = 0x205BB4u;
    {
        const bool branch_taken_0x205bb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205BB4u;
        // 0x205bb8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205bb4) {
            ctx->pc = 0x206344u;
            goto label_206344;
        }
    }
    ctx->pc = 0x205BBCu;
    // 0x205bbc: 0x164801df  bne         $s2, $t0, . + 4 + (0x1DF << 2)
    ctx->pc = 0x205BBCu;
    {
        const bool branch_taken_0x205bbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 8));
        ctx->pc = 0x205BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205BBCu;
        // 0x205bc0: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205bbc) {
            ctx->pc = 0x20633Cu;
            goto label_20633c;
        }
    }
    ctx->pc = 0x205BC4u;
    // 0x205bc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x205bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x205bc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x205bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205bcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x205bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x205bd0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x205bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x205bd4: 0x24a56b70  addiu       $a1, $a1, 0x6B70
    ctx->pc = 0x205bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27504));
    // 0x205bd8: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x205bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x205bdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205be0: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x205be0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x205be4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x205be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x205be8: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x205be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x205bec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x205becu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205bf0: 0xafa0012c  sw          $zero, 0x12C($sp)
    ctx->pc = 0x205bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 0));
    // 0x205bf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205BF4u;
    SET_GPR_U32(ctx, 31, 0x205BFCu);
    ctx->pc = 0x205BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205BF4u;
    // 0x205bf8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205BF4u, 0x205BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205BFCu;
label_205bfc:
    // 0x205bfc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x205bfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205c00: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x205c00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205c04: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x205c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
    // 0x205c08: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x205c08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x205c0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205c10: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x205c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
    // 0x205c14: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x205c14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205c18: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x205c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    // 0x205c1c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x205c1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205c20: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x205c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x205c24: 0xafa00150  sw          $zero, 0x150($sp)
    ctx->pc = 0x205c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 0));
    // 0x205c28: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x205c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x205c2c: 0xafaa015c  sw          $t2, 0x15C($sp)
    ctx->pc = 0x205c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 10));
    // 0x205c30: 0x16200097  bnez        $s1, . + 4 + (0x97 << 2)
    ctx->pc = 0x205C30u;
    {
        const bool branch_taken_0x205c30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C30u;
        // 0x205c34: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c30) {
            ctx->pc = 0x205E90u;
            goto label_205e90;
        }
    }
    ctx->pc = 0x205C38u;
    // 0x205c38: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x205c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x205c3c: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x205c3cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
label_205c40:
    // 0x205c40: 0x27a500f4  addiu       $a1, $sp, 0xF4
    ctx->pc = 0x205c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x205c44: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x205c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x205c48: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x205c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x205c4c: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x205c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x205c50: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x205c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x205c54: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x205c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x205c58: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x205c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x205c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205c60: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x205c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x205c64: 0x26656bb0  addiu       $a1, $s3, 0x6BB0
    ctx->pc = 0x205c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 27568));
    // 0x205c68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x205c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x205c6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x205c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205c70: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x205c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x205c74: 0x27a700d8  addiu       $a3, $sp, 0xD8
    ctx->pc = 0x205c74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x205c78: 0x27a800dc  addiu       $t0, $sp, 0xDC
    ctx->pc = 0x205c78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x205c7c: 0x27a900e0  addiu       $t1, $sp, 0xE0
    ctx->pc = 0x205c7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x205c80: 0x27aa00e4  addiu       $t2, $sp, 0xE4
    ctx->pc = 0x205c80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x205c84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205C84u;
    SET_GPR_U32(ctx, 31, 0x205C8Cu);
    ctx->pc = 0x205C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205C84u;
    // 0x205c88: 0x27ab00e8  addiu       $t3, $sp, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205C84u, 0x205C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205C8Cu;
label_205c8c:
    // 0x205c8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205c90: 0x1620007f  bnez        $s1, . + 4 + (0x7F << 2)
    ctx->pc = 0x205C90u;
    {
        const bool branch_taken_0x205c90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205C90u;
        // 0x205c94: 0x8faa011c  lw          $t2, 0x11C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205c90) {
            ctx->pc = 0x205E90u;
            goto label_205e90;
        }
    }
    ctx->pc = 0x205C98u;
    // 0x205c98: 0x8fa500dc  lw          $a1, 0xDC($sp)
    ctx->pc = 0x205c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x205c9c: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x205c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x205ca0: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x205ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x205ca4: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x205ca4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x205ca8: 0xafaa011c  sw          $t2, 0x11C($sp)
    ctx->pc = 0x205ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 10));
    // 0x205cac: 0xc2382b  sltu        $a3, $a2, $v0
    ctx->pc = 0x205cacu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x205cb0: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x205cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x205cb4: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x205cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x205cb8: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x205cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x205cbc: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x205cbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205cc0: 0x8faa0120  lw          $t2, 0x120($sp)
    ctx->pc = 0x205cc0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x205cc4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x205cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x205cc8: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x205cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x205ccc: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x205cccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x205cd0: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x205cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x205cd4: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x205cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x205cd8: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x205cd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205cdc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x205cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x205ce0: 0xafa5012c  sw          $a1, 0x12C($sp)
    ctx->pc = 0x205ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 5));
    // 0x205ce4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x205ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x205ce8: 0xafaa0120  sw          $t2, 0x120($sp)
    ctx->pc = 0x205ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 10));
    // 0x205cec: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x205cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x205cf0: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x205CF0u;
    {
        const bool branch_taken_0x205cf0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x205CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205CF0u;
        // 0x205cf4: 0xafa30128  sw          $v1, 0x128($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205cf0) {
            ctx->pc = 0x205D04u;
            goto label_205d04;
        }
    }
    ctx->pc = 0x205CF8u;
    // 0x205cf8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x205cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x205cfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x205CFCu;
    {
        const bool branch_taken_0x205cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205CFCu;
        // 0x205d00: 0x3054ffff  andi        $s4, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205cfc) {
            ctx->pc = 0x205D0Cu;
            goto label_205d0c;
        }
    }
    ctx->pc = 0x205D04u;
label_205d04:
    // 0x205d04: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x205d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x205d08: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x205d08u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_205d0c:
    // 0x205d0c: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x205d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x205d10: 0x104102a  slt         $v0, $t0, $a0
    ctx->pc = 0x205d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x205d14: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205D14u;
    {
        const bool branch_taken_0x205d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D14u;
        // 0x205d18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d14) {
            ctx->pc = 0x205D28u;
            goto label_205d28;
        }
    }
    ctx->pc = 0x205D1Cu;
    // 0x205d1c: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x205d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x205d20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x205D20u;
    {
        const bool branch_taken_0x205d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D20u;
        // 0x205d24: 0x3055ffff  andi        $s5, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d20) {
            ctx->pc = 0x205D30u;
            goto label_205d30;
        }
    }
    ctx->pc = 0x205D28u;
label_205d28:
    // 0x205d28: 0x55102b  sltu        $v0, $v0, $s5
    ctx->pc = 0x205d28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x205d2c: 0x2a80a  movz        $s5, $zero, $v0
    ctx->pc = 0x205d2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_205d30:
    // 0x205d30: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x205d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x205d34: 0x8fa50138  lw          $a1, 0x138($sp)
    ctx->pc = 0x205d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x205d38: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x205d38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x205d3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205D3Cu;
    {
        const bool branch_taken_0x205d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D3Cu;
        // 0x205d40: 0x216102b  sltu        $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d3c) {
            ctx->pc = 0x205D50u;
            goto label_205d50;
        }
    }
    ctx->pc = 0x205D44u;
    // 0x205d44: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x205d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x205d48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x205D48u;
    {
        const bool branch_taken_0x205d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D48u;
        // 0x205d4c: 0x3056ffff  andi        $s6, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d48) {
            ctx->pc = 0x205D54u;
            goto label_205d54;
        }
    }
    ctx->pc = 0x205D50u;
label_205d50:
    // 0x205d50: 0x2b00a  movz        $s6, $zero, $v0
    ctx->pc = 0x205d50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_205d54:
    // 0x205d54: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x205d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x205d58: 0x8fa6013c  lw          $a2, 0x13C($sp)
    ctx->pc = 0x205d58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x205d5c: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x205d5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x205d60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205D60u;
    {
        const bool branch_taken_0x205d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D60u;
        // 0x205d64: 0x217102b  sltu        $v0, $s0, $s7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d60) {
            ctx->pc = 0x205D74u;
            goto label_205d74;
        }
    }
    ctx->pc = 0x205D68u;
    // 0x205d68: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x205d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x205d6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x205D6Cu;
    {
        const bool branch_taken_0x205d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D6Cu;
        // 0x205d70: 0x3057ffff  andi        $s7, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d6c) {
            ctx->pc = 0x205D78u;
            goto label_205d78;
        }
    }
    ctx->pc = 0x205D74u;
label_205d74:
    // 0x205d74: 0x2b80a  movz        $s7, $zero, $v0
    ctx->pc = 0x205d74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 0));
label_205d78:
    // 0x205d78: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x205d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x205d7c: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x205d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x205d80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x205d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205d84: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x205d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x205d88: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205D88u;
    {
        const bool branch_taken_0x205d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D88u;
        // 0x205d8c: 0x21e102b  sltu        $v0, $s0, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d88) {
            ctx->pc = 0x205D9Cu;
            goto label_205d9c;
        }
    }
    ctx->pc = 0x205D90u;
    // 0x205d90: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x205d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x205d94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x205D94u;
    {
        const bool branch_taken_0x205d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205D94u;
        // 0x205d98: 0x305effff  andi        $fp, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205d94) {
            ctx->pc = 0x205DA0u;
            goto label_205da0;
        }
    }
    ctx->pc = 0x205D9Cu;
label_205d9c:
    // 0x205d9c: 0x2f00a  movz        $fp, $zero, $v0
    ctx->pc = 0x205d9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
label_205da0:
    // 0x205da0: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x205da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x205da4: 0x8fa80144  lw          $t0, 0x144($sp)
    ctx->pc = 0x205da4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x205da8: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x205da8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x205dac: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x205DACu;
    {
        const bool branch_taken_0x205dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205DACu;
        // 0x205db0: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205dac) {
            ctx->pc = 0x205E20u;
            goto label_205e20;
        }
    }
    ctx->pc = 0x205DB4u;
    // 0x205db4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x205db4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205db8: 0x0  nop
    ctx->pc = 0x205db8u;
    // NOP
    // 0x205dbc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x205dbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x205dc0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x205DC0u;
    {
        const bool branch_taken_0x205dc0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x205DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205DC0u;
        // 0x205dc4: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205dc0) {
            ctx->pc = 0x205DDCu;
            goto label_205ddc;
        }
    }
    ctx->pc = 0x205DC8u;
    // 0x205dc8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x205dc8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205dcc: 0x0  nop
    ctx->pc = 0x205dccu;
    // NOP
    // 0x205dd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205dd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205dd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205DD4u;
    {
        const bool branch_taken_0x205dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205dd4) {
            ctx->pc = 0x205DF4u;
            goto label_205df4;
        }
    }
    ctx->pc = 0x205DDCu;
label_205ddc:
    // 0x205ddc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x205ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x205de0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x205de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x205de4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x205de4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x205de8: 0x0  nop
    ctx->pc = 0x205de8u;
    // NOP
    // 0x205dec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x205decu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x205df0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x205df0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_205df4:
    // 0x205df4: 0x0  nop
    ctx->pc = 0x205df4u;
    // NOP
    // 0x205df8: 0x0  nop
    ctx->pc = 0x205df8u;
    // NOP
    // 0x205dfc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x205dfcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x205e00: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x205e00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205e04: 0x0  nop
    ctx->pc = 0x205e04u;
    // NOP
    // 0x205e08: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x205E08u;
    {
        const bool branch_taken_0x205e08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x205E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E08u;
        // 0x205e0c: 0x8faa0150  lw          $t2, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e08) {
            ctx->pc = 0x205E20u;
            goto label_205e20;
        }
    }
    ctx->pc = 0x205E10u;
    // 0x205e10: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x205e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x205e14: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205e18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x205E18u;
    {
        const bool branch_taken_0x205e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E18u;
        // 0x205e1c: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e18) {
            ctx->pc = 0x205E30u;
            goto label_205e30;
        }
    }
    ctx->pc = 0x205E20u;
label_205e20:
    // 0x205e20: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x205e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x205e24: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x205e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x205e28: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x205e28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x205e2c: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x205e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
label_205e30:
    // 0x205e30: 0x8fa60148  lw          $a2, 0x148($sp)
    ctx->pc = 0x205e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x205e34: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x205e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x205e38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x205E38u;
    {
        const bool branch_taken_0x205e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E38u;
        // 0x205e3c: 0x8fa80154  lw          $t0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e38) {
            ctx->pc = 0x205E54u;
            goto label_205e54;
        }
    }
    ctx->pc = 0x205E40u;
    // 0x205e40: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x205e40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x205e44: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x205e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x205e48: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x205e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205e4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x205E4Cu;
    {
        const bool branch_taken_0x205e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E4Cu;
        // 0x205e50: 0xafa20154  sw          $v0, 0x154($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e4c) {
            ctx->pc = 0x205E60u;
            goto label_205e60;
        }
    }
    ctx->pc = 0x205E54u;
label_205e54:
    // 0x205e54: 0x208102b  sltu        $v0, $s0, $t0
    ctx->pc = 0x205e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x205e58: 0x2400a  movz        $t0, $zero, $v0
    ctx->pc = 0x205e58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x205e5c: 0xafa80154  sw          $t0, 0x154($sp)
    ctx->pc = 0x205e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 8));
label_205e60:
    // 0x205e60: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x205e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x205e64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x205e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205e68: 0x8faa0158  lw          $t2, 0x158($sp)
    ctx->pc = 0x205e68u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x205e6c: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x205e6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x205e70: 0x8fa70160  lw          $a3, 0x160($sp)
    ctx->pc = 0x205e70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x205e74: 0x8fa5015c  lw          $a1, 0x15C($sp)
    ctx->pc = 0x205e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x205e78: 0x149102a  slt         $v0, $t2, $t1
    ctx->pc = 0x205e78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x205e7c: 0xe3300a  movz        $a2, $a3, $v1
    ctx->pc = 0x205e7cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x205e80: 0x2280b  movn        $a1, $zero, $v0
    ctx->pc = 0x205e80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x205e84: 0xafa60160  sw          $a2, 0x160($sp)
    ctx->pc = 0x205e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 6));
    // 0x205e88: 0x1220ff6d  beqz        $s1, . + 4 + (-0x93 << 2)
    ctx->pc = 0x205E88u;
    {
        const bool branch_taken_0x205e88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x205E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E88u;
        // 0x205e8c: 0xafa5015c  sw          $a1, 0x15C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e88) {
            ctx->pc = 0x205C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_205c40;
        }
    }
    ctx->pc = 0x205E90u;
label_205e90:
    // 0x205e90: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x205E90u;
    {
        const bool branch_taken_0x205e90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x205E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E90u;
        // 0x205e94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e90) {
            ctx->pc = 0x205EB4u;
            goto label_205eb4;
        }
    }
    ctx->pc = 0x205E98u;
    // 0x205e98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x205e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x205e9c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x205E9Cu;
    {
        const bool branch_taken_0x205e9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x205EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205E9Cu;
        // 0x205ea0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205e9c) {
            ctx->pc = 0x205EB4u;
            goto label_205eb4;
        }
    }
    ctx->pc = 0x205EA4u;
    // 0x205ea4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205EA4u;
    {
        const bool branch_taken_0x205ea4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x205EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EA4u;
        // 0x205ea8: 0x24080014  addiu       $t0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ea4) {
            ctx->pc = 0x205EB4u;
            goto label_205eb4;
        }
    }
    ctx->pc = 0x205EACu;
    // 0x205eac: 0x16280003  bne         $s1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205EACu;
    {
        const bool branch_taken_0x205eac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 8));
        ctx->pc = 0x205EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EACu;
        // 0x205eb0: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205eac) {
            ctx->pc = 0x205EBCu;
            goto label_205ebc;
        }
    }
    ctx->pc = 0x205EB4u;
label_205eb4:
    // 0x205eb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x205eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205eb8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x205eb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_205ebc:
    // 0x205ebc: 0x146a0007  bne         $v1, $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x205EBCu;
    {
        const bool branch_taken_0x205ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x205EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EBCu;
        // 0x205ec0: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ebc) {
            ctx->pc = 0x205EDCu;
            goto label_205edc;
        }
    }
    ctx->pc = 0x205EC4u;
    // 0x205ec4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x205EC4u;
    {
        const bool branch_taken_0x205ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EC4u;
        // 0x205ec8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ec4) {
            ctx->pc = 0x205EECu;
            goto label_205eec;
        }
    }
    ctx->pc = 0x205ECCu;
    // 0x205ecc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x205ECCu;
    SET_GPR_U32(ctx, 31, 0x205ED4u);
    ctx->pc = 0x205ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205ECCu;
    // 0x205ed0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x205ECCu, 0x205ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205ED4u;
label_205ed4:
    // 0x205ed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x205ED4u;
    {
        const bool branch_taken_0x205ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205ED4u;
        // 0x205ed8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ed4) {
            ctx->pc = 0x205EECu;
            goto label_205eec;
        }
    }
    ctx->pc = 0x205EDCu;
label_205edc:
    // 0x205edc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205EDCu;
    {
        const bool branch_taken_0x205edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205edc) {
            ctx->pc = 0x205EECu;
            goto label_205eec;
        }
    }
    ctx->pc = 0x205EE4u;
    // 0x205ee4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x205EE4u;
    SET_GPR_U32(ctx, 31, 0x205EECu);
    ctx->pc = 0x205EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205EE4u;
    // 0x205ee8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x205EE4u, 0x205EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205EECu;
label_205eec:
    // 0x205eec: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x205EECu;
    {
        const bool branch_taken_0x205eec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205EECu;
        // 0x205ef0: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205eec) {
            ctx->pc = 0x205F14u;
            goto label_205f14;
        }
    }
    ctx->pc = 0x205EF4u;
    // 0x205ef4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x205ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205ef8: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x205ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x205efc: 0x8fa80108  lw          $t0, 0x108($sp)
    ctx->pc = 0x205efcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x205f00: 0x24a56c70  addiu       $a1, $a1, 0x6C70
    ctx->pc = 0x205f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27760));
    // 0x205f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205F08u;
    SET_GPR_U32(ctx, 31, 0x205F10u);
    ctx->pc = 0x205F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205F08u;
    // 0x205f0c: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205F08u, 0x205F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F10u;
label_205f10:
    // 0x205f10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x205f10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_205f14:
    // 0x205f14: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x205f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x205f18: 0xc19471a  jal         func_651C68
    ctx->pc = 0x205F18u;
    SET_GPR_U32(ctx, 31, 0x205F20u);
    ctx->pc = 0x205F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205F18u;
    // 0x205f1c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x205F18u, 0x205F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F20u;
label_205f20:
    // 0x205f20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x205f20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205f24: 0x8fa40164  lw          $a0, 0x164($sp)
    ctx->pc = 0x205f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x205f28: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x205f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x205f2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x205f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205f30: 0x384203f1  xori        $v0, $v0, 0x3F1
    ctx->pc = 0x205f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1009);
    // 0x205f34: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x205f34u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x205f38: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x205F38u;
    {
        const bool branch_taken_0x205f38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F38u;
        // 0x205f3c: 0xafa30164  sw          $v1, 0x164($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f38) {
            ctx->pc = 0x205F7Cu;
            goto label_205f7c;
        }
    }
    ctx->pc = 0x205F40u;
    // 0x205f40: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x205f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x205f44: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x205F44u;
    {
        const bool branch_taken_0x205f44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x205F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F44u;
        // 0x205f48: 0x8fa5012c  lw          $a1, 0x12C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f44) {
            ctx->pc = 0x205F7Cu;
            goto label_205f7c;
        }
    }
    ctx->pc = 0x205F4Cu;
    // 0x205f4c: 0x8fa70124  lw          $a3, 0x124($sp)
    ctx->pc = 0x205f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x205f50: 0x8fa80128  lw          $t0, 0x128($sp)
    ctx->pc = 0x205f50u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x205f54: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x205f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x205f58: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x205F58u;
    SET_GPR_U32(ctx, 31, 0x205F60u);
    ctx->pc = 0x205F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205F58u;
    // 0x205f5c: 0x8fa60120  lw          $a2, 0x120($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x205F58u, 0x205F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F60u;
label_205f60:
    // 0x205f60: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x205f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x205f64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x205f64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x205f68: 0x0  nop
    ctx->pc = 0x205f68u;
    // NOP
    // 0x205f6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x205f6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x205f70: 0x0  nop
    ctx->pc = 0x205f70u;
    // NOP
    // 0x205f74: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x205F74u;
    {
        const bool branch_taken_0x205f74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x205f74) {
            ctx->pc = 0x205F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205F74u;
            // 0x205f78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205F7Cu;
            goto label_205f7c;
        }
    }
    ctx->pc = 0x205F7Cu;
label_205f7c:
    // 0x205f7c: 0x162000f1  bnez        $s1, . + 4 + (0xF1 << 2)
    ctx->pc = 0x205F7Cu;
    {
        const bool branch_taken_0x205f7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x205F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F7Cu;
        // 0x205f80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f7c) {
            ctx->pc = 0x206344u;
            goto label_206344;
        }
    }
    ctx->pc = 0x205F84u;
    // 0x205f84: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x205f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205f88: 0x164600c4  bne         $s2, $a2, . + 4 + (0xC4 << 2)
    ctx->pc = 0x205F88u;
    {
        const bool branch_taken_0x205f88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 6));
        ctx->pc = 0x205F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F88u;
        // 0x205f8c: 0x938256e0  lbu         $v0, 0x56E0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f88) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x205F90u;
    // 0x205f90: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x205F90u;
    {
        const bool branch_taken_0x205f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x205F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F90u;
        // 0x205f94: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f90) {
            ctx->pc = 0x205FB4u;
            goto label_205fb4;
        }
    }
    ctx->pc = 0x205F98u;
    // 0x205f98: 0x9382d8d4  lbu         $v0, -0x272C($gp)
    ctx->pc = 0x205f98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957268)));
    // 0x205f9c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205F9Cu;
    {
        const bool branch_taken_0x205f9c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x205FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205F9Cu;
        // 0x205fa0: 0x9382d8d5  lbu         $v0, -0x272B($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957269)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205f9c) {
            ctx->pc = 0x205FACu;
            goto label_205fac;
        }
    }
    ctx->pc = 0x205FA4u;
    // 0x205fa4: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205FA4u;
    {
        const bool branch_taken_0x205fa4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x205FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FA4u;
        // 0x205fa8: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fa4) {
            ctx->pc = 0x205FB4u;
            goto label_205fb4;
        }
    }
    ctx->pc = 0x205FACu;
label_205fac:
    // 0x205fac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x205facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205fb0: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x205fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_205fb4:
    // 0x205fb4: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x205FB4u;
    {
        const bool branch_taken_0x205fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FB4u;
        // 0x205fb8: 0x2e820003  sltiu       $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fb4) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x205FBCu;
    // 0x205fbc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205FBCu;
    {
        const bool branch_taken_0x205fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FBCu;
        // 0x205fc0: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fbc) {
            ctx->pc = 0x205FD0u;
            goto label_205fd0;
        }
    }
    ctx->pc = 0x205FC4u;
    // 0x205fc4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x205fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x205fc8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x205fc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205fcc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x205fccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_205fd0:
    // 0x205fd0: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x205FD0u;
    {
        const bool branch_taken_0x205fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FD0u;
        // 0x205fd4: 0x2ea20004  sltiu       $v0, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fd0) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x205FD8u;
    // 0x205fd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205FD8u;
    {
        const bool branch_taken_0x205fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FD8u;
        // 0x205fdc: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fd8) {
            ctx->pc = 0x205FECu;
            goto label_205fec;
        }
    }
    ctx->pc = 0x205FE0u;
    // 0x205fe0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x205fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x205fe4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x205fe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x205fe8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x205fe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_205fec:
    // 0x205fec: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x205FECu;
    {
        const bool branch_taken_0x205fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FECu;
        // 0x205ff0: 0x2ec20003  sltiu       $v0, $s6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205fec) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x205FF4u;
    // 0x205ff4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205FF4u;
    {
        const bool branch_taken_0x205ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x205FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205FF4u;
        // 0x205ff8: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x205ff4) {
            ctx->pc = 0x206008u;
            goto label_206008;
        }
    }
    ctx->pc = 0x205FFCu;
    // 0x205ffc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x205ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206000: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206000u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206004: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206008:
    // 0x206008: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x206008u;
    {
        const bool branch_taken_0x206008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206008u;
        // 0x20600c: 0x2ee20003  sltiu       $v0, $s7, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206008) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x206010u;
    // 0x206010: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206010u;
    {
        const bool branch_taken_0x206010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206010u;
        // 0x206014: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206010) {
            ctx->pc = 0x206024u;
            goto label_206024;
        }
    }
    ctx->pc = 0x206018u;
    // 0x206018: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20601c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20601cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206020: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206024:
    // 0x206024: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x206024u;
    {
        const bool branch_taken_0x206024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206024u;
        // 0x206028: 0x2fc20003  sltiu       $v0, $fp, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206024) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x20602Cu;
    // 0x20602c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20602Cu;
    {
        const bool branch_taken_0x20602c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20602Cu;
        // 0x206030: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20602c) {
            ctx->pc = 0x206040u;
            goto label_206040;
        }
    }
    ctx->pc = 0x206034u;
    // 0x206034: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206038: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206038u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x20603c: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x20603cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206040:
    // 0x206040: 0x10400096  beqz        $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x206040u;
    {
        const bool branch_taken_0x206040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206040) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x206048u;
    // 0x206048: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x206048u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x20604c: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x20604cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x206050: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206050u;
    {
        const bool branch_taken_0x206050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206050u;
        // 0x206054: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206050) {
            ctx->pc = 0x206064u;
            goto label_206064;
        }
    }
    ctx->pc = 0x206058u;
    // 0x206058: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20605c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20605cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206060: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206064:
    // 0x206064: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x206064u;
    {
        const bool branch_taken_0x206064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206064u;
        // 0x206068: 0x8fa80154  lw          $t0, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206064) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x20606Cu;
    // 0x20606c: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x20606cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x206070: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206070u;
    {
        const bool branch_taken_0x206070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206070u;
        // 0x206074: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206070) {
            ctx->pc = 0x206084u;
            goto label_206084;
        }
    }
    ctx->pc = 0x206078u;
    // 0x206078: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x20607c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x20607cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206080: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206084:
    // 0x206084: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x206084u;
    {
        const bool branch_taken_0x206084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206084u;
        // 0x206088: 0x8faa015c  lw          $t2, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206084) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x20608Cu;
    // 0x20608c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206090: 0x1542000e  bne         $t2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x206090u;
    {
        const bool branch_taken_0x206090 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x206094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206090u;
        // 0x206094: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206090) {
            ctx->pc = 0x2060CCu;
            goto label_2060cc;
        }
    }
    ctx->pc = 0x206098u;
    // 0x206098: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x206098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x20609c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x20609Cu;
    {
        const bool branch_taken_0x20609c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2060A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20609Cu;
        // 0x2060a0: 0x8fa40120  lw          $a0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20609c) {
            ctx->pc = 0x2060CCu;
            goto label_2060cc;
        }
    }
    ctx->pc = 0x2060A4u;
    // 0x2060a4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2060A4u;
    {
        const bool branch_taken_0x2060a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2060a4) {
            ctx->pc = 0x2060A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2060A4u;
            // 0x2060a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2060ACu;
            goto label_2060ac;
        }
    }
    ctx->pc = 0x2060ACu;
label_2060ac:
    // 0x2060ac: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x2060acu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2060b0: 0x1012  mflo        $v0
    ctx->pc = 0x2060b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2060b4: 0x2c420037  sltiu       $v0, $v0, 0x37
    ctx->pc = 0x2060b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)55) ? 1 : 0);
    // 0x2060b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2060B8u;
    {
        const bool branch_taken_0x2060b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2060BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060B8u;
        // 0x2060bc: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060b8) {
            ctx->pc = 0x2060CCu;
            goto label_2060cc;
        }
    }
    ctx->pc = 0x2060C0u;
    // 0x2060c0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2060c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2060c4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2060c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2060c8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x2060c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2060cc:
    // 0x2060cc: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x2060CCu;
    {
        const bool branch_taken_0x2060cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2060D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060CCu;
        // 0x2060d0: 0x8fa50160  lw          $a1, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060cc) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x2060D4u;
    // 0x2060d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2060d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2060d8: 0x14a60004  bne         $a1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2060D8u;
    {
        const bool branch_taken_0x2060d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x2060DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060D8u;
        // 0x2060dc: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060d8) {
            ctx->pc = 0x2060ECu;
            goto label_2060ec;
        }
    }
    ctx->pc = 0x2060E0u;
    // 0x2060e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2060e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2060e4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2060e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2060e8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x2060e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2060ec:
    // 0x2060ec: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x2060ECu;
    {
        const bool branch_taken_0x2060ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2060ec) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x2060F4u;
    // 0x2060f4: 0x8fa70164  lw          $a3, 0x164($sp)
    ctx->pc = 0x2060f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x2060f8: 0x14e0000c  bnez        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x2060F8u;
    {
        const bool branch_taken_0x2060f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2060FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2060F8u;
        // 0x2060fc: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2060f8) {
            ctx->pc = 0x20612Cu;
            goto label_20612c;
        }
    }
    ctx->pc = 0x206100u;
    // 0x206100: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x206100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x206104: 0x8f84d8d8  lw          $a0, -0x2728($gp)
    ctx->pc = 0x206104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957272)));
    // 0x206108: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x206108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20610c: 0x8fa500c4  lw          $a1, 0xC4($sp)
    ctx->pc = 0x20610cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x206110: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206114: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x206114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x206118: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x206118u;
    {
        const bool branch_taken_0x206118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x20611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206118u;
        // 0x20611c: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206118) {
            ctx->pc = 0x20612Cu;
            goto label_20612c;
        }
    }
    ctx->pc = 0x206120u;
    // 0x206120: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206124: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206124u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206128: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_20612c:
    // 0x20612c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x20612Cu;
    {
        const bool branch_taken_0x20612c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20612Cu;
        // 0x206130: 0x8fa80164  lw          $t0, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20612c) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x206134u;
    // 0x206134: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x206134u;
    {
        const bool branch_taken_0x206134 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x206138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206134u;
        // 0x206138: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206134) {
            ctx->pc = 0x20615Cu;
            goto label_20615c;
        }
    }
    ctx->pc = 0x20613Cu;
    // 0x20613c: 0x8f82d8e0  lw          $v0, -0x2720($gp)
    ctx->pc = 0x20613cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x206140: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x206140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x206144: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x206144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x206148: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x206148u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x20614c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20614Cu;
    {
        const bool branch_taken_0x20614c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x206150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20614Cu;
        // 0x206150: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20614c) {
            ctx->pc = 0x206158u;
            goto label_206158;
        }
    }
    ctx->pc = 0x206154u;
    // 0x206154: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206154u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206158:
    // 0x206158: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_20615c:
    // 0x20615c: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x20615Cu;
    {
        const bool branch_taken_0x20615c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20615Cu;
        // 0x206160: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20615c) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x206164u;
    // 0x206164: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x206164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x206168: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x206168u;
    {
        const bool branch_taken_0x206168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206168u;
        // 0x20616c: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206168) {
            ctx->pc = 0x2061ACu;
            goto label_2061ac;
        }
    }
    ctx->pc = 0x206170u;
    // 0x206170: 0x8faa0164  lw          $t2, 0x164($sp)
    ctx->pc = 0x206170u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x206174: 0x1540000d  bnez        $t2, . + 4 + (0xD << 2)
    ctx->pc = 0x206174u;
    {
        const bool branch_taken_0x206174 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x206178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206174u;
        // 0x206178: 0x8fa50114  lw          $a1, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206174) {
            ctx->pc = 0x2061ACu;
            goto label_2061ac;
        }
    }
    ctx->pc = 0x20617Cu;
    // 0x20617c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x20617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x206180: 0x2622018  mult        $a0, $s3, $v0
    ctx->pc = 0x206180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x206184: 0x8f82d8dc  lw          $v0, -0x2724($gp)
    ctx->pc = 0x206184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957276)));
    // 0x206188: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x206188u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x20618c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x20618cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x206190: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x206190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x206194: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x206194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x206198: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x206198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20619c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20619Cu;
    {
        const bool branch_taken_0x20619c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20619Cu;
        // 0x2061a0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20619c) {
            ctx->pc = 0x2061A8u;
            goto label_2061a8;
        }
    }
    ctx->pc = 0x2061A4u;
    // 0x2061a4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2061a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2061a8:
    // 0x2061a8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x2061a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2061ac:
    // 0x2061ac: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2061ACu;
    {
        const bool branch_taken_0x2061ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061ACu;
        // 0x2061b0: 0x8fa60164  lw          $a2, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061ac) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x2061B4u;
    // 0x2061b4: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x2061B4u;
    {
        const bool branch_taken_0x2061b4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2061B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061B4u;
        // 0x2061b8: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061b4) {
            ctx->pc = 0x2061E4u;
            goto label_2061e4;
        }
    }
    ctx->pc = 0x2061BCu;
    // 0x2061bc: 0x8f82d8e0  lw          $v0, -0x2720($gp)
    ctx->pc = 0x2061bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x2061c0: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x2061c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x2061c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2061c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2061c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2061c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2061cc: 0x2c8400c8  sltiu       $a0, $a0, 0xC8
    ctx->pc = 0x2061ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x2061d0: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2061D0u;
    {
        const bool branch_taken_0x2061d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2061D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061D0u;
        // 0x2061d4: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061d0) {
            ctx->pc = 0x2061E4u;
            goto label_2061e4;
        }
    }
    ctx->pc = 0x2061D8u;
    // 0x2061d8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2061d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2061dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x2061dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2061e0: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x2061e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2061e4:
    // 0x2061e4: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2061E4u;
    {
        const bool branch_taken_0x2061e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061E4u;
        // 0x2061e8: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061e4) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x2061ECu;
    // 0x2061ec: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x2061ECu;
    SET_GPR_U32(ctx, 31, 0x2061F4u);
    ctx->pc = 0x2061F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2061ECu;
    // 0x2061f0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x2061ECu, 0x2061F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2061F4u;
label_2061f4:
    // 0x2061f4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2061f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2061f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2061F8u;
    {
        const bool branch_taken_0x2061f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2061FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061F8u;
        // 0x2061fc: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061f8) {
            ctx->pc = 0x20620Cu;
            goto label_20620c;
        }
    }
    ctx->pc = 0x206200u;
    // 0x206200: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x206200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x206204: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x206208: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_20620c:
    // 0x20620c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x20620Cu;
    {
        const bool branch_taken_0x20620c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20620Cu;
        // 0x206210: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20620c) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x206214u;
    // 0x206214: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x206214u;
    SET_GPR_U32(ctx, 31, 0x20621Cu);
    ctx->pc = 0x206218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206214u;
    // 0x206218: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x206214u, 0x20621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20621Cu;
label_20621c:
    // 0x20621c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20621Cu;
    {
        const bool branch_taken_0x20621c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20621Cu;
        // 0x206220: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20621c) {
            ctx->pc = 0x206260u;
            goto label_206260;
        }
    }
    ctx->pc = 0x206224u;
    // 0x206224: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x206224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x206228: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x206228u;
    SET_GPR_U32(ctx, 31, 0x206230u);
    ctx->pc = 0x20622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206228u;
    // 0x20622c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x206228u, 0x206230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206230u;
label_206230:
    // 0x206230: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x206230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206234: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x206234u;
    {
        const bool branch_taken_0x206234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206234u;
        // 0x206238: 0x8fa70110  lw          $a3, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206234) {
            ctx->pc = 0x20625Cu;
            goto label_20625c;
        }
    }
    ctx->pc = 0x20623Cu;
    // 0x20623c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x20623cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x206240: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x206240u;
    {
        const bool branch_taken_0x206240 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x206244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206240u;
        // 0x206244: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206240) {
            ctx->pc = 0x206264u;
            goto label_206264;
        }
    }
    ctx->pc = 0x206248u;
    // 0x206248: 0xc0813e2  jal         func_204F88
    ctx->pc = 0x206248u;
    SET_GPR_U32(ctx, 31, 0x206250u);
    ctx->pc = 0x20624Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206248u;
    // 0x20624c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204F88u, 0x206248u, 0x206250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206250u;
label_206250:
    // 0x206250: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x206250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x206254: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206254u;
    {
        const bool branch_taken_0x206254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206254u;
        // 0x206258: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x206254) {
            ctx->pc = 0x206268u;
            goto label_206268;
        }
    }
    ctx->pc = 0x20625Cu;
label_20625c:
    // 0x20625c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x20625cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_206260:
    // 0x206260: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206260u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_206264:
    // 0x206264: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x206264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_206268:
    // 0x206268: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x206268u;
    {
        const bool branch_taken_0x206268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206268u;
        // 0x20626c: 0x8fa80108  lw          $t0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206268) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x206270u;
    // 0x206270: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x206270u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x206274: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x206274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x206278: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x206278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x20627c: 0x83e00  sll         $a3, $t0, 24
    ctx->pc = 0x20627cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x206280: 0x8fa60118  lw          $a2, 0x118($sp)
    ctx->pc = 0x206280u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x206284: 0xc08157a  jal         func_2055E8
    ctx->pc = 0x206284u;
    SET_GPR_U32(ctx, 31, 0x20628Cu);
    ctx->pc = 0x206288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206284u;
    // 0x206288: 0x73e03  sra         $a3, $a3, 24 (Delay Slot)
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2055E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2055E8u, 0x206284u, 0x20628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20628Cu;
label_20628c:
    // 0x20628c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x20628cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x206290: 0x144a0002  bne         $v0, $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x206290u;
    {
        const bool branch_taken_0x206290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x206294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206290u;
        // 0x206294: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206290) {
            ctx->pc = 0x20629Cu;
            goto label_20629c;
        }
    }
    ctx->pc = 0x206298u;
    // 0x206298: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x206298u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_20629c:
    // 0x20629c: 0x16200029  bnez        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x20629Cu;
    {
        const bool branch_taken_0x20629c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2062A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20629Cu;
        // 0x2062a0: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20629c) {
            ctx->pc = 0x206344u;
            goto label_206344;
        }
    }
    ctx->pc = 0x2062A4u;
    // 0x2062a4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2062A4u;
    {
        const bool branch_taken_0x2062a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2062A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2062A4u;
        // 0x2062a8: 0x8fa700c4  lw          $a3, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2062a4) {
            ctx->pc = 0x20633Cu;
            goto label_20633c;
        }
    }
    ctx->pc = 0x2062ACu;
    // 0x2062ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2062acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2062b0: 0x24a56cb8  addiu       $a1, $a1, 0x6CB8
    ctx->pc = 0x2062b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27832));
    // 0x2062b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2062b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2062b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2062B8u;
    SET_GPR_U32(ctx, 31, 0x2062C0u);
    ctx->pc = 0x2062BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2062B8u;
    // 0x2062bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2062B8u, 0x2062C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2062C0u;
label_2062c0:
    // 0x2062c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2062c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2062c4: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2062C4u;
    {
        const bool branch_taken_0x2062c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2062C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2062C4u;
        // 0x2062c8: 0x93a200c0  lbu         $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2062c4) {
            ctx->pc = 0x206320u;
            goto label_206320;
        }
    }
    ctx->pc = 0x2062CCu;
    // 0x2062cc: 0x97a20054  lhu         $v0, 0x54($sp)
    ctx->pc = 0x2062ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2062d0: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x2062d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x2062d4: 0x8fa700c8  lw          $a3, 0xC8($sp)
    ctx->pc = 0x2062d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x2062d8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2062d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2062dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2062dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2062e0: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x2062e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2062e4: 0xa7a20054  sh          $v0, 0x54($sp)
    ctx->pc = 0x2062e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 2));
    // 0x2062e8: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x2062e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x2062ec: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x2062ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x2062f0: 0xafa70090  sw          $a3, 0x90($sp)
    ctx->pc = 0x2062f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 7));
    // 0x2062f4: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x2062f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
    // 0x2062f8: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x2062f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x2062fc: 0xc197a10  jal         func_65E840
    ctx->pc = 0x2062FCu;
    SET_GPR_U32(ctx, 31, 0x206304u);
    ctx->pc = 0x206300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2062FCu;
    // 0x206300: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x2062FCu, 0x206304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206304u;
label_206304:
    // 0x206304: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206308: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x206308u;
    {
        const bool branch_taken_0x206308 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206308u;
        // 0x20630c: 0x93a200c0  lbu         $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206308) {
            ctx->pc = 0x206320u;
            goto label_206320;
        }
    }
    ctx->pc = 0x206310u;
    // 0x206310: 0xc065e1e  jal         func_197878
    ctx->pc = 0x206310u;
    SET_GPR_U32(ctx, 31, 0x206318u);
    ctx->pc = 0x206314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206310u;
    // 0x206314: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x206310u, 0x206318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206318u;
label_206318:
    // 0x206318: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20631c: 0x93a200c0  lbu         $v0, 0xC0($sp)
    ctx->pc = 0x20631cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 192)));
label_206320:
    // 0x206320: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x206320u;
    {
        const bool branch_taken_0x206320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x206320) {
            ctx->pc = 0x20633Cu;
            goto label_20633c;
        }
    }
    ctx->pc = 0x206328u;
    // 0x206328: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x206328u;
    {
        const bool branch_taken_0x206328 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x20632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206328u;
        // 0x20632c: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206328) {
            ctx->pc = 0x206344u;
            goto label_206344;
        }
    }
    ctx->pc = 0x206330u;
    // 0x206330: 0xc0656f2  jal         func_195BC8
    ctx->pc = 0x206330u;
    SET_GPR_U32(ctx, 31, 0x206338u);
    ctx->pc = 0x206334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206330u;
    // 0x206334: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195BC8u, 0x206330u, 0x206338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206338u;
label_206338:
    // 0x206338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x206338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20633c:
    // 0x20633c: 0x5220fdf4  beql        $s1, $zero, . + 4 + (-0x20C << 2)
    ctx->pc = 0x20633Cu;
    {
        const bool branch_taken_0x20633c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20633c) {
            ctx->pc = 0x206340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20633Cu;
            // 0x206340: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_205b10;
        }
    }
    ctx->pc = 0x206344u;
label_206344:
    // 0x206344: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x206344u;
    {
        const bool branch_taken_0x206344 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x206348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206344u;
        // 0x206348: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206344) {
            ctx->pc = 0x206368u;
            goto label_206368;
        }
    }
    ctx->pc = 0x20634Cu;
    // 0x20634c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x20634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x206350: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206350u;
    {
        const bool branch_taken_0x206350 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x206354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206350u;
        // 0x206354: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206350) {
            ctx->pc = 0x206368u;
            goto label_206368;
        }
    }
    ctx->pc = 0x206358u;
    // 0x206358: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206358u;
    {
        const bool branch_taken_0x206358 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x20635Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206358u;
        // 0x20635c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206358) {
            ctx->pc = 0x206368u;
            goto label_206368;
        }
    }
    ctx->pc = 0x206360u;
    // 0x206360: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206360u;
    {
        const bool branch_taken_0x206360 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x206364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206360u;
        // 0x206364: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206360) {
            ctx->pc = 0x206370u;
            goto label_206370;
        }
    }
    ctx->pc = 0x206368u;
label_206368:
    // 0x206368: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x206368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20636c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20636cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_206370:
    // 0x206370: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x206370u;
    {
        const bool branch_taken_0x206370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x206374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206370u;
        // 0x206374: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206370) {
            ctx->pc = 0x206390u;
            goto label_206390;
        }
    }
    ctx->pc = 0x206378u;
    // 0x206378: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x206378u;
    {
        const bool branch_taken_0x206378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206378u;
        // 0x20637c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206378) {
            ctx->pc = 0x2063A0u;
            goto label_2063a0;
        }
    }
    ctx->pc = 0x206380u;
    // 0x206380: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x206380u;
    SET_GPR_U32(ctx, 31, 0x206388u);
    ctx->pc = 0x206384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206380u;
    // 0x206384: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x206380u, 0x206388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206388u;
label_206388:
    // 0x206388: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x206388u;
    {
        const bool branch_taken_0x206388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206388u;
        // 0x20638c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206388) {
            ctx->pc = 0x2063A0u;
            goto label_2063a0;
        }
    }
    ctx->pc = 0x206390u;
label_206390:
    // 0x206390: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x206390u;
    {
        const bool branch_taken_0x206390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x206394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206390u;
        // 0x206394: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206390) {
            ctx->pc = 0x2063A4u;
            goto label_2063a4;
        }
    }
    ctx->pc = 0x206398u;
    // 0x206398: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x206398u;
    SET_GPR_U32(ctx, 31, 0x2063A0u);
    ctx->pc = 0x20639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206398u;
    // 0x20639c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x206398u, 0x2063A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2063A0u;
label_2063a0:
    // 0x2063a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2063a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2063a4:
    // 0x2063a4: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x2063a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2063a8: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x2063a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2063ac: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x2063acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2063b0: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x2063b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2063b4: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x2063b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2063b8: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x2063b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2063bc: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x2063bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2063c0: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x2063c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2063c4: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x2063c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2063c8: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x2063c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2063cc: 0xc7b40210  lwc1        $f20, 0x210($sp)
    ctx->pc = 0x2063ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2063d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2063D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2063D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2063D0u;
        // 0x2063d4: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2063D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2063D8u;
}
