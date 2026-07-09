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

// Function: FUN_00367ab0
// Address: 0x367ab0 - 0x367b08
void FUN_00367ab0_0x367ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367ab0_0x367ab0");
#endif

    switch (ctx->pc) {
        case 0x367ac8u: goto label_367ac8;
        case 0x367adcu: goto label_367adc;
        case 0x367aecu: goto label_367aec;
        default: break;
    }

    ctx->pc = 0x367ab0u;

    // 0x367ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x367ab4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x367ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x367ab8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x367ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x367abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x367ac0: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x367AC0u;
    SET_GPR_U32(ctx, 31, 0x367AC8u);
    ctx->pc = 0x367AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367AC0u;
    // 0x367ac4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367AC0u, 0x367AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367AC8u;
label_367ac8:
    // 0x367ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x367acc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x367ACCu;
    {
        const bool branch_taken_0x367acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x367AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ACCu;
        // 0x367ad0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367acc) {
            ctx->pc = 0x367AF4u;
            goto label_367af4;
        }
    }
    ctx->pc = 0x367AD4u;
    // 0x367ad4: 0xc0fa5f0  jal         func_3E97C0
    ctx->pc = 0x367AD4u;
    SET_GPR_U32(ctx, 31, 0x367ADCu);
    ctx->pc = 0x367AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367AD4u;
    // 0x367ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97C0u, 0x367AD4u, 0x367ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367ADCu;
label_367adc:
    // 0x367adc: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x367ADCu;
    {
        const bool branch_taken_0x367adc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x367AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367ADCu;
        // 0x367ae0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x367adc) {
            ctx->pc = 0x367AF4u;
            goto label_367af4;
        }
    }
    ctx->pc = 0x367AE4u;
    // 0x367ae4: 0xc0fa5c2  jal         func_3E9708
    ctx->pc = 0x367AE4u;
    SET_GPR_U32(ctx, 31, 0x367AECu);
    ctx->pc = 0x367AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367AE4u;
    // 0x367ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9708u, 0x367AE4u, 0x367AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367AECu;
label_367aec:
    // 0x367aec: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x367aecu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x367af0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x367af0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_367af4:
    // 0x367af4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x367af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x367af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x367afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x367b00: 0x3e00008  jr          $ra
    ctx->pc = 0x367B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367B00u;
        // 0x367b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367B08u;
}
