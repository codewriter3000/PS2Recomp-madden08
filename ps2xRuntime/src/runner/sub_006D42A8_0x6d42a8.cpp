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

// Function: sub_006D42A8
// Address: 0x6d42a8 - 0x6d4308
void sub_006D42A8_0x6d42a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D42A8_0x6d42a8");
#endif

    switch (ctx->pc) {
        case 0x6d42c0u: goto label_6d42c0;
        case 0x6d42dcu: goto label_6d42dc;
        default: break;
    }

    ctx->pc = 0x6d42a8u;

    // 0x6d42a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d42a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d42ac: 0x8f84c110  lw          $a0, -0x3EF0($gp)
    ctx->pc = 0x6d42acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951184)));
    // 0x6d42b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d42b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d42b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d42b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d42b8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6D42B8u;
    SET_GPR_U32(ctx, 31, 0x6D42C0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6D42B8u, 0x6D42C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D42C0u;
label_6d42c0:
    // 0x6d42c0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6d42c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6d42c4: 0x247049f8  addiu       $s0, $v1, 0x49F8
    ctx->pc = 0x6d42c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 18936));
    // 0x6d42c8: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x6d42c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x934A30u));
    // 0x6d42cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D42CCu;
    {
        const bool branch_taken_0x6d42cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d42cc) {
            ctx->pc = 0x6D42DCu;
            goto label_6d42dc;
        }
    }
    ctx->pc = 0x6D42D4u;
    // 0x6d42d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D42D4u;
    SET_GPR_U32(ctx, 31, 0x6D42DCu);
    ctx->pc = 0x6D42D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D42D4u;
    // 0x6d42d8: 0x26040038  addiu       $a0, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D42D4u, 0x6D42DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D42DCu;
label_6d42dc:
    // 0x6d42dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d42dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d42e0: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x6d42e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x6d42e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d42e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d42e8: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x6d42e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x6d42ec: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x6d42ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x6d42f0: 0xa600003c  sh          $zero, 0x3C($s0)
    ctx->pc = 0x6d42f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d42f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d42f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d42f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d42f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d42fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D42FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D42FCu;
        // 0x6d4300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D42FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D4304u;
    // 0x6d4304: 0x0  nop
    ctx->pc = 0x6d4304u;
    // NOP
}
