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

// Function: FUN_002d1a20
// Address: 0x2d1a20 - 0x2d1a98
void FUN_002d1a20_0x2d1a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1a20_0x2d1a20");
#endif

    switch (ctx->pc) {
        case 0x2d1a50u: goto label_2d1a50;
        case 0x2d1a58u: goto label_2d1a58;
        case 0x2d1a74u: goto label_2d1a74;
        case 0x2d1a7cu: goto label_2d1a7c;
        default: break;
    }

    ctx->pc = 0x2d1a20u;

    // 0x2d1a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2d1a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2d1a24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2d1a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2d1a28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2d1a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2d1a2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d1a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d1a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d1a34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d1a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2d1a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2d1a3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d1a3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d1a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d1a44: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2d1a44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a48: 0xc190570  jal         func_6415C0
    ctx->pc = 0x2D1A48u;
    SET_GPR_U32(ctx, 31, 0x2D1A50u);
    ctx->pc = 0x2D1A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A48u;
    // 0x2d1a4c: 0xa2110020  sb          $s1, 0x20($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6415C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6415C0u, 0x2D1A48u, 0x2D1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A50u;
label_2d1a50:
    // 0x2d1a50: 0xc1f1b6e  jal         func_7C6DB8
    ctx->pc = 0x2D1A50u;
    SET_GPR_U32(ctx, 31, 0x2D1A58u);
    ctx->pc = 0x2D1A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A50u;
    // 0x2d1a54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DB8u, 0x2D1A50u, 0x2D1A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A58u;
label_2d1a58:
    // 0x2d1a58: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2d1a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a5c: 0x3247ffff  andi        $a3, $s2, 0xFFFF
    ctx->pc = 0x2d1a5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x2d1a60: 0x3268ffff  andi        $t0, $s3, 0xFFFF
    ctx->pc = 0x2d1a60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x2d1a64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d1a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d1a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1a6c: 0xc1c2d3a  jal         func_70B4E8
    ctx->pc = 0x2D1A6Cu;
    SET_GPR_U32(ctx, 31, 0x2D1A74u);
    ctx->pc = 0x2D1A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A6Cu;
    // 0x2d1a70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B4E8u, 0x2D1A6Cu, 0x2D1A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A74u;
label_2d1a74:
    // 0x2d1a74: 0xc1f1b6e  jal         func_7C6DB8
    ctx->pc = 0x2D1A74u;
    SET_GPR_U32(ctx, 31, 0x2D1A7Cu);
    ctx->pc = 0x2D1A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1A74u;
    // 0x2d1a78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6DB8u, 0x2D1A74u, 0x2D1A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1A7Cu;
label_2d1a7c:
    // 0x2d1a7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2d1a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d1a80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d1a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d1a84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d1a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d1a88: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2d1a88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d1a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1a90: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1A90u;
        // 0x2d1a94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1A98u;
}
