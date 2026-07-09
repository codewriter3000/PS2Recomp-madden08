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

// Function: sub_001A2398
// Address: 0x1a2398 - 0x1a2738
void sub_001A2398_0x1a2398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2398_0x1a2398");
#endif

    switch (ctx->pc) {
        case 0x1a2400u: goto label_1a2400;
        case 0x1a241cu: goto label_1a241c;
        case 0x1a2434u: goto label_1a2434;
        case 0x1a2440u: goto label_1a2440;
        case 0x1a2458u: goto label_1a2458;
        case 0x1a251cu: goto label_1a251c;
        case 0x1a2534u: goto label_1a2534;
        case 0x1a25d0u: goto label_1a25d0;
        case 0x1a2648u: goto label_1a2648;
        default: break;
    }

    ctx->pc = 0x1a2398u;

    // 0x1a2398: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1a2398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1a239c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1a239cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1a23a0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1a23a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1a23a4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1a23a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23a8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1a23a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1a23ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a23acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a23b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a23b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a23b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23b8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1a23b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1a23bc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1a23bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23c0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1a23c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1a23c4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1a23c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1a23c8: 0x108500ce  beq         $a0, $a1, . + 4 + (0xCE << 2)
    ctx->pc = 0x1A23C8u;
    {
        const bool branch_taken_0x1a23c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1A23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A23C8u;
        // 0x1a23cc: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a23c8) {
            ctx->pc = 0x1A2704u;
            goto label_1a2704;
        }
    }
    ctx->pc = 0x1A23D0u;
    // 0x1a23d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a23d4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1a23d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a23d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a23dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a23dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a23e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a23e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23e4: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1a23e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1a23e8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a23e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a23ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a23ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a23f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a23f4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a23f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a23f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A23F8u;
    SET_GPR_U32(ctx, 31, 0x1A2400u);
    ctx->pc = 0x1A23FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A23F8u;
    // 0x1a23fc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A23F8u, 0x1A2400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2400u;
label_1a2400:
    // 0x1a2400: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1a2400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a2404: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1a2404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1a2408: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1a2408u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a240c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a240cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2410: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a2410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a2414: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A2414u;
    SET_GPR_U32(ctx, 31, 0x1A241Cu);
    ctx->pc = 0x1A2418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2414u;
    // 0x1a2418: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A2414u, 0x1A241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A241Cu;
label_1a241c:
    // 0x1a241c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a241cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a2420: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1a2420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a2424: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a2424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2428: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a2428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a242c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A242Cu;
    SET_GPR_U32(ctx, 31, 0x1A2434u);
    ctx->pc = 0x1A2430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A242Cu;
    // 0x1a2430: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A242Cu, 0x1A2434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2434u;
label_1a2434:
    // 0x1a2434: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A2434u;
    {
        const bool branch_taken_0x1a2434 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2434) {
            ctx->pc = 0x1A24D8u;
            goto label_1a24d8;
        }
    }
    ctx->pc = 0x1A243Cu;
    // 0x1a243c: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1a243cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
label_1a2440:
    // 0x1a2440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2444: 0x26a59c70  addiu       $a1, $s5, -0x6390
    ctx->pc = 0x1a2444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294941808));
    // 0x1a2448: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a2448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a244c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1a244cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a2450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2450u;
    SET_GPR_U32(ctx, 31, 0x1A2458u);
    ctx->pc = 0x1A2454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2450u;
    // 0x1a2454: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2450u, 0x1A2458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2458u;
label_1a2458:
    // 0x1a2458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a2458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a245c: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A245Cu;
    {
        const bool branch_taken_0x1a245c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A245Cu;
        // 0x1a2460: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a245c) {
            ctx->pc = 0x1A24D8u;
            goto label_1a24d8;
        }
    }
    ctx->pc = 0x1A2464u;
    // 0x1a2464: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x1a2464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a2468: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A2468u;
    {
        const bool branch_taken_0x1a2468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2468u;
        // 0x1a246c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2468) {
            ctx->pc = 0x1A24A8u;
            goto label_1a24a8;
        }
    }
    ctx->pc = 0x1A2470u;
    // 0x1a2470: 0x2462ffc4  addiu       $v0, $v1, -0x3C
    ctx->pc = 0x1a2470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
    // 0x1a2474: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1a2474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1a2478: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A2478u;
    {
        const bool branch_taken_0x1a2478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2478u;
        // 0x1a247c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2478) {
            ctx->pc = 0x1A24A8u;
            goto label_1a24a8;
        }
    }
    ctx->pc = 0x1A2480u;
    // 0x1a2480: 0x2462ffba  addiu       $v0, $v1, -0x46
    ctx->pc = 0x1a2480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967226));
    // 0x1a2484: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1a2484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a2488: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2488u;
    {
        const bool branch_taken_0x1a2488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2488u;
        // 0x1a248c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2488) {
            ctx->pc = 0x1A24A8u;
            goto label_1a24a8;
        }
    }
    ctx->pc = 0x1A2490u;
    // 0x1a2490: 0x2462ffb4  addiu       $v0, $v1, -0x4C
    ctx->pc = 0x1a2490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967220));
    // 0x1a2494: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1a2494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a2498: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2498u;
    {
        const bool branch_taken_0x1a2498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2498) {
            ctx->pc = 0x1A249Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2498u;
            // 0x1a249c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A24A8u;
            goto label_1a24a8;
        }
    }
    ctx->pc = 0x1A24A0u;
    // 0x1a24a0: 0x2465ffae  addiu       $a1, $v1, -0x52
    ctx->pc = 0x1a24a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967214));
    // 0x1a24a4: 0x2ca50008  sltiu       $a1, $a1, 0x8
    ctx->pc = 0x1a24a4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1a24a8:
    // 0x1a24a8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1a24a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a24ac: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x1a24acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a24b0: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x1a24b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1a24b4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1a24b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a24b8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a24b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a24bc: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x1a24bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x1a24c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a24c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a24c4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1a24c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1a24c8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1a24c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a24cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a24d0: 0x1220ffdb  beqz        $s1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1A24D0u;
    {
        const bool branch_taken_0x1a24d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A24D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24D0u;
        // 0x1a24d4: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24d0) {
            ctx->pc = 0x1A2440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2440;
        }
    }
    ctx->pc = 0x1A24D8u;
label_1a24d8:
    // 0x1a24d8: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A24D8u;
    {
        const bool branch_taken_0x1a24d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A24DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24D8u;
        // 0x1a24dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24d8) {
            ctx->pc = 0x1A24FCu;
            goto label_1a24fc;
        }
    }
    ctx->pc = 0x1A24E0u;
    // 0x1a24e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a24e4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A24E4u;
    {
        const bool branch_taken_0x1a24e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A24E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24E4u;
        // 0x1a24e8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24e4) {
            ctx->pc = 0x1A24FCu;
            goto label_1a24fc;
        }
    }
    ctx->pc = 0x1A24ECu;
    // 0x1a24ec: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A24ECu;
    {
        const bool branch_taken_0x1a24ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A24F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24ECu;
        // 0x1a24f0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24ec) {
            ctx->pc = 0x1A24FCu;
            goto label_1a24fc;
        }
    }
    ctx->pc = 0x1A24F4u;
    // 0x1a24f4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A24F4u;
    {
        const bool branch_taken_0x1a24f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A24F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24F4u;
        // 0x1a24f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24f4) {
            ctx->pc = 0x1A2504u;
            goto label_1a2504;
        }
    }
    ctx->pc = 0x1A24FCu;
label_1a24fc:
    // 0x1a24fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a24fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2500: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2504:
    // 0x1a2504: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2504u;
    {
        const bool branch_taken_0x1a2504 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2504u;
        // 0x1a2508: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2504) {
            ctx->pc = 0x1A2524u;
            goto label_1a2524;
        }
    }
    ctx->pc = 0x1A250Cu;
    // 0x1a250c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A250Cu;
    {
        const bool branch_taken_0x1a250c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A250Cu;
        // 0x1a2510: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a250c) {
            ctx->pc = 0x1A2534u;
            goto label_1a2534;
        }
    }
    ctx->pc = 0x1A2514u;
    // 0x1a2514: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A2514u;
    SET_GPR_U32(ctx, 31, 0x1A251Cu);
    ctx->pc = 0x1A2518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2514u;
    // 0x1a2518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A2514u, 0x1A251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A251Cu;
label_1a251c:
    // 0x1a251c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A251Cu;
    {
        const bool branch_taken_0x1a251c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A251Cu;
        // 0x1a2520: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a251c) {
            ctx->pc = 0x1A2534u;
            goto label_1a2534;
        }
    }
    ctx->pc = 0x1A2524u;
label_1a2524:
    // 0x1a2524: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2524u;
    {
        const bool branch_taken_0x1a2524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2524) {
            ctx->pc = 0x1A2534u;
            goto label_1a2534;
        }
    }
    ctx->pc = 0x1A252Cu;
    // 0x1a252c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A252Cu;
    SET_GPR_U32(ctx, 31, 0x1A2534u);
    ctx->pc = 0x1A2530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A252Cu;
    // 0x1a2530: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A252Cu, 0x1A2534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2534u;
label_1a2534:
    // 0x1a2534: 0x56200074  bnel        $s1, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x1A2534u;
    {
        const bool branch_taken_0x1a2534 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2534) {
            ctx->pc = 0x1A2538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2534u;
            // 0x1a2538: 0xae160000  sw          $s6, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2708u;
            goto label_1a2708;
        }
    }
    ctx->pc = 0x1A253Cu;
    // 0x1a253c: 0x2e42003c  sltiu       $v0, $s2, 0x3C
    ctx->pc = 0x1a253cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a2540: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A2540u;
    {
        const bool branch_taken_0x1a2540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2540u;
        // 0x1a2544: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2540) {
            ctx->pc = 0x1A2580u;
            goto label_1a2580;
        }
    }
    ctx->pc = 0x1A2548u;
    // 0x1a2548: 0x2642ffc4  addiu       $v0, $s2, -0x3C
    ctx->pc = 0x1a2548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967236));
    // 0x1a254c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1a254cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1a2550: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A2550u;
    {
        const bool branch_taken_0x1a2550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2550u;
        // 0x1a2554: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2550) {
            ctx->pc = 0x1A2580u;
            goto label_1a2580;
        }
    }
    ctx->pc = 0x1A2558u;
    // 0x1a2558: 0x2642ffba  addiu       $v0, $s2, -0x46
    ctx->pc = 0x1a2558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967226));
    // 0x1a255c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1a255cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a2560: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2560u;
    {
        const bool branch_taken_0x1a2560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2560u;
        // 0x1a2564: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2560) {
            ctx->pc = 0x1A2580u;
            goto label_1a2580;
        }
    }
    ctx->pc = 0x1A2568u;
    // 0x1a2568: 0x2642ffb4  addiu       $v0, $s2, -0x4C
    ctx->pc = 0x1a2568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967220));
    // 0x1a256c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x1a256cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a2570: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2570u;
    {
        const bool branch_taken_0x1a2570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2570) {
            ctx->pc = 0x1A2574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2570u;
            // 0x1a2574: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2580u;
            goto label_1a2580;
        }
    }
    ctx->pc = 0x1A2578u;
    // 0x1a2578: 0x2645ffae  addiu       $a1, $s2, -0x52
    ctx->pc = 0x1a2578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967214));
    // 0x1a257c: 0x2ca50008  sltiu       $a1, $a1, 0x8
    ctx->pc = 0x1a257cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1a2580:
    // 0x1a2580: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1a2580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a2584: 0x2632021  addu        $a0, $s3, $v1
    ctx->pc = 0x1a2584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1a2588: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1a2588u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a258c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A258Cu;
    {
        const bool branch_taken_0x1a258c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A258Cu;
        // 0x1a2590: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a258c) {
            ctx->pc = 0x1A25B8u;
            goto label_1a25b8;
        }
    }
    ctx->pc = 0x1A2594u;
    // 0x1a2594: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a2594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a2598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a2598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a259c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1a259cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1a25a0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A25A0u;
    {
        const bool branch_taken_0x1a25a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a25a0) {
            ctx->pc = 0x1A25A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A25A0u;
            // 0x1a25a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A25A8u;
            goto label_1a25a8;
        }
    }
    ctx->pc = 0x1A25A8u;
label_1a25a8:
    // 0x1a25a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a25a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a25ac: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a25acu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a25b0: 0x1012  mflo        $v0
    ctx->pc = 0x1a25b0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a25b4: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1a25b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a25b8:
    // 0x1a25b8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1a25b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a25bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a25bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a25c0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1a25c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1a25c4: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x1a25c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1a25c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A25C8u;
    {
        const bool branch_taken_0x1a25c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A25CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A25C8u;
        // 0x1a25cc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a25c8) {
            ctx->pc = 0x1A25DCu;
            goto label_1a25dc;
        }
    }
    ctx->pc = 0x1A25D0u;
label_1a25d0:
    // 0x1a25d0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1a25d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a25d4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1a25d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1a25d8: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x1a25d8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_1a25dc:
    // 0x1a25dc: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x1a25dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a25e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A25E0u;
    {
        const bool branch_taken_0x1a25e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A25E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A25E0u;
        // 0x1a25e4: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a25e0) {
            ctx->pc = 0x1A2618u;
            goto label_1a2618;
        }
    }
    ctx->pc = 0x1A25E8u;
    // 0x1a25e8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1a25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1a25ec: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1a25ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a25f0: 0x1060fff7  beqz        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A25F0u;
    {
        const bool branch_taken_0x1a25f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A25F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A25F0u;
        // 0x1a25f4: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a25f0) {
            ctx->pc = 0x1A25D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a25d0;
        }
    }
    ctx->pc = 0x1A25F8u;
    // 0x1a25f8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1a25f8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a25fc: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1a25fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1a2600: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a2600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a2604: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A2604u;
    {
        const bool branch_taken_0x1a2604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2604) {
            ctx->pc = 0x1A2608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2604u;
            // 0x1a2608: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A260Cu;
            goto label_1a260c;
        }
    }
    ctx->pc = 0x1A260Cu;
label_1a260c:
    // 0x1a260c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a260cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a2610: 0x1012  mflo        $v0
    ctx->pc = 0x1a2610u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a2614: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1a2614u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2618:
    // 0x1a2618: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x1a2618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x1a261c: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x1a261cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x1a2620: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x1a2620u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1a2624: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a2624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a2628: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1a2628u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a262c: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1a262cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a2630: 0x941821  addu        $v1, $a0, $s4
    ctx->pc = 0x1a2630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x1a2634: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a2634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2638: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1a2638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a263c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a263cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2640: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2640u;
    {
        const bool branch_taken_0x1a2640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2640u;
        // 0x1a2644: 0x3c09ff00  lui         $t1, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2640) {
            ctx->pc = 0x1A2658u;
            goto label_1a2658;
        }
    }
    ctx->pc = 0x1A2648u;
label_1a2648:
    // 0x1a2648: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1a2648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1a264c: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x1a264cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x1a2650: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1a2650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1a2654: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x1a2654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_1a2658:
    // 0x1a2658: 0x58c0000b  blezl       $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1A2658u;
    {
        const bool branch_taken_0x1a2658 = (GPR_S32(ctx, 6) <= 0);
        if (branch_taken_0x1a2658) {
            ctx->pc = 0x1A265Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2658u;
            // 0x1a265c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2688u;
            goto label_1a2688;
        }
    }
    ctx->pc = 0x1A2660u;
    // 0x1a2660: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1a2660u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a2664: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A2664u;
    {
        const bool branch_taken_0x1a2664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2664) {
            ctx->pc = 0x1A2668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2664u;
            // 0x1a2668: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a2648;
        }
    }
    ctx->pc = 0x1A266Cu;
    // 0x1a266c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a266cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a2670: 0x50470001  beql        $v0, $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A2670u;
    {
        const bool branch_taken_0x1a2670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x1a2670) {
            ctx->pc = 0x1A2674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2670u;
            // 0x1a2674: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2678u;
            goto label_1a2678;
        }
    }
    ctx->pc = 0x1A2678u;
label_1a2678:
    // 0x1a2678: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1a2678u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a267c: 0x1012  mflo        $v0
    ctx->pc = 0x1a267cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a2680: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1a2680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2684: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a2684u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a2688:
    // 0x1a2688: 0x11400003  beqz        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2688u;
    {
        const bool branch_taken_0x1a2688 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2688u;
        // 0x1a268c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2688) {
            ctx->pc = 0x1A2698u;
            goto label_1a2698;
        }
    }
    ctx->pc = 0x1A2690u;
    // 0x1a2690: 0xae0a0000  sw          $t2, 0x0($s0)
    ctx->pc = 0x1a2690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 10));
    // 0x1a2694: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2698:
    // 0x1a2698: 0x11600006  beqz        $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A2698u;
    {
        const bool branch_taken_0x1a2698 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2698) {
            ctx->pc = 0x1A26B4u;
            goto label_1a26b4;
        }
    }
    ctx->pc = 0x1A26A0u;
    // 0x1a26a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a26a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a26a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a26a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a26a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a26a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a26ac: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x1a26acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1a26b0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a26b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1a26b4:
    // 0x1a26b4: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A26B4u;
    {
        const bool branch_taken_0x1a26b4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a26b4) {
            ctx->pc = 0x1A26D0u;
            goto label_1a26d0;
        }
    }
    ctx->pc = 0x1A26BCu;
    // 0x1a26bc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a26bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a26c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a26c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a26c4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a26c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a26c8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1a26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1a26cc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a26ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1a26d0:
    // 0x1a26d0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A26D0u;
    {
        const bool branch_taken_0x1a26d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A26D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A26D0u;
        // 0x1a26d4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a26d0) {
            ctx->pc = 0x1A26F0u;
            goto label_1a26f0;
        }
    }
    ctx->pc = 0x1A26D8u;
    // 0x1a26d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A26D8u;
    {
        const bool branch_taken_0x1a26d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a26d8) {
            ctx->pc = 0x1A26DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A26D8u;
            // 0x1a26dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A26E0u;
            goto label_1a26e0;
        }
    }
    ctx->pc = 0x1A26E0u;
label_1a26e0:
    // 0x1a26e0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1a26e0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a26e4: 0x1012  mflo        $v0
    ctx->pc = 0x1a26e4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a26e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a26e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a26ec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a26ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1a26f0:
    // 0x1a26f0: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x1a26f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1a26f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A26F4u;
    {
        const bool branch_taken_0x1a26f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A26F4u;
        // 0x1a26f8: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a26f4) {
            ctx->pc = 0x1A2708u;
            goto label_1a2708;
        }
    }
    ctx->pc = 0x1A26FCu;
    // 0x1a26fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A26FCu;
    {
        const bool branch_taken_0x1a26fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A26FCu;
        // 0x1a2700: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a26fc) {
            ctx->pc = 0x1A2708u;
            goto label_1a2708;
        }
    }
    ctx->pc = 0x1A2704u;
label_1a2704:
    // 0x1a2704: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x1a2704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
label_1a2708:
    // 0x1a2708: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a2708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a270c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1a270cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a2710: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1a2710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a2714: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1a2714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a2718: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1a2718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a271c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1a271cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a2720: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1a2720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a2724: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a2724u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a2728: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1a2728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a272c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A272Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A272Cu;
        // 0x1a2730: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A272Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2734u;
    // 0x1a2734: 0x0  nop
    ctx->pc = 0x1a2734u;
    // NOP
}
