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

// Function: sub_005BF3A0
// Address: 0x5bf3a0 - 0x5bf480
void sub_005BF3A0_0x5bf3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BF3A0_0x5bf3a0");
#endif

    switch (ctx->pc) {
        case 0x5bf3f8u: goto label_5bf3f8;
        case 0x5bf420u: goto label_5bf420;
        default: break;
    }

    ctx->pc = 0x5bf3a0u;

    // 0x5bf3a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5bf3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5bf3a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5bf3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bf3a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5bf3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5bf3ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5bf3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5bf3b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5bf3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf3b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5bf3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5bf3b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5bf3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5bf3bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5bf3bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf3c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5bf3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5bf3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bf3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bf3c8: 0x3c120090  lui         $s2, 0x90
    ctx->pc = 0x5bf3c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
    // 0x5bf3cc: 0x8e525ad0  lw          $s2, 0x5AD0($s2)
    ctx->pc = 0x5bf3ccu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5bf3d0: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x5BF3D0u;
    {
        const bool branch_taken_0x5bf3d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF3D0u;
        // 0x5bf3d4: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf3d0) {
            ctx->pc = 0x5BF45Cu;
            goto label_5bf45c;
        }
    }
    ctx->pc = 0x5BF3D8u;
    // 0x5bf3d8: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x5bf3d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5bf3dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bf3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bf3e0: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5BF3E0u;
    {
        const bool branch_taken_0x5bf3e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF3E0u;
        // 0x5bf3e4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf3e0) {
            ctx->pc = 0x5BF434u;
            goto label_5bf434;
        }
    }
    ctx->pc = 0x5BF3E8u;
    // 0x5bf3e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5bf3e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf3ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF3ECu;
    {
        const bool branch_taken_0x5bf3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF3ECu;
        // 0x5bf3f0: 0x3c140086  lui         $s4, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf3ec) {
            ctx->pc = 0x5BF400u;
            goto label_5bf400;
        }
    }
    ctx->pc = 0x5BF3F4u;
    // 0x5bf3f4: 0x0  nop
    ctx->pc = 0x5bf3f4u;
    // NOP
label_5bf3f8:
    // 0x5bf3f8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5bf3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5bf3fc: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x5bf3fcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_5bf400:
    // 0x5bf400: 0x268357c0  addiu       $v1, $s4, 0x57C0
    ctx->pc = 0x5bf400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 22464));
    // 0x5bf404: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x5bf404u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x5bf408: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5bf408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5bf40c: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x5bf40cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5bf410: 0x50a0000c  beql        $a1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x5BF410u;
    {
        const bool branch_taken_0x5bf410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bf410) {
            ctx->pc = 0x5BF414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF410u;
            // 0x5bf414: 0x92630001  lbu         $v1, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF444u;
            goto label_5bf444;
        }
    }
    ctx->pc = 0x5BF418u;
    // 0x5bf418: 0xc120756  jal         func_481D58
    ctx->pc = 0x5BF418u;
    SET_GPR_U32(ctx, 31, 0x5BF420u);
    ctx->pc = 0x5BF41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF418u;
    // 0x5bf41c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x5BF418u, 0x5BF420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF420u;
label_5bf420:
    // 0x5bf420: 0x1453fff5  bne         $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x5BF420u;
    {
        const bool branch_taken_0x5bf420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5BF424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF420u;
        // 0x5bf424: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf420) {
            ctx->pc = 0x5BF3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bf3f8;
        }
    }
    ctx->pc = 0x5BF428u;
    // 0x5bf428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bf428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bf42c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5BF42Cu;
    {
        const bool branch_taken_0x5bf42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF42Cu;
        // 0x5bf430: 0xa602000c  sh          $v0, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf42c) {
            ctx->pc = 0x5BF440u;
            goto label_5bf440;
        }
    }
    ctx->pc = 0x5BF434u;
label_5bf434:
    // 0x5bf434: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BF434u;
    {
        const bool branch_taken_0x5bf434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bf434) {
            ctx->pc = 0x5BF438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF434u;
            // 0x5bf438: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF460u;
            goto label_5bf460;
        }
    }
    ctx->pc = 0x5BF43Cu;
    // 0x5bf43c: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x5bf43cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
label_5bf440:
    // 0x5bf440: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x5bf440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_5bf444:
    // 0x5bf444: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x5bf444u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x5bf448: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BF448u;
    {
        const bool branch_taken_0x5bf448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BF44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF448u;
        // 0x5bf44c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf448) {
            ctx->pc = 0x5BF458u;
            goto label_5bf458;
        }
    }
    ctx->pc = 0x5BF450u;
    // 0x5bf450: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BF450u;
    {
        const bool branch_taken_0x5bf450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF450u;
        // 0x5bf454: 0xa600000a  sh          $zero, 0xA($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf450) {
            ctx->pc = 0x5BF45Cu;
            goto label_5bf45c;
        }
    }
    ctx->pc = 0x5BF458u;
label_5bf458:
    // 0x5bf458: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x5bf458u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
label_5bf45c:
    // 0x5bf45c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5bf45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5bf460:
    // 0x5bf460: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5bf460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bf464: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5bf464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bf468: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5bf468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf46c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5bf46cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bf470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf474: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF474u;
        // 0x5bf478: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF47Cu;
    // 0x5bf47c: 0x0  nop
    ctx->pc = 0x5bf47cu;
    // NOP
}
