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

// Function: sub_003FA088
// Address: 0x3fa088 - 0x3fa108
void sub_003FA088_0x3fa088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FA088_0x3fa088");
#endif

    switch (ctx->pc) {
        case 0x3fa0b0u: goto label_3fa0b0;
        case 0x3fa0e0u: goto label_3fa0e0;
        case 0x3fa0f4u: goto label_3fa0f4;
        default: break;
    }

    ctx->pc = 0x3fa088u;

    // 0x3fa088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fa088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3fa08c: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa090: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fa090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3fa094: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3fa094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3fa098: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa09c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3fa09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3fa0a0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa0a4: 0x34a56470  ori         $a1, $a1, 0x6470
    ctx->pc = 0x3fa0a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    // 0x3fa0a8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FA0A8u;
    SET_GPR_U32(ctx, 31, 0x3FA0B0u);
    ctx->pc = 0x3FA0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA0A8u;
    // 0x3fa0ac: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FA0A8u, 0x3FA0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA0B0u;
label_3fa0b0:
    // 0x3fa0b0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3fa0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fa0b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fa0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa0b8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa0bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa0bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa0c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3fa0c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa0c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3fa0c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa0c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fa0c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa0cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3fa0ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa0d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3fa0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3fa0d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fa0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa0d8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FA0D8u;
    SET_GPR_U32(ctx, 31, 0x3FA0E0u);
    ctx->pc = 0x3FA0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA0D8u;
    // 0x3fa0dc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FA0D8u, 0x3FA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA0E0u;
label_3fa0e0:
    // 0x3fa0e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fa0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa0e4: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa0e8: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3fa0e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3fa0ec: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FA0ECu;
    SET_GPR_U32(ctx, 31, 0x3FA0F4u);
    ctx->pc = 0x3FA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA0ECu;
    // 0x3fa0f0: 0x34a56470  ori         $a1, $a1, 0x6470 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FA0ECu, 0x3FA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA0F4u;
label_3fa0f4:
    // 0x3fa0f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fa0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa0f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3fa0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA0FCu;
        // 0x3fa100: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA104u;
    // 0x3fa104: 0x0  nop
    ctx->pc = 0x3fa104u;
    // NOP
}
