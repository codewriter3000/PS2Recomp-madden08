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

// Function: sub_004A22E0
// Address: 0x4a22e0 - 0x4a2428
void sub_004A22E0_0x4a22e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A22E0_0x4a22e0");
#endif

    switch (ctx->pc) {
        case 0x4a2320u: goto label_4a2320;
        case 0x4a2328u: goto label_4a2328;
        case 0x4a2338u: goto label_4a2338;
        case 0x4a2368u: goto label_4a2368;
        case 0x4a2388u: goto label_4a2388;
        case 0x4a23a8u: goto label_4a23a8;
        case 0x4a23c4u: goto label_4a23c4;
        default: break;
    }

    ctx->pc = 0x4a22e0u;

    // 0x4a22e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a22e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a22e4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a22e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a22e8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a22e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a22ec: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4a22ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a22f0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a22f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a22f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a22f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a22f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a22f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a22fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a22fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a2300: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4a2300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4a2304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a2308: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4a2308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4a230c: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x4a230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x4a2310: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4a2310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a2314: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4A2314u;
    {
        const bool branch_taken_0x4a2314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2314u;
        // 0x4a2318: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2314) {
            ctx->pc = 0x4A23F8u;
            goto label_4a23f8;
        }
    }
    ctx->pc = 0x4A231Cu;
    // 0x4a231c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4a231cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a2320:
    // 0x4a2320: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x4A2320u;
    SET_GPR_U32(ctx, 31, 0x4A2328u);
    ctx->pc = 0x4A2324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2320u;
    // 0x4a2324: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x4A2320u, 0x4A2328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2328u;
label_4a2328:
    // 0x4a2328: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4A2328u;
    {
        const bool branch_taken_0x4a2328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2328u;
        // 0x4a232c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2328) {
            ctx->pc = 0x4A23E8u;
            goto label_4a23e8;
        }
    }
    ctx->pc = 0x4A2330u;
    // 0x4a2330: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A2330u;
    SET_GPR_U32(ctx, 31, 0x4A2338u);
    ctx->pc = 0x4A2334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2330u;
    // 0x4a2334: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A2330u, 0x4A2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2338u;
label_4a2338:
    // 0x4a2338: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a2338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a233c: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4A233Cu;
    {
        const bool branch_taken_0x4a233c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A233Cu;
        // 0x4a2340: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a233c) {
            ctx->pc = 0x4A23E8u;
            goto label_4a23e8;
        }
    }
    ctx->pc = 0x4A2344u;
    // 0x4a2344: 0x52150029  beql        $s0, $s5, . + 4 + (0x29 << 2)
    ctx->pc = 0x4A2344u;
    {
        const bool branch_taken_0x4a2344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        if (branch_taken_0x4a2344) {
            ctx->pc = 0x4A2348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2344u;
            // 0x4a2348: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A23ECu;
            goto label_4a23ec;
        }
    }
    ctx->pc = 0x4A234Cu;
    // 0x4a234c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4a234cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a2350: 0x14560025  bne         $v0, $s6, . + 4 + (0x25 << 2)
    ctx->pc = 0x4A2350u;
    {
        const bool branch_taken_0x4a2350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x4A2354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2350u;
        // 0x4a2354: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2350) {
            ctx->pc = 0x4A23E8u;
            goto label_4a23e8;
        }
    }
    ctx->pc = 0x4A2358u;
    // 0x4a2358: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a2358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a235c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4a235cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a2360: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A2360u;
    SET_GPR_U32(ctx, 31, 0x4A2368u);
    ctx->pc = 0x4A2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2360u;
    // 0x4a2364: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A2360u, 0x4A2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2368u;
label_4a2368:
    // 0x4a2368: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a2368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a236c: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a236cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4a2370: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4A2370u;
    {
        const bool branch_taken_0x4a2370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2370u;
        // 0x4a2374: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2370) {
            ctx->pc = 0x4A23E8u;
            goto label_4a23e8;
        }
    }
    ctx->pc = 0x4A2378u;
    // 0x4a2378: 0x3c124241  lui         $s2, 0x4241
    ctx->pc = 0x4a2378u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16961 << 16));
    // 0x4a237c: 0x261000ec  addiu       $s0, $s0, 0xEC
    ctx->pc = 0x4a237cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 236));
    // 0x4a2380: 0x36524c4c  ori         $s2, $s2, 0x4C4C
    ctx->pc = 0x4a2380u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)19532);
    // 0x4a2384: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x4a2384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_4a2388:
    // 0x4a2388: 0x8ea400ec  lw          $a0, 0xEC($s5)
    ctx->pc = 0x4a2388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x4a238c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4a238cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4a2390: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a2390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a2394: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4A2394u;
    {
        const bool branch_taken_0x4a2394 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2394u;
        // 0x4a2398: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2394) {
            ctx->pc = 0x4A23D0u;
            goto label_4a23d0;
        }
    }
    ctx->pc = 0x4A239Cu;
    // 0x4a239c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a239cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a23a0: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A23A0u;
    SET_GPR_U32(ctx, 31, 0x4A23A8u);
    ctx->pc = 0x4A23A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A23A0u;
    // 0x4a23a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A23A0u, 0x4A23A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A23A8u;
label_4a23a8:
    // 0x4a23a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a23a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a23ac: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4a23acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4a23b0: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A23B0u;
    {
        const bool branch_taken_0x4a23b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A23B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A23B0u;
        // 0x4a23b4: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a23b0) {
            ctx->pc = 0x4A23D0u;
            goto label_4a23d0;
        }
    }
    ctx->pc = 0x4A23B8u;
    // 0x4a23b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4a23b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a23bc: 0xc1eb240  jal         func_7AC900
    ctx->pc = 0x4A23BCu;
    SET_GPR_U32(ctx, 31, 0x4A23C4u);
    ctx->pc = 0x7AC900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC900u, 0x4A23BCu, 0x4A23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A23C4u;
label_4a23c4:
    // 0x4a23c4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A23C4u;
    {
        const bool branch_taken_0x4a23c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A23C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A23C4u;
        // 0x4a23c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a23c4) {
            ctx->pc = 0x4A23FCu;
            goto label_4a23fc;
        }
    }
    ctx->pc = 0x4A23CCu;
    // 0x4a23cc: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4a23ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a23d0:
    // 0x4a23d0: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a23d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4a23d4: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x4a23d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4a23d8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a23d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a23dc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x4A23DCu;
    {
        const bool branch_taken_0x4a23dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A23DCu;
        // 0x4a23e0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a23dc) {
            ctx->pc = 0x4A2388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2388;
        }
    }
    ctx->pc = 0x4A23E4u;
    // 0x4a23e4: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x4a23e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_4a23e8:
    // 0x4a23e8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x4a23e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4a23ec:
    // 0x4a23ec: 0x2e830010  sltiu       $v1, $s4, 0x10
    ctx->pc = 0x4a23ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a23f0: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x4A23F0u;
    {
        const bool branch_taken_0x4a23f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a23f0) {
            ctx->pc = 0x4A2320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2320;
        }
    }
    ctx->pc = 0x4A23F8u;
label_4a23f8:
    // 0x4a23f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4a23f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a23fc:
    // 0x4a23fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a23fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a2400: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a2400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a2404: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a2404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a2408: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a2408u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a240c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a240cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a2410: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a2410u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2414: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4a2414u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a2418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a241c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A241Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A241Cu;
        // 0x4a2420: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A241Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2424u;
    // 0x4a2424: 0x0  nop
    ctx->pc = 0x4a2424u;
    // NOP
}
