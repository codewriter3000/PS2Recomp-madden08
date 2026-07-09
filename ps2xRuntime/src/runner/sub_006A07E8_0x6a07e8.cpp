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

// Function: sub_006A07E8
// Address: 0x6a07e8 - 0x6a08d8
void sub_006A07E8_0x6a07e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A07E8_0x6a07e8");
#endif

    switch (ctx->pc) {
        case 0x6a0820u: goto label_6a0820;
        case 0x6a084cu: goto label_6a084c;
        case 0x6a085cu: goto label_6a085c;
        case 0x6a0870u: goto label_6a0870;
        case 0x6a0898u: goto label_6a0898;
        case 0x6a08a8u: goto label_6a08a8;
        case 0x6a08b8u: goto label_6a08b8;
        default: break;
    }

    ctx->pc = 0x6a07e8u;

    // 0x6a07e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a07e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a07ec: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a07ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a07f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a07f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a07f4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a07f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a07f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a07f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a07fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a07fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0800: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a0800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a0804: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6a0804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0808: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6A0808u;
    {
        const bool branch_taken_0x6a0808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0808u;
        // 0x6a080c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0808) {
            ctx->pc = 0x6A0864u;
            goto label_6a0864;
        }
    }
    ctx->pc = 0x6A0810u;
    // 0x6a0810: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A0810u;
    {
        const bool branch_taken_0x6a0810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0810u;
        // 0x6a0814: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0810) {
            ctx->pc = 0x6A0854u;
            goto label_6a0854;
        }
    }
    ctx->pc = 0x6A0818u;
    // 0x6a0818: 0x8f82b35c  lw          $v0, -0x4CA4($gp)
    ctx->pc = 0x6a0818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a081c: 0x0  nop
    ctx->pc = 0x6a081cu;
    // NOP
label_6a0820:
    // 0x6a0820: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6a0820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6a0824: 0x28430015  slti        $v1, $v0, 0x15
    ctx->pc = 0x6a0824u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x6a0828: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A0828u;
    {
        const bool branch_taken_0x6a0828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0828u;
        // 0x6a082c: 0xaf82b35c  sw          $v0, -0x4CA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947676), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0828) {
            ctx->pc = 0x6A0834u;
            goto label_6a0834;
        }
    }
    ctx->pc = 0x6A0830u;
    // 0x6a0830: 0xaf80b35c  sw          $zero, -0x4CA4($gp)
    ctx->pc = 0x6a0830u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947676), GPR_U32(ctx, 0));
label_6a0834:
    // 0x6a0834: 0x8f82b35c  lw          $v0, -0x4CA4($gp)
    ctx->pc = 0x6a0834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0838: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A0838u;
    {
        const bool branch_taken_0x6a0838 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x6a0838) {
            ctx->pc = 0x6A083Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A0838u;
            // 0x6a083c: 0xaf91b35c  sw          $s1, -0x4CA4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294947676), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A0840u;
            goto label_6a0840;
        }
    }
    ctx->pc = 0x6A0840u;
label_6a0840:
    // 0x6a0840: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0844: 0xc1c23f8  jal         func_708FE0
    ctx->pc = 0x6A0844u;
    SET_GPR_U32(ctx, 31, 0x6A084Cu);
    ctx->pc = 0x6A0848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0844u;
    // 0x6a0848: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708FE0u, 0x6A0844u, 0x6A084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A084Cu;
label_6a084c:
    // 0x6a084c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6A084Cu;
    {
        const bool branch_taken_0x6a084c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A084Cu;
        // 0x6a0850: 0x8f82b35c  lw          $v0, -0x4CA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a084c) {
            ctx->pc = 0x6A0820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a0820;
        }
    }
    ctx->pc = 0x6A0854u;
label_6a0854:
    // 0x6a0854: 0xc1a81ea  jal         func_6A07A8
    ctx->pc = 0x6A0854u;
    SET_GPR_U32(ctx, 31, 0x6A085Cu);
    ctx->pc = 0x6A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A07A8u, 0x6A0854u, 0x6A085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A085Cu;
label_6a085c:
    // 0x6a085c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6A085Cu;
    {
        const bool branch_taken_0x6a085c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A085Cu;
        // 0x6a0860: 0x8e460004  lw          $a2, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a085c) {
            ctx->pc = 0x6A08ACu;
            goto label_6a08ac;
        }
    }
    ctx->pc = 0x6A0864u;
label_6a0864:
    // 0x6a0864: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6A0864u;
    {
        const bool branch_taken_0x6a0864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0864u;
        // 0x6a0868: 0x24110015  addiu       $s1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0864) {
            ctx->pc = 0x6A08A0u;
            goto label_6a08a0;
        }
    }
    ctx->pc = 0x6A086Cu;
    // 0x6a086c: 0x8f82b35c  lw          $v0, -0x4CA4($gp)
    ctx->pc = 0x6a086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
label_6a0870:
    // 0x6a0870: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6a0870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6a0874: 0x28430016  slti        $v1, $v0, 0x16
    ctx->pc = 0x6a0874u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x6a0878: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6A0878u;
    {
        const bool branch_taken_0x6a0878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0878u;
        // 0x6a087c: 0xaf82b35c  sw          $v0, -0x4CA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947676), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0878) {
            ctx->pc = 0x6A0884u;
            goto label_6a0884;
        }
    }
    ctx->pc = 0x6A0880u;
    // 0x6a0880: 0xaf80b35c  sw          $zero, -0x4CA4($gp)
    ctx->pc = 0x6a0880u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947676), GPR_U32(ctx, 0));
label_6a0884:
    // 0x6a0884: 0x8f82b35c  lw          $v0, -0x4CA4($gp)
    ctx->pc = 0x6a0884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0888: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6A0888u;
    {
        const bool branch_taken_0x6a0888 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x6a0888) {
            ctx->pc = 0x6A088Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A0888u;
            // 0x6a088c: 0xaf91b35c  sw          $s1, -0x4CA4($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294947676), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A0890u;
            goto label_6a0890;
        }
    }
    ctx->pc = 0x6A0890u;
label_6a0890:
    // 0x6a0890: 0xc1c24c4  jal         func_709310
    ctx->pc = 0x6A0890u;
    SET_GPR_U32(ctx, 31, 0x6A0898u);
    ctx->pc = 0x6A0894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0890u;
    // 0x6a0894: 0x8f84b35c  lw          $a0, -0x4CA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709310u, 0x6A0890u, 0x6A0898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0898u;
label_6a0898:
    // 0x6a0898: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6A0898u;
    {
        const bool branch_taken_0x6a0898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0898u;
        // 0x6a089c: 0x8f82b35c  lw          $v0, -0x4CA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0898) {
            ctx->pc = 0x6A0870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a0870;
        }
    }
    ctx->pc = 0x6A08A0u;
label_6a08a0:
    // 0x6a08a0: 0xc1a81ea  jal         func_6A07A8
    ctx->pc = 0x6A08A0u;
    SET_GPR_U32(ctx, 31, 0x6A08A8u);
    ctx->pc = 0x6A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A07A8u, 0x6A08A0u, 0x6A08A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A08A8u;
label_6a08a8:
    // 0x6a08a8: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x6a08a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_6a08ac:
    // 0x6a08ac: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x6a08acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6a08b0: 0xc1c2176  jal         func_7085D8
    ctx->pc = 0x6A08B0u;
    SET_GPR_U32(ctx, 31, 0x6A08B8u);
    ctx->pc = 0x6A08B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A08B0u;
    // 0x6a08b4: 0x8f84b35c  lw          $a0, -0x4CA4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7085D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085D8u, 0x6A08B0u, 0x6A08B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A08B8u;
label_6a08b8:
    // 0x6a08b8: 0x8f82b35c  lw          $v0, -0x4CA4($gp)
    ctx->pc = 0x6a08b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a08bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a08bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a08c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a08c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a08c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a08c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a08c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a08c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a08cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A08CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A08CCu;
        // 0x6a08d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A08CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A08D4u;
    // 0x6a08d4: 0x0  nop
    ctx->pc = 0x6a08d4u;
    // NOP
}
