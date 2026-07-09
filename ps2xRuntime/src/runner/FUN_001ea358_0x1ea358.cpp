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

// Function: FUN_001ea358
// Address: 0x1ea358 - 0x1ea490
void FUN_001ea358_0x1ea358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ea358_0x1ea358");
#endif

    switch (ctx->pc) {
        case 0x1ea3acu: goto label_1ea3ac;
        case 0x1ea3f8u: goto label_1ea3f8;
        case 0x1ea43cu: goto label_1ea43c;
        case 0x1ea46cu: goto label_1ea46c;
        default: break;
    }

    ctx->pc = 0x1ea358u;

    // 0x1ea358: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ea358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ea35c: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1ea35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1ea360: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1ea360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1ea364: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ea364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ea368: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ea368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea36c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ea36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ea370: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1ea370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ea374: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1ea374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1ea378: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x1ea378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x1ea37c: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1ea37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1ea380: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1ea380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1ea384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea388: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ea388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ea38c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1ea38cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1ea390: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ea390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ea394: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1ea394u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1ea398: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ea398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ea39c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ea39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3a0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ea3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ea3a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA3A4u;
    SET_GPR_U32(ctx, 31, 0x1EA3ACu);
    ctx->pc = 0x1EA3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3A4u;
    // 0x1ea3a8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA3A4u, 0x1EA3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3ACu;
label_1ea3ac:
    // 0x1ea3ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1ea3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea3b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA3B0u;
    {
        const bool branch_taken_0x1ea3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3B0u;
        // 0x1ea3b4: 0x240200af  addiu       $v0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea3b0) {
            ctx->pc = 0x1EA3D0u;
            goto label_1ea3d0;
        }
    }
    ctx->pc = 0x1EA3B8u;
    // 0x1ea3b8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA3B8u;
    {
        const bool branch_taken_0x1ea3b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3B8u;
        // 0x1ea3bc: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea3b8) {
            ctx->pc = 0x1EA3D0u;
            goto label_1ea3d0;
        }
    }
    ctx->pc = 0x1EA3C0u;
    // 0x1ea3c0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA3C0u;
    {
        const bool branch_taken_0x1ea3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3C0u;
        // 0x1ea3c4: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea3c0) {
            ctx->pc = 0x1EA3D0u;
            goto label_1ea3d0;
        }
    }
    ctx->pc = 0x1EA3C8u;
    // 0x1ea3c8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA3C8u;
    {
        const bool branch_taken_0x1ea3c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3C8u;
        // 0x1ea3cc: 0x87a20000  lh          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea3c8) {
            ctx->pc = 0x1EA3D8u;
            goto label_1ea3d8;
        }
    }
    ctx->pc = 0x1EA3D0u;
label_1ea3d0:
    // 0x1ea3d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ea3d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3d4: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x1ea3d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_1ea3d8:
    // 0x1ea3d8: 0x18400027  blez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1EA3D8u;
    {
        const bool branch_taken_0x1ea3d8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1EA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3D8u;
        // 0x1ea3dc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea3d8) {
            ctx->pc = 0x1EA478u;
            goto label_1ea478;
        }
    }
    ctx->pc = 0x1EA3E0u;
    // 0x1ea3e0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1ea3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ea3e4: 0x24a5cb80  addiu       $a1, $a1, -0x3480
    ctx->pc = 0x1ea3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953856));
    // 0x1ea3e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3ec: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1ea3ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1ea3f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA3F0u;
    SET_GPR_U32(ctx, 31, 0x1EA3F8u);
    ctx->pc = 0x1EA3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3F0u;
    // 0x1ea3f4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA3F0u, 0x1EA3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3F8u;
label_1ea3f8:
    // 0x1ea3f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA3F8u;
    {
        const bool branch_taken_0x1ea3f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3F8u;
        // 0x1ea3fc: 0x87a20000  lh          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea3f8) {
            ctx->pc = 0x1EA418u;
            goto label_1ea418;
        }
    }
    ctx->pc = 0x1EA400u;
    // 0x1ea400: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1ea400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ea404: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ea404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea408: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1ea408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x1ea40c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1ea40cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ea410: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x1ea410u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1ea414: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x1ea414u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_1ea418:
    // 0x1ea418: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EA418u;
    {
        const bool branch_taken_0x1ea418 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1EA41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA418u;
        // 0x1ea41c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea418) {
            ctx->pc = 0x1EA47Cu;
            goto label_1ea47c;
        }
    }
    ctx->pc = 0x1EA420u;
    // 0x1ea420: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA420u;
    {
        const bool branch_taken_0x1ea420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA420u;
        // 0x1ea424: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea420) {
            ctx->pc = 0x1EA444u;
            goto label_1ea444;
        }
    }
    ctx->pc = 0x1EA428u;
    // 0x1ea428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea42c: 0x24a5cbc8  addiu       $a1, $a1, -0x3438
    ctx->pc = 0x1ea42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953928));
    // 0x1ea430: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA434u;
    SET_GPR_U32(ctx, 31, 0x1EA43Cu);
    ctx->pc = 0x1EA438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA434u;
    // 0x1ea438: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA434u, 0x1EA43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA43Cu;
label_1ea43c:
    // 0x1ea43c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ea43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea440: 0x3802a  slt         $s0, $zero, $v1
    ctx->pc = 0x1ea440u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1ea444:
    // 0x1ea444: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x1ea444u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea448: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EA448u;
    {
        const bool branch_taken_0x1ea448 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1EA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA448u;
        // 0x1ea44c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea448) {
            ctx->pc = 0x1EA47Cu;
            goto label_1ea47c;
        }
    }
    ctx->pc = 0x1EA450u;
    // 0x1ea450: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EA450u;
    {
        const bool branch_taken_0x1ea450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA450u;
        // 0x1ea454: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea450) {
            ctx->pc = 0x1EA47Cu;
            goto label_1ea47c;
        }
    }
    ctx->pc = 0x1EA458u;
    // 0x1ea458: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ea458u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea45c: 0x24a5cc00  addiu       $a1, $a1, -0x3400
    ctx->pc = 0x1ea45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953984));
    // 0x1ea460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea464: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA464u;
    SET_GPR_U32(ctx, 31, 0x1EA46Cu);
    ctx->pc = 0x1EA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA464u;
    // 0x1ea468: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA464u, 0x1EA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA46Cu;
label_1ea46c:
    // 0x1ea46c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1ea46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ea470: 0x386301ff  xori        $v1, $v1, 0x1FF
    ctx->pc = 0x1ea470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)511);
    // 0x1ea474: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1ea474u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1ea478:
    // 0x1ea478: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ea478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ea47c:
    // 0x1ea47c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1ea47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea480: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1ea480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ea484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ea484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea488: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA488u;
        // 0x1ea48c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA490u;
}
