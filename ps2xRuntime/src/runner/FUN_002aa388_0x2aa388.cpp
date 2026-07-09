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

// Function: FUN_002aa388
// Address: 0x2aa388 - 0x2aa468
void FUN_002aa388_0x2aa388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa388_0x2aa388");
#endif

    switch (ctx->pc) {
        case 0x2aa3c8u: goto label_2aa3c8;
        case 0x2aa3fcu: goto label_2aa3fc;
        case 0x2aa420u: goto label_2aa420;
        case 0x2aa43cu: goto label_2aa43c;
        case 0x2aa44cu: goto label_2aa44c;
        default: break;
    }

    ctx->pc = 0x2aa388u;

    // 0x2aa388: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2aa388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2aa38c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2aa38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2aa390: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2aa390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2aa394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aa394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa398: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2aa398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2aa39c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2aa39cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa3a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2aa3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2aa3a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2aa3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa3a8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2aa3a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa3ac: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2aa3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2aa3b0: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2aa3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2aa3b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aa3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa3b8: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x2aa3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2aa3bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2aa3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa3c0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2AA3C0u;
    SET_GPR_U32(ctx, 31, 0x2AA3C8u);
    ctx->pc = 0x2AA3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA3C0u;
    // 0x2aa3c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2AA3C0u, 0x2AA3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA3C8u;
label_2aa3c8:
    // 0x2aa3c8: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x2aa3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aa3cc: 0x1203001b  beq         $s0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2AA3CCu;
    {
        const bool branch_taken_0x2aa3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AA3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA3CCu;
        // 0x2aa3d0: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa3cc) {
            ctx->pc = 0x2AA43Cu;
            goto label_2aa43c;
        }
    }
    ctx->pc = 0x2AA3D4u;
    // 0x2aa3d4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x2aa3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2aa3d8: 0x244211b8  addiu       $v0, $v0, 0x11B8
    ctx->pc = 0x2aa3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4536));
    // 0x2aa3dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aa3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aa3e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2aa3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2aa3e4: 0x24a5f5b0  addiu       $a1, $a1, -0xA50
    ctx->pc = 0x2aa3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964656));
    // 0x2aa3e8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2aa3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2aa3ec: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2aa3ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa3f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA3F4u;
    SET_GPR_U32(ctx, 31, 0x2AA3FCu);
    ctx->pc = 0x2AA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA3F4u;
    // 0x2aa3f8: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA3F4u, 0x2AA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA3FCu;
label_2aa3fc:
    // 0x2aa3fc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2AA3FCu;
    {
        const bool branch_taken_0x2aa3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA3FCu;
        // 0x2aa400: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa3fc) {
            ctx->pc = 0x2AA440u;
            goto label_2aa440;
        }
    }
    ctx->pc = 0x2AA404u;
    // 0x2aa404: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2aa404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2aa408: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AA408u;
    {
        const bool branch_taken_0x2aa408 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AA40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA408u;
        // 0x2aa40c: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa408) {
            ctx->pc = 0x2AA428u;
            goto label_2aa428;
        }
    }
    ctx->pc = 0x2AA410u;
    // 0x2aa410: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2aa410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aa414: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2aa414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa418: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2AA418u;
    SET_GPR_U32(ctx, 31, 0x2AA420u);
    ctx->pc = 0x2AA41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA418u;
    // 0x2aa41c: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2AA418u, 0x2AA420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA420u;
label_2aa420:
    // 0x2aa420: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2AA420u;
    {
        const bool branch_taken_0x2aa420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA420u;
        // 0x2aa424: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa420) {
            ctx->pc = 0x2AA440u;
            goto label_2aa440;
        }
    }
    ctx->pc = 0x2AA428u;
label_2aa428:
    // 0x2aa428: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x2aa428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aa42c: 0x24c6d848  addiu       $a2, $a2, -0x27B8
    ctx->pc = 0x2aa42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957128));
    // 0x2aa430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aa430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa434: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2AA434u;
    SET_GPR_U32(ctx, 31, 0x2AA43Cu);
    ctx->pc = 0x2AA438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA434u;
    // 0x2aa438: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2AA434u, 0x2AA43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA43Cu;
label_2aa43c:
    // 0x2aa43c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aa43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2aa440:
    // 0x2aa440: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2aa440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa444: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AA444u;
    SET_GPR_U32(ctx, 31, 0x2AA44Cu);
    ctx->pc = 0x2AA448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA444u;
    // 0x2aa448: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AA444u, 0x2AA44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA44Cu;
label_2aa44c:
    // 0x2aa44c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2aa44cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2aa450: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2aa450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2aa454: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2aa454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2aa458: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2aa458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2aa45c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2aa45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2aa460: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA460u;
        // 0x2aa464: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA468u;
}
