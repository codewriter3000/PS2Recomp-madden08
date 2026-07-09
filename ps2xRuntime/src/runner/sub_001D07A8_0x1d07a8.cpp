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

// Function: sub_001D07A8
// Address: 0x1d07a8 - 0x1d0830
void sub_001D07A8_0x1d07a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D07A8_0x1d07a8");
#endif

    switch (ctx->pc) {
        case 0x1d07e4u: goto label_1d07e4;
        default: break;
    }

    ctx->pc = 0x1d07a8u;

    // 0x1d07a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d07a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d07ac: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x1d07acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d07b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d07b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d07b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1d07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d07b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d07b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d07bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1d07bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d07c0: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1d07c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d07c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d07c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d07c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d07c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d07cc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d07ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d07d0: 0x24a55558  addiu       $a1, $a1, 0x5558
    ctx->pc = 0x1d07d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21848));
    // 0x1d07d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d07d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d07d8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1d07d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1d07dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D07DCu;
    SET_GPR_U32(ctx, 31, 0x1D07E4u);
    ctx->pc = 0x1D07E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D07DCu;
    // 0x1d07e0: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D07DCu, 0x1D07E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07E4u;
label_1d07e4:
    // 0x1d07e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d07e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d07e8: 0x5480000c  bnel        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1D07E8u;
    {
        const bool branch_taken_0x1d07e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d07e8) {
            ctx->pc = 0x1D07ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D07E8u;
            // 0x1d07ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D081Cu;
            goto label_1d081c;
        }
    }
    ctx->pc = 0x1D07F0u;
    // 0x1d07f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1d07f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d07f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d07f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d07f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D07F8u;
    {
        const bool branch_taken_0x1d07f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07F8u;
        // 0x1d07fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07f8) {
            ctx->pc = 0x1D0808u;
            goto label_1d0808;
        }
    }
    ctx->pc = 0x1D0800u;
    // 0x1d0800: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0800u;
    {
        const bool branch_taken_0x1d0800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0800u;
        // 0x1d0804: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0800) {
            ctx->pc = 0x1D0814u;
            goto label_1d0814;
        }
    }
    ctx->pc = 0x1D0808u;
label_1d0808:
    // 0x1d0808: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0808u;
    {
        const bool branch_taken_0x1d0808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0808) {
            ctx->pc = 0x1D080Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0808u;
            // 0x1d080c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D081Cu;
            goto label_1d081c;
        }
    }
    ctx->pc = 0x1D0810u;
    // 0x1d0810: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1d0810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1d0814:
    // 0x1d0814: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d0814u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d0818: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d0818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d081c:
    // 0x1d081c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d081cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d0820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0824: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0824u;
        // 0x1d0828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D082Cu;
    // 0x1d082c: 0x0  nop
    ctx->pc = 0x1d082cu;
    // NOP
}
