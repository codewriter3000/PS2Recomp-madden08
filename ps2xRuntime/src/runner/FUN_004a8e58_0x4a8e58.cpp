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

// Function: FUN_004a8e58
// Address: 0x4a8e58 - 0x4a8ec0
void FUN_004a8e58_0x4a8e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a8e58_0x4a8e58");
#endif

    switch (ctx->pc) {
        case 0x4a8e70u: goto label_4a8e70;
        case 0x4a8e7cu: goto label_4a8e7c;
        case 0x4a8e90u: goto label_4a8e90;
        case 0x4a8e9cu: goto label_4a8e9c;
        default: break;
    }

    ctx->pc = 0x4a8e58u;

    // 0x4a8e58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a8e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a8e5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a8e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a8e60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a8e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a8e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a8e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a8e68: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A8E68u;
    SET_GPR_U32(ctx, 31, 0x4A8E70u);
    ctx->pc = 0x4A8E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8E68u;
    // 0x4a8e6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A8E68u, 0x4A8E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8E70u;
label_4a8e70:
    // 0x4a8e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a8e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8e74: 0xc1299b8  jal         func_4A66E0
    ctx->pc = 0x4A8E74u;
    SET_GPR_U32(ctx, 31, 0x4A8E7Cu);
    ctx->pc = 0x4A8E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8E74u;
    // 0x4a8e78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A66E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A66E0u, 0x4A8E74u, 0x4A8E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8E7Cu;
label_4a8e7c:
    // 0x4a8e7c: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x4a8e7cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4a8e80: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4a8e80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4a8e84: 0x248484e0  addiu       $a0, $a0, -0x7B20
    ctx->pc = 0x4a8e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    // 0x4a8e88: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4A8E88u;
    SET_GPR_U32(ctx, 31, 0x4A8E90u);
    ctx->pc = 0x4A8E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8E88u;
    // 0x4a8e8c: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4A8E88u, 0x4A8E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8E90u;
label_4a8e90:
    // 0x4a8e90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a8e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8e94: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x4A8E94u;
    SET_GPR_U32(ctx, 31, 0x4A8E9Cu);
    ctx->pc = 0x4A8E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8E94u;
    // 0x4a8e98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x4A8E94u, 0x4A8E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8E9Cu;
label_4a8e9c:
    // 0x4a8e9c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x4a8e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x4a8ea0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a8ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a8ea4: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x4a8ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x4a8ea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a8ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a8eac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4a8eacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a8eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a8eb4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x4a8eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x4a8eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8EB8u;
        // 0x4a8ebc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8EC0u;
}
