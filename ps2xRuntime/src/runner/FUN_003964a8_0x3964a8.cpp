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

// Function: FUN_003964a8
// Address: 0x3964a8 - 0x39654c
void FUN_003964a8_0x3964a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003964a8_0x3964a8");
#endif

    switch (ctx->pc) {
        case 0x3964a8u: goto label_3964a8;
        case 0x3964acu: goto label_3964ac;
        case 0x3964b0u: goto label_3964b0;
        case 0x3964b4u: goto label_3964b4;
        case 0x3964b8u: goto label_3964b8;
        case 0x3964bcu: goto label_3964bc;
        case 0x3964c0u: goto label_3964c0;
        case 0x3964c4u: goto label_3964c4;
        case 0x3964c8u: goto label_3964c8;
        case 0x3964ccu: goto label_3964cc;
        case 0x3964d0u: goto label_3964d0;
        case 0x3964d4u: goto label_3964d4;
        case 0x3964d8u: goto label_3964d8;
        case 0x3964dcu: goto label_3964dc;
        case 0x3964e0u: goto label_3964e0;
        case 0x3964e4u: goto label_3964e4;
        case 0x3964e8u: goto label_3964e8;
        case 0x3964ecu: goto label_3964ec;
        case 0x3964f0u: goto label_3964f0;
        case 0x3964f4u: goto label_3964f4;
        case 0x3964f8u: goto label_3964f8;
        case 0x3964fcu: goto label_3964fc;
        case 0x396500u: goto label_396500;
        case 0x396504u: goto label_396504;
        case 0x396508u: goto label_396508;
        case 0x39650cu: goto label_39650c;
        case 0x396510u: goto label_396510;
        case 0x396514u: goto label_396514;
        case 0x396518u: goto label_396518;
        case 0x39651cu: goto label_39651c;
        case 0x396520u: goto label_396520;
        case 0x396524u: goto label_396524;
        case 0x396528u: goto label_396528;
        case 0x39652cu: goto label_39652c;
        case 0x396530u: goto label_396530;
        case 0x396534u: goto label_396534;
        case 0x396538u: goto label_396538;
        case 0x39653cu: goto label_39653c;
        case 0x396540u: goto label_396540;
        case 0x396544u: goto label_396544;
        case 0x396548u: goto label_396548;
        default: break;
    }

    ctx->pc = 0x3964a8u;

label_3964a8:
    // 0x3964a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3964a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3964ac:
    // 0x3964ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3964acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3964b0:
    // 0x3964b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3964b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3964b4:
    // 0x3964b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3964b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3964b8:
    // 0x3964b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3964b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3964bc:
    // 0x3964bc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3964bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3964c0:
    // 0x3964c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3964c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3964c4:
    // 0x3964c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3964c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3964c8:
    // 0x3964c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3964c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3964cc:
    // 0x3964cc: 0xc0df54c  jal         func_37D530
label_3964d0:
    if (ctx->pc == 0x3964D0u) {
        ctx->pc = 0x3964D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964CCu;
        // 0x3964d0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3964D4u;
        goto label_3964d4;
    }
    ctx->pc = 0x3964CCu;
    SET_GPR_U32(ctx, 31, 0x3964D4u);
    ctx->pc = 0x3964D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3964CCu;
    // 0x3964d0: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3964CCu, 0x3964D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3964D4u;
label_3964d4:
    // 0x3964d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3964d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3964d8:
    // 0x3964d8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3964d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3964dc:
    // 0x3964dc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3964dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3964e0:
    // 0x3964e0: 0xa0f809  jalr        $a1
label_3964e4:
    if (ctx->pc == 0x3964E4u) {
        ctx->pc = 0x3964E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964E0u;
        // 0x3964e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3964E8u;
        goto label_3964e8;
    }
    ctx->pc = 0x3964E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3964E8u);
        ctx->pc = 0x3964E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964E0u;
        // 0x3964e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3964E0u, 0x3964E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3964E8u;
label_3964e8:
    // 0x3964e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3964e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3964ec:
    // 0x3964ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3964ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3964f0:
    // 0x3964f0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3964f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3964f4:
    // 0x3964f4: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x3964f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3964f8:
    // 0x3964f8: 0xc0f809  jalr        $a2
label_3964fc:
    if (ctx->pc == 0x3964FCu) {
        ctx->pc = 0x3964FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964F8u;
        // 0x3964fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396500u;
        goto label_396500;
    }
    ctx->pc = 0x3964F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396500u);
        ctx->pc = 0x3964FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964F8u;
        // 0x3964fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3964F8u, 0x396500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396500u;
label_396500:
    // 0x396500: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_396504:
    if (ctx->pc == 0x396504u) {
        ctx->pc = 0x396504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396500u;
        // 0x396504: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396508u;
        goto label_396508;
    }
    ctx->pc = 0x396500u;
    {
        const bool branch_taken_0x396500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396500u;
        // 0x396504: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396500) {
            ctx->pc = 0x396520u;
            goto label_396520;
        }
    }
    ctx->pc = 0x396508u;
label_396508:
    // 0x396508: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x396508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_39650c:
    // 0x39650c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x39650cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_396510:
    // 0x396510: 0xc0e06a6  jal         func_381A98
label_396514:
    if (ctx->pc == 0x396514u) {
        ctx->pc = 0x396514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396510u;
        // 0x396514: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396518u;
        goto label_396518;
    }
    ctx->pc = 0x396510u;
    SET_GPR_U32(ctx, 31, 0x396518u);
    ctx->pc = 0x396514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396510u;
    // 0x396514: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381A98u, 0x396510u, 0x396518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396518u;
label_396518:
    // 0x396518: 0x10000006  b           . + 4 + (0x6 << 2)
label_39651c:
    if (ctx->pc == 0x39651Cu) {
        ctx->pc = 0x39651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396518u;
        // 0x39651c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396520u;
        goto label_396520;
    }
    ctx->pc = 0x396518u;
    {
        const bool branch_taken_0x396518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396518u;
        // 0x39651c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396518) {
            ctx->pc = 0x396534u;
            goto label_396534;
        }
    }
    ctx->pc = 0x396520u;
label_396520:
    // 0x396520: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_396524:
    // 0x396524: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x396524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_396528:
    // 0x396528: 0xc117104  jal         func_45C410
label_39652c:
    if (ctx->pc == 0x39652Cu) {
        ctx->pc = 0x39652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396528u;
        // 0x39652c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396530u;
        goto label_396530;
    }
    ctx->pc = 0x396528u;
    SET_GPR_U32(ctx, 31, 0x396530u);
    ctx->pc = 0x39652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396528u;
    // 0x39652c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x396528u, 0x396530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396530u;
label_396530:
    // 0x396530: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x396530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396534:
    // 0x396534: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x396534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396538:
    // 0x396538: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x396538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39653c:
    // 0x39653c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x39653cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_396540:
    // 0x396540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396544:
    // 0x396544: 0x3e00008  jr          $ra
label_396548:
    if (ctx->pc == 0x396548u) {
        ctx->pc = 0x396548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396544u;
        // 0x396548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39654Cu;
        goto label_fallthrough_0x396544;
    }
    ctx->pc = 0x396544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396544u;
        // 0x396548: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396544:
    ctx->pc = 0x39654Cu;
}
