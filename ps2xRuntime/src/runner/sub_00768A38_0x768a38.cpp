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

// Function: sub_00768A38
// Address: 0x768a38 - 0x768ae8
void sub_00768A38_0x768a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768A38_0x768a38");
#endif

    switch (ctx->pc) {
        case 0x768a68u: goto label_768a68;
        case 0x768a78u: goto label_768a78;
        case 0x768a98u: goto label_768a98;
        case 0x768aa8u: goto label_768aa8;
        default: break;
    }

    ctx->pc = 0x768a38u;

    // 0x768a38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x768a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x768a3c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x768a3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768a40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x768a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x768a44: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x768a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x768a48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x768a48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768a4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x768a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x768a50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x768a50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768a54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x768a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x768a58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x768a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x768a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x768a60: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x768a60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x768a64: 0x0  nop
    ctx->pc = 0x768a64u;
    // NOP
label_768a68:
    // 0x768a68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x768a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768a6c: 0x389c0  sll         $s1, $v1, 7
    ctx->pc = 0x768a6cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x768a70: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x768a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x768a74: 0x0  nop
    ctx->pc = 0x768a74u;
    // NOP
label_768a78:
    // 0x768a78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x768a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768a7c: 0x33042  srl         $a2, $v1, 1
    ctx->pc = 0x768a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x768a80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x768a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x768a84: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x768a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x768a88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x768A88u;
    {
        const bool branch_taken_0x768a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768A88u;
        // 0x768a8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768a88) {
            ctx->pc = 0x768AA0u;
            goto label_768aa0;
        }
    }
    ctx->pc = 0x768A90u;
    // 0x768a90: 0xc1da276  jal         func_7689D8
    ctx->pc = 0x768A90u;
    SET_GPR_U32(ctx, 31, 0x768A98u);
    ctx->pc = 0x7689D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7689D8u, 0x768A90u, 0x768A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768A98u;
label_768a98:
    // 0x768a98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x768A98u;
    {
        const bool branch_taken_0x768a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x768A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768A98u;
        // 0x768a9c: 0x2e020080  sltiu       $v0, $s0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x768a98) {
            ctx->pc = 0x768AACu;
            goto label_768aac;
        }
    }
    ctx->pc = 0x768AA0u;
label_768aa0:
    // 0x768aa0: 0xc1da282  jal         func_768A08
    ctx->pc = 0x768AA0u;
    SET_GPR_U32(ctx, 31, 0x768AA8u);
    ctx->pc = 0x768AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768AA0u;
    // 0x768aa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768A08u, 0x768AA0u, 0x768AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768AA8u;
label_768aa8:
    // 0x768aa8: 0x2e020080  sltiu       $v0, $s0, 0x80
    ctx->pc = 0x768aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_768aac:
    // 0x768aac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x768AACu;
    {
        const bool branch_taken_0x768aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768AACu;
        // 0x768ab0: 0x2111821  addu        $v1, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768aac) {
            ctx->pc = 0x768A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768a78;
        }
    }
    ctx->pc = 0x768AB4u;
    // 0x768ab4: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x768ab4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768ab8: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x768ab8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x768abc: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x768ABCu;
    {
        const bool branch_taken_0x768abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768ABCu;
        // 0x768ac0: 0x24740001  addiu       $s4, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768abc) {
            ctx->pc = 0x768A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768a68;
        }
    }
    ctx->pc = 0x768AC4u;
    // 0x768ac4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x768ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x768ac8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x768ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x768acc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x768accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x768ad0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x768ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x768ad4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x768ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x768ad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768adc: 0x3e00008  jr          $ra
    ctx->pc = 0x768ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768ADCu;
        // 0x768ae0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768AE4u;
    // 0x768ae4: 0x0  nop
    ctx->pc = 0x768ae4u;
    // NOP
}
