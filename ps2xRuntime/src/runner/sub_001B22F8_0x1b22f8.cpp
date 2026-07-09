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

// Function: sub_001B22F8
// Address: 0x1b22f8 - 0x1b2508
void sub_001B22F8_0x1b22f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B22F8_0x1b22f8");
#endif

    switch (ctx->pc) {
        case 0x1b2320u: goto label_1b2320;
        case 0x1b2350u: goto label_1b2350;
        case 0x1b2368u: goto label_1b2368;
        case 0x1b2390u: goto label_1b2390;
        case 0x1b2458u: goto label_1b2458;
        case 0x1b249cu: goto label_1b249c;
        case 0x1b24d8u: goto label_1b24d8;
        case 0x1b24ecu: goto label_1b24ec;
        default: break;
    }

    ctx->pc = 0x1b22f8u;

    // 0x1b22f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1b22f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1b22fc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1b22fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1b2300: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b2300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2304: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1b2304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1b2308: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b2308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b230c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b230cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2310: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1b2310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1b2314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b2314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2318: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1B2318u;
    SET_GPR_U32(ctx, 31, 0x1B2320u);
    ctx->pc = 0x1B231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2318u;
    // 0x1b231c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1B2318u, 0x1B2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2320u;
label_1b2320:
    // 0x1b2320: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b2320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1b2324: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b2324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b2328: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b2328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1b232c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b232cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2330: 0x24a5ceb0  addiu       $a1, $a1, -0x3150
    ctx->pc = 0x1b2330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954672));
    // 0x1b2334: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1b2334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1b2338: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b233c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b233cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2340: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b2340u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2344: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b2344u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2348: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B2348u;
    SET_GPR_U32(ctx, 31, 0x1B2350u);
    ctx->pc = 0x1B234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2348u;
    // 0x1b234c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B2348u, 0x1B2350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2350u;
label_1b2350:
    // 0x1b2350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2354: 0x16000061  bnez        $s0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1B2354u;
    {
        const bool branch_taken_0x1b2354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2354u;
        // 0x1b2358: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2354) {
            ctx->pc = 0x1B24DCu;
            goto label_1b24dc;
        }
    }
    ctx->pc = 0x1B235Cu;
    // 0x1b235c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b235cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2360: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B2360u;
    SET_GPR_U32(ctx, 31, 0x1B2368u);
    ctx->pc = 0x1B2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2360u;
    // 0x1b2364: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B2360u, 0x1B2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2368u;
label_1b2368:
    // 0x1b2368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b236c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B236Cu;
    {
        const bool branch_taken_0x1b236c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B236Cu;
        // 0x1b2370: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b236c) {
            ctx->pc = 0x1B239Cu;
            goto label_1b239c;
        }
    }
    ctx->pc = 0x1B2374u;
    // 0x1b2374: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b2374u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b2378: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x1b2378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b237c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1b237cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2380: 0x24e73070  addiu       $a3, $a3, 0x3070
    ctx->pc = 0x1b2380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12400));
    // 0x1b2384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2388: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B2388u;
    SET_GPR_U32(ctx, 31, 0x1B2390u);
    ctx->pc = 0x1B238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2388u;
    // 0x1b238c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B2388u, 0x1B2390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2390u;
label_1b2390:
    // 0x1b2390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2394: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2394u;
    {
        const bool branch_taken_0x1b2394 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2394u;
        // 0x1b2398: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2394) {
            ctx->pc = 0x1B23B4u;
            goto label_1b23b4;
        }
    }
    ctx->pc = 0x1B239Cu;
label_1b239c:
    // 0x1b239c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B239Cu;
    {
        const bool branch_taken_0x1b239c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B239Cu;
        // 0x1b23a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b239c) {
            ctx->pc = 0x1B23B4u;
            goto label_1b23b4;
        }
    }
    ctx->pc = 0x1B23A4u;
    // 0x1b23a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B23A4u;
    {
        const bool branch_taken_0x1b23a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B23A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B23A4u;
        // 0x1b23a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b23a4) {
            ctx->pc = 0x1B23B4u;
            goto label_1b23b4;
        }
    }
    ctx->pc = 0x1B23ACu;
    // 0x1b23ac: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B23ACu;
    {
        const bool branch_taken_0x1b23ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B23ACu;
        // 0x1b23b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b23ac) {
            ctx->pc = 0x1B23B8u;
            goto label_1b23b8;
        }
    }
    ctx->pc = 0x1B23B4u;
label_1b23b4:
    // 0x1b23b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b23b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b23b8:
    // 0x1b23b8: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1B23B8u;
    {
        const bool branch_taken_0x1b23b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B23BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B23B8u;
        // 0x1b23bc: 0x3c02564f  lui         $v0, 0x564F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b23b8) {
            ctx->pc = 0x1B24D8u;
            goto label_1b24d8;
        }
    }
    ctx->pc = 0x1B23C0u;
    // 0x1b23c0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1b23c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b23c4: 0x34425254  ori         $v0, $v0, 0x5254
    ctx->pc = 0x1b23c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21076);
    // 0x1b23c8: 0x3c034957  lui         $v1, 0x4957
    ctx->pc = 0x1b23c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18775 << 16));
    // 0x1b23cc: 0x3c045041  lui         $a0, 0x5041
    ctx->pc = 0x1b23ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20545 << 16));
    // 0x1b23d0: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b23d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b23d4: 0x34635354  ori         $v1, $v1, 0x5354
    ctx->pc = 0x1b23d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21332);
    // 0x1b23d8: 0x34844350  ori         $a0, $a0, 0x4350
    ctx->pc = 0x1b23d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17232);
    // 0x1b23dc: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b23dcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b23e0: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1b23e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1b23e4: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x1b23e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x1b23e8: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b23e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b23ec: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1b23ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1b23f0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x1b23f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b23f4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b23f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b23f8: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1b23f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b23fc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1b23fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1b2400: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x1b2400u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2404: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1b2404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1b2408: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1b2408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b240c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1b240cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1b2410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2414: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1b2414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1b2418: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b2418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b241c: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b241cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b2420: 0x2409000d  addiu       $t1, $zero, 0xD
    ctx->pc = 0x1b2420u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1b2424: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b2424u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b2428: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b2428u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b242c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1b242cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1b2430: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b2430u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2434: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1b2434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b2438: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1b2438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x1b243c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1b243cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1b2440: 0xac6d0004  sw          $t5, 0x4($v1)
    ctx->pc = 0x1b2440u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 13));
    // 0x1b2444: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b2444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b2448: 0xafac005c  sw          $t4, 0x5C($sp)
    ctx->pc = 0x1b2448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 12));
    // 0x1b244c: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1b244cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x1b2450: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B2450u;
    SET_GPR_U32(ctx, 31, 0x1B2458u);
    ctx->pc = 0x1B2454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2450u;
    // 0x1b2454: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B2450u, 0x1B2458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2458u;
label_1b2458:
    // 0x1b2458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b2458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b245c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B245Cu;
    {
        const bool branch_taken_0x1b245c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B245Cu;
        // 0x1b2460: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b245c) {
            ctx->pc = 0x1B247Cu;
            goto label_1b247c;
        }
    }
    ctx->pc = 0x1B2464u;
    // 0x1b2464: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2464u;
    {
        const bool branch_taken_0x1b2464 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2464u;
        // 0x1b2468: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2464) {
            ctx->pc = 0x1B247Cu;
            goto label_1b247c;
        }
    }
    ctx->pc = 0x1B246Cu;
    // 0x1b246c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B246Cu;
    {
        const bool branch_taken_0x1b246c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B246Cu;
        // 0x1b2470: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b246c) {
            ctx->pc = 0x1B247Cu;
            goto label_1b247c;
        }
    }
    ctx->pc = 0x1B2474u;
    // 0x1b2474: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2474u;
    {
        const bool branch_taken_0x1b2474 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2474u;
        // 0x1b2478: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2474) {
            ctx->pc = 0x1B2480u;
            goto label_1b2480;
        }
    }
    ctx->pc = 0x1B247Cu;
label_1b247c:
    // 0x1b247c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b247cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2480:
    // 0x1b2480: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B2480u;
    {
        const bool branch_taken_0x1b2480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2480u;
        // 0x1b2484: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2480) {
            ctx->pc = 0x1B24D8u;
            goto label_1b24d8;
        }
    }
    ctx->pc = 0x1B2488u;
    // 0x1b2488: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x1b2488u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b248c: 0x24a5cfd8  addiu       $a1, $a1, -0x3028
    ctx->pc = 0x1b248cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954968));
    // 0x1b2490: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b2490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2494: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B2494u;
    SET_GPR_U32(ctx, 31, 0x1B249Cu);
    ctx->pc = 0x1B2498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2494u;
    // 0x1b2498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B2494u, 0x1B249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B249Cu;
label_1b249c:
    // 0x1b249c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b249cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b24a0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B24A0u;
    {
        const bool branch_taken_0x1b24a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B24A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24A0u;
        // 0x1b24a4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b24a0) {
            ctx->pc = 0x1B24C0u;
            goto label_1b24c0;
        }
    }
    ctx->pc = 0x1B24A8u;
    // 0x1b24a8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B24A8u;
    {
        const bool branch_taken_0x1b24a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24A8u;
        // 0x1b24ac: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b24a8) {
            ctx->pc = 0x1B24C0u;
            goto label_1b24c0;
        }
    }
    ctx->pc = 0x1B24B0u;
    // 0x1b24b0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B24B0u;
    {
        const bool branch_taken_0x1b24b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B24B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24B0u;
        // 0x1b24b4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b24b0) {
            ctx->pc = 0x1B24C0u;
            goto label_1b24c0;
        }
    }
    ctx->pc = 0x1B24B8u;
    // 0x1b24b8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B24B8u;
    {
        const bool branch_taken_0x1b24b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B24BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24B8u;
        // 0x1b24bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b24b8) {
            ctx->pc = 0x1B24C4u;
            goto label_1b24c4;
        }
    }
    ctx->pc = 0x1B24C0u;
label_1b24c0:
    // 0x1b24c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b24c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b24c4:
    // 0x1b24c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B24C4u;
    {
        const bool branch_taken_0x1b24c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B24C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24C4u;
        // 0x1b24c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b24c4) {
            ctx->pc = 0x1B24DCu;
            goto label_1b24dc;
        }
    }
    ctx->pc = 0x1B24CCu;
    // 0x1b24cc: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x1b24ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b24d0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B24D0u;
    SET_GPR_U32(ctx, 31, 0x1B24D8u);
    ctx->pc = 0x1B24D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24D0u;
    // 0x1b24d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B24D0u, 0x1B24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24D8u;
label_1b24d8:
    // 0x1b24d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1b24d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b24dc:
    // 0x1b24dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B24DCu;
    {
        const bool branch_taken_0x1b24dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B24E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24DCu;
        // 0x1b24e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b24dc) {
            ctx->pc = 0x1B24F0u;
            goto label_1b24f0;
        }
    }
    ctx->pc = 0x1B24E4u;
    // 0x1b24e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B24E4u;
    SET_GPR_U32(ctx, 31, 0x1B24ECu);
    ctx->pc = 0x1B24E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B24E4u;
    // 0x1b24e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B24E4u, 0x1B24ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B24ECu;
label_1b24ec:
    // 0x1b24ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b24ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b24f0:
    // 0x1b24f0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1b24f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b24f4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1b24f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b24f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1b24f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b24fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B24FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B24FCu;
        // 0x1b2500: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B24FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2504u;
    // 0x1b2504: 0x0  nop
    ctx->pc = 0x1b2504u;
    // NOP
}
