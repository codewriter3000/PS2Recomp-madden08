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

// Function: FUN_006756e8
// Address: 0x6756e8 - 0x675728
void FUN_006756e8_0x6756e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006756e8_0x6756e8");
#endif

    switch (ctx->pc) {
        case 0x6756f8u: goto label_6756f8;
        case 0x675708u: goto label_675708;
        case 0x67571cu: goto label_67571c;
        default: break;
    }

    ctx->pc = 0x6756e8u;

    // 0x6756e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6756e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6756ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6756ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6756f0: 0xc19d59e  jal         func_675678
    ctx->pc = 0x6756F0u;
    SET_GPR_U32(ctx, 31, 0x6756F8u);
    ctx->pc = 0x675678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675678u, 0x6756F0u, 0x6756F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6756F8u;
label_6756f8:
    // 0x6756f8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6756F8u;
    {
        const bool branch_taken_0x6756f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6756FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6756F8u;
        // 0x6756fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6756f8) {
            ctx->pc = 0x675720u;
            goto label_675720;
        }
    }
    ctx->pc = 0x675700u;
    // 0x675700: 0xc19d742  jal         func_675D08
    ctx->pc = 0x675700u;
    SET_GPR_U32(ctx, 31, 0x675708u);
    ctx->pc = 0x675D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675D08u, 0x675700u, 0x675708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675708u;
label_675708:
    // 0x675708: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x675708u;
    {
        const bool branch_taken_0x675708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675708u;
        // 0x67570c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675708) {
            ctx->pc = 0x675720u;
            goto label_675720;
        }
    }
    ctx->pc = 0x675710u;
    // 0x675710: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x675714: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x675714u;
    SET_GPR_U32(ctx, 31, 0x67571Cu);
    ctx->pc = 0x675718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675714u;
    // 0x675718: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x675714u, 0x67571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67571Cu;
label_67571c:
    // 0x67571c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675720:
    // 0x675720: 0x3e00008  jr          $ra
    ctx->pc = 0x675720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675720u;
        // 0x675724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675728u;
}
