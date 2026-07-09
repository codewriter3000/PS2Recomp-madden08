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

// Function: FUN_007f7a28
// Address: 0x7f7a28 - 0x7f7aa8
void FUN_007f7a28_0x7f7a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7a28_0x7f7a28");
#endif

    switch (ctx->pc) {
        case 0x7f7a74u: goto label_7f7a74;
        default: break;
    }

    ctx->pc = 0x7f7a28u;

    // 0x7f7a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f7a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f7a2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f7a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f7a30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f7a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f7a34: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f7a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7a38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f7a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f7a3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f7a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7a44: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7f7a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f7a48: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F7A48u;
    {
        const bool branch_taken_0x7f7a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A48u;
        // 0x7f7a4c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7a48) {
            ctx->pc = 0x7F7A8Cu;
            goto label_7f7a8c;
        }
    }
    ctx->pc = 0x7F7A50u;
    // 0x7f7a50: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7f7a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7a54: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7f7a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f7a58: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x7f7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x7f7a5c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7a60: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F7A60u;
    {
        const bool branch_taken_0x7f7a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A60u;
        // 0x7f7a64: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7a60) {
            ctx->pc = 0x7F7A90u;
            goto label_7f7a90;
        }
    }
    ctx->pc = 0x7F7A68u;
    // 0x7f7a68: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7f7a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7f7a6c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7A6Cu;
    SET_GPR_U32(ctx, 31, 0x7F7A74u);
    ctx->pc = 0x7F7A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7A6Cu;
    // 0x7f7a70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7A6Cu, 0x7F7A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7A74u;
label_7f7a74:
    // 0x7f7a74: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x7f7a74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x7f7a78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7a7c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7f7a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7a80: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7f7a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7f7a84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7A84u;
    {
        const bool branch_taken_0x7f7a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7A84u;
        // 0x7f7a88: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7a84) {
            ctx->pc = 0x7F7A90u;
            goto label_7f7a90;
        }
    }
    ctx->pc = 0x7F7A8Cu;
label_7f7a8c:
    // 0x7f7a8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f7a90:
    // 0x7f7a90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f7a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7a94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f7a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7a98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f7a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7AA0u;
        // 0x7f7aa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7AA8u;
}
