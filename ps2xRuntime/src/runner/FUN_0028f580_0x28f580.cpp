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

// Function: FUN_0028f580
// Address: 0x28f580 - 0x28f5d8
void FUN_0028f580_0x28f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028f580_0x28f580");
#endif

    switch (ctx->pc) {
        case 0x28f5a8u: goto label_28f5a8;
        default: break;
    }

    ctx->pc = 0x28f580u;

    // 0x28f580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28f580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28f584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28f584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28f588: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28f588u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28f58c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28f58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28f590: 0x8e025c40  lw          $v0, 0x5C40($s0)
    ctx->pc = 0x28f590u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885C40u));
    // 0x28f594: 0x26115c40  addiu       $s1, $s0, 0x5C40
    ctx->pc = 0x28f594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 23616));
    // 0x28f598: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28F598u;
    {
        const bool branch_taken_0x28f598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F598u;
        // 0x28f59c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f598) {
            ctx->pc = 0x28F5C4u;
            goto label_28f5c4;
        }
    }
    ctx->pc = 0x28F5A0u;
    // 0x28f5a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28F5A0u;
    SET_GPR_U32(ctx, 31, 0x28F5A8u);
    ctx->pc = 0x28F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F5A0u;
    // 0x28f5a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28F5A0u, 0x28F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F5A8u;
label_28f5a8:
    // 0x28f5a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28f5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28f5ac: 0xae005c40  sw          $zero, 0x5C40($s0)
    ctx->pc = 0x28f5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 23616), GPR_U32(ctx, 0));
    // 0x28f5b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28f5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28f5b4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28f5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x28f5b8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x28f5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28f5bc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28f5bcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28f5c0: 0xa780f8ba  sh          $zero, -0x746($gp)
    ctx->pc = 0x28f5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965434), (uint16_t)GPR_U32(ctx, 0));
label_28f5c4:
    // 0x28f5c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28f5c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f5c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28f5c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f5cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28f5ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x28F5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F5D0u;
        // 0x28f5d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F5D8u;
}
