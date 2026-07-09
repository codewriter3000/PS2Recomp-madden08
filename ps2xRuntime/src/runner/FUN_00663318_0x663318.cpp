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

// Function: FUN_00663318
// Address: 0x663318 - 0x6633e0
void FUN_00663318_0x663318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00663318_0x663318");
#endif

    switch (ctx->pc) {
        case 0x663368u: goto label_663368;
        case 0x663390u: goto label_663390;
        case 0x6633a0u: goto label_6633a0;
        default: break;
    }

    ctx->pc = 0x663318u;

    // 0x663318: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x663318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x66331c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x66331cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x663320: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x663320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x663324: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x663324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x663328: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x663328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x66332c: 0x24522d88  addiu       $s2, $v0, 0x2D88
    ctx->pc = 0x66332cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x663330: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x663330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x663334: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x663334u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x663338: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x663338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x66333c: 0x26470030  addiu       $a3, $s2, 0x30
    ctx->pc = 0x66333cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x663340: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x663340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x663344: 0x26480034  addiu       $t0, $s2, 0x34
    ctx->pc = 0x663344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x663348: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x663348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x66334c: 0x26540071  addiu       $s4, $s2, 0x71
    ctx->pc = 0x66334cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 113));
    // 0x663350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x663350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x663354: 0x26550070  addiu       $s5, $s2, 0x70
    ctx->pc = 0x663354u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x663358: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x663358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66335c: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x66335cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x663360: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x663360u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x663364: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x663364u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_663368:
    // 0x663368: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x663368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x66336c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x66336cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x663370: 0x1446000e  bne         $v0, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x663370u;
    {
        const bool branch_taken_0x663370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x663374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663370u;
        // 0x663374: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x663370) {
            ctx->pc = 0x6633ACu;
            goto label_6633ac;
        }
    }
    ctx->pc = 0x663378u;
    // 0x663378: 0x2e22000f  sltiu       $v0, $s1, 0xF
    ctx->pc = 0x663378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x66337c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66337Cu;
    {
        const bool branch_taken_0x66337c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x663380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66337Cu;
        // 0x663380: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66337c) {
            ctx->pc = 0x6633A0u;
            goto label_6633a0;
        }
    }
    ctx->pc = 0x663384u;
    // 0x663384: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x663384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x663388: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x663388u;
    SET_GPR_U32(ctx, 31, 0x663390u);
    ctx->pc = 0x66338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663388u;
    // 0x66338c: 0x103080  sll         $a2, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x663388u, 0x663390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x663390u;
label_663390:
    // 0x663390: 0x2342821  addu        $a1, $s1, $s4
    ctx->pc = 0x663390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x663394: 0x2352021  addu        $a0, $s1, $s5
    ctx->pc = 0x663394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x663398: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x663398u;
    SET_GPR_U32(ctx, 31, 0x6633A0u);
    ctx->pc = 0x66339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x663398u;
    // 0x66339c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x663398u, 0x6633A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6633A0u;
label_6633a0:
    // 0x6633a0: 0xae53006c  sw          $s3, 0x6C($s2)
    ctx->pc = 0x6633a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 19));
    // 0x6633a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6633A4u;
    {
        const bool branch_taken_0x6633a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6633A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6633A4u;
        // 0x6633a8: 0xa240007f  sb          $zero, 0x7F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 127), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6633a4) {
            ctx->pc = 0x6633BCu;
            goto label_6633bc;
        }
    }
    ctx->pc = 0x6633ACu;
label_6633ac:
    // 0x6633ac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x6633acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6633b0: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x6633b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6633b4: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6633B4u;
    {
        const bool branch_taken_0x6633b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6633B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6633B4u;
        // 0x6633b8: 0x112880  sll         $a1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6633b4) {
            ctx->pc = 0x663368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_663368;
        }
    }
    ctx->pc = 0x6633BCu;
label_6633bc:
    // 0x6633bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6633bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6633c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6633c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6633c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6633c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6633c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6633c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6633cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6633ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6633d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6633d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6633d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6633d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6633d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6633D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6633DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6633D8u;
        // 0x6633dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6633D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6633E0u;
}
