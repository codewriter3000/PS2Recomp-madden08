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

// Function: FUN_00419a98
// Address: 0x419a98 - 0x419af0
void FUN_00419a98_0x419a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419a98_0x419a98");
#endif

    switch (ctx->pc) {
        case 0x419aa8u: goto label_419aa8;
        case 0x419ad4u: goto label_419ad4;
        case 0x419adcu: goto label_419adc;
        case 0x419ae4u: goto label_419ae4;
        default: break;
    }

    ctx->pc = 0x419a98u;

    // 0x419a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x419a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x419a9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x419a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x419aa0: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x419AA0u;
    SET_GPR_U32(ctx, 31, 0x419AA8u);
    ctx->pc = 0x419AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419AA0u;
    // 0x419aa4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x419AA0u, 0x419AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419AA8u;
label_419aa8:
    // 0x419aa8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x419aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x419aac: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x419aacu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x419ab0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x419AB0u;
    {
        const bool branch_taken_0x419ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x419AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419AB0u;
        // 0x419ab4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x419ab0) {
            ctx->pc = 0x419AE8u;
            goto label_419ae8;
        }
    }
    ctx->pc = 0x419AB8u;
    // 0x419ab8: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x419ab8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x419abc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x419abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419ac0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x419AC0u;
    {
        const bool branch_taken_0x419ac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x419ac0) {
            ctx->pc = 0x419AE8u;
            goto label_419ae8;
        }
    }
    ctx->pc = 0x419AC8u;
    // 0x419ac8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x419ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419acc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x419ACCu;
    SET_GPR_U32(ctx, 31, 0x419AD4u);
    ctx->pc = 0x419AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419ACCu;
    // 0x419ad0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x419ACCu, 0x419AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419AD4u;
label_419ad4:
    // 0x419ad4: 0xc149e5c  jal         func_527970
    ctx->pc = 0x419AD4u;
    SET_GPR_U32(ctx, 31, 0x419ADCu);
    ctx->pc = 0x419AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419AD4u;
    // 0x419ad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x527970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527970u, 0x419AD4u, 0x419ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419ADCu;
label_419adc:
    // 0x419adc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419ADCu;
    SET_GPR_U32(ctx, 31, 0x419AE4u);
    ctx->pc = 0x419AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419ADCu;
    // 0x419ae0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419ADCu, 0x419AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419AE4u;
label_419ae4:
    // 0x419ae4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x419ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_419ae8:
    // 0x419ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x419AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419AE8u;
        // 0x419aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419AF0u;
}
