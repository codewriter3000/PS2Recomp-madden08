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

// Function: sub_00642590
// Address: 0x642590 - 0x6425e8
void sub_00642590_0x642590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642590_0x642590");
#endif

    switch (ctx->pc) {
        case 0x6425b8u: goto label_6425b8;
        default: break;
    }

    ctx->pc = 0x642590u;

    // 0x642590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x642590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x642594: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x642594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x642598: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x642598u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x64259c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x64259cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6425a0: 0x8e021f28  lw          $v0, 0x1F28($s0)
    ctx->pc = 0x6425a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x931F28u));
    // 0x6425a4: 0x26111f28  addiu       $s1, $s0, 0x1F28
    ctx->pc = 0x6425a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 7976));
    // 0x6425a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6425A8u;
    {
        const bool branch_taken_0x6425a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6425ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6425A8u;
        // 0x6425ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6425a8) {
            ctx->pc = 0x6425D0u;
            goto label_6425d0;
        }
    }
    ctx->pc = 0x6425B0u;
    // 0x6425b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6425B0u;
    SET_GPR_U32(ctx, 31, 0x6425B8u);
    ctx->pc = 0x6425B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6425B0u;
    // 0x6425b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6425B0u, 0x6425B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6425B8u;
label_6425b8:
    // 0x6425b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6425b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6425bc: 0xae001f28  sw          $zero, 0x1F28($s0)
    ctx->pc = 0x6425bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7976), GPR_U32(ctx, 0));
    // 0x6425c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6425c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6425c4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6425c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6425c8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6425c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6425cc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6425ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_6425d0:
    // 0x6425d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6425d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6425d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6425d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6425d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6425d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6425dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6425DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6425E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6425DCu;
        // 0x6425e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6425DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6425E4u;
    // 0x6425e4: 0x0  nop
    ctx->pc = 0x6425e4u;
    // NOP
}
