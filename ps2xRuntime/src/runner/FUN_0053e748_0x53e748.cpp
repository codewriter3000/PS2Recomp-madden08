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

// Function: FUN_0053e748
// Address: 0x53e748 - 0x53e7c0
void FUN_0053e748_0x53e748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053e748_0x53e748");
#endif

    switch (ctx->pc) {
        case 0x53e778u: goto label_53e778;
        case 0x53e7a8u: goto label_53e7a8;
        default: break;
    }

    ctx->pc = 0x53e748u;

    // 0x53e748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53e748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53e74c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53e74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53e750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53e750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53e754: 0x8f908e24  lw          $s0, -0x71DC($gp)
    ctx->pc = 0x53e754u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53e758: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x53e758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53e75c: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x53E75Cu;
    {
        const bool branch_taken_0x53e75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53e75c) {
            ctx->pc = 0x53E760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E75Cu;
            // 0x53e760: 0xa600000e  sh          $zero, 0xE($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E7B0u;
            goto label_53e7b0;
        }
    }
    ctx->pc = 0x53E764u;
    // 0x53e764: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x53e764u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x53e768: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x53E768u;
    {
        const bool branch_taken_0x53e768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E768u;
        // 0x53e76c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e768) {
            ctx->pc = 0x53E7A0u;
            goto label_53e7a0;
        }
    }
    ctx->pc = 0x53E770u;
    // 0x53e770: 0x240614f0  addiu       $a2, $zero, 0x14F0
    ctx->pc = 0x53e770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53e774: 0xa62018  mult        $a0, $a1, $a2
    ctx->pc = 0x53e774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_53e778:
    // 0x53e778: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x53e778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x53e77c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x53e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x53e780: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x53e780u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53e784: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x53e784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x53e788: 0xac600c28  sw          $zero, 0xC28($v1)
    ctx->pc = 0x53e788u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3112), GPR_U32(ctx, 0));
    // 0x53e78c: 0xac600c24  sw          $zero, 0xC24($v1)
    ctx->pc = 0x53e78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3108), GPR_U32(ctx, 0));
    // 0x53e790: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x53e790u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x53e794: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x53e794u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53e798: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53E798u;
    {
        const bool branch_taken_0x53e798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E798u;
        // 0x53e79c: 0xa62018  mult        $a0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53e798) {
            ctx->pc = 0x53E778u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53e778;
        }
    }
    ctx->pc = 0x53E7A0u;
label_53e7a0:
    // 0x53e7a0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x53E7A0u;
    SET_GPR_U32(ctx, 31, 0x53E7A8u);
    ctx->pc = 0x53E7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E7A0u;
    // 0x53e7a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x53E7A0u, 0x53E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E7A8u;
label_53e7a8:
    // 0x53e7a8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x53e7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x53e7ac: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x53e7acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
label_53e7b0:
    // 0x53e7b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53e7b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e7b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53e7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53e7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x53E7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E7B8u;
        // 0x53e7bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E7C0u;
}
