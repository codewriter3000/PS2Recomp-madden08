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

// Function: sub_003F9B10
// Address: 0x3f9b10 - 0x3f9b90
void sub_003F9B10_0x3f9b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9B10_0x3f9b10");
#endif

    switch (ctx->pc) {
        case 0x3f9b40u: goto label_3f9b40;
        case 0x3f9b74u: goto label_3f9b74;
        default: break;
    }

    ctx->pc = 0x3f9b10u;

    // 0x3f9b10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f9b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f9b14: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3f9b14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3f9b18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f9b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f9b1c: 0x34c66561  ori         $a2, $a2, 0x6561
    ctx->pc = 0x3f9b1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    // 0x3f9b20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f9b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f9b24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f9b24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9b28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9b2c: 0x3c057475  lui         $a1, 0x7475
    ctx->pc = 0x3f9b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29813 << 16));
    // 0x3f9b30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f9b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f9b34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9b38: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9B38u;
    SET_GPR_U32(ctx, 31, 0x3F9B40u);
    ctx->pc = 0x3F9B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9B38u;
    // 0x3f9b3c: 0x34a56e6c  ori         $a1, $a1, 0x6E6C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28268);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9B38u, 0x3F9B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9B40u;
label_3f9b40:
    // 0x3f9b40: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3f9b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f9b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9b48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f9b48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9b4c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f9b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9b50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f9b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f9b54: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9b58: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f9b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f9b5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9b60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f9b60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9b64: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9b64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9b68: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9b68u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9b6c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9B6Cu;
    SET_GPR_U32(ctx, 31, 0x3F9B74u);
    ctx->pc = 0x3F9B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9B6Cu;
    // 0x3f9b70: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9B6Cu, 0x3F9B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9B74u;
label_3f9b74:
    // 0x3f9b74: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f9b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9b78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f9b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9b7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f9b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f9b80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f9b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9b84: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9B84u;
        // 0x3f9b88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9B8Cu;
    // 0x3f9b8c: 0x0  nop
    ctx->pc = 0x3f9b8cu;
    // NOP
}
