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

// Function: sub_00760410
// Address: 0x760410 - 0x760528
void sub_00760410_0x760410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760410_0x760410");
#endif

    switch (ctx->pc) {
        case 0x760460u: goto label_760460;
        case 0x76047cu: goto label_76047c;
        case 0x7604b0u: goto label_7604b0;
        case 0x7604ccu: goto label_7604cc;
        case 0x7604ecu: goto label_7604ec;
        case 0x7604f4u: goto label_7604f4;
        case 0x7604fcu: goto label_7604fc;
        default: break;
    }

    ctx->pc = 0x760410u;

    // 0x760410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x760410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x760414: 0x2782d1b8  addiu       $v0, $gp, -0x2E48
    ctx->pc = 0x760414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955448));
    // 0x760418: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x760418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x76041c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x76041cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x760420: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x760420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x760424: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x760424u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760428: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x760428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x76042c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x76042cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x760430: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x760430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x760434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760438: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x760438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x76043c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x76043cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x760440: 0x12200030  beqz        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x760440u;
    {
        const bool branch_taken_0x760440 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x760444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760440u;
        // 0x760444: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760440) {
            ctx->pc = 0x760504u;
            goto label_760504;
        }
    }
    ctx->pc = 0x760448u;
    // 0x760448: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x760448u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x76044c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x76044Cu;
    {
        const bool branch_taken_0x76044c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x760450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76044Cu;
        // 0x760450: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76044c) {
            ctx->pc = 0x760494u;
            goto label_760494;
        }
    }
    ctx->pc = 0x760454u;
    // 0x760454: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x760454u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x760458: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x760458u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x76045c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x76045cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_760460:
    // 0x760460: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x760460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x760464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x760464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x760468: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x760468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76046c: 0x10920004  beq         $a0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x76046Cu;
    {
        const bool branch_taken_0x76046c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x760470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76046Cu;
        // 0x760470: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76046c) {
            ctx->pc = 0x760480u;
            goto label_760480;
        }
    }
    ctx->pc = 0x760474u;
    // 0x760474: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x760474u;
    SET_GPR_U32(ctx, 31, 0x76047Cu);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x760474u, 0x76047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76047Cu;
label_76047c:
    // 0x76047c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x76047cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_760480:
    // 0x760480: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x760480u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x760484: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x760484u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x760488: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x760488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76048c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x76048Cu;
    {
        const bool branch_taken_0x76048c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76048c) {
            ctx->pc = 0x760490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76048Cu;
            // 0x760490: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x760460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_760460;
        }
    }
    ctx->pc = 0x760494u;
label_760494:
    // 0x760494: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x760494u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x760498: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x760498u;
    {
        const bool branch_taken_0x760498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760498u;
        // 0x76049c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760498) {
            ctx->pc = 0x7604E4u;
            goto label_7604e4;
        }
    }
    ctx->pc = 0x7604A0u;
    // 0x7604a0: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7604a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x7604a4: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x7604a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x7604a8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7604a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7604ac: 0x0  nop
    ctx->pc = 0x7604acu;
    // NOP
label_7604b0:
    // 0x7604b0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x7604b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7604b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7604b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7604b8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7604b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7604bc: 0x10920004  beq         $a0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7604BCu;
    {
        const bool branch_taken_0x7604bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x7604C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7604BCu;
        // 0x7604c0: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7604bc) {
            ctx->pc = 0x7604D0u;
            goto label_7604d0;
        }
    }
    ctx->pc = 0x7604C4u;
    // 0x7604c4: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x7604C4u;
    SET_GPR_U32(ctx, 31, 0x7604CCu);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x7604C4u, 0x7604CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7604CCu;
label_7604cc:
    // 0x7604cc: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7604ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7604d0:
    // 0x7604d0: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x7604d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7604d4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x7604d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7604d8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7604d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7604dc: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x7604DCu;
    {
        const bool branch_taken_0x7604dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7604dc) {
            ctx->pc = 0x7604E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7604DCu;
            // 0x7604e0: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7604B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7604b0;
        }
    }
    ctx->pc = 0x7604E4u;
label_7604e4:
    // 0x7604e4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7604E4u;
    SET_GPR_U32(ctx, 31, 0x7604ECu);
    ctx->pc = 0x7604E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7604E4u;
    // 0x7604e8: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7604E4u, 0x7604ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7604ECu;
label_7604ec:
    // 0x7604ec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7604ECu;
    SET_GPR_U32(ctx, 31, 0x7604F4u);
    ctx->pc = 0x7604F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7604ECu;
    // 0x7604f0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7604ECu, 0x7604F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7604F4u;
label_7604f4:
    // 0x7604f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7604F4u;
    SET_GPR_U32(ctx, 31, 0x7604FCu);
    ctx->pc = 0x7604F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7604F4u;
    // 0x7604f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7604F4u, 0x7604FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7604FCu;
label_7604fc:
    // 0x7604fc: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x7604fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x760500: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x760500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_760504:
    // 0x760504: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x760504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x760508: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x760508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76050c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x76050cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x760510: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x760510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x760514: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x760514u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x760518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76051c: 0x3e00008  jr          $ra
    ctx->pc = 0x76051Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76051Cu;
        // 0x760520: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76051Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760524u;
    // 0x760524: 0x0  nop
    ctx->pc = 0x760524u;
    // NOP
}
