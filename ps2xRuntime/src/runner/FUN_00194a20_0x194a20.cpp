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

// Function: FUN_00194a20
// Address: 0x194a20 - 0x194aa8
void FUN_00194a20_0x194a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194a20_0x194a20");
#endif

    switch (ctx->pc) {
        case 0x194a48u: goto label_194a48;
        case 0x194a5cu: goto label_194a5c;
        case 0x194a74u: goto label_194a74;
        default: break;
    }

    ctx->pc = 0x194a20u;

    // 0x194a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194a24: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x194a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x194a28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x194a2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194a30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194a34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194a38: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194a38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194a40: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194A40u;
    SET_GPR_U32(ctx, 31, 0x194A48u);
    ctx->pc = 0x194A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A40u;
    // 0x194a44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194A40u, 0x194A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A48u;
label_194a48:
    // 0x194a48: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x194a4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194A4Cu;
    {
        const bool branch_taken_0x194a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x194A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A4Cu;
        // 0x194a50: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a4c) {
            ctx->pc = 0x194A6Cu;
            goto label_194a6c;
        }
    }
    ctx->pc = 0x194A54u;
    // 0x194a54: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194A54u;
    SET_GPR_U32(ctx, 31, 0x194A5Cu);
    ctx->pc = 0x194A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A54u;
    // 0x194a58: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194A54u, 0x194A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A5Cu;
label_194a5c:
    // 0x194a5c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194a60: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194a64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194A64u;
    {
        const bool branch_taken_0x194a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A64u;
        // 0x194a68: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a64) {
            ctx->pc = 0x194A84u;
            goto label_194a84;
        }
    }
    ctx->pc = 0x194A6Cu;
label_194a6c:
    // 0x194a6c: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194A6Cu;
    SET_GPR_U32(ctx, 31, 0x194A74u);
    ctx->pc = 0x194A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A6Cu;
    // 0x194a70: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194A6Cu, 0x194A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A74u;
label_194a74:
    // 0x194a74: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x194a78: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194a78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194a7c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x194A7Cu;
    {
        const bool branch_taken_0x194a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194a7c) {
            ctx->pc = 0x194A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194A7Cu;
            // 0x194a80: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194A8Cu;
            goto label_194a8c;
        }
    }
    ctx->pc = 0x194A84u;
label_194a84:
    // 0x194a84: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194a84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194a88: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x194a88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_194a8c:
    // 0x194a8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194a90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194a94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194a98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x194AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AA0u;
        // 0x194aa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194AA8u;
}
