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

// Function: sub_006D1A00
// Address: 0x6d1a00 - 0x6d1a78
void sub_006D1A00_0x6d1a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D1A00_0x6d1a00");
#endif

    switch (ctx->pc) {
        case 0x6d1a28u: goto label_6d1a28;
        case 0x6d1a3cu: goto label_6d1a3c;
        case 0x6d1a50u: goto label_6d1a50;
        default: break;
    }

    ctx->pc = 0x6d1a00u;

    // 0x6d1a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d1a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d1a04: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d1a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d1a08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d1a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d1a0c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d1a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d1a10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d1a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d1a14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6d1a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1a18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6d1a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6d1a1c: 0x247149e8  addiu       $s1, $v1, 0x49E8
    ctx->pc = 0x6d1a1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 18920));
    // 0x6d1a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d1a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d1a24: 0x245249d8  addiu       $s2, $v0, 0x49D8
    ctx->pc = 0x6d1a24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 18904));
label_6d1a28:
    // 0x6d1a28: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6d1a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d1a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d1a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1a30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6d1a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d1a34: 0xc1c2c06  jal         func_70B018
    ctx->pc = 0x6D1A34u;
    SET_GPR_U32(ctx, 31, 0x6D1A3Cu);
    ctx->pc = 0x6D1A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1A34u;
    // 0x6d1a38: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B018u, 0x6D1A34u, 0x6D1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1A3Cu;
label_6d1a3c:
    // 0x6d1a3c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x6d1a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6d1a40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d1a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1a44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d1a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1a48: 0xc1c2c06  jal         func_70B018
    ctx->pc = 0x6D1A48u;
    SET_GPR_U32(ctx, 31, 0x6D1A50u);
    ctx->pc = 0x6D1A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1A48u;
    // 0x6d1a4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B018u, 0x6D1A48u, 0x6D1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1A50u;
label_6d1a50:
    // 0x6d1a50: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x6d1a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6d1a54: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6D1A54u;
    {
        const bool branch_taken_0x6d1a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1A54u;
        // 0x6d1a58: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1a54) {
            ctx->pc = 0x6D1A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d1a28;
        }
    }
    ctx->pc = 0x6D1A5Cu;
    // 0x6d1a5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d1a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d1a60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d1a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d1a64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6d1a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d1a68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d1a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d1a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1A6Cu;
        // 0x6d1a70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1A74u;
    // 0x6d1a74: 0x0  nop
    ctx->pc = 0x6d1a74u;
    // NOP
}
