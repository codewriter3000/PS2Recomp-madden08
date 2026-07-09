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

// Function: sub_0019A398
// Address: 0x19a398 - 0x19a498
void sub_0019A398_0x19a398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A398_0x19a398");
#endif

    switch (ctx->pc) {
        case 0x19a3e0u: goto label_19a3e0;
        case 0x19a3f0u: goto label_19a3f0;
        case 0x19a400u: goto label_19a400;
        case 0x19a414u: goto label_19a414;
        case 0x19a464u: goto label_19a464;
        case 0x19a47cu: goto label_19a47c;
        default: break;
    }

    ctx->pc = 0x19a398u;

    // 0x19a398: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19a398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19a39c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19a39cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19a3a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19a3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19a3a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a3a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x19a3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x19a3ac: 0x24a572c8  addiu       $a1, $a1, 0x72C8
    ctx->pc = 0x19a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29384));
    // 0x19a3b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19a3b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19a3bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19a3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19a3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19a3c4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x19a3c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19a3c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19a3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19a3cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19a3ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3d0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19a3d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a3d4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x19a3d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a3d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A3D8u;
    SET_GPR_U32(ctx, 31, 0x19A3E0u);
    ctx->pc = 0x19A3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3D8u;
    // 0x19a3dc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A3D8u, 0x19A3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A3E0u;
label_19a3e0:
    // 0x19a3e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a3e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3e4: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x19A3E4u;
    {
        const bool branch_taken_0x19a3e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A3E4u;
        // 0x19a3e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a3e4) {
            ctx->pc = 0x19A420u;
            goto label_19a420;
        }
    }
    ctx->pc = 0x19A3ECu;
    // 0x19a3ec: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x19a3ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_19a3f0:
    // 0x19a3f0: 0x26257330  addiu       $a1, $s1, 0x7330
    ctx->pc = 0x19a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 29488));
    // 0x19a3f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19a3f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a3f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A3F8u;
    SET_GPR_U32(ctx, 31, 0x19A400u);
    ctx->pc = 0x19A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A3F8u;
    // 0x19a3fc: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A3F8u, 0x19A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A400u;
label_19a400:
    // 0x19a400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a404: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19A404u;
    {
        const bool branch_taken_0x19a404 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A404u;
        // 0x19a408: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a404) {
            ctx->pc = 0x19A420u;
            goto label_19a420;
        }
    }
    ctx->pc = 0x19A40Cu;
    // 0x19a40c: 0xc0740aa  jal         func_1D02A8
    ctx->pc = 0x19A40Cu;
    SET_GPR_U32(ctx, 31, 0x19A414u);
    ctx->pc = 0x19A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A40Cu;
    // 0x19a410: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D02A8u, 0x19A40Cu, 0x19A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A414u;
label_19a414:
    // 0x19a414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a418: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x19A418u;
    {
        const bool branch_taken_0x19a418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A418u;
        // 0x19a41c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a418) {
            ctx->pc = 0x19A3F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19a3f0;
        }
    }
    ctx->pc = 0x19A420u;
label_19a420:
    // 0x19a420: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A420u;
    {
        const bool branch_taken_0x19a420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A420u;
        // 0x19a424: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a420) {
            ctx->pc = 0x19A444u;
            goto label_19a444;
        }
    }
    ctx->pc = 0x19A428u;
    // 0x19a428: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19a428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19a42c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A42Cu;
    {
        const bool branch_taken_0x19a42c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A42Cu;
        // 0x19a430: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a42c) {
            ctx->pc = 0x19A444u;
            goto label_19a444;
        }
    }
    ctx->pc = 0x19A434u;
    // 0x19a434: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A434u;
    {
        const bool branch_taken_0x19a434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A434u;
        // 0x19a438: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a434) {
            ctx->pc = 0x19A444u;
            goto label_19a444;
        }
    }
    ctx->pc = 0x19A43Cu;
    // 0x19a43c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A43Cu;
    {
        const bool branch_taken_0x19a43c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A43Cu;
        // 0x19a440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a43c) {
            ctx->pc = 0x19A44Cu;
            goto label_19a44c;
        }
    }
    ctx->pc = 0x19A444u;
label_19a444:
    // 0x19a444: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a448: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a44c:
    // 0x19a44c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A44Cu;
    {
        const bool branch_taken_0x19a44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A44Cu;
        // 0x19a450: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a44c) {
            ctx->pc = 0x19A46Cu;
            goto label_19a46c;
        }
    }
    ctx->pc = 0x19A454u;
    // 0x19a454: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A454u;
    {
        const bool branch_taken_0x19a454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A454u;
        // 0x19a458: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a454) {
            ctx->pc = 0x19A47Cu;
            goto label_19a47c;
        }
    }
    ctx->pc = 0x19A45Cu;
    // 0x19a45c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A45Cu;
    SET_GPR_U32(ctx, 31, 0x19A464u);
    ctx->pc = 0x19A460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A45Cu;
    // 0x19a460: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A45Cu, 0x19A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A464u;
label_19a464:
    // 0x19a464: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19A464u;
    {
        const bool branch_taken_0x19a464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A464u;
        // 0x19a468: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a464) {
            ctx->pc = 0x19A47Cu;
            goto label_19a47c;
        }
    }
    ctx->pc = 0x19A46Cu;
label_19a46c:
    // 0x19a46c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19A46Cu;
    {
        const bool branch_taken_0x19a46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A46Cu;
        // 0x19a470: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a46c) {
            ctx->pc = 0x19A480u;
            goto label_19a480;
        }
    }
    ctx->pc = 0x19A474u;
    // 0x19a474: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A474u;
    SET_GPR_U32(ctx, 31, 0x19A47Cu);
    ctx->pc = 0x19A478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A474u;
    // 0x19a478: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A474u, 0x19A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A47Cu;
label_19a47c:
    // 0x19a47c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19a47cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a480:
    // 0x19a480: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19a480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19a484: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19a484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19a488: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a48c: 0x3e00008  jr          $ra
    ctx->pc = 0x19A48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A48Cu;
        // 0x19a490: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A494u;
    // 0x19a494: 0x0  nop
    ctx->pc = 0x19a494u;
    // NOP
}
