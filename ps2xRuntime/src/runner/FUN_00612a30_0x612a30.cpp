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

// Function: FUN_00612a30
// Address: 0x612a30 - 0x612ab8
void FUN_00612a30_0x612a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00612a30_0x612a30");
#endif

    switch (ctx->pc) {
        case 0x612a54u: goto label_612a54;
        case 0x612a84u: goto label_612a84;
        default: break;
    }

    ctx->pc = 0x612a30u;

    // 0x612a30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x612a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x612a34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x612a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x612a38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x612a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612a3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x612a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x612a40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x612a40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612a44: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x612a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612a48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x612a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x612a4c: 0xc1849bc  jal         func_6126F0
    ctx->pc = 0x612A4Cu;
    SET_GPR_U32(ctx, 31, 0x612A54u);
    ctx->pc = 0x612A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612A4Cu;
    // 0x612a50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6126F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6126F0u, 0x612A4Cu, 0x612A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612A54u;
label_612a54:
    // 0x612a54: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x612a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x612a58: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x612a58u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612a5c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x612a5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612a60: 0x24a50bc0  addiu       $a1, $a1, 0xBC0
    ctx->pc = 0x612a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3008));
    // 0x612a64: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x612a64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x612a68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612a6c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x612a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x612a70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x612a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612a74: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x612a74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x612a78: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x612a78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x612a7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x612A7Cu;
    SET_GPR_U32(ctx, 31, 0x612A84u);
    ctx->pc = 0x612A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612A7Cu;
    // 0x612a80: 0x37a80002  ori         $t0, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x612A7Cu, 0x612A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612A84u;
label_612a84:
    // 0x612a84: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x612a84u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x612a88: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x612a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x612a8c: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x612a8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x612a90: 0x93a40002  lbu         $a0, 0x2($sp)
    ctx->pc = 0x612a90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x612a94: 0xa2220003  sb          $v0, 0x3($s1)
    ctx->pc = 0x612a94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x612a98: 0xa2250000  sb          $a1, 0x0($s1)
    ctx->pc = 0x612a98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x612a9c: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x612a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x612aa0: 0xa2240002  sb          $a0, 0x2($s1)
    ctx->pc = 0x612aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x612aa4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x612aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x612aa8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x612aa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x612aac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x612aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x612ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x612AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612AB0u;
        // 0x612ab4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612AB8u;
}
