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

// Function: FUN_002f0420
// Address: 0x2f0420 - 0x2f0520
void FUN_002f0420_0x2f0420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f0420_0x2f0420");
#endif

    switch (ctx->pc) {
        case 0x2f0468u: goto label_2f0468;
        case 0x2f0498u: goto label_2f0498;
        case 0x2f04a4u: goto label_2f04a4;
        case 0x2f04ccu: goto label_2f04cc;
        case 0x2f04dcu: goto label_2f04dc;
        default: break;
    }

    ctx->pc = 0x2f0420u;

    // 0x2f0420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f0420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2f0424: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f0424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2f0428: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f0428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f042c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f042cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0430: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f0430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2f0434: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2f0434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0438: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2f043c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2f0440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f0440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f0444: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2f0444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2f0448: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f0448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f044c: 0x1840002c  blez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2F044Cu;
    {
        const bool branch_taken_0x2f044c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F044Cu;
        // 0x2f0450: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f044c) {
            ctx->pc = 0x2F0500u;
            goto label_2f0500;
        }
    }
    ctx->pc = 0x2F0454u;
    // 0x2f0454: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f0454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f0458: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2f0458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f045c: 0x24543148  addiu       $s4, $v0, 0x3148
    ctx->pc = 0x2f045cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x2f0460: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2f0460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f0464: 0x0  nop
    ctx->pc = 0x2f0464u;
    // NOP
label_2f0468:
    // 0x2f0468: 0x59080  sll         $s2, $a1, 2
    ctx->pc = 0x2f0468u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f046c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f046cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2f0470: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2f0470u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f0474: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f0474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f0478: 0x5464001c  bnel        $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F0478u;
    {
        const bool branch_taken_0x2f0478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2f0478) {
            ctx->pc = 0x2F047Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0478u;
            // 0x2f047c: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F04ECu;
            goto label_2f04ec;
        }
    }
    ctx->pc = 0x2F0480u;
    // 0x2f0480: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2f0480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2f0484: 0x54460019  bnel        $v0, $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x2F0484u;
    {
        const bool branch_taken_0x2f0484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x2f0484) {
            ctx->pc = 0x2F0488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0484u;
            // 0x2f0488: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F04ECu;
            goto label_2f04ec;
        }
    }
    ctx->pc = 0x2F048Cu;
    // 0x2f048c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f048cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0490: 0xc0bc148  jal         func_2F0520
    ctx->pc = 0x2F0490u;
    SET_GPR_U32(ctx, 31, 0x2F0498u);
    ctx->pc = 0x2F0494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0490u;
    // 0x2f0494: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0520u, 0x2F0490u, 0x2F0498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0498u;
label_2f0498:
    // 0x2f0498: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f0498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f049c: 0xc0b71a8  jal         func_2DC6A0
    ctx->pc = 0x2F049Cu;
    SET_GPR_U32(ctx, 31, 0x2F04A4u);
    ctx->pc = 0x2F04A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F049Cu;
    // 0x2f04a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2F049Cu, 0x2F04A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F04A4u;
label_2f04a4:
    // 0x2f04a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2f04a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2f04a8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x2f04a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f04ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f04acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f04b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2f04b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f04b4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2f04b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f04b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f04b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f04bc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f04bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2f04c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f04c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f04c4: 0xc0b77c4  jal         func_2DDF10
    ctx->pc = 0x2F04C4u;
    SET_GPR_U32(ctx, 31, 0x2F04CCu);
    ctx->pc = 0x2F04C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F04C4u;
    // 0x2f04c8: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2F04C4u, 0x2F04CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F04CCu;
label_2f04cc:
    // 0x2f04cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2f04ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f04d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f04d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f04d4: 0xc0b71b2  jal         func_2DC6C8
    ctx->pc = 0x2F04D4u;
    SET_GPR_U32(ctx, 31, 0x2F04DCu);
    ctx->pc = 0x2F04D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F04D4u;
    // 0x2f04d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2F04D4u, 0x2F04DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F04DCu;
label_2f04dc:
    // 0x2f04dc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2f04dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2f04e0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2f04e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2f04e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F04E4u;
    {
        const bool branch_taken_0x2f04e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F04E4u;
        // 0x2f04e8: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f04e4) {
            ctx->pc = 0x2F0500u;
            goto label_2f0500;
        }
    }
    ctx->pc = 0x2F04ECu;
label_2f04ec:
    // 0x2f04ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2f04ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2f04f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f04f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f04f4: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x2f04f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f04f8: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2F04F8u;
    {
        const bool branch_taken_0x2f04f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f04f8) {
            ctx->pc = 0x2F04FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F04F8u;
            // 0x2f04fc: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0468;
        }
    }
    ctx->pc = 0x2F0500u;
label_2f0500:
    // 0x2f0500: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f0500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f0504: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f0504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f0508: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f0508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f050c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f050cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f0510: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f0510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f0514: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f0514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f0518: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0518u;
        // 0x2f051c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F0520u;
}
