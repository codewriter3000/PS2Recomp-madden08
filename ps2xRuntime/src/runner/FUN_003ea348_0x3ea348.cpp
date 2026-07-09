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

// Function: FUN_003ea348
// Address: 0x3ea348 - 0x3ea430
void FUN_003ea348_0x3ea348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ea348_0x3ea348");
#endif

    switch (ctx->pc) {
        case 0x3ea390u: goto label_3ea390;
        case 0x3ea398u: goto label_3ea398;
        case 0x3ea3c4u: goto label_3ea3c4;
        case 0x3ea3ecu: goto label_3ea3ec;
        case 0x3ea3fcu: goto label_3ea3fc;
        case 0x3ea404u: goto label_3ea404;
        default: break;
    }

    ctx->pc = 0x3ea348u;

    // 0x3ea348: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ea348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3ea34c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ea34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ea350: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ea350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3ea354: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ea354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3ea358: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ea358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea35c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ea35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3ea360: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ea360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea364: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ea364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3ea368: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3ea368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea36c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ea36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3ea370: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3ea370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea378: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x3ea378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3ea37c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EA37Cu;
    {
        const bool branch_taken_0x3ea37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EA380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA37Cu;
        // 0x3ea380: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea37c) {
            ctx->pc = 0x3EA3A0u;
            goto label_3ea3a0;
        }
    }
    ctx->pc = 0x3EA384u;
    // 0x3ea384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ea384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea388: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3EA388u;
    SET_GPR_U32(ctx, 31, 0x3EA390u);
    ctx->pc = 0x3EA38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA388u;
    // 0x3ea38c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3EA388u, 0x3EA390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA390u;
label_3ea390:
    // 0x3ea390: 0xc0fa5f0  jal         func_3E97C0
    ctx->pc = 0x3EA390u;
    SET_GPR_U32(ctx, 31, 0x3EA398u);
    ctx->pc = 0x3EA394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA390u;
    // 0x3ea394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97C0u, 0x3EA390u, 0x3EA398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA398u;
label_3ea398:
    // 0x3ea398: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA398u;
    {
        const bool branch_taken_0x3ea398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ea398) {
            ctx->pc = 0x3EA39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA398u;
            // 0x3ea39c: 0x8e220070  lw          $v0, 0x70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA3A8u;
            goto label_3ea3a8;
        }
    }
    ctx->pc = 0x3EA3A0u;
label_3ea3a0:
    // 0x3ea3a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3EA3A0u;
    {
        const bool branch_taken_0x3ea3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA3A0u;
        // 0x3ea3a4: 0x2402ff92  addiu       $v0, $zero, -0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea3a0) {
            ctx->pc = 0x3EA410u;
            goto label_3ea410;
        }
    }
    ctx->pc = 0x3EA3A8u;
label_3ea3a8:
    // 0x3ea3a8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3EA3A8u;
    {
        const bool branch_taken_0x3ea3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA3A8u;
        // 0x3ea3ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea3a8) {
            ctx->pc = 0x3EA410u;
            goto label_3ea410;
        }
    }
    ctx->pc = 0x3EA3B0u;
    // 0x3ea3b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ea3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea3b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3ea3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea3b8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ea3b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea3bc: 0xc0f9e4a  jal         func_3E7928
    ctx->pc = 0x3EA3BCu;
    SET_GPR_U32(ctx, 31, 0x3EA3C4u);
    ctx->pc = 0x3EA3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA3BCu;
    // 0x3ea3c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7928u, 0x3EA3BCu, 0x3EA3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA3C4u;
label_3ea3c4:
    // 0x3ea3c4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EA3C4u;
    {
        const bool branch_taken_0x3ea3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA3C4u;
        // 0x3ea3c8: 0x3c06003e  lui         $a2, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea3c4) {
            ctx->pc = 0x3EA40Cu;
            goto label_3ea40c;
        }
    }
    ctx->pc = 0x3EA3CCu;
    // 0x3ea3cc: 0x8e2800b8  lw          $t0, 0xB8($s1)
    ctx->pc = 0x3ea3ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3ea3d0: 0x8e290094  lw          $t1, 0x94($s1)
    ctx->pc = 0x3ea3d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x3ea3d4: 0x24c67610  addiu       $a2, $a2, 0x7610
    ctx->pc = 0x3ea3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30224));
    // 0x3ea3d8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3ea3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3ea3dc: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x3ea3dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea3e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ea3e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea3e4: 0xc10168a  jal         func_405A28
    ctx->pc = 0x3EA3E4u;
    SET_GPR_U32(ctx, 31, 0x3EA3ECu);
    ctx->pc = 0x3EA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA3E4u;
    // 0x3ea3e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405A28u, 0x3EA3E4u, 0x3EA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA3ECu;
label_3ea3ec:
    // 0x3ea3ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ea3ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea3f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ea3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea3f4: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3EA3F4u;
    SET_GPR_U32(ctx, 31, 0x3EA3FCu);
    ctx->pc = 0x3EA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA3F4u;
    // 0x3ea3f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3EA3F4u, 0x3EA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA3FCu;
label_3ea3fc:
    // 0x3ea3fc: 0xc0f9ab2  jal         func_3E6AC8
    ctx->pc = 0x3EA3FCu;
    SET_GPR_U32(ctx, 31, 0x3EA404u);
    ctx->pc = 0x3EA400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA3FCu;
    // 0x3ea400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3EA3FCu, 0x3EA404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA404u;
label_3ea404:
    // 0x3ea404: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3EA404u;
    {
        const bool branch_taken_0x3ea404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA404u;
        // 0x3ea408: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea404) {
            ctx->pc = 0x3EA410u;
            goto label_3ea410;
        }
    }
    ctx->pc = 0x3EA40Cu;
label_3ea40c:
    // 0x3ea40c: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x3ea40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_3ea410:
    // 0x3ea410: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ea410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ea414: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ea414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ea418: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ea418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ea41c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ea41cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ea420: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ea420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea428: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA428u;
        // 0x3ea42c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA430u;
}
