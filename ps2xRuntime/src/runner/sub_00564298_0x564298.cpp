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

// Function: sub_00564298
// Address: 0x564298 - 0x5644b0
void sub_00564298_0x564298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00564298_0x564298");
#endif

    switch (ctx->pc) {
        case 0x5642f0u: goto label_5642f0;
        case 0x564300u: goto label_564300;
        case 0x5643b8u: goto label_5643b8;
        case 0x5643fcu: goto label_5643fc;
        case 0x564408u: goto label_564408;
        case 0x56441cu: goto label_56441c;
        default: break;
    }

    ctx->pc = 0x564298u;

    // 0x564298: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x564298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x56429c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x56429cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5642a0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5642a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5642a4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5642a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5642a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5642a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5642ac: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5642acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5642b0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x5642b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5642b4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5642b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5642b8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5642b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5642bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5642bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5642c0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5642c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5642c4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5642c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5642c8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5642c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5642cc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5642ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5642d0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5642d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5642d4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5642d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5642d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5642d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5642dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5642dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5642e0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x5642e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x5642e4: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5642e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5642e8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5642E8u;
    SET_GPR_U32(ctx, 31, 0x5642F0u);
    ctx->pc = 0x5642ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5642E8u;
    // 0x5642ec: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5642E8u, 0x5642F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5642F0u;
label_5642f0:
    // 0x5642f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5642f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5642f4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x5642f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5642f8: 0x2c5e0002  sltiu       $fp, $v0, 0x2
    ctx->pc = 0x5642f8u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5642fc: 0x0  nop
    ctx->pc = 0x5642fcu;
    // NOP
label_564300:
    // 0x564300: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x564300u;
    {
        const bool branch_taken_0x564300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x564304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564300u;
        // 0x564304: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564300) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564308u;
    // 0x564308: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x564308u;
    {
        const bool branch_taken_0x564308 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564308u;
        // 0x56430c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564308) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564310u;
    // 0x564310: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x564310u;
    {
        const bool branch_taken_0x564310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x564314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564310u;
        // 0x564314: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564310) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564318u;
    // 0x564318: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x564318u;
    {
        const bool branch_taken_0x564318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564318u;
        // 0x56431c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564318) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564320u;
    // 0x564320: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x564320u;
    {
        const bool branch_taken_0x564320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x564324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564320u;
        // 0x564324: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564320) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564328u;
    // 0x564328: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x564328u;
    {
        const bool branch_taken_0x564328 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x56432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564328u;
        // 0x56432c: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564328) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564330u;
    // 0x564330: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x564330u;
    {
        const bool branch_taken_0x564330 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x564334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564330u;
        // 0x564334: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564330) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564338u;
    // 0x564338: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x564338u;
    {
        const bool branch_taken_0x564338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x564338) {
            ctx->pc = 0x56433Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x564338u;
            // 0x56433c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56438Cu;
            goto label_56438c;
        }
    }
    ctx->pc = 0x564340u;
    // 0x564340: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x564340u;
    {
        const bool branch_taken_0x564340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x564344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564340u;
        // 0x564344: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564340) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564348u;
    // 0x564348: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x564348u;
    {
        const bool branch_taken_0x564348 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564348u;
        // 0x56434c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564348) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564350u;
    // 0x564350: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x564350u;
    {
        const bool branch_taken_0x564350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x564354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564350u;
        // 0x564354: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564350) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564358u;
    // 0x564358: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x564358u;
    {
        const bool branch_taken_0x564358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564358u;
        // 0x56435c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564358) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564360u;
    // 0x564360: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x564360u;
    {
        const bool branch_taken_0x564360 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x564364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564360u;
        // 0x564364: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564360) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564368u;
    // 0x564368: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x564368u;
    {
        const bool branch_taken_0x564368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564368u;
        // 0x56436c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564368) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564370u;
    // 0x564370: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x564370u;
    {
        const bool branch_taken_0x564370 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x564374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564370u;
        // 0x564374: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564370) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564378u;
    // 0x564378: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x564378u;
    {
        const bool branch_taken_0x564378 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564378u;
        // 0x56437c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564378) {
            ctx->pc = 0x564388u;
            goto label_564388;
        }
    }
    ctx->pc = 0x564380u;
    // 0x564380: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x564380u;
    {
        const bool branch_taken_0x564380 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x564384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564380u;
        // 0x564384: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564380) {
            ctx->pc = 0x564398u;
            goto label_564398;
        }
    }
    ctx->pc = 0x564388u;
label_564388:
    // 0x564388: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x564388u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56438c:
    // 0x56438c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x56438cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564390: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x564390u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564394: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x564394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_564398:
    // 0x564398: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x564398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x56439c: 0x24455b90  addiu       $a1, $v0, 0x5B90
    ctx->pc = 0x56439cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23440));
    // 0x5643a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5643a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5643a4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x5643a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5643a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5643a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5643ac: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x5643acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5643b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5643B0u;
    SET_GPR_U32(ctx, 31, 0x5643B8u);
    ctx->pc = 0x5643B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5643B0u;
    // 0x5643b4: 0x304800ff  andi        $t0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5643B0u, 0x5643B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5643B8u;
label_5643b8:
    // 0x5643b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5643b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5643bc: 0x56800029  bnel        $s4, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x5643BCu;
    {
        const bool branch_taken_0x5643bc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5643bc) {
            ctx->pc = 0x5643C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5643BCu;
            // 0x5643c0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x564464u;
            goto label_564464;
        }
    }
    ctx->pc = 0x5643C4u;
    // 0x5643c4: 0x17c0000b  bnez        $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x5643C4u;
    {
        const bool branch_taken_0x5643c4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x5643C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5643C4u;
        // 0x5643c8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5643c4) {
            ctx->pc = 0x5643F4u;
            goto label_5643f4;
        }
    }
    ctx->pc = 0x5643CCu;
    // 0x5643cc: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5643CCu;
    {
        const bool branch_taken_0x5643cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5643D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5643CCu;
        // 0x5643d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5643cc) {
            ctx->pc = 0x5643F4u;
            goto label_5643f4;
        }
    }
    ctx->pc = 0x5643D4u;
    // 0x5643d4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5643D4u;
    {
        const bool branch_taken_0x5643d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5643D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5643D4u;
        // 0x5643d8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5643d4) {
            ctx->pc = 0x5643F4u;
            goto label_5643f4;
        }
    }
    ctx->pc = 0x5643DCu;
    // 0x5643dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5643DCu;
    {
        const bool branch_taken_0x5643dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5643E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5643DCu;
        // 0x5643e0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5643dc) {
            ctx->pc = 0x5643F4u;
            goto label_5643f4;
        }
    }
    ctx->pc = 0x5643E4u;
    // 0x5643e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5643E4u;
    {
        const bool branch_taken_0x5643e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5643E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5643E4u;
        // 0x5643e8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5643e4) {
            ctx->pc = 0x5643F4u;
            goto label_5643f4;
        }
    }
    ctx->pc = 0x5643ECu;
    // 0x5643ec: 0x16020019  bne         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5643ECu;
    {
        const bool branch_taken_0x5643ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5643ec) {
            ctx->pc = 0x564454u;
            goto label_564454;
        }
    }
    ctx->pc = 0x5643F4u;
label_5643f4:
    // 0x5643f4: 0xc199292  jal         func_664A48
    ctx->pc = 0x5643F4u;
    SET_GPR_U32(ctx, 31, 0x5643FCu);
    ctx->pc = 0x5643F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5643F4u;
    // 0x5643f8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x5643F4u, 0x5643FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5643FCu;
label_5643fc:
    // 0x5643fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5643fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x564400: 0xc1994f4  jal         func_6653D0
    ctx->pc = 0x564400u;
    SET_GPR_U32(ctx, 31, 0x564408u);
    ctx->pc = 0x564404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564400u;
    // 0x564404: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6653D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6653D0u, 0x564400u, 0x564408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564408u;
label_564408:
    // 0x564408: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x564408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56440c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x56440Cu;
    {
        const bool branch_taken_0x56440c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x56440c) {
            ctx->pc = 0x564420u;
            goto label_564420;
        }
    }
    ctx->pc = 0x564414u;
    // 0x564414: 0xc199518  jal         func_665460
    ctx->pc = 0x564414u;
    SET_GPR_U32(ctx, 31, 0x56441Cu);
    ctx->pc = 0x564418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564414u;
    // 0x564418: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665460u, 0x564414u, 0x56441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56441Cu;
label_56441c:
    // 0x56441c: 0x28510002  slti        $s1, $v0, 0x2
    ctx->pc = 0x56441cu;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_564420:
    // 0x564420: 0x52600005  beql        $s3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x564420u;
    {
        const bool branch_taken_0x564420 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x564420) {
            ctx->pc = 0x564424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x564420u;
            // 0x564424: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x564438u;
            goto label_564438;
        }
    }
    ctx->pc = 0x564428u;
    // 0x564428: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x564428u;
    {
        const bool branch_taken_0x564428 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x564428) {
            ctx->pc = 0x56442Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x564428u;
            // 0x56442c: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x564438u;
            goto label_564438;
        }
    }
    ctx->pc = 0x564430u;
    // 0x564430: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x564430u;
    {
        const bool branch_taken_0x564430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564430u;
        // 0x564434: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564430) {
            ctx->pc = 0x564468u;
            goto label_564468;
        }
    }
    ctx->pc = 0x564438u;
label_564438:
    // 0x564438: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x564438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x56443c: 0x12e20005  beq         $s7, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56443Cu;
    {
        const bool branch_taken_0x56443c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        if (branch_taken_0x56443c) {
            ctx->pc = 0x564454u;
            goto label_564454;
        }
    }
    ctx->pc = 0x564444u;
    // 0x564444: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x564444u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x564448: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x564448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56444c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x56444Cu;
    {
        const bool branch_taken_0x56444c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56444Cu;
        // 0x564450: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56444c) {
            ctx->pc = 0x564468u;
            goto label_564468;
        }
    }
    ctx->pc = 0x564454u;
label_564454:
    // 0x564454: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x564454u;
    {
        const bool branch_taken_0x564454 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x564458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564454u;
        // 0x564458: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564454) {
            ctx->pc = 0x564468u;
            goto label_564468;
        }
    }
    ctx->pc = 0x56445Cu;
    // 0x56445c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56445Cu;
    {
        const bool branch_taken_0x56445c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56445Cu;
        // 0x564460: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56445c) {
            ctx->pc = 0x564468u;
            goto label_564468;
        }
    }
    ctx->pc = 0x564464u;
label_564464:
    // 0x564464: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x564464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_564468:
    // 0x564468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x564468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56446c: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56446Cu;
    {
        const bool branch_taken_0x56446c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x564470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56446Cu;
        // 0x564470: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56446c) {
            ctx->pc = 0x56447Cu;
            goto label_56447c;
        }
    }
    ctx->pc = 0x564474u;
    // 0x564474: 0x1220ffa2  beqz        $s1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x564474u;
    {
        const bool branch_taken_0x564474 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x564474) {
            ctx->pc = 0x564300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_564300;
        }
    }
    ctx->pc = 0x56447Cu;
label_56447c:
    // 0x56447c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x56447cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x564480: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x564480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x564484: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x564484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x564488: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x564488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x56448c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x56448cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x564490: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x564490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x564494: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x564494u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x564498: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x564498u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56449c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x56449cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5644a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5644a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5644a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5644A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5644A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5644A4u;
        // 0x5644a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5644A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5644ACu;
    // 0x5644ac: 0x0  nop
    ctx->pc = 0x5644acu;
    // NOP
}
