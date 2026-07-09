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

// Function: FUN_003f9a10
// Address: 0x3f9a10 - 0x3f9a90
void FUN_003f9a10_0x3f9a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9a10_0x3f9a10");
#endif

    switch (ctx->pc) {
        case 0x3f9a44u: goto label_3f9a44;
        case 0x3f9a78u: goto label_3f9a78;
        default: break;
    }

    ctx->pc = 0x3f9a10u;

    // 0x3f9a10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f9a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f9a14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f9a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f9a18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f9a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f9a1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f9a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9a20: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x3f9a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x3f9a24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9a28: 0x3c056d6e  lui         $a1, 0x6D6E
    ctx->pc = 0x3f9a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28014 << 16));
    // 0x3f9a2c: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3f9a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
    // 0x3f9a30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f9a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f9a34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9a38: 0x34a5676c  ori         $a1, $a1, 0x676C
    ctx->pc = 0x3f9a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26476);
    // 0x3f9a3c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9A3Cu;
    SET_GPR_U32(ctx, 31, 0x3F9A44u);
    ctx->pc = 0x3F9A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9A3Cu;
    // 0x3f9a40: 0x34c6726c  ori         $a2, $a2, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9A3Cu, 0x3F9A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9A44u;
label_3f9a44:
    // 0x3f9a44: 0x27a30024  addiu       $v1, $sp, 0x24
    ctx->pc = 0x3f9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x3f9a48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f9a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9a4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3f9a4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9a50: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f9a50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9a54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f9a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f9a58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9a5c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f9a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f9a60: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9a64: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x3f9a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9a68: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x3f9a68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3f9a6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9a6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9a70: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9A70u;
    SET_GPR_U32(ctx, 31, 0x3F9A78u);
    ctx->pc = 0x3F9A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9A70u;
    // 0x3f9a74: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9A70u, 0x3F9A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9A78u;
label_3f9a78:
    // 0x3f9a78: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x3f9a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x3f9a7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f9a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9a80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f9a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f9a84: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f9a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9a88: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9A88u;
        // 0x3f9a8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9A90u;
}
