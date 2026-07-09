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

// Function: FUN_0065f5b0
// Address: 0x65f5b0 - 0x65f618
void FUN_0065f5b0_0x65f5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065f5b0_0x65f5b0");
#endif

    switch (ctx->pc) {
        case 0x65f5e0u: goto label_65f5e0;
        case 0x65f5f4u: goto label_65f5f4;
        default: break;
    }

    ctx->pc = 0x65f5b0u;

    // 0x65f5b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x65f5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65f5b4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x65f5b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f5b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65f5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x65f5bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65f5bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f5c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x65f5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x65f5c4: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65f5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65f5c8: 0x2610c430  addiu       $s0, $s0, -0x3BD0
    ctx->pc = 0x65f5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951984));
    // 0x65f5cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65f5ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f5d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65f5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65f5d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65f5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f5d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F5D8u;
    SET_GPR_U32(ctx, 31, 0x65F5E0u);
    ctx->pc = 0x65F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F5D8u;
    // 0x65f5dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F5D8u, 0x65F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F5E0u;
label_65f5e0:
    // 0x65f5e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65f5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f5e4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65f5e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f5e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f5ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F5ECu;
    SET_GPR_U32(ctx, 31, 0x65F5F4u);
    ctx->pc = 0x65F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F5ECu;
    // 0x65f5f0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F5ECu, 0x65F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F5F4u;
label_65f5f4:
    // 0x65f5f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x65f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65f5f8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x65f5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x65f5fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65f5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f600: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x65f600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x65f604: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65f604u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65f608: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65f608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65f60c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x65f60cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x65f610: 0x3e00008  jr          $ra
    ctx->pc = 0x65F610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F610u;
        // 0x65f614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65F610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65F618u;
}
