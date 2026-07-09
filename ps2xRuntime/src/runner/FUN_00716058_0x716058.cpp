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

// Function: FUN_00716058
// Address: 0x716058 - 0x7160a8
void FUN_00716058_0x716058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00716058_0x716058");
#endif

    switch (ctx->pc) {
        case 0x716078u: goto label_716078;
        case 0x716080u: goto label_716080;
        default: break;
    }

    ctx->pc = 0x716058u;

    // 0x716058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x716058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71605c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71605cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x716060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x716060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x716064: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x716064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71606c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x71606cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x716070: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x716070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x716074: 0x0  nop
    ctx->pc = 0x716074u;
    // NOP
label_716078:
    // 0x716078: 0xc1c57b8  jal         func_715EE0
    ctx->pc = 0x716078u;
    SET_GPR_U32(ctx, 31, 0x716080u);
    ctx->pc = 0x71607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716078u;
    // 0x71607c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x716078u, 0x716080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716080u;
label_716080:
    // 0x716080: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x716080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x716084: 0x2e02000d  sltiu       $v0, $s0, 0xD
    ctx->pc = 0x716084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x716088: 0x0  nop
    ctx->pc = 0x716088u;
    // NOP
    // 0x71608c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x71608Cu;
    {
        const bool branch_taken_0x71608c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x716090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71608Cu;
        // 0x716090: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71608c) {
            ctx->pc = 0x716078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_716078;
        }
    }
    ctx->pc = 0x716094u;
    // 0x716094: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x716094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x716098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x716098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71609c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71609cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7160a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7160A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7160A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7160A0u;
        // 0x7160a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7160A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7160A8u;
}
