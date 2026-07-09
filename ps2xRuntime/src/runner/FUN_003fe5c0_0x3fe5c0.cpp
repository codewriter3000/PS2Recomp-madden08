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

// Function: FUN_003fe5c0
// Address: 0x3fe5c0 - 0x3fe620
void FUN_003fe5c0_0x3fe5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fe5c0_0x3fe5c0");
#endif

    switch (ctx->pc) {
        case 0x3fe5e8u: goto label_3fe5e8;
        case 0x3fe5fcu: goto label_3fe5fc;
        default: break;
    }

    ctx->pc = 0x3fe5c0u;

    // 0x3fe5c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fe5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fe5c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fe5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fe5c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fe5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fe5cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fe5ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe5d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fe5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fe5d4: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x3fe5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3fe5d8: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3FE5D8u;
    {
        const bool branch_taken_0x3fe5d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe5d8) {
            ctx->pc = 0x3FE5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE5D8u;
            // 0x3fe5dc: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE608u;
            goto label_3fe608;
        }
    }
    ctx->pc = 0x3FE5E0u;
    // 0x3fe5e0: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3fe5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3fe5e4: 0x0  nop
    ctx->pc = 0x3fe5e4u;
    // NOP
label_3fe5e8:
    // 0x3fe5e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fe5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe5ec: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3fe5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3fe5f0: 0x34a57363  ori         $a1, $a1, 0x7363
    ctx->pc = 0x3fe5f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    // 0x3fe5f4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FE5F4u;
    SET_GPR_U32(ctx, 31, 0x3FE5FCu);
    ctx->pc = 0x3FE5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE5F4u;
    // 0x3fe5f8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FE5F4u, 0x3FE5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE5FCu;
label_3fe5fc:
    // 0x3fe5fc: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FE5FCu;
    {
        const bool branch_taken_0x3fe5fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FE600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE5FCu;
        // 0x3fe600: 0x3c056e72  lui         $a1, 0x6E72 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe5fc) {
            ctx->pc = 0x3FE5E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe5e8;
        }
    }
    ctx->pc = 0x3FE604u;
    // 0x3fe604: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3fe604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_3fe608:
    // 0x3fe608: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3fe608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x3fe60c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fe60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fe610: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fe610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fe614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fe618: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE618u;
        // 0x3fe61c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE620u;
}
