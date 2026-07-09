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

// Function: FUN_0065d718
// Address: 0x65d718 - 0x65d914
void FUN_0065d718_0x65d718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065d718_0x65d718");
#endif

    switch (ctx->pc) {
        case 0x65d754u: goto label_65d754;
        case 0x65d77cu: goto label_65d77c;
        case 0x65d79cu: goto label_65d79c;
        case 0x65d7b8u: goto label_65d7b8;
        case 0x65d7c8u: goto label_65d7c8;
        case 0x65d800u: goto label_65d800;
        case 0x65d81cu: goto label_65d81c;
        case 0x65d83cu: goto label_65d83c;
        case 0x65d85cu: goto label_65d85c;
        case 0x65d87cu: goto label_65d87c;
        case 0x65d89cu: goto label_65d89c;
        case 0x65d8bcu: goto label_65d8bc;
        case 0x65d8c4u: goto label_65d8c4;
        case 0x65d8d8u: goto label_65d8d8;
        case 0x65d8ecu: goto label_65d8ec;
        default: break;
    }

    ctx->pc = 0x65d718u;

    // 0x65d718: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x65d718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x65d71c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65d71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d720: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x65d720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x65d724: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x65d724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x65d728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65d728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d72c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x65d72cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d730: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65d730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x65d734: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65d734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d738: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x65d738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x65d73c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x65d73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x65d740: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65d740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65d744: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x65d744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x65d748: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x65d748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x65d74c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65D74Cu;
    SET_GPR_U32(ctx, 31, 0x65D754u);
    ctx->pc = 0x65D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D74Cu;
    // 0x65d750: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65D74Cu, 0x65D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D754u;
label_65d754:
    // 0x65d754: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65d754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65d758: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d75c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65d75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65d760: 0x24a5c388  addiu       $a1, $a1, -0x3C78
    ctx->pc = 0x65d760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951816));
    // 0x65d764: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65d764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65d768: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65d768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65d76c: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x65d76cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x65d770: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x65d770u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D774u;
    SET_GPR_U32(ctx, 31, 0x65D77Cu);
    ctx->pc = 0x65D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D774u;
    // 0x65d778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D774u, 0x65D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D77Cu;
label_65d77c:
    // 0x65d77c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65d77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65d780: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x65d780u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65d784: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x65d784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d788: 0x24a5c3d0  addiu       $a1, $a1, -0x3C30
    ctx->pc = 0x65d788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951888));
    // 0x65d78c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65d790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D794u;
    SET_GPR_U32(ctx, 31, 0x65D79Cu);
    ctx->pc = 0x65D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D794u;
    // 0x65d798: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D794u, 0x65D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D79Cu;
label_65d79c:
    // 0x65d79c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x65d79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x65d7a0: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x65D7A0u;
    {
        const bool branch_taken_0x65d7a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x65D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D7A0u;
        // 0x65d7a4: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d7a0) {
            ctx->pc = 0x65D7DCu;
            goto label_65d7dc;
        }
    }
    ctx->pc = 0x65D7A8u;
    // 0x65d7a8: 0x3c14008c  lui         $s4, 0x8C
    ctx->pc = 0x65d7a8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)140 << 16));
    // 0x65d7ac: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x65d7acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65d7b0: 0x24120015  addiu       $s2, $zero, 0x15
    ctx->pc = 0x65d7b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x65d7b4: 0x0  nop
    ctx->pc = 0x65d7b4u;
    // NOP
label_65d7b8:
    // 0x65d7b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65d7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d7bc: 0x26854d78  addiu       $a1, $s4, 0x4D78
    ctx->pc = 0x65d7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19832));
    // 0x65d7c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65D7C0u;
    SET_GPR_U32(ctx, 31, 0x65D7C8u);
    ctx->pc = 0x65D7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D7C0u;
    // 0x65d7c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65D7C0u, 0x65D7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D7C8u;
label_65d7c8:
    // 0x65d7c8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x65d7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d7cc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x65d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65d7d0: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x65d7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x65d7d4: 0x1452fff8  bne         $v0, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x65D7D4u;
    {
        const bool branch_taken_0x65d7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x65D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D7D4u;
        // 0x65d7d8: 0x263880a  movz        $s1, $s3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d7d4) {
            ctx->pc = 0x65D7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65d7b8;
        }
    }
    ctx->pc = 0x65D7DCu;
label_65d7dc:
    // 0x65d7dc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65d7e0: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x65d7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x65d7e4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x65D7E4u;
    {
        const bool branch_taken_0x65d7e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D7E4u;
        // 0x65d7e8: 0xafa70030  sw          $a3, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d7e4) {
            ctx->pc = 0x65D808u;
            goto label_65d808;
        }
    }
    ctx->pc = 0x65D7ECu;
    // 0x65d7ec: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65d7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65d7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d7f4: 0x24c678e8  addiu       $a2, $a2, 0x78E8
    ctx->pc = 0x65d7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30952));
    // 0x65d7f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D7F8u;
    SET_GPR_U32(ctx, 31, 0x65D800u);
    ctx->pc = 0x65D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D7F8u;
    // 0x65d7fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D7F8u, 0x65D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D800u;
label_65d800:
    // 0x65d800: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x65D800u;
    {
        const bool branch_taken_0x65d800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D800u;
        // 0x65d804: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d800) {
            ctx->pc = 0x65D820u;
            goto label_65d820;
        }
    }
    ctx->pc = 0x65D808u;
label_65d808:
    // 0x65d808: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65d808u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65d80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d810: 0x24c67890  addiu       $a2, $a2, 0x7890
    ctx->pc = 0x65d810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30864));
    // 0x65d814: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65D814u;
    SET_GPR_U32(ctx, 31, 0x65D81Cu);
    ctx->pc = 0x65D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D814u;
    // 0x65d818: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65D814u, 0x65D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D81Cu;
label_65d81c:
    // 0x65d81c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x65d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_65d820:
    // 0x65d820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65d820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65d824: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65D824u;
    {
        const bool branch_taken_0x65d824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D824u;
        // 0x65d828: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d824) {
            ctx->pc = 0x65D844u;
            goto label_65d844;
        }
    }
    ctx->pc = 0x65D82Cu;
    // 0x65d82c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d82cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d834: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D834u;
    SET_GPR_U32(ctx, 31, 0x65D83Cu);
    ctx->pc = 0x65D838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D834u;
    // 0x65d838: 0x24a578f0  addiu       $a1, $a1, 0x78F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D834u, 0x65D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D83Cu;
label_65d83c:
    // 0x65d83c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x65D83Cu;
    {
        const bool branch_taken_0x65d83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D83Cu;
        // 0x65d840: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d83c) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D844u;
label_65d844:
    // 0x65d844: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65D844u;
    {
        const bool branch_taken_0x65d844 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D844u;
        // 0x65d848: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d844) {
            ctx->pc = 0x65D864u;
            goto label_65d864;
        }
    }
    ctx->pc = 0x65D84Cu;
    // 0x65d84c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d854: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D854u;
    SET_GPR_U32(ctx, 31, 0x65D85Cu);
    ctx->pc = 0x65D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D854u;
    // 0x65d858: 0x24a578f8  addiu       $a1, $a1, 0x78F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D854u, 0x65D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D85Cu;
label_65d85c:
    // 0x65d85c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x65D85Cu;
    {
        const bool branch_taken_0x65d85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D85Cu;
        // 0x65d860: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d85c) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D864u;
label_65d864:
    // 0x65d864: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65D864u;
    {
        const bool branch_taken_0x65d864 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D864u;
        // 0x65d868: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d864) {
            ctx->pc = 0x65D884u;
            goto label_65d884;
        }
    }
    ctx->pc = 0x65D86Cu;
    // 0x65d86c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d86cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d874: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D874u;
    SET_GPR_U32(ctx, 31, 0x65D87Cu);
    ctx->pc = 0x65D878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D874u;
    // 0x65d878: 0x24a57900  addiu       $a1, $a1, 0x7900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D874u, 0x65D87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D87Cu;
label_65d87c:
    // 0x65d87c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x65D87Cu;
    {
        const bool branch_taken_0x65d87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D87Cu;
        // 0x65d880: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d87c) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D884u;
label_65d884:
    // 0x65d884: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65D884u;
    {
        const bool branch_taken_0x65d884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D884u;
        // 0x65d888: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d884) {
            ctx->pc = 0x65D8A0u;
            goto label_65d8a0;
        }
    }
    ctx->pc = 0x65D88Cu;
    // 0x65d88c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65d88cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65d890: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d894: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D894u;
    SET_GPR_U32(ctx, 31, 0x65D89Cu);
    ctx->pc = 0x65D898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D894u;
    // 0x65d898: 0x24a57908  addiu       $a1, $a1, 0x7908 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D894u, 0x65D89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D89Cu;
label_65d89c:
    // 0x65d89c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x65d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_65d8a0:
    // 0x65d8a0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x65d8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x65d8a4: 0x2463a090  addiu       $v1, $v1, -0x5F70
    ctx->pc = 0x65d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942864));
    // 0x65d8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65d8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d8ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x65d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x65d8b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x65d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x65d8b4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x65D8B4u;
    SET_GPR_U32(ctx, 31, 0x65D8BCu);
    ctx->pc = 0x65D8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8B4u;
    // 0x65d8b8: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x65D8B4u, 0x65D8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8BCu;
label_65d8bc:
    // 0x65d8bc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65D8BCu;
    SET_GPR_U32(ctx, 31, 0x65D8C4u);
    ctx->pc = 0x65D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8BCu;
    // 0x65d8c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65D8BCu, 0x65D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8C4u;
label_65d8c4:
    // 0x65d8c4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65d8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65d8c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x65d8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d8cc: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65d8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65d8d0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65D8D0u;
    SET_GPR_U32(ctx, 31, 0x65D8D8u);
    ctx->pc = 0x65D8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8D0u;
    // 0x65d8d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65D8D0u, 0x65D8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8D8u;
label_65d8d8:
    // 0x65d8d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x65d8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65d8dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x65D8DCu;
    {
        const bool branch_taken_0x65d8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D8DCu;
        // 0x65d8e0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65d8dc) {
            ctx->pc = 0x65D8F0u;
            goto label_65d8f0;
        }
    }
    ctx->pc = 0x65D8E4u;
    // 0x65d8e4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65D8E4u;
    SET_GPR_U32(ctx, 31, 0x65D8ECu);
    ctx->pc = 0x65D8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65D8E4u;
    // 0x65d8e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65D8E4u, 0x65D8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65D8ECu;
label_65d8ec:
    // 0x65d8ec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65d8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_65d8f0:
    // 0x65d8f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65d8f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65d8f4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x65d8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65d8f8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x65d8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65d8fc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x65d8fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65d900: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x65d900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65d904: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x65d904u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65d908: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x65d908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65d90c: 0x3e00008  jr          $ra
    ctx->pc = 0x65D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65D90Cu;
        // 0x65d910: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65D90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65D914u;
}
