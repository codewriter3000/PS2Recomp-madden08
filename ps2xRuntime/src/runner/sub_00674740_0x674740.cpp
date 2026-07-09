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

// Function: sub_00674740
// Address: 0x674740 - 0x6748e0
void sub_00674740_0x674740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00674740_0x674740");
#endif

    switch (ctx->pc) {
        case 0x674764u: goto label_674764;
        case 0x674778u: goto label_674778;
        case 0x6747ccu: goto label_6747cc;
        case 0x6747dcu: goto label_6747dc;
        case 0x6747fcu: goto label_6747fc;
        case 0x67480cu: goto label_67480c;
        case 0x674828u: goto label_674828;
        case 0x674850u: goto label_674850;
        case 0x67486cu: goto label_67486c;
        case 0x67487cu: goto label_67487c;
        case 0x67488cu: goto label_67488c;
        case 0x67489cu: goto label_67489c;
        case 0x6748acu: goto label_6748ac;
        case 0x6748c8u: goto label_6748c8;
        default: break;
    }

    ctx->pc = 0x674740u;

label_674740:
    // 0x674740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x674744: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674748: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x674748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67474c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67474cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x674750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674754: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x674754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x674758: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x674758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x67475c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67475Cu;
    SET_GPR_U32(ctx, 31, 0x674764u);
    ctx->pc = 0x674760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67475Cu;
    // 0x674760: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67475Cu, 0x674764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674764u;
label_674764:
    // 0x674764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x674764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674768: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674768u;
    {
        const bool branch_taken_0x674768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674768u;
        // 0x67476c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674768) {
            ctx->pc = 0x67477Cu;
            goto label_67477c;
        }
    }
    ctx->pc = 0x674770u;
    // 0x674770: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x674770u;
    SET_GPR_U32(ctx, 31, 0x674778u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x674770u, 0x674778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674778u;
label_674778:
    // 0x674778: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x674778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67477c:
    // 0x67477c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67477cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674780: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x674780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674784: 0x3e00008  jr          $ra
    ctx->pc = 0x674784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674784u;
        // 0x674788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67478Cu;
    // 0x67478c: 0x0  nop
    ctx->pc = 0x67478cu;
    // NOP
    // 0x674790: 0x3e00008  jr          $ra
    ctx->pc = 0x674790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674790u;
        // 0x674794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674798u;
    // 0x674798: 0x3e00008  jr          $ra
    ctx->pc = 0x674798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674798u;
        // 0x67479c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6747A0u;
    // 0x6747a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6747a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6747a4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6747a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6747a8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6747a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6747ac: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x6747acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x6747b0: 0x24a56cd0  addiu       $a1, $a1, 0x6CD0
    ctx->pc = 0x6747b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27856));
    // 0x6747b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6747b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6747b8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6747b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6747bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6747bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6747c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6747c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6747c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6747C4u;
    SET_GPR_U32(ctx, 31, 0x6747CCu);
    ctx->pc = 0x6747C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6747C4u;
    // 0x6747c8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6747C4u, 0x6747CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6747CCu;
label_6747cc:
    // 0x6747cc: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6747CCu;
    {
        const bool branch_taken_0x6747cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6747D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6747CCu;
        // 0x6747d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6747cc) {
            ctx->pc = 0x6748CCu;
            goto label_6748cc;
        }
    }
    ctx->pc = 0x6747D4u;
    // 0x6747d4: 0xc19d1d0  jal         func_674740
    ctx->pc = 0x6747D4u;
    SET_GPR_U32(ctx, 31, 0x6747DCu);
    ctx->pc = 0x674740u;
    goto label_674740;
    ctx->pc = 0x6747DCu;
label_6747dc:
    // 0x6747dc: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x6747DCu;
    {
        const bool branch_taken_0x6747dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6747E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6747DCu;
        // 0x6747e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6747dc) {
            ctx->pc = 0x6748CCu;
            goto label_6748cc;
        }
    }
    ctx->pc = 0x6747E4u;
    // 0x6747e4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6747e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6747e8: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x6747e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x6747ec: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x6747ECu;
    {
        const bool branch_taken_0x6747ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6747ec) {
            ctx->pc = 0x6748A4u;
            goto label_6748a4;
        }
    }
    ctx->pc = 0x6747F4u;
    // 0x6747f4: 0xc06adca  jal         func_1AB728
    ctx->pc = 0x6747F4u;
    SET_GPR_U32(ctx, 31, 0x6747FCu);
    ctx->pc = 0x1AB728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB728u, 0x6747F4u, 0x6747FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6747FCu;
label_6747fc:
    // 0x6747fc: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x6747FCu;
    {
        const bool branch_taken_0x6747fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6747fc) {
            ctx->pc = 0x674800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6747FCu;
            // 0x674800: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6748C8u;
            goto label_6748c8;
        }
    }
    ctx->pc = 0x674804u;
    // 0x674804: 0xc069bf6  jal         func_1A6FD8
    ctx->pc = 0x674804u;
    SET_GPR_U32(ctx, 31, 0x67480Cu);
    ctx->pc = 0x674808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674804u;
    // 0x674808: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6FD8u, 0x674804u, 0x67480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67480Cu;
label_67480c:
    // 0x67480c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x67480Cu;
    {
        const bool branch_taken_0x67480c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67480Cu;
        // 0x674810: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67480c) {
            ctx->pc = 0x6748C8u;
            goto label_6748c8;
        }
    }
    ctx->pc = 0x674814u;
    // 0x674814: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67481c: 0x24a56d08  addiu       $a1, $a1, 0x6D08
    ctx->pc = 0x67481cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27912));
    // 0x674820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674820u;
    SET_GPR_U32(ctx, 31, 0x674828u);
    ctx->pc = 0x674824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674820u;
    // 0x674824: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674820u, 0x674828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674828u;
label_674828:
    // 0x674828: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x674828u;
    {
        const bool branch_taken_0x674828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674828u;
        // 0x67482c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674828) {
            ctx->pc = 0x6748CCu;
            goto label_6748cc;
        }
    }
    ctx->pc = 0x674830u;
    // 0x674830: 0x8fb0000c  lw          $s0, 0xC($sp)
    ctx->pc = 0x674830u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x674834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x674834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x674838: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x674838u;
    {
        const bool branch_taken_0x674838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x67483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674838u;
        // 0x67483c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674838) {
            ctx->pc = 0x674884u;
            goto label_674884;
        }
    }
    ctx->pc = 0x674840u;
    // 0x674840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674844: 0x24a56d30  addiu       $a1, $a1, 0x6D30
    ctx->pc = 0x674844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27952));
    // 0x674848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674848u;
    SET_GPR_U32(ctx, 31, 0x674850u);
    ctx->pc = 0x67484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674848u;
    // 0x67484c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674848u, 0x674850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674850u;
label_674850:
    // 0x674850: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x674850u;
    {
        const bool branch_taken_0x674850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x674850) {
            ctx->pc = 0x674854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x674850u;
            // 0x674854: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6748CCu;
            goto label_6748cc;
        }
    }
    ctx->pc = 0x674858u;
    // 0x674858: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x674858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67485c: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67485Cu;
    {
        const bool branch_taken_0x67485c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x67485c) {
            ctx->pc = 0x674874u;
            goto label_674874;
        }
    }
    ctx->pc = 0x674864u;
    // 0x674864: 0xc19d3b4  jal         func_674ED0
    ctx->pc = 0x674864u;
    SET_GPR_U32(ctx, 31, 0x67486Cu);
    ctx->pc = 0x674ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674ED0u, 0x674864u, 0x67486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67486Cu;
label_67486c:
    // 0x67486c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x67486Cu;
    {
        const bool branch_taken_0x67486c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67486c) {
            ctx->pc = 0x6748ACu;
            goto label_6748ac;
        }
    }
    ctx->pc = 0x674874u;
label_674874:
    // 0x674874: 0xc19d416  jal         func_675058
    ctx->pc = 0x674874u;
    SET_GPR_U32(ctx, 31, 0x67487Cu);
    ctx->pc = 0x675058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675058u, 0x674874u, 0x67487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67487Cu;
label_67487c:
    // 0x67487c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x67487Cu;
    {
        const bool branch_taken_0x67487c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67487c) {
            ctx->pc = 0x6748ACu;
            goto label_6748ac;
        }
    }
    ctx->pc = 0x674884u;
label_674884:
    // 0x674884: 0xc19cd86  jal         func_673618
    ctx->pc = 0x674884u;
    SET_GPR_U32(ctx, 31, 0x67488Cu);
    ctx->pc = 0x673618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673618u, 0x674884u, 0x67488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67488Cu;
label_67488c:
    // 0x67488c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x67488Cu;
    {
        const bool branch_taken_0x67488c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x674890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67488Cu;
        // 0x674890: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67488c) {
            ctx->pc = 0x6748CCu;
            goto label_6748cc;
        }
    }
    ctx->pc = 0x674894u;
    // 0x674894: 0xc19d026  jal         func_674098
    ctx->pc = 0x674894u;
    SET_GPR_U32(ctx, 31, 0x67489Cu);
    ctx->pc = 0x674098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674098u, 0x674894u, 0x67489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67489Cu;
label_67489c:
    // 0x67489c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67489Cu;
    {
        const bool branch_taken_0x67489c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67489c) {
            ctx->pc = 0x6748ACu;
            goto label_6748ac;
        }
    }
    ctx->pc = 0x6748A4u;
label_6748a4:
    // 0x6748a4: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x6748A4u;
    SET_GPR_U32(ctx, 31, 0x6748ACu);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x6748A4u, 0x6748ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6748ACu;
label_6748ac:
    // 0x6748ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6748ACu;
    {
        const bool branch_taken_0x6748ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6748B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6748ACu;
        // 0x6748b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6748ac) {
            ctx->pc = 0x6748CCu;
            goto label_6748cc;
        }
    }
    ctx->pc = 0x6748B4u;
    // 0x6748b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6748b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6748b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6748b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6748bc: 0x24a56d58  addiu       $a1, $a1, 0x6D58
    ctx->pc = 0x6748bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27992));
    // 0x6748c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6748C0u;
    SET_GPR_U32(ctx, 31, 0x6748C8u);
    ctx->pc = 0x6748C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6748C0u;
    // 0x6748c4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6748C0u, 0x6748C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6748C8u;
label_6748c8:
    // 0x6748c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6748c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6748cc:
    // 0x6748cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6748ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6748d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6748D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6748D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6748D0u;
        // 0x6748d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6748D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6748D8u;
    // 0x6748d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6748D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6748DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6748D8u;
        // 0x6748dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6748D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6748E0u;
}
