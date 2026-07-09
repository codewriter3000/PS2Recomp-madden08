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

// Function: FUN_002529d0
// Address: 0x2529d0 - 0x252a58
void FUN_002529d0_0x2529d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002529d0_0x2529d0");
#endif

    switch (ctx->pc) {
        case 0x2529f8u: goto label_2529f8;
        case 0x252a10u: goto label_252a10;
        default: break;
    }

    ctx->pc = 0x2529d0u;

    // 0x2529d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2529d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2529d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2529d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2529d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2529d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2529dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2529dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2529e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2529e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2529e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2529e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2529e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2529e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2529ec: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x2529ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    // 0x2529f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2529f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2529f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2529f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2529f8:
    // 0x2529f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2529f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2529fc: 0x26453790  addiu       $a1, $s2, 0x3790
    ctx->pc = 0x2529fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 14224));
    // 0x252a00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x252a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252a04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x252a04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252a08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252A08u;
    SET_GPR_U32(ctx, 31, 0x252A10u);
    ctx->pc = 0x252A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A08u;
    // 0x252a0c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252A08u, 0x252A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A10u;
label_252a10:
    // 0x252a10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x252a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252a14: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x252A14u;
    {
        const bool branch_taken_0x252a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x252A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A14u;
        // 0x252a18: 0x8f82e688  lw          $v0, -0x1978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a14) {
            ctx->pc = 0x252A2Cu;
            goto label_252a2c;
        }
    }
    ctx->pc = 0x252A1Cu;
    // 0x252a1c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x252a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x252a20: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x252a20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x252a24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x252a28: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x252a28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_252a2c:
    // 0x252a2c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x252a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x252a30: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x252a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x252a34: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x252A34u;
    {
        const bool branch_taken_0x252a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x252a34) {
            ctx->pc = 0x252A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x252A34u;
            // 0x252a38: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2529F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2529f8;
        }
    }
    ctx->pc = 0x252A3Cu;
    // 0x252a3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x252a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252a40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x252a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x252a44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x252a44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x252a48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x252a48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252a4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252a50: 0x3e00008  jr          $ra
    ctx->pc = 0x252A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A50u;
        // 0x252a54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252A58u;
}
