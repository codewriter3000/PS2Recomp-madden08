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

// Function: sub_006D25A8
// Address: 0x6d25a8 - 0x6d2678
void sub_006D25A8_0x6d25a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D25A8_0x6d25a8");
#endif

    switch (ctx->pc) {
        case 0x6d25e0u: goto label_6d25e0;
        case 0x6d261cu: goto label_6d261c;
        case 0x6d262cu: goto label_6d262c;
        case 0x6d2644u: goto label_6d2644;
        case 0x6d2658u: goto label_6d2658;
        default: break;
    }

    ctx->pc = 0x6d25a8u;

    // 0x6d25a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6d25a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6d25ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6d25acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6d25b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6d25b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6d25b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d25b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d25b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6d25b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6d25bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6d25bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d25c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6d25c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6d25c4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d25c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d25c8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6d25c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6d25cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d25ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d25d0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6d25d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d25d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d25d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d25d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D25D8u;
    SET_GPR_U32(ctx, 31, 0x6D25E0u);
    ctx->pc = 0x6D25DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D25D8u;
    // 0x6d25dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D25D8u, 0x6D25E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D25E0u;
label_6d25e0:
    // 0x6d25e0: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d25e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d25e4: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6d25e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d25e8: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x6d25e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6d25ec: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6d25ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d25f0: 0x8c620060  lw          $v0, 0x60($v1)
    ctx->pc = 0x6d25f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x6d25f4: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x6d25f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d25f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D25F8u;
    {
        const bool branch_taken_0x6d25f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D25FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D25F8u;
        // 0x6d25fc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d25f8) {
            ctx->pc = 0x6D261Cu;
            goto label_6d261c;
        }
    }
    ctx->pc = 0x6D2600u;
    // 0x6d2600: 0xa4710014  sh          $s1, 0x14($v1)
    ctx->pc = 0x6d2600u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 17));
    // 0x6d2604: 0x24a59a58  addiu       $a1, $a1, -0x65A8
    ctx->pc = 0x6d2604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941272));
    // 0x6d2608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d2608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d260c: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x6d260cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d2610: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6d2610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2614u;
    SET_GPR_U32(ctx, 31, 0x6D261Cu);
    ctx->pc = 0x6D2618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2614u;
    // 0x6d2618: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2614u, 0x6D261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D261Cu;
label_6d261c:
    // 0x6d261c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6d261cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6d2620: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d2620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2624: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6D2624u;
    SET_GPR_U32(ctx, 31, 0x6D262Cu);
    ctx->pc = 0x6D2628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2624u;
    // 0x6d2628: 0x248497a0  addiu       $a0, $a0, -0x6860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6D2624u, 0x6D262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D262Cu;
label_6d262c:
    // 0x6d262c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D262Cu;
    {
        const bool branch_taken_0x6d262c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D2630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D262Cu;
        // 0x6d2630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d262c) {
            ctx->pc = 0x6D264Cu;
            goto label_6d264c;
        }
    }
    ctx->pc = 0x6D2634u;
    // 0x6d2634: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d2634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d2638: 0x24a597a8  addiu       $a1, $a1, -0x6858
    ctx->pc = 0x6d2638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940584));
    // 0x6d263c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D263Cu;
    SET_GPR_U32(ctx, 31, 0x6D2644u);
    ctx->pc = 0x6D2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D263Cu;
    // 0x6d2640: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D263Cu, 0x6D2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2644u;
label_6d2644:
    // 0x6d2644: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D2644u;
    {
        const bool branch_taken_0x6d2644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2644u;
        // 0x6d2648: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2644) {
            ctx->pc = 0x6D265Cu;
            goto label_6d265c;
        }
    }
    ctx->pc = 0x6D264Cu;
label_6d264c:
    // 0x6d264c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6d264cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2650: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D2650u;
    SET_GPR_U32(ctx, 31, 0x6D2658u);
    ctx->pc = 0x6D2654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2650u;
    // 0x6d2654: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D2650u, 0x6D2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2658u;
label_6d2658:
    // 0x6d2658: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6d2658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6d265c:
    // 0x6d265c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6d265cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d2660: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6d2660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d2664: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6d2664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d2668: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d2668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d266c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D266Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D266Cu;
        // 0x6d2670: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D266Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2674u;
    // 0x6d2674: 0x0  nop
    ctx->pc = 0x6d2674u;
    // NOP
}
