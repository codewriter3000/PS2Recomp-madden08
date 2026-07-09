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

// Function: FUN_00225730
// Address: 0x225730 - 0x225828
void FUN_00225730_0x225730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225730_0x225730");
#endif

    switch (ctx->pc) {
        case 0x225790u: goto label_225790;
        case 0x2257b8u: goto label_2257b8;
        case 0x22580cu: goto label_22580c;
        default: break;
    }

    ctx->pc = 0x225730u;

    // 0x225730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x225730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x225734: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x225734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x225738: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x225738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x22573c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x22573cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x225740: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x225740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x225744: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x225744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225748: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x225748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22574c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22574cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225750: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225754: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x225754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x225758: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22575c: 0x24a545f0  addiu       $a1, $a1, 0x45F0
    ctx->pc = 0x22575cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17904));
    // 0x225760: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x225760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x225764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225768: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x225768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x22576c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22576cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225770: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x225770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x225774: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x225774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x225778: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x225778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x22577c: 0x2408002b  addiu       $t0, $zero, 0x2B
    ctx->pc = 0x22577cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x225780: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x225780u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x225784: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x225784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225788: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225788u;
    SET_GPR_U32(ctx, 31, 0x225790u);
    ctx->pc = 0x22578Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225788u;
    // 0x22578c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225788u, 0x225790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225790u;
label_225790:
    // 0x225790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225794: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x225794u;
    {
        const bool branch_taken_0x225794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225794u;
        // 0x225798: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225794) {
            ctx->pc = 0x2257C4u;
            goto label_2257c4;
        }
    }
    ctx->pc = 0x22579Cu;
    // 0x22579c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22579cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2257a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2257a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2257a4: 0x24a54668  addiu       $a1, $a1, 0x4668
    ctx->pc = 0x2257a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18024));
    // 0x2257a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2257a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2257ac: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2257acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2257b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2257B0u;
    SET_GPR_U32(ctx, 31, 0x2257B8u);
    ctx->pc = 0x2257B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2257B0u;
    // 0x2257b4: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2257B0u, 0x2257B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2257B8u;
label_2257b8:
    // 0x2257b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2257b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2257bc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2257BCu;
    {
        const bool branch_taken_0x2257bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2257C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257BCu;
        // 0x2257c0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257bc) {
            ctx->pc = 0x2257DCu;
            goto label_2257dc;
        }
    }
    ctx->pc = 0x2257C4u;
label_2257c4:
    // 0x2257c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2257C4u;
    {
        const bool branch_taken_0x2257c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2257C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257C4u;
        // 0x2257c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257c4) {
            ctx->pc = 0x2257DCu;
            goto label_2257dc;
        }
    }
    ctx->pc = 0x2257CCu;
    // 0x2257cc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2257CCu;
    {
        const bool branch_taken_0x2257cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2257D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257CCu;
        // 0x2257d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257cc) {
            ctx->pc = 0x2257DCu;
            goto label_2257dc;
        }
    }
    ctx->pc = 0x2257D4u;
    // 0x2257d4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2257D4u;
    {
        const bool branch_taken_0x2257d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2257d4) {
            ctx->pc = 0x2257E0u;
            goto label_2257e0;
        }
    }
    ctx->pc = 0x2257DCu;
label_2257dc:
    // 0x2257dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2257dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2257e0:
    // 0x2257e0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2257E0u;
    {
        const bool branch_taken_0x2257e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2257E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257E0u;
        // 0x2257e4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257e0) {
            ctx->pc = 0x2257ECu;
            goto label_2257ec;
        }
    }
    ctx->pc = 0x2257E8u;
    // 0x2257e8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2257e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2257ec:
    // 0x2257ec: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2257ECu;
    {
        const bool branch_taken_0x2257ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2257F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257ECu;
        // 0x2257f0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257ec) {
            ctx->pc = 0x2257F8u;
            goto label_2257f8;
        }
    }
    ctx->pc = 0x2257F4u;
    // 0x2257f4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2257f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2257f8:
    // 0x2257f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2257f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2257fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2257FCu;
    {
        const bool branch_taken_0x2257fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257FCu;
        // 0x225800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257fc) {
            ctx->pc = 0x225810u;
            goto label_225810;
        }
    }
    ctx->pc = 0x225804u;
    // 0x225804: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x225804u;
    SET_GPR_U32(ctx, 31, 0x22580Cu);
    ctx->pc = 0x225808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225804u;
    // 0x225808: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x225804u, 0x22580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22580Cu;
label_22580c:
    // 0x22580c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22580cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_225810:
    // 0x225810: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x225810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225814: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x225814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225818: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x225818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22581c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22581cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225820: 0x3e00008  jr          $ra
    ctx->pc = 0x225820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225820u;
        // 0x225824: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225828u;
}
