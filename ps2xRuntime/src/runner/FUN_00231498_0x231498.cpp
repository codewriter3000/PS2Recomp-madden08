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

// Function: FUN_00231498
// Address: 0x231498 - 0x2314f0
void FUN_00231498_0x231498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231498_0x231498");
#endif

    switch (ctx->pc) {
        case 0x2314c0u: goto label_2314c0;
        default: break;
    }

    ctx->pc = 0x231498u;

    // 0x231498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23149c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23149cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2314a0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2314a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2314a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2314a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2314a8: 0x8e0247c8  lw          $v0, 0x47C8($s0)
    ctx->pc = 0x2314a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8847C8u));
    // 0x2314ac: 0x261147c8  addiu       $s1, $s0, 0x47C8
    ctx->pc = 0x2314acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18376));
    // 0x2314b0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2314B0u;
    {
        const bool branch_taken_0x2314b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2314B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314B0u;
        // 0x2314b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2314b0) {
            ctx->pc = 0x2314DCu;
            goto label_2314dc;
        }
    }
    ctx->pc = 0x2314B8u;
    // 0x2314b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2314B8u;
    SET_GPR_U32(ctx, 31, 0x2314C0u);
    ctx->pc = 0x2314BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2314B8u;
    // 0x2314bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2314B8u, 0x2314C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2314C0u;
label_2314c0:
    // 0x2314c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2314c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2314c4: 0xae0047c8  sw          $zero, 0x47C8($s0)
    ctx->pc = 0x2314c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18376), GPR_U32(ctx, 0));
    // 0x2314c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2314c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2314cc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2314ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2314d0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2314d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2314d4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2314d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2314d8: 0xa780dcb6  sh          $zero, -0x234A($gp)
    ctx->pc = 0x2314d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958262), (uint16_t)GPR_U32(ctx, 0));
label_2314dc:
    // 0x2314dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2314dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2314e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2314e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2314e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2314e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2314e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2314E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2314ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314E8u;
        // 0x2314ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2314E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2314F0u;
}
