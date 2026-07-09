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

// Function: FUN_0046def0
// Address: 0x46def0 - 0x46df58
void FUN_0046def0_0x46def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046def0_0x46def0");
#endif

    switch (ctx->pc) {
        case 0x46df20u: goto label_46df20;
        case 0x46df44u: goto label_46df44;
        default: break;
    }

    ctx->pc = 0x46def0u;

    // 0x46def0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46def4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46def4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46def8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x46DEF8u;
    {
        const bool branch_taken_0x46def8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DEF8u;
        // 0x46defc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46def8) {
            ctx->pc = 0x46DF28u;
            goto label_46df28;
        }
    }
    ctx->pc = 0x46DF00u;
    // 0x46df00: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46df00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x46df04: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x46df04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x46df08: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46df08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46df0c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x46df0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46df10: 0x24c65948  addiu       $a2, $a2, 0x5948
    ctx->pc = 0x46df10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22856));
    // 0x46df14: 0x26043708  addiu       $a0, $s0, 0x3708
    ctx->pc = 0x46df14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14088));
    // 0x46df18: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x46DF18u;
    SET_GPR_U32(ctx, 31, 0x46DF20u);
    ctx->pc = 0x46DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DF18u;
    // 0x46df1c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x46DF18u, 0x46DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DF20u;
label_46df20:
    // 0x46df20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x46DF20u;
    {
        const bool branch_taken_0x46df20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DF20u;
        // 0x46df24: 0x26023708  addiu       $v0, $s0, 0x3708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 14088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46df20) {
            ctx->pc = 0x46DF48u;
            goto label_46df48;
        }
    }
    ctx->pc = 0x46DF28u;
label_46df28:
    // 0x46df28: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46df28u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x46df2c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x46df2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x46df30: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46df30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46df34: 0x24c65950  addiu       $a2, $a2, 0x5950
    ctx->pc = 0x46df34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22864));
    // 0x46df38: 0x26043708  addiu       $a0, $s0, 0x3708
    ctx->pc = 0x46df38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14088));
    // 0x46df3c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x46DF3Cu;
    SET_GPR_U32(ctx, 31, 0x46DF44u);
    ctx->pc = 0x46DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DF3Cu;
    // 0x46df40: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x46DF3Cu, 0x46DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DF44u;
label_46df44:
    // 0x46df44: 0x26023708  addiu       $v0, $s0, 0x3708
    ctx->pc = 0x46df44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 14088));
label_46df48:
    // 0x46df48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46df48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46df4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46df4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46df50: 0x3e00008  jr          $ra
    ctx->pc = 0x46DF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DF50u;
        // 0x46df54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DF58u;
}
