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

// Function: sub_0028B4A8
// Address: 0x28b4a8 - 0x28b500
void sub_0028B4A8_0x28b4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028B4A8_0x28b4a8");
#endif

    switch (ctx->pc) {
        case 0x28b4d0u: goto label_28b4d0;
        default: break;
    }

    ctx->pc = 0x28b4a8u;

    // 0x28b4a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28b4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28b4ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28b4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28b4b0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28b4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28b4b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28b4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28b4b8: 0x8e025af0  lw          $v0, 0x5AF0($s0)
    ctx->pc = 0x28b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885AF0u));
    // 0x28b4bc: 0x26115af0  addiu       $s1, $s0, 0x5AF0
    ctx->pc = 0x28b4bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 23280));
    // 0x28b4c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28B4C0u;
    {
        const bool branch_taken_0x28b4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B4C0u;
        // 0x28b4c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b4c0) {
            ctx->pc = 0x28B4E8u;
            goto label_28b4e8;
        }
    }
    ctx->pc = 0x28B4C8u;
    // 0x28b4c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28B4C8u;
    SET_GPR_U32(ctx, 31, 0x28B4D0u);
    ctx->pc = 0x28B4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B4C8u;
    // 0x28b4cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28B4C8u, 0x28B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B4D0u;
label_28b4d0:
    // 0x28b4d0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28b4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28b4d4: 0xae005af0  sw          $zero, 0x5AF0($s0)
    ctx->pc = 0x28b4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 23280), GPR_U32(ctx, 0));
    // 0x28b4d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28b4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28b4dc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28b4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x28b4e0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x28b4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28b4e4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28b4e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_28b4e8:
    // 0x28b4e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28b4e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b4ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28b4ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x28B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B4F4u;
        // 0x28b4f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B4FCu;
    // 0x28b4fc: 0x0  nop
    ctx->pc = 0x28b4fcu;
    // NOP
}
