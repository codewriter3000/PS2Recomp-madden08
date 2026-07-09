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

// Function: FUN_007ebc48
// Address: 0x7ebc48 - 0x7ebca8
void FUN_007ebc48_0x7ebc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ebc48_0x7ebc48");
#endif

    switch (ctx->pc) {
        case 0x7ebc84u: goto label_7ebc84;
        default: break;
    }

    ctx->pc = 0x7ebc48u;

    // 0x7ebc48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ebc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ebc4c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7ebc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ebc50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ebc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ebc54: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x7ebc54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ebc58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ebc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ebc5c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7ebc5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ebc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ebc64: 0x8ce40014  lw          $a0, 0x14($a3)
    ctx->pc = 0x7ebc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x7ebc68: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x7ebc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7ebc6c: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x7ebc6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7ebc70: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EBC70u;
    {
        const bool branch_taken_0x7ebc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBC70u;
        // 0x7ebc74: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ebc70) {
            ctx->pc = 0x7EBC84u;
            goto label_7ebc84;
        }
    }
    ctx->pc = 0x7EBC78u;
    // 0x7ebc78: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x7ebc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ebc7c: 0xc1fad68  jal         func_7EB5A0
    ctx->pc = 0x7EBC7Cu;
    SET_GPR_U32(ctx, 31, 0x7EBC84u);
    ctx->pc = 0x7EBC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EBC7Cu;
    // 0x7ebc80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB5A0u, 0x7EBC7Cu, 0x7EBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EBC84u;
label_7ebc84:
    // 0x7ebc84: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7ebc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7ebc88: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x7ebc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7ebc8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ebc8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ebc90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ebc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ebc94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ebc94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ebc98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7ebc98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ebc9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ebc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ebca0: 0x3e00008  jr          $ra
    ctx->pc = 0x7EBCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EBCA0u;
        // 0x7ebca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EBCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EBCA8u;
}
