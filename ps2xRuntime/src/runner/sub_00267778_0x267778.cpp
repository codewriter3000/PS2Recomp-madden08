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

// Function: sub_00267778
// Address: 0x267778 - 0x2677d8
void sub_00267778_0x267778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267778_0x267778");
#endif

    switch (ctx->pc) {
        case 0x2677a0u: goto label_2677a0;
        default: break;
    }

    ctx->pc = 0x267778u;

    // 0x267778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x267778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26777c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26777cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x267780: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x267780u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x267784: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x267784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x267788: 0x8e2254d8  lw          $v0, 0x54D8($s1)
    ctx->pc = 0x267788u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8854D8u));
    // 0x26778c: 0x263054d8  addiu       $s0, $s1, 0x54D8
    ctx->pc = 0x26778cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 21720));
    // 0x267790: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x267790u;
    {
        const bool branch_taken_0x267790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267790u;
        // 0x267794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267790) {
            ctx->pc = 0x2677C0u;
            goto label_2677c0;
        }
    }
    ctx->pc = 0x267798u;
    // 0x267798: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x267798u;
    SET_GPR_U32(ctx, 31, 0x2677A0u);
    ctx->pc = 0x26779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267798u;
    // 0x26779c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x267798u, 0x2677A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2677A0u;
label_2677a0:
    // 0x2677a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2677a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2677a4: 0x8f82ee28  lw          $v0, -0x11D8($gp)
    ctx->pc = 0x2677a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x2677a8: 0xae2054d8  sw          $zero, 0x54D8($s1)
    ctx->pc = 0x2677a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 21720), GPR_U32(ctx, 0));
    // 0x2677ac: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2677acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2677b0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x2677b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x2677b4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2677b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2677b8: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2677b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2677bc: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x2677bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
label_2677c0:
    // 0x2677c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2677c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2677c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2677c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2677c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2677c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2677cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2677CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2677D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677CCu;
        // 0x2677d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2677CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2677D4u;
    // 0x2677d4: 0x0  nop
    ctx->pc = 0x2677d4u;
    // NOP
}
