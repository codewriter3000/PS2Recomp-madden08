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

// Function: sub_00750AB0
// Address: 0x750ab0 - 0x750af0
void sub_00750AB0_0x750ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750AB0_0x750ab0");
#endif

    switch (ctx->pc) {
        case 0x750ac0u: goto label_750ac0;
        case 0x750ac8u: goto label_750ac8;
        default: break;
    }

    ctx->pc = 0x750ab0u;

    // 0x750ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x750ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x750ab4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x750ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x750ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x750abc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x750abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_750ac0:
    // 0x750ac0: 0xc1d4298  jal         func_750A60
    ctx->pc = 0x750AC0u;
    SET_GPR_U32(ctx, 31, 0x750AC8u);
    ctx->pc = 0x750AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750AC0u;
    // 0x750ac4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x750A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750A60u, 0x750AC0u, 0x750AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750AC8u;
label_750ac8:
    // 0x750ac8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x750ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x750acc: 0x2e02001c  sltiu       $v0, $s0, 0x1C
    ctx->pc = 0x750accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x750ad0: 0x0  nop
    ctx->pc = 0x750ad0u;
    // NOP
    // 0x750ad4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x750AD4u;
    {
        const bool branch_taken_0x750ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x750AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750AD4u;
        // 0x750ad8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750ad4) {
            ctx->pc = 0x750AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750ac0;
        }
    }
    ctx->pc = 0x750ADCu;
    // 0x750adc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x750adcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x750ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x750AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750AE0u;
        // 0x750ae4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750AE8u;
    // 0x750ae8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x750ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x750aec: 0x0  nop
    ctx->pc = 0x750aecu;
    // NOP
}
