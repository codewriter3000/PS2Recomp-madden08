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

// Function: sub_007F9C18
// Address: 0x7f9c18 - 0x7f9cc8
void sub_007F9C18_0x7f9c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F9C18_0x7f9c18");
#endif

    switch (ctx->pc) {
        case 0x7f9c40u: goto label_7f9c40;
        case 0x7f9c58u: goto label_7f9c58;
        case 0x7f9ca8u: goto label_7f9ca8;
        default: break;
    }

    ctx->pc = 0x7f9c18u;

    // 0x7f9c18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f9c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f9c1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f9c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7f9c20: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7f9c20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7f9c24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7f9c24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9c28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f9c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f9c2c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f9c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f9c30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7f9c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f9c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f9c38: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F9C38u;
    SET_GPR_U32(ctx, 31, 0x7F9C40u);
    ctx->pc = 0x7F9C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9C38u;
    // 0x7f9c3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F9C38u, 0x7F9C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9C40u;
label_7f9c40:
    // 0x7f9c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f9c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9c44: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7F9C44u;
    {
        const bool branch_taken_0x7f9c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9C44u;
        // 0x7f9c48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9c44) {
            ctx->pc = 0x7F9CACu;
            goto label_7f9cac;
        }
    }
    ctx->pc = 0x7F9C4Cu;
    // 0x7f9c4c: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x7f9c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7f9c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7f9c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9c54: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7f9c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7f9c58:
    // 0x7f9c58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7f9c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7f9c5c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x7f9c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x7f9c60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7f9c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7f9c64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7f9c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7f9c68: 0x56430004  bnel        $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F9C68u;
    {
        const bool branch_taken_0x7f9c68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x7f9c68) {
            ctx->pc = 0x7F9C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9C68u;
            // 0x7f9c6c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9C7Cu;
            goto label_7f9c7c;
        }
    }
    ctx->pc = 0x7F9C70u;
    // 0x7f9c70: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7f9c70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7f9c74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F9C74u;
    {
        const bool branch_taken_0x7f9c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9C74u;
        // 0x7f9c78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9c74) {
            ctx->pc = 0x7F9C80u;
            goto label_7f9c80;
        }
    }
    ctx->pc = 0x7F9C7Cu;
label_7f9c7c:
    // 0x7f9c7c: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x7f9c7cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_7f9c80:
    // 0x7f9c80: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7f9c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7f9c84: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x7f9c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x7f9c88: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x7F9C88u;
    {
        const bool branch_taken_0x7f9c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f9c88) {
            ctx->pc = 0x7F9C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9C88u;
            // 0x7f9c8c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9c58;
        }
    }
    ctx->pc = 0x7F9C90u;
    // 0x7f9c90: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F9C90u;
    {
        const bool branch_taken_0x7f9c90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9C90u;
        // 0x7f9c94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9c90) {
            ctx->pc = 0x7F9CACu;
            goto label_7f9cac;
        }
    }
    ctx->pc = 0x7F9C98u;
    // 0x7f9c98: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F9C98u;
    {
        const bool branch_taken_0x7f9c98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9C98u;
        // 0x7f9c9c: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9c98) {
            ctx->pc = 0x7F9CB0u;
            goto label_7f9cb0;
        }
    }
    ctx->pc = 0x7F9CA0u;
    // 0x7f9ca0: 0xc203bc0  jal         func_80EF00
    ctx->pc = 0x7F9CA0u;
    SET_GPR_U32(ctx, 31, 0x7F9CA8u);
    ctx->pc = 0x7F9CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9CA0u;
    // 0x7f9ca4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80EF00u, 0x7F9CA0u, 0x7F9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9CA8u;
label_7f9ca8:
    // 0x7f9ca8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f9ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f9cac:
    // 0x7f9cac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f9cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f9cb0:
    // 0x7f9cb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f9cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f9cb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f9cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f9cb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f9cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f9cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9CBCu;
        // 0x7f9cc0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9CC4u;
    // 0x7f9cc4: 0x0  nop
    ctx->pc = 0x7f9cc4u;
    // NOP
}
