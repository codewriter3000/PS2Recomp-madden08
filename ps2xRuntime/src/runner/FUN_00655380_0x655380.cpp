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

// Function: FUN_00655380
// Address: 0x655380 - 0x655460
void FUN_00655380_0x655380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00655380_0x655380");
#endif

    switch (ctx->pc) {
        case 0x6553c0u: goto label_6553c0;
        case 0x6553e8u: goto label_6553e8;
        case 0x655418u: goto label_655418;
        default: break;
    }

    ctx->pc = 0x655380u;

    // 0x655380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x655380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x655384: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x655384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x655388: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x655388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x65538c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x65538cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x655390: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x655390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x655394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x655394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x655398: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x655398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65539c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65539cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6553a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6553a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6553a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6553a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6553a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6553a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6553ac: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6553acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6553b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6553b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6553b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6553b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6553b8: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x6553B8u;
    SET_GPR_U32(ctx, 31, 0x6553C0u);
    ctx->pc = 0x6553BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6553B8u;
    // 0x6553bc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x6553B8u, 0x6553C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6553C0u;
label_6553c0:
    // 0x6553c0: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x6553c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6553c4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6553c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6553c8: 0x24a5a1c0  addiu       $a1, $a1, -0x5E40
    ctx->pc = 0x6553c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943168));
    // 0x6553cc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6553ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6553d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6553d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6553d4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6553d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6553d8: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x6553d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6553dc: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x6553dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x6553e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6553E0u;
    SET_GPR_U32(ctx, 31, 0x6553E8u);
    ctx->pc = 0x6553E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6553E0u;
    // 0x6553e4: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6553E0u, 0x6553E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6553E8u;
label_6553e8:
    // 0x6553e8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6553E8u;
    {
        const bool branch_taken_0x6553e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6553ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6553E8u;
        // 0x6553ec: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6553e8) {
            ctx->pc = 0x65544Cu;
            goto label_65544c;
        }
    }
    ctx->pc = 0x6553F0u;
    // 0x6553f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6553f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6553f4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6553f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6553f8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6553F8u;
    {
        const bool branch_taken_0x6553f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6553FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6553F8u;
        // 0x6553fc: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6553f8) {
            ctx->pc = 0x655420u;
            goto label_655420;
        }
    }
    ctx->pc = 0x655400u;
    // 0x655400: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x655400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x655404: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x655404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x655408: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x655408u;
    {
        const bool branch_taken_0x655408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655408u;
        // 0x65540c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655408) {
            ctx->pc = 0x655440u;
            goto label_655440;
        }
    }
    ctx->pc = 0x655410u;
    // 0x655410: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x655410u;
    {
        const bool branch_taken_0x655410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x655414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655410u;
        // 0x655414: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655410) {
            ctx->pc = 0x65544Cu;
            goto label_65544c;
        }
    }
    ctx->pc = 0x655418u;
label_655418:
    // 0x655418: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x655418u;
    {
        const bool branch_taken_0x655418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655418u;
        // 0x65541c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655418) {
            ctx->pc = 0x655448u;
            goto label_655448;
        }
    }
    ctx->pc = 0x655420u;
label_655420:
    // 0x655420: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x655420u;
    {
        const bool branch_taken_0x655420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x655424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655420u;
        // 0x655424: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655420) {
            ctx->pc = 0x65544Cu;
            goto label_65544c;
        }
    }
    ctx->pc = 0x655428u;
    // 0x655428: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x655428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65542c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x65542cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x655430: 0x1062fff9  beq         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x655430u;
    {
        const bool branch_taken_0x655430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x655434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655430u;
        // 0x655434: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655430) {
            ctx->pc = 0x655418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_655418;
        }
    }
    ctx->pc = 0x655438u;
    // 0x655438: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x655438u;
    {
        const bool branch_taken_0x655438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655438u;
        // 0x65543c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x655438) {
            ctx->pc = 0x65544Cu;
            goto label_65544c;
        }
    }
    ctx->pc = 0x655440u;
label_655440:
    // 0x655440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x655440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x655444: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x655444u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_655448:
    // 0x655448: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x655448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_65544c:
    // 0x65544c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65544cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x655450: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x655450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x655454: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x655454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x655458: 0x3e00008  jr          $ra
    ctx->pc = 0x655458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x655458u;
        // 0x65545c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x655458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x655460u;
}
