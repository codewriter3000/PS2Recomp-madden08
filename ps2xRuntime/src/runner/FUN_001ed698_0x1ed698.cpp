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

// Function: FUN_001ed698
// Address: 0x1ed698 - 0x1ed800
void FUN_001ed698_0x1ed698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ed698_0x1ed698");
#endif

    switch (ctx->pc) {
        case 0x1ed6dcu: goto label_1ed6dc;
        case 0x1ed6f8u: goto label_1ed6f8;
        case 0x1ed700u: goto label_1ed700;
        case 0x1ed718u: goto label_1ed718;
        case 0x1ed738u: goto label_1ed738;
        case 0x1ed758u: goto label_1ed758;
        case 0x1ed778u: goto label_1ed778;
        case 0x1ed7b4u: goto label_1ed7b4;
        default: break;
    }

    ctx->pc = 0x1ed698u;

    // 0x1ed698: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ed698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ed69c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1ed69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1ed6a0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1ed6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1ed6a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ed6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed6a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1ed6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1ed6ac: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1ed6acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed6b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1ed6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1ed6b4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ed6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ed6b8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1ed6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1ed6bc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1ed6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1ed6c0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x1ed6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x1ed6c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ed6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ed6c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ed6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ed6cc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ed6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ed6d0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ed6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ed6d4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1ED6D4u;
    SET_GPR_U32(ctx, 31, 0x1ED6DCu);
    ctx->pc = 0x1ED6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED6D4u;
    // 0x1ed6d8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1ED6D4u, 0x1ED6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED6DCu;
label_1ed6dc:
    // 0x1ed6dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ed6dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed6e0: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x1ed6e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ed6e4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1ED6E4u;
    {
        const bool branch_taken_0x1ed6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED6E4u;
        // 0x1ed6e8: 0x3c170013  lui         $s7, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed6e4) {
            ctx->pc = 0x1ED7D0u;
            goto label_1ed7d0;
        }
    }
    ctx->pc = 0x1ED6ECu;
    // 0x1ed6ec: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1ed6ecu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1ed6f0: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1ed6f0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1ed6f4: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1ed6f4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
label_1ed6f8:
    // 0x1ed6f8: 0xc194700  jal         func_651C00
    ctx->pc = 0x1ED6F8u;
    SET_GPR_U32(ctx, 31, 0x1ED700u);
    ctx->pc = 0x1ED6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED6F8u;
    // 0x1ed6fc: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1ED6F8u, 0x1ED700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED700u;
label_1ed700:
    // 0x1ed700: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ed700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed708: 0x26e5e280  addiu       $a1, $s7, -0x1D80
    ctx->pc = 0x1ed708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294959744));
    // 0x1ed70c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ed70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed710: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED710u;
    SET_GPR_U32(ctx, 31, 0x1ED718u);
    ctx->pc = 0x1ED714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED710u;
    // 0x1ed714: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED710u, 0x1ED718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED718u;
label_1ed718:
    // 0x1ed718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed71c: 0x56000027  bnel        $s0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x1ED71Cu;
    {
        const bool branch_taken_0x1ed71c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed71c) {
            ctx->pc = 0x1ED720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED71Cu;
            // 0x1ed720: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED7BCu;
            goto label_1ed7bc;
        }
    }
    ctx->pc = 0x1ED724u;
    // 0x1ed724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed728: 0x26c5e2b8  addiu       $a1, $s6, -0x1D48
    ctx->pc = 0x1ed728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294959800));
    // 0x1ed72c: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1ed72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1ed730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED730u;
    SET_GPR_U32(ctx, 31, 0x1ED738u);
    ctx->pc = 0x1ED734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED730u;
    // 0x1ed734: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED730u, 0x1ED738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED738u;
label_1ed738:
    // 0x1ed738: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed73c: 0x5600001f  bnel        $s0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1ED73Cu;
    {
        const bool branch_taken_0x1ed73c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed73c) {
            ctx->pc = 0x1ED740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED73Cu;
            // 0x1ed740: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED7BCu;
            goto label_1ed7bc;
        }
    }
    ctx->pc = 0x1ED744u;
    // 0x1ed744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed748: 0x26a5e7d0  addiu       $a1, $s5, -0x1830
    ctx->pc = 0x1ed748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961104));
    // 0x1ed74c: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x1ed74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1ed750: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED750u;
    SET_GPR_U32(ctx, 31, 0x1ED758u);
    ctx->pc = 0x1ED754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED750u;
    // 0x1ed754: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED750u, 0x1ED758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED758u;
label_1ed758:
    // 0x1ed758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed75c: 0x56000017  bnel        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ED75Cu;
    {
        const bool branch_taken_0x1ed75c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed75c) {
            ctx->pc = 0x1ED760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED75Cu;
            // 0x1ed760: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED7BCu;
            goto label_1ed7bc;
        }
    }
    ctx->pc = 0x1ED764u;
    // 0x1ed764: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1ed764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed768: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x1ed768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1ed76c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1ed76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ed770: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1ED770u;
    SET_GPR_U32(ctx, 31, 0x1ED778u);
    ctx->pc = 0x1ED774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED770u;
    // 0x1ed774: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1ED770u, 0x1ED778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED778u;
label_1ed778:
    // 0x1ed778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed77c: 0x5600000f  bnel        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1ED77Cu;
    {
        const bool branch_taken_0x1ed77c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ed77c) {
            ctx->pc = 0x1ED780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED77Cu;
            // 0x1ed780: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED7BCu;
            goto label_1ed7bc;
        }
    }
    ctx->pc = 0x1ED784u;
    // 0x1ed784: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1ed784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed788: 0x240807ff  addiu       $t0, $zero, 0x7FF
    ctx->pc = 0x1ed788u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1ed78c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x1ed78cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ed790: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ed790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed798: 0x2685e808  addiu       $a1, $s4, -0x17F8
    ctx->pc = 0x1ed798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961160));
    // 0x1ed79c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ed79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ed7a0: 0x2c620800  sltiu       $v0, $v1, 0x800
    ctx->pc = 0x1ed7a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1ed7a4: 0x62400b  movn        $t0, $v1, $v0
    ctx->pc = 0x1ed7a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 3));
    // 0x1ed7a8: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1ed7a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed7ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED7ACu;
    SET_GPR_U32(ctx, 31, 0x1ED7B4u);
    ctx->pc = 0x1ED7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED7ACu;
    // 0x1ed7b0: 0xafa80008  sw          $t0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED7ACu, 0x1ED7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED7B4u;
label_1ed7b4:
    // 0x1ed7b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed7b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed7b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ed7b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1ed7bc:
    // 0x1ed7bc: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1ed7bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ed7c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED7C0u;
    {
        const bool branch_taken_0x1ed7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED7C0u;
        // 0x1ed7c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed7c0) {
            ctx->pc = 0x1ED7D4u;
            goto label_1ed7d4;
        }
    }
    ctx->pc = 0x1ED7C8u;
    // 0x1ed7c8: 0x1200ffcb  beqz        $s0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1ED7C8u;
    {
        const bool branch_taken_0x1ed7c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed7c8) {
            ctx->pc = 0x1ED6F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ed6f8;
        }
    }
    ctx->pc = 0x1ED7D0u;
label_1ed7d0:
    // 0x1ed7d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ed7d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ed7d4:
    // 0x1ed7d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1ed7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ed7d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1ed7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ed7dc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1ed7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ed7e0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1ed7e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ed7e4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ed7e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ed7e8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1ed7e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ed7ec: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1ed7ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed7f0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x1ed7f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed7f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ed7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED7F8u;
        // 0x1ed7fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED800u;
}
