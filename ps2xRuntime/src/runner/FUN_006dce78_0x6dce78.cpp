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

// Function: FUN_006dce78
// Address: 0x6dce78 - 0x6dcef0
void FUN_006dce78_0x6dce78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dce78_0x6dce78");
#endif

    switch (ctx->pc) {
        case 0x6dceb0u: goto label_6dceb0;
        case 0x6dcec4u: goto label_6dcec4;
        case 0x6dced8u: goto label_6dced8;
        default: break;
    }

    ctx->pc = 0x6dce78u;

    // 0x6dce78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dce78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dce7c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6dce80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dce84: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6dce84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6dce88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6dce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6dce8c: 0x2442dda0  addiu       $v0, $v0, -0x2260
    ctx->pc = 0x6dce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958496));
    // 0x6dce90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6dce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6dce94: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6dce94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6dce98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dce98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dce9c: 0x2472ddb8  addiu       $s2, $v1, -0x2248
    ctx->pc = 0x6dce9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958520));
    // 0x6dcea0: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x6dcea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6dcea4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6dcea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcea8: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x6dcea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x6dceac: 0x0  nop
    ctx->pc = 0x6dceacu;
    // NOP
label_6dceb0:
    // 0x6dceb0: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x6dceb0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6dceb4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x6dceb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6dceb8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6dceb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6dcebc: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x6DCEBCu;
    SET_GPR_U32(ctx, 31, 0x6DCEC4u);
    ctx->pc = 0x6DCEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCEBCu;
    // 0x6dcec0: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x6DCEBCu, 0x6DCEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCEC4u;
label_6dcec4:
    // 0x6dcec4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6dcec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6dcec8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6DCEC8u;
    {
        const bool branch_taken_0x6dcec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DCECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCEC8u;
        // 0x6dcecc: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dcec8) {
            ctx->pc = 0x6DCEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dceb0;
        }
    }
    ctx->pc = 0x6DCED0u;
    // 0x6dced0: 0xc123e74  jal         func_48F9D0
    ctx->pc = 0x6DCED0u;
    SET_GPR_U32(ctx, 31, 0x6DCED8u);
    ctx->pc = 0x48F9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9D0u, 0x6DCED0u, 0x6DCED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCED8u;
label_6dced8:
    // 0x6dced8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dced8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dcedc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6dcedcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dcee0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6dcee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dcee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dcee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dcee8: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCEE8u;
        // 0x6dceec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCEF0u;
}
