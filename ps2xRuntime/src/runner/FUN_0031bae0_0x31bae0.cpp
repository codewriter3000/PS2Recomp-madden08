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

// Function: FUN_0031bae0
// Address: 0x31bae0 - 0x31bb70
void FUN_0031bae0_0x31bae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031bae0_0x31bae0");
#endif

    switch (ctx->pc) {
        case 0x31bb08u: goto label_31bb08;
        case 0x31bb30u: goto label_31bb30;
        default: break;
    }

    ctx->pc = 0x31bae0u;

    // 0x31bae0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31bae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31bae4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31bae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31bae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31bae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31baec: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31baecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x31baf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31baf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31baf4: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x31baf4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x31baf8: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x31baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x31bafc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x31bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x31bb00: 0xc1f2036  jal         func_7C80D8
    ctx->pc = 0x31BB00u;
    SET_GPR_U32(ctx, 31, 0x31BB08u);
    ctx->pc = 0x31BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BB00u;
    // 0x31bb04: 0xae022c8c  sw          $v0, 0x2C8C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 11404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x31BB00u, 0x31BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BB08u;
label_31bb08:
    // 0x31bb08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31bb08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x31bb0c: 0x8e042c8c  lw          $a0, 0x2C8C($s0)
    ctx->pc = 0x31bb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11404)));
    // 0x31bb10: 0xac622c84  sw          $v0, 0x2C84($v1)
    ctx->pc = 0x31bb10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x892C84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x892C84u, _value); } while (0);
    // 0x31bb14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31bb14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bb18: 0x1880000e  blez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x31BB18u;
    {
        const bool branch_taken_0x31bb18 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x31BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BB18u;
        // 0x31bb1c: 0xae222c80  sw          $v0, 0x2C80($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 11392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bb18) {
            ctx->pc = 0x31BB54u;
            goto label_31bb54;
        }
    }
    ctx->pc = 0x31BB20u;
    // 0x31bb20: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x31bb20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bb24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x31bb24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bb28: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x31bb28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
    // 0x31bb2c: 0x8d022c80  lw          $v0, 0x2C80($t0)
    ctx->pc = 0x31bb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11392)));
label_31bb30:
    // 0x31bb30: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x31bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x31bb34: 0x8cc443dc  lw          $a0, 0x43DC($a2)
    ctx->pc = 0x31bb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17372)));
    // 0x31bb38: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x31bb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31bb3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31bb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31bb40: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x31bb40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x31bb44: 0x8ce22c8c  lw          $v0, 0x2C8C($a3)
    ctx->pc = 0x31bb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11404)));
    // 0x31bb48: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x31bb48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x31bb4c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x31BB4Cu;
    {
        const bool branch_taken_0x31bb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BB4Cu;
        // 0x31bb50: 0x8d022c80  lw          $v0, 0x2C80($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bb4c) {
            ctx->pc = 0x31BB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31bb30;
        }
    }
    ctx->pc = 0x31BB54u;
label_31bb54:
    // 0x31bb54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31bb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31bb58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31bb58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31bb5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31bb5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31bb60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31bb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31bb64: 0xac402c88  sw          $zero, 0x2C88($v0)
    ctx->pc = 0x31bb64u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x892C88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x892C88u, _value); } while (0);
    // 0x31bb68: 0x3e00008  jr          $ra
    ctx->pc = 0x31BB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BB68u;
        // 0x31bb6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BB70u;
}
