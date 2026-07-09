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

// Function: FUN_0022e170
// Address: 0x22e170 - 0x22e1c8
void FUN_0022e170_0x22e170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e170_0x22e170");
#endif

    switch (ctx->pc) {
        case 0x22e198u: goto label_22e198;
        default: break;
    }

    ctx->pc = 0x22e170u;

    // 0x22e170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22e170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22e174: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22e174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22e178: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x22e178u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x22e17c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22e17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22e180: 0x8e024798  lw          $v0, 0x4798($s0)
    ctx->pc = 0x22e180u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884798u));
    // 0x22e184: 0x26114798  addiu       $s1, $s0, 0x4798
    ctx->pc = 0x22e184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18328));
    // 0x22e188: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E188u;
    {
        const bool branch_taken_0x22e188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E188u;
        // 0x22e18c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e188) {
            ctx->pc = 0x22E1B0u;
            goto label_22e1b0;
        }
    }
    ctx->pc = 0x22E190u;
    // 0x22e190: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22E190u;
    SET_GPR_U32(ctx, 31, 0x22E198u);
    ctx->pc = 0x22E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E190u;
    // 0x22e194: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22E190u, 0x22E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E198u;
label_22e198:
    // 0x22e198: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22e198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22e19c: 0xae004798  sw          $zero, 0x4798($s0)
    ctx->pc = 0x22e19cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18328), GPR_U32(ctx, 0));
    // 0x22e1a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22e1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x22e1a4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x22e1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x22e1a8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x22e1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x22e1ac: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x22e1acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_22e1b0:
    // 0x22e1b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22e1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e1b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e1b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e1b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e1bc: 0xaf80db74  sw          $zero, -0x248C($gp)
    ctx->pc = 0x22e1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957940), GPR_U32(ctx, 0));
    // 0x22e1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x22E1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E1C0u;
        // 0x22e1c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E1C8u;
}
