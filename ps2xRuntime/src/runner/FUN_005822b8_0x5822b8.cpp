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

// Function: FUN_005822b8
// Address: 0x5822b8 - 0x582700
void FUN_005822b8_0x5822b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005822b8_0x5822b8");
#endif

    switch (ctx->pc) {
        case 0x582324u: goto label_582324;
        case 0x58234cu: goto label_58234c;
        case 0x58235cu: goto label_58235c;
        case 0x58236cu: goto label_58236c;
        case 0x58237cu: goto label_58237c;
        case 0x5823b0u: goto label_5823b0;
        case 0x5823c0u: goto label_5823c0;
        case 0x5823d4u: goto label_5823d4;
        case 0x5823e4u: goto label_5823e4;
        case 0x582400u: goto label_582400;
        case 0x582410u: goto label_582410;
        case 0x582424u: goto label_582424;
        case 0x582434u: goto label_582434;
        case 0x582454u: goto label_582454;
        case 0x582470u: goto label_582470;
        case 0x582488u: goto label_582488;
        case 0x5824a8u: goto label_5824a8;
        case 0x5824c4u: goto label_5824c4;
        case 0x5824dcu: goto label_5824dc;
        case 0x5824f8u: goto label_5824f8;
        case 0x582514u: goto label_582514;
        case 0x58252cu: goto label_58252c;
        case 0x58253cu: goto label_58253c;
        case 0x582548u: goto label_582548;
        case 0x58255cu: goto label_58255c;
        case 0x582568u: goto label_582568;
        case 0x582588u: goto label_582588;
        case 0x5825a0u: goto label_5825a0;
        case 0x5825b4u: goto label_5825b4;
        case 0x5825c0u: goto label_5825c0;
        case 0x5825d4u: goto label_5825d4;
        case 0x5825ecu: goto label_5825ec;
        case 0x582628u: goto label_582628;
        case 0x582650u: goto label_582650;
        case 0x582670u: goto label_582670;
        case 0x5826c0u: goto label_5826c0;
        case 0x5826c8u: goto label_5826c8;
        default: break;
    }

    ctx->pc = 0x5822b8u;

    // 0x5822b8: 0x27bdf9f0  addiu       $sp, $sp, -0x610
    ctx->pc = 0x5822b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965744));
    // 0x5822bc: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x5822bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x5822c0: 0x7fb105e0  sq          $s1, 0x5E0($sp)
    ctx->pc = 0x5822c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1504), GPR_VEC(ctx, 17));
    // 0x5822c4: 0x7fb205d0  sq          $s2, 0x5D0($sp)
    ctx->pc = 0x5822c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1488), GPR_VEC(ctx, 18));
    // 0x5822c8: 0x7fb305c0  sq          $s3, 0x5C0($sp)
    ctx->pc = 0x5822c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1472), GPR_VEC(ctx, 19));
    // 0x5822cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5822ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5822d0: 0x7fb405b0  sq          $s4, 0x5B0($sp)
    ctx->pc = 0x5822d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1456), GPR_VEC(ctx, 20));
    // 0x5822d4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x5822d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5822d8: 0x7fb505a0  sq          $s5, 0x5A0($sp)
    ctx->pc = 0x5822d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1440), GPR_VEC(ctx, 21));
    // 0x5822dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5822dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5822e0: 0x7fb60590  sq          $s6, 0x590($sp)
    ctx->pc = 0x5822e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1424), GPR_VEC(ctx, 22));
    // 0x5822e4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5822e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5822e8: 0xe7b50608  swc1        $f21, 0x608($sp)
    ctx->pc = 0x5822e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1544), bits); }
    // 0x5822ec: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x5822ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5822f0: 0x7fb005f0  sq          $s0, 0x5F0($sp)
    ctx->pc = 0x5822f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1520), GPR_VEC(ctx, 16));
    // 0x5822f4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5822f4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5822f8: 0x7fb70580  sq          $s7, 0x580($sp)
    ctx->pc = 0x5822f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1408), GPR_VEC(ctx, 23));
    // 0x5822fc: 0x7fbe0570  sq          $fp, 0x570($sp)
    ctx->pc = 0x5822fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1392), GPR_VEC(ctx, 30));
    // 0x582300: 0xffbf0560  sd          $ra, 0x560($sp)
    ctx->pc = 0x582300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1376), GPR_U64(ctx, 31));
    // 0x582304: 0xe7b40600  swc1        $f20, 0x600($sp)
    ctx->pc = 0x582304u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1536), bits); }
    // 0x582308: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x582308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x58230c: 0x30640800  andi        $a0, $v1, 0x800
    ctx->pc = 0x58230cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x582310: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x582310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x582314: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x582314u;
    {
        const bool branch_taken_0x582314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x582318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582314u;
        // 0x582318: 0x4882b  sltu        $s1, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x582314) {
            ctx->pc = 0x58232Cu;
            goto label_58232c;
        }
    }
    ctx->pc = 0x58231Cu;
    // 0x58231c: 0xc1605dc  jal         func_581770
    ctx->pc = 0x58231Cu;
    SET_GPR_U32(ctx, 31, 0x582324u);
    ctx->pc = 0x582320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58231Cu;
    // 0x582320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581770u, 0x58231Cu, 0x582324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582324u;
label_582324:
    // 0x582324: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x582324u;
    {
        const bool branch_taken_0x582324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582324u;
        // 0x582328: 0x7bb005f0  lq          $s0, 0x5F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582324) {
            ctx->pc = 0x5826CCu;
            goto label_5826cc;
        }
    }
    ctx->pc = 0x58232Cu;
label_58232c:
    // 0x58232c: 0x27a20300  addiu       $v0, $sp, 0x300
    ctx->pc = 0x58232cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x582330: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x582330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x582334: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x582334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582338: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x582338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58233c: 0xafa204f0  sw          $v0, 0x4F0($sp)
    ctx->pc = 0x58233cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1264), GPR_U32(ctx, 2));
    // 0x582340: 0xafa30530  sw          $v1, 0x530($sp)
    ctx->pc = 0x582340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1328), GPR_U32(ctx, 3));
    // 0x582344: 0xc1d2586  jal         func_749618
    ctx->pc = 0x582344u;
    SET_GPR_U32(ctx, 31, 0x58234Cu);
    ctx->pc = 0x582348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582344u;
    // 0x582348: 0xafbd04b0  sw          $sp, 0x4B0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1200), GPR_U32(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x582344u, 0x58234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58234Cu;
label_58234c:
    // 0x58234c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x58234cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x582350: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x582350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582354: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x582354u;
    SET_GPR_U32(ctx, 31, 0x58235Cu);
    ctx->pc = 0x582358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582354u;
    // 0x582358: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x582354u, 0x58235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58235Cu;
label_58235c:
    // 0x58235c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x58235Cu;
    {
        const bool branch_taken_0x58235c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x582360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58235Cu;
        // 0x582360: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58235c) {
            ctx->pc = 0x58236Cu;
            goto label_58236c;
        }
    }
    ctx->pc = 0x582364u;
    // 0x582364: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x582364u;
    SET_GPR_U32(ctx, 31, 0x58236Cu);
    ctx->pc = 0x582368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582364u;
    // 0x582368: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x582364u, 0x58236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58236Cu;
label_58236c:
    // 0x58236c: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x58236Cu;
    {
        const bool branch_taken_0x58236c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x582370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58236Cu;
        // 0x582370: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58236c) {
            ctx->pc = 0x58237Cu;
            goto label_58237c;
        }
    }
    ctx->pc = 0x582374u;
    // 0x582374: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x582374u;
    SET_GPR_U32(ctx, 31, 0x58237Cu);
    ctx->pc = 0x582378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582374u;
    // 0x582378: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x582374u, 0x58237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58237Cu;
label_58237c:
    // 0x58237c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58237Cu;
    {
        const bool branch_taken_0x58237c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x582380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58237Cu;
        // 0x582380: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58237c) {
            ctx->pc = 0x58238Cu;
            goto label_58238c;
        }
    }
    ctx->pc = 0x582384u;
    // 0x582384: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x582384u;
    {
        const bool branch_taken_0x582384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582384u;
        // 0x582388: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x582384) {
            ctx->pc = 0x582394u;
            goto label_582394;
        }
    }
    ctx->pc = 0x58238Cu;
label_58238c:
    // 0x58238c: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x58238cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x582390: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x582390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_582394:
    // 0x582394: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x582394u;
    {
        const bool branch_taken_0x582394 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x582398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582394u;
        // 0x582398: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582394) {
            ctx->pc = 0x5823ECu;
            goto label_5823ec;
        }
    }
    ctx->pc = 0x58239Cu;
    // 0x58239c: 0x27b00480  addiu       $s0, $sp, 0x480
    ctx->pc = 0x58239cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x5823a0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5823a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5823a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5823a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5823a8: 0xc1603f2  jal         func_580FC8
    ctx->pc = 0x5823A8u;
    SET_GPR_U32(ctx, 31, 0x5823B0u);
    ctx->pc = 0x5823ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5823A8u;
    // 0x5823ac: 0x2651002c  addiu       $s1, $s2, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580FC8u, 0x5823A8u, 0x5823B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5823B0u;
label_5823b0:
    // 0x5823b0: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x5823b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5823b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5823b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5823b8: 0xc1603f2  jal         func_580FC8
    ctx->pc = 0x5823B8u;
    SET_GPR_U32(ctx, 31, 0x5823C0u);
    ctx->pc = 0x5823BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5823B8u;
    // 0x5823bc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580FC8u, 0x5823B8u, 0x5823C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5823C0u;
label_5823c0:
    // 0x5823c0: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x5823C0u;
    {
        const bool branch_taken_0x5823c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5823C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5823C0u;
        // 0x5823c4: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5823c0) {
            ctx->pc = 0x5823D4u;
            goto label_5823d4;
        }
    }
    ctx->pc = 0x5823C8u;
    // 0x5823c8: 0x27a40500  addiu       $a0, $sp, 0x500
    ctx->pc = 0x5823c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x5823cc: 0xc1603f2  jal         func_580FC8
    ctx->pc = 0x5823CCu;
    SET_GPR_U32(ctx, 31, 0x5823D4u);
    ctx->pc = 0x5823D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5823CCu;
    // 0x5823d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580FC8u, 0x5823CCu, 0x5823D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5823D4u;
label_5823d4:
    // 0x5823d4: 0x12600055  beqz        $s3, . + 4 + (0x55 << 2)
    ctx->pc = 0x5823D4u;
    {
        const bool branch_taken_0x5823d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5823D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5823D4u;
        // 0x5823d8: 0x27a404c0  addiu       $a0, $sp, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5823d4) {
            ctx->pc = 0x58252Cu;
            goto label_58252c;
        }
    }
    ctx->pc = 0x5823DCu;
    // 0x5823dc: 0xc1603f2  jal         func_580FC8
    ctx->pc = 0x5823DCu;
    SET_GPR_U32(ctx, 31, 0x5823E4u);
    ctx->pc = 0x5823E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5823DCu;
    // 0x5823e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580FC8u, 0x5823DCu, 0x5823E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5823E4u;
label_5823e4:
    // 0x5823e4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x5823E4u;
    {
        const bool branch_taken_0x5823e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5823e4) {
            ctx->pc = 0x58252Cu;
            goto label_58252c;
        }
    }
    ctx->pc = 0x5823ECu;
label_5823ec:
    // 0x5823ec: 0x27b00480  addiu       $s0, $sp, 0x480
    ctx->pc = 0x5823ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x5823f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5823f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5823f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5823f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5823f8: 0xc1603be  jal         func_580EF8
    ctx->pc = 0x5823F8u;
    SET_GPR_U32(ctx, 31, 0x582400u);
    ctx->pc = 0x5823FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5823F8u;
    // 0x5823fc: 0x2651002c  addiu       $s1, $s2, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580EF8u, 0x5823F8u, 0x582400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582400u;
label_582400:
    // 0x582400: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x582400u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x582404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582408: 0xc1603be  jal         func_580EF8
    ctx->pc = 0x582408u;
    SET_GPR_U32(ctx, 31, 0x582410u);
    ctx->pc = 0x58240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582408u;
    // 0x58240c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580EF8u, 0x582408u, 0x582410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582410u;
label_582410:
    // 0x582410: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x582410u;
    {
        const bool branch_taken_0x582410 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x582414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582410u;
        // 0x582414: 0x220b82d  daddu       $s7, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582410) {
            ctx->pc = 0x582424u;
            goto label_582424;
        }
    }
    ctx->pc = 0x582418u;
    // 0x582418: 0x27a40500  addiu       $a0, $sp, 0x500
    ctx->pc = 0x582418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x58241c: 0xc1603be  jal         func_580EF8
    ctx->pc = 0x58241Cu;
    SET_GPR_U32(ctx, 31, 0x582424u);
    ctx->pc = 0x582420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58241Cu;
    // 0x582420: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580EF8u, 0x58241Cu, 0x582424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582424u;
label_582424:
    // 0x582424: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x582424u;
    {
        const bool branch_taken_0x582424 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x582428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582424u;
        // 0x582428: 0x27a404c0  addiu       $a0, $sp, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582424) {
            ctx->pc = 0x582434u;
            goto label_582434;
        }
    }
    ctx->pc = 0x58242Cu;
    // 0x58242c: 0xc1603be  jal         func_580EF8
    ctx->pc = 0x58242Cu;
    SET_GPR_U32(ctx, 31, 0x582434u);
    ctx->pc = 0x582430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58242Cu;
    // 0x582430: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580EF8u, 0x58242Cu, 0x582434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582434u;
label_582434:
    // 0x582434: 0x12800014  beqz        $s4, . + 4 + (0x14 << 2)
    ctx->pc = 0x582434u;
    {
        const bool branch_taken_0x582434 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x582438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582434u;
        // 0x582438: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582434) {
            ctx->pc = 0x582488u;
            goto label_582488;
        }
    }
    ctx->pc = 0x58243Cu;
    // 0x58243c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x58243cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582444: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582444u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582448: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x582448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58244c: 0xc16046c  jal         func_5811B0
    ctx->pc = 0x58244Cu;
    SET_GPR_U32(ctx, 31, 0x582454u);
    ctx->pc = 0x582450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58244Cu;
    // 0x582450: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5811B0u, 0x58244Cu, 0x582454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582454u;
label_582454:
    // 0x582454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582458: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x582458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58245c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58245cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582460: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582460u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582464: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x582464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582468: 0xc16046c  jal         func_5811B0
    ctx->pc = 0x582468u;
    SET_GPR_U32(ctx, 31, 0x582470u);
    ctx->pc = 0x58246Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582468u;
    // 0x58246c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5811B0u, 0x582468u, 0x582470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582470u;
label_582470:
    // 0x582470: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582474: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x582474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582478: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58247c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x58247cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582480: 0xc1604ca  jal         func_581328
    ctx->pc = 0x582480u;
    SET_GPR_U32(ctx, 31, 0x582488u);
    ctx->pc = 0x582484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582480u;
    // 0x582484: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581328u, 0x582480u, 0x582488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582488u;
label_582488:
    // 0x582488: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x582488u;
    {
        const bool branch_taken_0x582488 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x58248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582488u;
        // 0x58248c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582488) {
            ctx->pc = 0x5824DCu;
            goto label_5824dc;
        }
    }
    ctx->pc = 0x582490u;
    // 0x582490: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x582490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582494: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x582494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582498: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582498u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x58249c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x58249cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824a0: 0xc16046c  jal         func_5811B0
    ctx->pc = 0x5824A0u;
    SET_GPR_U32(ctx, 31, 0x5824A8u);
    ctx->pc = 0x5824A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5824A0u;
    // 0x5824a4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5811B0u, 0x5824A0u, 0x5824A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5824A8u;
label_5824a8:
    // 0x5824a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5824a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5824acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5824b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824b4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5824b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5824b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5824b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824bc: 0xc16046c  jal         func_5811B0
    ctx->pc = 0x5824BCu;
    SET_GPR_U32(ctx, 31, 0x5824C4u);
    ctx->pc = 0x5824C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5824BCu;
    // 0x5824c0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5811B0u, 0x5824BCu, 0x5824C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5824C4u;
label_5824c4:
    // 0x5824c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5824c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5824c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5824ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824d0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5824d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5824d4: 0xc1604ca  jal         func_581328
    ctx->pc = 0x5824D4u;
    SET_GPR_U32(ctx, 31, 0x5824DCu);
    ctx->pc = 0x5824D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5824D4u;
    // 0x5824d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581328u, 0x5824D4u, 0x5824DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5824DCu;
label_5824dc:
    // 0x5824dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5824dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824e0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5824e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824e4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5824e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824e8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5824e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5824ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5824ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824f0: 0xc16046c  jal         func_5811B0
    ctx->pc = 0x5824F0u;
    SET_GPR_U32(ctx, 31, 0x5824F8u);
    ctx->pc = 0x5824F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5824F0u;
    // 0x5824f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5811B0u, 0x5824F0u, 0x5824F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5824F8u;
label_5824f8:
    // 0x5824f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5824f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5824fc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5824fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582500: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x582500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582504: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582504u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582508: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x582508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58250c: 0xc16046c  jal         func_5811B0
    ctx->pc = 0x58250Cu;
    SET_GPR_U32(ctx, 31, 0x582514u);
    ctx->pc = 0x582510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58250Cu;
    // 0x582510: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5811B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5811B0u, 0x58250Cu, 0x582514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582514u;
label_582514:
    // 0x582514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582518: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x582518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58251c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58251cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582520: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582520u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582524: 0xc1604ca  jal         func_581328
    ctx->pc = 0x582524u;
    SET_GPR_U32(ctx, 31, 0x58252Cu);
    ctx->pc = 0x582528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582524u;
    // 0x582528: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581328u, 0x582524u, 0x58252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58252Cu;
label_58252c:
    // 0x58252c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x58252Cu;
    {
        const bool branch_taken_0x58252c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x582530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58252Cu;
        // 0x582530: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58252c) {
            ctx->pc = 0x582548u;
            goto label_582548;
        }
    }
    ctx->pc = 0x582534u;
    // 0x582534: 0xc1d2586  jal         func_749618
    ctx->pc = 0x582534u;
    SET_GPR_U32(ctx, 31, 0x58253Cu);
    ctx->pc = 0x582538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582534u;
    // 0x582538: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x582534u, 0x58253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58253Cu;
label_58253c:
    // 0x58253c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58253cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582540: 0xc1d2586  jal         func_749618
    ctx->pc = 0x582540u;
    SET_GPR_U32(ctx, 31, 0x582548u);
    ctx->pc = 0x582544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582540u;
    // 0x582544: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x582540u, 0x582548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582548u;
label_582548:
    // 0x582548: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x582548u;
    {
        const bool branch_taken_0x582548 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x582548) {
            ctx->pc = 0x582568u;
            goto label_582568;
        }
    }
    ctx->pc = 0x582550u;
    // 0x582550: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x582550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582554: 0xc1d2586  jal         func_749618
    ctx->pc = 0x582554u;
    SET_GPR_U32(ctx, 31, 0x58255Cu);
    ctx->pc = 0x582558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582554u;
    // 0x582558: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x582554u, 0x58255Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58255Cu;
label_58255c:
    // 0x58255c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58255cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582560: 0xc1d2586  jal         func_749618
    ctx->pc = 0x582560u;
    SET_GPR_U32(ctx, 31, 0x582568u);
    ctx->pc = 0x582564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582560u;
    // 0x582564: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x582560u, 0x582568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582568u;
label_582568:
    // 0x582568: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x582568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x58256c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58256cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x582570: 0x27b10550  addiu       $s1, $sp, 0x550
    ctx->pc = 0x582570u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 1360));
    // 0x582574: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x582574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582578: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x582578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58257c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x58257cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x582580: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x582580u;
    SET_GPR_U32(ctx, 31, 0x582588u);
    ctx->pc = 0x582584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582580u;
    // 0x582584: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x582580u, 0x582588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582588u;
label_582588:
    // 0x582588: 0x27b00540  addiu       $s0, $sp, 0x540
    ctx->pc = 0x582588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
    // 0x58258c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x58258cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x582590: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x582590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582594: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x582594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582598: 0xc11f1a0  jal         func_47C680
    ctx->pc = 0x582598u;
    SET_GPR_U32(ctx, 31, 0x5825A0u);
    ctx->pc = 0x58259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582598u;
    // 0x58259c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C680u, 0x582598u, 0x5825A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5825A0u;
label_5825a0:
    // 0x5825a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5825a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5825a4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5825a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5825a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5825a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5825ac: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x5825ACu;
    SET_GPR_U32(ctx, 31, 0x5825B4u);
    ctx->pc = 0x5825B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5825ACu;
    // 0x5825b0: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x5825ACu, 0x5825B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5825B4u;
label_5825b4:
    // 0x5825b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5825b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5825b8: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5825B8u;
    SET_GPR_U32(ctx, 31, 0x5825C0u);
    ctx->pc = 0x5825BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5825B8u;
    // 0x5825bc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5825B8u, 0x5825C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5825C0u;
label_5825c0:
    // 0x5825c0: 0x2853c  dsll32      $s0, $v0, 20
    ctx->pc = 0x5825c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 20));
    // 0x5825c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5825c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5825c8: 0x10823e  dsrl32      $s0, $s0, 8
    ctx->pc = 0x5825c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 8));
    // 0x5825cc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5825CCu;
    SET_GPR_U32(ctx, 31, 0x5825D4u);
    ctx->pc = 0x5825D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5825CCu;
    // 0x5825d0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5825CCu, 0x5825D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5825D4u;
label_5825d4:
    // 0x5825d4: 0x2153c  dsll32      $v0, $v0, 20
    ctx->pc = 0x5825d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 20));
    // 0x5825d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5825d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5825dc: 0x22a3e  dsrl32      $a1, $v0, 8
    ctx->pc = 0x5825dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> (32 + 8));
    // 0x5825e0: 0x26440024  addiu       $a0, $s2, 0x24
    ctx->pc = 0x5825e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x5825e4: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x5825E4u;
    SET_GPR_U32(ctx, 31, 0x5825ECu);
    ctx->pc = 0x5825E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5825E4u;
    // 0x5825e8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x5825E4u, 0x5825ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5825ECu;
label_5825ec:
    // 0x5825ec: 0x16800010  bnez        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x5825ECu;
    {
        const bool branch_taken_0x5825ec = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5825ec) {
            ctx->pc = 0x582630u;
            goto label_582630;
        }
    }
    ctx->pc = 0x5825F4u;
    // 0x5825f4: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5825F4u;
    {
        const bool branch_taken_0x5825f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5825F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5825F4u;
        // 0x5825f8: 0x938893d7  lbu         $t0, -0x6C29($gp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939607)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5825f4) {
            ctx->pc = 0x582610u;
            goto label_582610;
        }
    }
    ctx->pc = 0x5825FCu;
    // 0x5825fc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5825fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582600: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x582600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582604: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582604u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582608: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x582608u;
    {
        const bool branch_taken_0x582608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582608u;
        // 0x58260c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582608) {
            ctx->pc = 0x582648u;
            goto label_582648;
        }
    }
    ctx->pc = 0x582610u;
label_582610:
    // 0x582610: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x582610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582614: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x582614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582618: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582618u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x58261c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58261cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582620: 0xc1d6eb0  jal         func_75BAC0
    ctx->pc = 0x582620u;
    SET_GPR_U32(ctx, 31, 0x582628u);
    ctx->pc = 0x582624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582620u;
    // 0x582624: 0x27a704c0  addiu       $a3, $sp, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BAC0u, 0x582620u, 0x582628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582628u;
label_582628:
    // 0x582628: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x582628u;
    {
        const bool branch_taken_0x582628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582628u;
        // 0x58262c: 0x8e45005c  lw          $a1, 0x5C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582628) {
            ctx->pc = 0x582674u;
            goto label_582674;
        }
    }
    ctx->pc = 0x582630u;
label_582630:
    // 0x582630: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x582630u;
    {
        const bool branch_taken_0x582630 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x582634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582630u;
        // 0x582634: 0x938893d7  lbu         $t0, -0x6C29($gp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939607)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582630) {
            ctx->pc = 0x582658u;
            goto label_582658;
        }
    }
    ctx->pc = 0x582638u;
    // 0x582638: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x582638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58263c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x58263cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582640: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582640u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582644: 0x27a60500  addiu       $a2, $sp, 0x500
    ctx->pc = 0x582644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
label_582648:
    // 0x582648: 0xc1d6eb0  jal         func_75BAC0
    ctx->pc = 0x582648u;
    SET_GPR_U32(ctx, 31, 0x582650u);
    ctx->pc = 0x58264Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582648u;
    // 0x58264c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BAC0u, 0x582648u, 0x582650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582650u;
label_582650:
    // 0x582650: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x582650u;
    {
        const bool branch_taken_0x582650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582650u;
        // 0x582654: 0x8e45005c  lw          $a1, 0x5C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582650) {
            ctx->pc = 0x582674u;
            goto label_582674;
        }
    }
    ctx->pc = 0x582658u;
label_582658:
    // 0x582658: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x582658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58265c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x58265cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582660: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x582660u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x582664: 0x27a60500  addiu       $a2, $sp, 0x500
    ctx->pc = 0x582664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x582668: 0xc1d6eb0  jal         func_75BAC0
    ctx->pc = 0x582668u;
    SET_GPR_U32(ctx, 31, 0x582670u);
    ctx->pc = 0x58266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582668u;
    // 0x58266c: 0x27a704c0  addiu       $a3, $sp, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BAC0u, 0x582668u, 0x582670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582670u;
label_582670:
    // 0x582670: 0x8e45005c  lw          $a1, 0x5C($s2)
    ctx->pc = 0x582670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
label_582674:
    // 0x582674: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x582674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582678: 0x94a20096  lhu         $v0, 0x96($a1)
    ctx->pc = 0x582678u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 150)));
    // 0x58267c: 0xa4a200ae  sh          $v0, 0xAE($a1)
    ctx->pc = 0x58267cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 174), (uint16_t)GPR_U32(ctx, 2));
    // 0x582680: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x582680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x582684: 0x94620098  lhu         $v0, 0x98($v1)
    ctx->pc = 0x582684u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
    // 0x582688: 0xa46200b0  sh          $v0, 0xB0($v1)
    ctx->pc = 0x582688u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x58268c: 0x8e45005c  lw          $a1, 0x5C($s2)
    ctx->pc = 0x58268cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x582690: 0x94a2009a  lhu         $v0, 0x9A($a1)
    ctx->pc = 0x582690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 154)));
    // 0x582694: 0xa4a200b2  sh          $v0, 0xB2($a1)
    ctx->pc = 0x582694u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 178), (uint16_t)GPR_U32(ctx, 2));
    // 0x582698: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x582698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x58269c: 0x94620072  lhu         $v0, 0x72($v1)
    ctx->pc = 0x58269cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 114)));
    // 0x5826a0: 0xa46200a8  sh          $v0, 0xA8($v1)
    ctx->pc = 0x5826a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 168), (uint16_t)GPR_U32(ctx, 2));
    // 0x5826a4: 0x8e45005c  lw          $a1, 0x5C($s2)
    ctx->pc = 0x5826a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x5826a8: 0x94a20074  lhu         $v0, 0x74($a1)
    ctx->pc = 0x5826a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x5826ac: 0xa4a200aa  sh          $v0, 0xAA($a1)
    ctx->pc = 0x5826acu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 170), (uint16_t)GPR_U32(ctx, 2));
    // 0x5826b0: 0x8e43005c  lw          $v1, 0x5C($s2)
    ctx->pc = 0x5826b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x5826b4: 0x94620076  lhu         $v0, 0x76($v1)
    ctx->pc = 0x5826b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 118)));
    // 0x5826b8: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x5826B8u;
    SET_GPR_U32(ctx, 31, 0x5826C0u);
    ctx->pc = 0x5826BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5826B8u;
    // 0x5826bc: 0xa46200ac  sh          $v0, 0xAC($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 172), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x5826B8u, 0x5826C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5826C0u;
label_5826c0:
    // 0x5826c0: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x5826C0u;
    SET_GPR_U32(ctx, 31, 0x5826C8u);
    ctx->pc = 0x5826C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5826C0u;
    // 0x5826c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x5826C0u, 0x5826C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5826C8u;
label_5826c8:
    // 0x5826c8: 0x7bb005f0  lq          $s0, 0x5F0($sp)
    ctx->pc = 0x5826c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1520)));
label_5826cc:
    // 0x5826cc: 0x7bb105e0  lq          $s1, 0x5E0($sp)
    ctx->pc = 0x5826ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1504)));
    // 0x5826d0: 0x7bb205d0  lq          $s2, 0x5D0($sp)
    ctx->pc = 0x5826d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1488)));
    // 0x5826d4: 0x7bb305c0  lq          $s3, 0x5C0($sp)
    ctx->pc = 0x5826d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1472)));
    // 0x5826d8: 0x7bb405b0  lq          $s4, 0x5B0($sp)
    ctx->pc = 0x5826d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1456)));
    // 0x5826dc: 0x7bb505a0  lq          $s5, 0x5A0($sp)
    ctx->pc = 0x5826dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1440)));
    // 0x5826e0: 0x7bb60590  lq          $s6, 0x590($sp)
    ctx->pc = 0x5826e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1424)));
    // 0x5826e4: 0x7bb70580  lq          $s7, 0x580($sp)
    ctx->pc = 0x5826e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1408)));
    // 0x5826e8: 0x7bbe0570  lq          $fp, 0x570($sp)
    ctx->pc = 0x5826e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1392)));
    // 0x5826ec: 0xdfbf0560  ld          $ra, 0x560($sp)
    ctx->pc = 0x5826ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1376)));
    // 0x5826f0: 0xc7b50608  lwc1        $f21, 0x608($sp)
    ctx->pc = 0x5826f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5826f4: 0xc7b40600  lwc1        $f20, 0x600($sp)
    ctx->pc = 0x5826f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5826f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5826F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5826FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5826F8u;
        // 0x5826fc: 0x27bd0610  addiu       $sp, $sp, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5826F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582700u;
}
