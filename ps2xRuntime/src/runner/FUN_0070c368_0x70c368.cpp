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

// Function: FUN_0070c368
// Address: 0x70c368 - 0x70c480
void FUN_0070c368_0x70c368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070c368_0x70c368");
#endif

    switch (ctx->pc) {
        case 0x70c43cu: goto label_70c43c;
        case 0x70c450u: goto label_70c450;
        case 0x70c468u: goto label_70c468;
        default: break;
    }

    ctx->pc = 0x70c368u;

    // 0x70c368: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x70c368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x70c36c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x70c36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x70c370: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x70c370u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x70c374: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x70c374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x70c378: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x70c378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c37c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x70c37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x70c380: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x70c380u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70c384: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x70c384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x70c388: 0x2412001a  addiu       $s2, $zero, 0x1A
    ctx->pc = 0x70c388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x70c38c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70C38Cu;
    {
        const bool branch_taken_0x70c38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C38Cu;
        // 0x70c390: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c38c) {
            ctx->pc = 0x70C39Cu;
            goto label_70c39c;
        }
    }
    ctx->pc = 0x70C394u;
    // 0x70c394: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x70c394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x70c398: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x70c398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70c39c:
    // 0x70c39c: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x70C39Cu;
    {
        const bool branch_taken_0x70c39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70c39c) {
            ctx->pc = 0x70C3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C39Cu;
            // 0x70c3a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C46Cu;
            goto label_70c46c;
        }
    }
    ctx->pc = 0x70C3A4u;
    // 0x70c3a4: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x70c3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x70c3a8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x70C3A8u;
    {
        const bool branch_taken_0x70c3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C3A8u;
        // 0x70c3ac: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c3a8) {
            ctx->pc = 0x70C468u;
            goto label_70c468;
        }
    }
    ctx->pc = 0x70C3B0u;
    // 0x70c3b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70c3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c3b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70c3b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c3b8: 0x24428660  addiu       $v0, $v0, -0x79A0
    ctx->pc = 0x70c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936160));
    // 0x70c3bc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x70c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x70c3c0: 0x90420020  lbu         $v0, 0x20($v0)
    ctx->pc = 0x70c3c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x70c3c4: 0x54430029  bnel        $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x70C3C4u;
    {
        const bool branch_taken_0x70c3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x70c3c4) {
            ctx->pc = 0x70C3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C3C4u;
            // 0x70c3c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C46Cu;
            goto label_70c46c;
        }
    }
    ctx->pc = 0x70C3CCu;
    // 0x70c3cc: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70C3CCu;
    {
        const bool branch_taken_0x70c3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C3CCu;
        // 0x70c3d0: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c3cc) {
            ctx->pc = 0x70C40Cu;
            goto label_70c40c;
        }
    }
    ctx->pc = 0x70C3D4u;
    // 0x70c3d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70C3D4u;
    {
        const bool branch_taken_0x70c3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C3D4u;
        // 0x70c3d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c3d4) {
            ctx->pc = 0x70C3ECu;
            goto label_70c3ec;
        }
    }
    ctx->pc = 0x70C3DCu;
    // 0x70c3dc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70C3DCu;
    {
        const bool branch_taken_0x70c3dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C3DCu;
        // 0x70c3e0: 0x2e42001a  sltiu       $v0, $s2, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c3dc) {
            ctx->pc = 0x70C404u;
            goto label_70c404;
        }
    }
    ctx->pc = 0x70C3E4u;
    // 0x70c3e4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x70C3E4u;
    {
        const bool branch_taken_0x70c3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70c3e4) {
            ctx->pc = 0x70C424u;
            goto label_70c424;
        }
    }
    ctx->pc = 0x70C3ECu;
label_70c3ec:
    // 0x70c3ec: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70C3ECu;
    {
        const bool branch_taken_0x70c3ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C3ECu;
        // 0x70c3f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c3ec) {
            ctx->pc = 0x70C414u;
            goto label_70c414;
        }
    }
    ctx->pc = 0x70C3F4u;
    // 0x70c3f4: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70C3F4u;
    {
        const bool branch_taken_0x70c3f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C3F4u;
        // 0x70c3f8: 0x2e42001a  sltiu       $v0, $s2, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c3f4) {
            ctx->pc = 0x70C41Cu;
            goto label_70c41c;
        }
    }
    ctx->pc = 0x70C3FCu;
    // 0x70c3fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x70C3FCu;
    {
        const bool branch_taken_0x70c3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70c3fc) {
            ctx->pc = 0x70C424u;
            goto label_70c424;
        }
    }
    ctx->pc = 0x70C404u;
label_70c404:
    // 0x70c404: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x70C404u;
    {
        const bool branch_taken_0x70c404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C404u;
        // 0x70c408: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c404) {
            ctx->pc = 0x70C420u;
            goto label_70c420;
        }
    }
    ctx->pc = 0x70C40Cu;
label_70c40c:
    // 0x70c40c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x70C40Cu;
    {
        const bool branch_taken_0x70c40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C40Cu;
        // 0x70c410: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c40c) {
            ctx->pc = 0x70C420u;
            goto label_70c420;
        }
    }
    ctx->pc = 0x70C414u;
label_70c414:
    // 0x70c414: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x70C414u;
    {
        const bool branch_taken_0x70c414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C414u;
        // 0x70c418: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c414) {
            ctx->pc = 0x70C420u;
            goto label_70c420;
        }
    }
    ctx->pc = 0x70C41Cu;
label_70c41c:
    // 0x70c41c: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x70c41cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_70c420:
    // 0x70c420: 0x2e42001a  sltiu       $v0, $s2, 0x1A
    ctx->pc = 0x70c420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
label_70c424:
    // 0x70c424: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x70C424u;
    {
        const bool branch_taken_0x70c424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C424u;
        // 0x70c428: 0x26318660  addiu       $s1, $s1, -0x79A0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c424) {
            ctx->pc = 0x70C468u;
            goto label_70c468;
        }
    }
    ctx->pc = 0x70C42Cu;
    // 0x70c42c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c430: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x70c430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x70c434: 0xc1c30bc  jal         func_70C2F0
    ctx->pc = 0x70C434u;
    SET_GPR_U32(ctx, 31, 0x70C43Cu);
    ctx->pc = 0x70C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C434u;
    // 0x70c438: 0xa0430020  sb          $v1, 0x20($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C2F0u, 0x70C434u, 0x70C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C43Cu;
label_70c43c:
    // 0x70c43c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x70c43cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x70c440: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x70c440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x70c444: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x70c444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x70c448: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70C448u;
    SET_GPR_U32(ctx, 31, 0x70C450u);
    ctx->pc = 0x70C44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C448u;
    // 0x70c44c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70C448u, 0x70C450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C450u;
label_70c450:
    // 0x70c450: 0x3c070071  lui         $a3, 0x71
    ctx->pc = 0x70c450u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)113 << 16));
    // 0x70c454: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x70c454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x70c458: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70c458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c45c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70c45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c460: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70C460u;
    SET_GPR_U32(ctx, 31, 0x70C468u);
    ctx->pc = 0x70C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C460u;
    // 0x70c464: 0x24e7c6a0  addiu       $a3, $a3, -0x3960 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294952608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70C460u, 0x70C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C468u;
label_70c468:
    // 0x70c468: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x70c468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_70c46c:
    // 0x70c46c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x70c46cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70c470: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x70c470u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70c474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70c474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70c478: 0x3e00008  jr          $ra
    ctx->pc = 0x70C478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C478u;
        // 0x70c47c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C480u;
}
