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

// Function: FUN_0021b750
// Address: 0x21b750 - 0x21b858
void FUN_0021b750_0x21b750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021b750_0x21b750");
#endif

    switch (ctx->pc) {
        case 0x21b750u: goto label_21b750;
        case 0x21b754u: goto label_21b754;
        case 0x21b758u: goto label_21b758;
        case 0x21b75cu: goto label_21b75c;
        case 0x21b760u: goto label_21b760;
        case 0x21b764u: goto label_21b764;
        case 0x21b768u: goto label_21b768;
        case 0x21b76cu: goto label_21b76c;
        case 0x21b770u: goto label_21b770;
        case 0x21b774u: goto label_21b774;
        case 0x21b778u: goto label_21b778;
        case 0x21b77cu: goto label_21b77c;
        case 0x21b780u: goto label_21b780;
        case 0x21b784u: goto label_21b784;
        case 0x21b788u: goto label_21b788;
        case 0x21b78cu: goto label_21b78c;
        case 0x21b790u: goto label_21b790;
        case 0x21b794u: goto label_21b794;
        case 0x21b798u: goto label_21b798;
        case 0x21b79cu: goto label_21b79c;
        case 0x21b7a0u: goto label_21b7a0;
        case 0x21b7a4u: goto label_21b7a4;
        case 0x21b7a8u: goto label_21b7a8;
        case 0x21b7acu: goto label_21b7ac;
        case 0x21b7b0u: goto label_21b7b0;
        case 0x21b7b4u: goto label_21b7b4;
        case 0x21b7b8u: goto label_21b7b8;
        case 0x21b7bcu: goto label_21b7bc;
        case 0x21b7c0u: goto label_21b7c0;
        case 0x21b7c4u: goto label_21b7c4;
        case 0x21b7c8u: goto label_21b7c8;
        case 0x21b7ccu: goto label_21b7cc;
        case 0x21b7d0u: goto label_21b7d0;
        case 0x21b7d4u: goto label_21b7d4;
        case 0x21b7d8u: goto label_21b7d8;
        case 0x21b7dcu: goto label_21b7dc;
        case 0x21b7e0u: goto label_21b7e0;
        case 0x21b7e4u: goto label_21b7e4;
        case 0x21b7e8u: goto label_21b7e8;
        case 0x21b7ecu: goto label_21b7ec;
        case 0x21b7f0u: goto label_21b7f0;
        case 0x21b7f4u: goto label_21b7f4;
        case 0x21b7f8u: goto label_21b7f8;
        case 0x21b7fcu: goto label_21b7fc;
        case 0x21b800u: goto label_21b800;
        case 0x21b804u: goto label_21b804;
        case 0x21b808u: goto label_21b808;
        case 0x21b80cu: goto label_21b80c;
        case 0x21b810u: goto label_21b810;
        case 0x21b814u: goto label_21b814;
        case 0x21b818u: goto label_21b818;
        case 0x21b81cu: goto label_21b81c;
        case 0x21b820u: goto label_21b820;
        case 0x21b824u: goto label_21b824;
        case 0x21b828u: goto label_21b828;
        case 0x21b82cu: goto label_21b82c;
        case 0x21b830u: goto label_21b830;
        case 0x21b834u: goto label_21b834;
        case 0x21b838u: goto label_21b838;
        case 0x21b83cu: goto label_21b83c;
        case 0x21b840u: goto label_21b840;
        case 0x21b844u: goto label_21b844;
        case 0x21b848u: goto label_21b848;
        case 0x21b84cu: goto label_21b84c;
        case 0x21b850u: goto label_21b850;
        case 0x21b854u: goto label_21b854;
        default: break;
    }

    ctx->pc = 0x21b750u;

label_21b750:
    // 0x21b750: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21b750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_21b754:
    // 0x21b754: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x21b754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_21b758:
    // 0x21b758: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x21b758u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b75c:
    // 0x21b75c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21b75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_21b760:
    // 0x21b760: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21b760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_21b764:
    // 0x21b764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21b764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21b768:
    // 0x21b768: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_21b76c:
    // 0x21b76c: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x21b76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_21b770:
    // 0x21b770: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21b770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_21b774:
    // 0x21b774: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21b774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_21b778:
    // 0x21b778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21b778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_21b77c:
    // 0x21b77c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21b77cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_21b780:
    // 0x21b780: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x21b780u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_21b784:
    // 0x21b784: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
label_21b788:
    if (ctx->pc == 0x21B788u) {
        ctx->pc = 0x21B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B784u;
        // 0x21b788: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B78Cu;
        goto label_21b78c;
    }
    ctx->pc = 0x21B784u;
    {
        const bool branch_taken_0x21b784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B784u;
        // 0x21b788: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b784) {
            ctx->pc = 0x21B7D8u;
            goto label_21b7d8;
        }
    }
    ctx->pc = 0x21B78Cu;
label_21b78c:
    // 0x21b78c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_21b790:
    // 0x21b790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b794:
    // 0x21b794: 0x24a5f7b8  addiu       $a1, $a1, -0x848
    ctx->pc = 0x21b794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965176));
label_21b798:
    // 0x21b798: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21b798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_21b79c:
    // 0x21b79c: 0xc1ff91c  jal         func_7FE470
label_21b7a0:
    if (ctx->pc == 0x21B7A0u) {
        ctx->pc = 0x21B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B79Cu;
        // 0x21b7a0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7A4u;
        goto label_21b7a4;
    }
    ctx->pc = 0x21B79Cu;
    SET_GPR_U32(ctx, 31, 0x21B7A4u);
    ctx->pc = 0x21B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B79Cu;
    // 0x21b7a0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B79Cu, 0x21B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7A4u;
label_21b7a4:
    // 0x21b7a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b7a8:
    // 0x21b7a8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_21b7ac:
    if (ctx->pc == 0x21B7ACu) {
        ctx->pc = 0x21B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7A8u;
        // 0x21b7ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7B0u;
        goto label_21b7b0;
    }
    ctx->pc = 0x21B7A8u;
    {
        const bool branch_taken_0x21b7a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7A8u;
        // 0x21b7ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7a8) {
            ctx->pc = 0x21B7DCu;
            goto label_21b7dc;
        }
    }
    ctx->pc = 0x21B7B0u;
label_21b7b0:
    // 0x21b7b0: 0xc073b2e  jal         func_1CECB8
label_21b7b4:
    if (ctx->pc == 0x21B7B4u) {
        ctx->pc = 0x21B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7B0u;
        // 0x21b7b4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7B8u;
        goto label_21b7b8;
    }
    ctx->pc = 0x21B7B0u;
    SET_GPR_U32(ctx, 31, 0x21B7B8u);
    ctx->pc = 0x21B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7B0u;
    // 0x21b7b4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x21B7B0u, 0x21B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7B8u;
label_21b7b8:
    // 0x21b7b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21b7b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21b7bc:
    // 0x21b7bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_21b7c0:
    // 0x21b7c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x21b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_21b7c4:
    // 0x21b7c4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21b7c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_21b7c8:
    // 0x21b7c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_21b7cc:
    if (ctx->pc == 0x21B7CCu) {
        ctx->pc = 0x21B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7C8u;
        // 0x21b7cc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7D0u;
        goto label_21b7d0;
    }
    ctx->pc = 0x21B7C8u;
    {
        const bool branch_taken_0x21b7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7C8u;
        // 0x21b7cc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7c8) {
            ctx->pc = 0x21B7D8u;
            goto label_21b7d8;
        }
    }
    ctx->pc = 0x21B7D0u;
label_21b7d0:
    // 0x21b7d0: 0x260f809  jalr        $s3
label_21b7d4:
    if (ctx->pc == 0x21B7D4u) {
        ctx->pc = 0x21B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7D0u;
        // 0x21b7d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7D8u;
        goto label_21b7d8;
    }
    ctx->pc = 0x21B7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x21B7D8u);
        ctx->pc = 0x21B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7D0u;
        // 0x21b7d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B7D0u, 0x21B7D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B7D8u;
label_21b7d8:
    // 0x21b7d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b7dc:
    // 0x21b7dc: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_21b7e0:
    if (ctx->pc == 0x21B7E0u) {
        ctx->pc = 0x21B7E4u;
        goto label_21b7e4;
    }
    ctx->pc = 0x21B7DCu;
    {
        const bool branch_taken_0x21b7dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b7dc) {
            ctx->pc = 0x21B804u;
            goto label_21b804;
        }
    }
    ctx->pc = 0x21B7E4u;
label_21b7e4:
    // 0x21b7e4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_21b7e8:
    if (ctx->pc == 0x21B7E8u) {
        ctx->pc = 0x21B7ECu;
        goto label_21b7ec;
    }
    ctx->pc = 0x21B7E4u;
    {
        const bool branch_taken_0x21b7e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b7e4) {
            ctx->pc = 0x21B7FCu;
            goto label_21b7fc;
        }
    }
    ctx->pc = 0x21B7ECu;
label_21b7ec:
    // 0x21b7ec: 0xc070cd0  jal         func_1C3340
label_21b7f0:
    if (ctx->pc == 0x21B7F0u) {
        ctx->pc = 0x21B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7ECu;
        // 0x21b7f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7F4u;
        goto label_21b7f4;
    }
    ctx->pc = 0x21B7ECu;
    SET_GPR_U32(ctx, 31, 0x21B7F4u);
    ctx->pc = 0x21B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7ECu;
    // 0x21b7f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x21B7ECu, 0x21B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B7F4u;
label_21b7f4:
    // 0x21b7f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_21b7f8:
    if (ctx->pc == 0x21B7F8u) {
        ctx->pc = 0x21B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7F4u;
        // 0x21b7f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B7FCu;
        goto label_21b7fc;
    }
    ctx->pc = 0x21B7F4u;
    {
        const bool branch_taken_0x21b7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7F4u;
        // 0x21b7f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7f4) {
            ctx->pc = 0x21B804u;
            goto label_21b804;
        }
    }
    ctx->pc = 0x21B7FCu;
label_21b7fc:
    // 0x21b7fc: 0xc070cd0  jal         func_1C3340
label_21b800:
    if (ctx->pc == 0x21B800u) {
        ctx->pc = 0x21B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7FCu;
        // 0x21b800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B804u;
        goto label_21b804;
    }
    ctx->pc = 0x21B7FCu;
    SET_GPR_U32(ctx, 31, 0x21B804u);
    ctx->pc = 0x21B800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B7FCu;
    // 0x21b800: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x21B7FCu, 0x21B804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B804u;
label_21b804:
    // 0x21b804: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
label_21b808:
    if (ctx->pc == 0x21B808u) {
        ctx->pc = 0x21B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B804u;
        // 0x21b808: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B80Cu;
        goto label_21b80c;
    }
    ctx->pc = 0x21B804u;
    {
        const bool branch_taken_0x21b804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b804) {
            ctx->pc = 0x21B808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B804u;
            // 0x21b808: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B82Cu;
            goto label_21b82c;
        }
    }
    ctx->pc = 0x21B80Cu;
label_21b80c:
    // 0x21b80c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21b80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21b810:
    // 0x21b810: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
label_21b814:
    if (ctx->pc == 0x21B814u) {
        ctx->pc = 0x21B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B810u;
        // 0x21b814: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B818u;
        goto label_21b818;
    }
    ctx->pc = 0x21B810u;
    {
        const bool branch_taken_0x21b810 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x21B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B810u;
        // 0x21b814: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b810) {
            ctx->pc = 0x21B838u;
            goto label_21b838;
        }
    }
    ctx->pc = 0x21B818u;
label_21b818:
    // 0x21b818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21b81c:
    // 0x21b81c: 0x260f809  jalr        $s3
label_21b820:
    if (ctx->pc == 0x21B820u) {
        ctx->pc = 0x21B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B81Cu;
        // 0x21b820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B824u;
        goto label_21b824;
    }
    ctx->pc = 0x21B81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x21B824u);
        ctx->pc = 0x21B820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B81Cu;
        // 0x21b820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B81Cu, 0x21B824u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B824u;
label_21b824:
    // 0x21b824: 0x10000004  b           . + 4 + (0x4 << 2)
label_21b828:
    if (ctx->pc == 0x21B828u) {
        ctx->pc = 0x21B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B824u;
        // 0x21b828: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B82Cu;
        goto label_21b82c;
    }
    ctx->pc = 0x21B824u;
    {
        const bool branch_taken_0x21b824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B824u;
        // 0x21b828: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b824) {
            ctx->pc = 0x21B838u;
            goto label_21b838;
        }
    }
    ctx->pc = 0x21B82Cu;
label_21b82c:
    // 0x21b82c: 0x260f809  jalr        $s3
label_21b830:
    if (ctx->pc == 0x21B830u) {
        ctx->pc = 0x21B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B82Cu;
        // 0x21b830: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B834u;
        goto label_21b834;
    }
    ctx->pc = 0x21B82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x21B834u);
        ctx->pc = 0x21B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B82Cu;
        // 0x21b830: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B82Cu, 0x21B834u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x21B834u;
label_21b834:
    // 0x21b834: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21b834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21b838:
    // 0x21b838: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21b838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21b83c:
    // 0x21b83c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21b83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21b840:
    // 0x21b840: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21b840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_21b844:
    // 0x21b844: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21b844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21b848:
    // 0x21b848: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x21b848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21b84c:
    // 0x21b84c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21b84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21b850:
    // 0x21b850: 0x3e00008  jr          $ra
label_21b854:
    if (ctx->pc == 0x21B854u) {
        ctx->pc = 0x21B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B850u;
        // 0x21b854: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21B858u;
        goto label_fallthrough_0x21b850;
    }
    ctx->pc = 0x21B850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B850u;
        // 0x21b854: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x21b850:
    ctx->pc = 0x21B858u;
}
