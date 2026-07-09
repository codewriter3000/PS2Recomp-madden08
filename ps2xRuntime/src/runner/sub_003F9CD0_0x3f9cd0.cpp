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

// Function: sub_003F9CD0
// Address: 0x3f9cd0 - 0x3f9d50
void sub_003F9CD0_0x3f9cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9CD0_0x3f9cd0");
#endif

    switch (ctx->pc) {
        case 0x3f9d08u: goto label_3f9d08;
        case 0x3f9d34u: goto label_3f9d34;
        default: break;
    }

    ctx->pc = 0x3f9cd0u;

    // 0x3f9cd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f9cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f9cd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f9cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f9cd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3f9cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3f9cdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f9cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ce0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f9ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f9ce4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f9ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9ce8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f9ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9cec: 0x3c057475  lui         $a1, 0x7475
    ctx->pc = 0x3f9cecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29813 << 16));
    // 0x3f9cf0: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x3f9cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
    // 0x3f9cf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f9cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f9cf8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9cfc: 0x34a56e6c  ori         $a1, $a1, 0x6E6C
    ctx->pc = 0x3f9cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28268);
    // 0x3f9d00: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9D00u;
    SET_GPR_U32(ctx, 31, 0x3F9D08u);
    ctx->pc = 0x3F9D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9D00u;
    // 0x3f9d04: 0x34c66565  ori         $a2, $a2, 0x6565 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25957);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9D00u, 0x3F9D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9D08u;
label_3f9d08:
    // 0x3f9d08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f9d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3f9d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d10: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3f9d10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d14: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3f9d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3f9d18: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3f9d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3f9d1c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9d20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9d24: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3f9d24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f9d28: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9d28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d2c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9D2Cu;
    SET_GPR_U32(ctx, 31, 0x3F9D34u);
    ctx->pc = 0x3F9D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9D2Cu;
    // 0x3f9d30: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9D2Cu, 0x3F9D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9D34u;
label_3f9d34:
    // 0x3f9d34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f9d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f9d38: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f9d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f9d3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3f9d3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9d40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f9d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9d44: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9D44u;
        // 0x3f9d48: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9D4Cu;
    // 0x3f9d4c: 0x0  nop
    ctx->pc = 0x3f9d4cu;
    // NOP
}
