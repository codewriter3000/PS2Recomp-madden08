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

// Function: FUN_003dfd00
// Address: 0x3dfd00 - 0x3dfd80
void FUN_003dfd00_0x3dfd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dfd00_0x3dfd00");
#endif

    switch (ctx->pc) {
        case 0x3dfd40u: goto label_3dfd40;
        case 0x3dfd60u: goto label_3dfd60;
        default: break;
    }

    ctx->pc = 0x3dfd00u;

    // 0x3dfd00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3dfd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3dfd04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3dfd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3dfd08: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3dfd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3dfd0c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3dfd0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3dfd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3dfd14: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3dfd14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3dfd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3dfd1c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3dfd1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3dfd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3dfd24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3dfd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3dfd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3dfd2c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3dfd2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd30: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3dfd30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd34: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x3dfd34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd38: 0xc0f82d4  jal         func_3E0B50
    ctx->pc = 0x3DFD38u;
    SET_GPR_U32(ctx, 31, 0x3DFD40u);
    ctx->pc = 0x3DFD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFD38u;
    // 0x3dfd3c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0B50u, 0x3DFD38u, 0x3DFD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFD40u;
label_3dfd40:
    // 0x3dfd40: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3dfd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dfd44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3dfd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3dfd48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd4c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3dfd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd50: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3dfd50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd54: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3dfd54u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfd58: 0xc0f7e82  jal         func_3DFA08
    ctx->pc = 0x3DFD58u;
    SET_GPR_U32(ctx, 31, 0x3DFD60u);
    ctx->pc = 0x3DFD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFD58u;
    // 0x3dfd5c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFA08u, 0x3DFD58u, 0x3DFD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFD60u;
label_3dfd60:
    // 0x3dfd60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3dfd60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3dfd64: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3dfd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dfd68: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3dfd68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dfd6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3dfd6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dfd70: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3dfd70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dfd74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3dfd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dfd78: 0x3e00008  jr          $ra
    ctx->pc = 0x3DFD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DFD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFD78u;
        // 0x3dfd7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DFD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DFD80u;
}
