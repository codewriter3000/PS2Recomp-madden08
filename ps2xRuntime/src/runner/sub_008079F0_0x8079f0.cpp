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

// Function: sub_008079F0
// Address: 0x8079f0 - 0x807aa0
void sub_008079F0_0x8079f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008079F0_0x8079f0");
#endif

    switch (ctx->pc) {
        case 0x807a18u: goto label_807a18;
        case 0x807a54u: goto label_807a54;
        case 0x807a70u: goto label_807a70;
        default: break;
    }

    ctx->pc = 0x8079f0u;

    // 0x8079f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8079f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8079f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x8079f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x8079f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x8079f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x8079fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x8079fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x807a00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x807a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807a04: 0x8f902060  lw          $s0, 0x2060($gp)
    ctx->pc = 0x807a04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x807a08: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x807a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807a0c: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x807A0Cu;
    {
        const bool branch_taken_0x807a0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x807A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807A0Cu;
        // 0x807a10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807a0c) {
            ctx->pc = 0x807A84u;
            goto label_807a84;
        }
    }
    ctx->pc = 0x807A14u;
    // 0x807a14: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x807a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_807a18:
    // 0x807a18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x807a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x807a1c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x807a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x807a20: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x807A20u;
    {
        const bool branch_taken_0x807a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x807a20) {
            ctx->pc = 0x807A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807A20u;
            // 0x807a24: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807A7Cu;
            goto label_807a7c;
        }
    }
    ctx->pc = 0x807A28u;
    // 0x807a28: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x807a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x807a2c: 0x56420013  bnel        $s2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x807A2Cu;
    {
        const bool branch_taken_0x807a2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x807a2c) {
            ctx->pc = 0x807A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807A2Cu;
            // 0x807a30: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807A7Cu;
            goto label_807a7c;
        }
    }
    ctx->pc = 0x807A34u;
    // 0x807a34: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x807a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x807a38: 0x56220010  bnel        $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x807A38u;
    {
        const bool branch_taken_0x807a38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x807a38) {
            ctx->pc = 0x807A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807A38u;
            // 0x807a3c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807A7Cu;
            goto label_807a7c;
        }
    }
    ctx->pc = 0x807A40u;
    // 0x807a40: 0x54c0000d  bnel        $a2, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x807A40u;
    {
        const bool branch_taken_0x807a40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x807a40) {
            ctx->pc = 0x807A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807A40u;
            // 0x807a44: 0xae060014  sw          $a2, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807A78u;
            goto label_807a78;
        }
    }
    ctx->pc = 0x807A48u;
    // 0x807a48: 0x26440034  addiu       $a0, $s2, 0x34
    ctx->pc = 0x807a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x807a4c: 0xc200d76  jal         func_8035D8
    ctx->pc = 0x807A4Cu;
    SET_GPR_U32(ctx, 31, 0x807A54u);
    ctx->pc = 0x807A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807A4Cu;
    // 0x807a50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8035D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8035D8u, 0x807A4Cu, 0x807A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807A54u;
label_807a54:
    // 0x807a54: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x807a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807a58: 0x54c00007  bnel        $a2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x807A58u;
    {
        const bool branch_taken_0x807a58 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x807a58) {
            ctx->pc = 0x807A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807A58u;
            // 0x807a5c: 0xae060014  sw          $a2, 0x14($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807A78u;
            goto label_807a78;
        }
    }
    ctx->pc = 0x807A60u;
    // 0x807a60: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x807a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x807a64: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x807a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x807a68: 0xc200d4c  jal         func_803530
    ctx->pc = 0x807A68u;
    SET_GPR_U32(ctx, 31, 0x807A70u);
    ctx->pc = 0x807A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807A68u;
    // 0x807a6c: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803530u, 0x807A68u, 0x807A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807A70u;
label_807a70:
    // 0x807a70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x807a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807a74: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x807a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
label_807a78:
    // 0x807a78: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x807a78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_807a7c:
    // 0x807a7c: 0x5600ffe6  bnel        $s0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x807A7Cu;
    {
        const bool branch_taken_0x807a7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x807a7c) {
            ctx->pc = 0x807A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807A7Cu;
            // 0x807a80: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807a18;
        }
    }
    ctx->pc = 0x807A84u;
label_807a84:
    // 0x807a84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x807a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x807a88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x807a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x807a8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x807a8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x807a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x807a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x807a94: 0x3e00008  jr          $ra
    ctx->pc = 0x807A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x807A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807A94u;
        // 0x807a98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x807A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x807A9Cu;
    // 0x807a9c: 0x0  nop
    ctx->pc = 0x807a9cu;
    // NOP
}
