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

// Function: FUN_00200370
// Address: 0x200370 - 0x200428
void FUN_00200370_0x200370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00200370_0x200370");
#endif

    switch (ctx->pc) {
        case 0x2003d0u: goto label_2003d0;
        default: break;
    }

    ctx->pc = 0x200370u;

    // 0x200370: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x200370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x200374: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x200374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x200378: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x200378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x20037c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x20037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x200380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x200380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200384: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x200384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x200388: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x200388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20038c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20038cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x200390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x200390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200394: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x200394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x200398: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x200398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x20039c: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x20039Cu;
    {
        const bool branch_taken_0x20039c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2003A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20039Cu;
        // 0x2003a0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20039c) {
            ctx->pc = 0x200410u;
            goto label_200410;
        }
    }
    ctx->pc = 0x2003A4u;
    // 0x2003a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2003a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2003a8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2003a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2003ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2003acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2003b0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x2003b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2003b4: 0x24a542e8  addiu       $a1, $a1, 0x42E8
    ctx->pc = 0x2003b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17128));
    // 0x2003b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2003b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2003bc: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x2003bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2003c0: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x2003c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2003c4: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2003c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2003c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2003C8u;
    SET_GPR_U32(ctx, 31, 0x2003D0u);
    ctx->pc = 0x2003CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2003C8u;
    // 0x2003cc: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2003C8u, 0x2003D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2003D0u;
label_2003d0:
    // 0x2003d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2003d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2003d4: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2003D4u;
    {
        const bool branch_taken_0x2003d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2003d4) {
            ctx->pc = 0x2003D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2003D4u;
            // 0x2003d8: 0xa200006d  sb          $zero, 0x6D($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20040Cu;
            goto label_20040c;
        }
    }
    ctx->pc = 0x2003DCu;
    // 0x2003dc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2003dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2003e0: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2003E0u;
    {
        const bool branch_taken_0x2003e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2003E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2003E0u;
        // 0x2003e4: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2003e0) {
            ctx->pc = 0x2003F4u;
            goto label_2003f4;
        }
    }
    ctx->pc = 0x2003E8u;
    // 0x2003e8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2003e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2003ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2003ECu;
    {
        const bool branch_taken_0x2003ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2003F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2003ECu;
        // 0x2003f0: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2003ec) {
            ctx->pc = 0x2003F8u;
            goto label_2003f8;
        }
    }
    ctx->pc = 0x2003F4u;
label_2003f4:
    // 0x2003f4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2003f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_2003f8:
    // 0x2003f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2003f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2003fc: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x2003fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x200400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x200400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x200404: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x200404u;
    {
        const bool branch_taken_0x200404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200404u;
        // 0x200408: 0xa202006d  sb          $v0, 0x6D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200404) {
            ctx->pc = 0x200410u;
            goto label_200410;
        }
    }
    ctx->pc = 0x20040Cu;
label_20040c:
    // 0x20040c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20040cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200410:
    // 0x200410: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x200410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x200414: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x200414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200418: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x200418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20041c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20041cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x200420: 0x3e00008  jr          $ra
    ctx->pc = 0x200420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200420u;
        // 0x200424: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200428u;
}
