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

// Function: sub_007F5A00
// Address: 0x7f5a00 - 0x7f5a90
void sub_007F5A00_0x7f5a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5A00_0x7f5a00");
#endif

    switch (ctx->pc) {
        case 0x7f5a40u: goto label_7f5a40;
        case 0x7f5a60u: goto label_7f5a60;
        case 0x7f5a68u: goto label_7f5a68;
        default: break;
    }

    ctx->pc = 0x7f5a00u;

    // 0x7f5a00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7f5a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7f5a04: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7f5a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7f5a08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7f5a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7f5a0c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7f5a0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7f5a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7f5a14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7f5a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a18: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7f5a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7f5a1c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7f5a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7f5a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7f5a24: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7f5a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7f5a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7f5a2c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x7f5a2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f5a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f5a34: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7f5a34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a38: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F5A38u;
    SET_GPR_U32(ctx, 31, 0x7F5A40u);
    ctx->pc = 0x7F5A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5A38u;
    // 0x7f5a3c: 0x140982d  daddu       $s3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F5A38u, 0x7F5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5A40u;
label_7f5a40:
    // 0x7f5a40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7f5a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7f5a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7f5a48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a4c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7f5a4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a50: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x7f5a50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a54: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x7f5a54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5a58: 0xc1fd9f0  jal         func_7F67C0
    ctx->pc = 0x7F5A58u;
    SET_GPR_U32(ctx, 31, 0x7F5A60u);
    ctx->pc = 0x7F5A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5A58u;
    // 0x7f5a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F67C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F67C0u, 0x7F5A58u, 0x7F5A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5A60u;
label_7f5a60:
    // 0x7f5a60: 0xc1fd9ae  jal         func_7F66B8
    ctx->pc = 0x7F5A60u;
    SET_GPR_U32(ctx, 31, 0x7F5A68u);
    ctx->pc = 0x7F5A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5A60u;
    // 0x7f5a64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66B8u, 0x7F5A60u, 0x7F5A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5A68u;
label_7f5a68:
    // 0x7f5a68: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7f5a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f5a6c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7f5a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f5a70: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7f5a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f5a74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7f5a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f5a78: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7f5a78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f5a7c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7f5a7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5a84: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5A84u;
        // 0x7f5a88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5A8Cu;
    // 0x7f5a8c: 0x0  nop
    ctx->pc = 0x7f5a8cu;
    // NOP
}
