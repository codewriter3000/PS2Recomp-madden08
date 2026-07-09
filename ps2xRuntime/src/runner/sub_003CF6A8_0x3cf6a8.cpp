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

// Function: sub_003CF6A8
// Address: 0x3cf6a8 - 0x3cf7d0
void sub_003CF6A8_0x3cf6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CF6A8_0x3cf6a8");
#endif

    switch (ctx->pc) {
        case 0x3cf6e0u: goto label_3cf6e0;
        case 0x3cf700u: goto label_3cf700;
        case 0x3cf714u: goto label_3cf714;
        case 0x3cf728u: goto label_3cf728;
        case 0x3cf738u: goto label_3cf738;
        case 0x3cf74cu: goto label_3cf74c;
        case 0x3cf7a4u: goto label_3cf7a4;
        case 0x3cf7b8u: goto label_3cf7b8;
        default: break;
    }

    ctx->pc = 0x3cf6a8u;

    // 0x3cf6a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cf6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3cf6ac: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3cf6acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3cf6b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3cf6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3cf6b4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3cf6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3cf6b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3cf6b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf6bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3cf6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3cf6c0: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x3cf6c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x3cf6c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3cf6c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf6c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cf6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3cf6cc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3cf6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3cf6d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cf6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf6d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf6d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CF6D8u;
    SET_GPR_U32(ctx, 31, 0x3CF6E0u);
    ctx->pc = 0x3CF6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF6D8u;
    // 0x3cf6dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CF6D8u, 0x3CF6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF6E0u;
label_3cf6e0:
    // 0x3cf6e0: 0x2674002c  addiu       $s4, $s3, 0x2C
    ctx->pc = 0x3cf6e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x3cf6e4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3cf6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x3cf6e8: 0x2647001c  addiu       $a3, $s2, 0x1C
    ctx->pc = 0x3cf6e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x3cf6ec: 0x26102528  addiu       $s0, $s0, 0x2528
    ctx->pc = 0x3cf6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9512));
    // 0x3cf6f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cf6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf6f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cf6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf6f8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CF6F8u;
    SET_GPR_U32(ctx, 31, 0x3CF700u);
    ctx->pc = 0x3CF6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF6F8u;
    // 0x3cf6fc: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CF6F8u, 0x3CF700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF700u;
label_3cf700:
    // 0x3cf700: 0x267100b0  addiu       $s1, $s3, 0xB0
    ctx->pc = 0x3cf700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x3cf704: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cf704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf708: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf70c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CF70Cu;
    SET_GPR_U32(ctx, 31, 0x3CF714u);
    ctx->pc = 0x3CF710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF70Cu;
    // 0x3cf710: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CF70Cu, 0x3CF714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF714u;
label_3cf714:
    // 0x3cf714: 0x26470040  addiu       $a3, $s2, 0x40
    ctx->pc = 0x3cf714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x3cf718: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cf718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf71c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cf71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf720: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CF720u;
    SET_GPR_U32(ctx, 31, 0x3CF728u);
    ctx->pc = 0x3CF724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF720u;
    // 0x3cf724: 0x24050084  addiu       $a1, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CF720u, 0x3CF728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF728u;
label_3cf728:
    // 0x3cf728: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cf728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf72c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf730: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3CF730u;
    SET_GPR_U32(ctx, 31, 0x3CF738u);
    ctx->pc = 0x3CF734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF730u;
    // 0x3cf734: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CF730u, 0x3CF738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF738u;
label_3cf738:
    // 0x3cf738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cf738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf73c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cf73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf740: 0x26470008  addiu       $a3, $s2, 0x8
    ctx->pc = 0x3cf740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3cf744: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3CF744u;
    SET_GPR_U32(ctx, 31, 0x3CF74Cu);
    ctx->pc = 0x3CF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF744u;
    // 0x3cf748: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CF744u, 0x3CF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF74Cu;
label_3cf74c:
    // 0x3cf74c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3cf74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3cf750: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cf750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3cf754: 0xae6300c4  sw          $v1, 0xC4($s3)
    ctx->pc = 0x3cf754u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 196), GPR_U32(ctx, 3));
    // 0x3cf758: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3cf758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3cf75c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3cf75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3cf760: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3cf760u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3cf764: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3cf764u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf76c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF76Cu;
        // 0x3cf770: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF774u;
    // 0x3cf774: 0x0  nop
    ctx->pc = 0x3cf774u;
    // NOP
    // 0x3cf778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3cf77c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cf77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3cf780: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3cf784: 0x24424228  addiu       $v0, $v0, 0x4228
    ctx->pc = 0x3cf784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16936));
    // 0x3cf788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3cf78c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cf78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cf794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf798: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3cf798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3cf79c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3CF79Cu;
    SET_GPR_U32(ctx, 31, 0x3CF7A4u);
    ctx->pc = 0x3CF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF79Cu;
    // 0x3cf7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CF79Cu, 0x3CF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF7A4u;
label_3cf7a4:
    // 0x3cf7a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3cf7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3cf7a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CF7A8u;
    {
        const bool branch_taken_0x3cf7a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF7A8u;
        // 0x3cf7ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf7a8) {
            ctx->pc = 0x3CF7BCu;
            goto label_3cf7bc;
        }
    }
    ctx->pc = 0x3CF7B0u;
    // 0x3cf7b0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3CF7B0u;
    SET_GPR_U32(ctx, 31, 0x3CF7B8u);
    ctx->pc = 0x3CF7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF7B0u;
    // 0x3cf7b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CF7B0u, 0x3CF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF7B8u;
label_3cf7b8:
    // 0x3cf7b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf7bc:
    // 0x3cf7bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF7C4u;
        // 0x3cf7c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF7CCu;
    // 0x3cf7cc: 0x0  nop
    ctx->pc = 0x3cf7ccu;
    // NOP
}
