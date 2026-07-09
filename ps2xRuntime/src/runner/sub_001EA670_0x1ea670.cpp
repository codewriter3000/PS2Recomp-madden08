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

// Function: sub_001EA670
// Address: 0x1ea670 - 0x1ea710
void sub_001EA670_0x1ea670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA670_0x1ea670");
#endif

    switch (ctx->pc) {
        case 0x1ea6b4u: goto label_1ea6b4;
        default: break;
    }

    ctx->pc = 0x1ea670u;

    // 0x1ea670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ea670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ea674: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1ea674u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea678: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1ea678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1ea67c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea680: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1ea680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1ea684: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ea684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ea688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ea68c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ea68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea690: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1ea690u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea694: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ea694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ea698: 0x24a5cd20  addiu       $a1, $a1, -0x32E0
    ctx->pc = 0x1ea698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954272));
    // 0x1ea69c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ea69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ea6a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ea6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ea6a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ea6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6a8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ea6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ea6ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA6ACu;
    SET_GPR_U32(ctx, 31, 0x1EA6B4u);
    ctx->pc = 0x1EA6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA6ACu;
    // 0x1ea6b0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA6ACu, 0x1EA6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA6B4u;
label_1ea6b4:
    // 0x1ea6b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ea6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6b8: 0x54a0000e  bnel        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1EA6B8u;
    {
        const bool branch_taken_0x1ea6b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea6b8) {
            ctx->pc = 0x1EA6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EA6B8u;
            // 0x1ea6bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA6F4u;
            goto label_1ea6f4;
        }
    }
    ctx->pc = 0x1EA6C0u;
    // 0x1ea6c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ea6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ea6c4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1ea6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea6c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ea6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ea6cc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1ea6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ea6d0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA6D0u;
    {
        const bool branch_taken_0x1ea6d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA6D0u;
        // 0x1ea6d4: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea6d0) {
            ctx->pc = 0x1EA6DCu;
            goto label_1ea6dc;
        }
    }
    ctx->pc = 0x1EA6D8u;
    // 0x1ea6d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1ea6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1ea6dc:
    // 0x1ea6dc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA6DCu;
    {
        const bool branch_taken_0x1ea6dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA6DCu;
        // 0x1ea6e0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea6dc) {
            ctx->pc = 0x1EA6E8u;
            goto label_1ea6e8;
        }
    }
    ctx->pc = 0x1EA6E4u;
    // 0x1ea6e4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1ea6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1ea6e8:
    // 0x1ea6e8: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EA6E8u;
    {
        const bool branch_taken_0x1ea6e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ea6e8) {
            ctx->pc = 0x1EA6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EA6E8u;
            // 0x1ea6ec: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EA6F0u;
            goto label_1ea6f0;
        }
    }
    ctx->pc = 0x1EA6F0u;
label_1ea6f0:
    // 0x1ea6f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1ea6f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ea6f4:
    // 0x1ea6f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1ea6f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea6f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1ea6f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea6fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ea6fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea700: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ea700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea704: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA704u;
        // 0x1ea708: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA70Cu;
    // 0x1ea70c: 0x0  nop
    ctx->pc = 0x1ea70cu;
    // NOP
}
