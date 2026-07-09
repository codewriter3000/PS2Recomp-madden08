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

// Function: FUN_0063d738
// Address: 0x63d738 - 0x63d860
void FUN_0063d738_0x63d738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063d738_0x63d738");
#endif

    switch (ctx->pc) {
        case 0x63d800u: goto label_63d800;
        case 0x63d81cu: goto label_63d81c;
        case 0x63d840u: goto label_63d840;
        default: break;
    }

    ctx->pc = 0x63d738u;

    // 0x63d738: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x63d738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x63d73c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63d740: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x63d740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x63d744: 0x24429e28  addiu       $v0, $v0, -0x61D8
    ctx->pc = 0x63d744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x63d748: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x63d748u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d74c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x63d74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x63d750: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x63d750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x63d754: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x63d754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x63d758: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x63d758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x63d75c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63d75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63d760: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x63d760u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x63d764: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x63d764u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63d768: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x63d768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x63d76c: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x63d76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x63d770: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x63d770u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d774: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x63d774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63d778: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x63d778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x63d77c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x63d77cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63d780: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x63d780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x63d784: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x63d784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x63d788: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x63d788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x63d78c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x63d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x63d790: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x63d790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x63d794: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x63d794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x63d798: 0x15250008  bne         $t1, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x63D798u;
    {
        const bool branch_taken_0x63d798 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 5));
        ctx->pc = 0x63D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D798u;
        // 0x63d79c: 0xafb00014  sw          $s0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d798) {
            ctx->pc = 0x63D7BCu;
            goto label_63d7bc;
        }
    }
    ctx->pc = 0x63D7A0u;
    // 0x63d7a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63d7a4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x63d7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63d7a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63d7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63d7ac: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x63d7acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x63d7b0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x63d7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x63d7b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63D7B4u;
    {
        const bool branch_taken_0x63d7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D7B4u;
        // 0x63d7b8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d7b4) {
            ctx->pc = 0x63D7E8u;
            goto label_63d7e8;
        }
    }
    ctx->pc = 0x63D7BCu;
label_63d7bc:
    // 0x63d7bc: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x63d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x63d7c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63d7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63d7c4: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63d7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63d7c8: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x63d7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x63d7cc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x63d7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x63d7d0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x63d7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x63d7d4: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x63d7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x63d7d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63d7d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63d7dc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x63d7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x63d7e0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x63d7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x63d7e4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x63d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_63d7e8:
    // 0x63d7e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d7ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63d7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d7f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63d7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d7f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63d7f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d7f8: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x63D7F8u;
    SET_GPR_U32(ctx, 31, 0x63D800u);
    ctx->pc = 0x63D7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D7F8u;
    // 0x63d7fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x63D7F8u, 0x63D800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D800u;
label_63d800:
    // 0x63d800: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63d800u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d804: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x63d804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x63d808: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x63D808u;
    {
        const bool branch_taken_0x63d808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63d808) {
            ctx->pc = 0x63D80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D808u;
            // 0x63d80c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D848u;
            goto label_63d848;
        }
    }
    ctx->pc = 0x63D810u;
    // 0x63d810: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x63d810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d814: 0xc18f506  jal         func_63D418
    ctx->pc = 0x63D814u;
    SET_GPR_U32(ctx, 31, 0x63D81Cu);
    ctx->pc = 0x63D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D814u;
    // 0x63d818: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D418u, 0x63D814u, 0x63D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D81Cu;
label_63d81c:
    // 0x63d81c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63d81cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d820: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x63D820u;
    {
        const bool branch_taken_0x63d820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63d820) {
            ctx->pc = 0x63D824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63D820u;
            // 0x63d824: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63D848u;
            goto label_63d848;
        }
    }
    ctx->pc = 0x63D828u;
    // 0x63d828: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63d828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d82c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63d82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d830: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63d830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d834: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x63d834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d838: 0xc1fe59e  jal         func_7F9678
    ctx->pc = 0x63D838u;
    SET_GPR_U32(ctx, 31, 0x63D840u);
    ctx->pc = 0x63D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63D838u;
    // 0x63d83c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9678u, 0x63D838u, 0x63D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63D840u;
label_63d840:
    // 0x63d840: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63d840u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d844: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x63d844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_63d848:
    // 0x63d848: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63d848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63d84c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x63d84cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63d850: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x63d850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63d854: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x63d854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63d858: 0x3e00008  jr          $ra
    ctx->pc = 0x63D858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D858u;
        // 0x63d85c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D860u;
}
