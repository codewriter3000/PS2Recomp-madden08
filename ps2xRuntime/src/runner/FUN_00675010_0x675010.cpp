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

// Function: FUN_00675010
// Address: 0x675010 - 0x675050
void FUN_00675010_0x675010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675010_0x675010");
#endif

    switch (ctx->pc) {
        case 0x675020u: goto label_675020;
        case 0x675034u: goto label_675034;
        case 0x675044u: goto label_675044;
        default: break;
    }

    ctx->pc = 0x675010u;

    // 0x675010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675018: 0xc19d3ca  jal         func_674F28
    ctx->pc = 0x675018u;
    SET_GPR_U32(ctx, 31, 0x675020u);
    ctx->pc = 0x674F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674F28u, 0x675018u, 0x675020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675020u;
label_675020:
    // 0x675020: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x675020u;
    {
        const bool branch_taken_0x675020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675020u;
        // 0x675024: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675020) {
            ctx->pc = 0x675048u;
            goto label_675048;
        }
    }
    ctx->pc = 0x675028u;
    // 0x675028: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x675028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x67502c: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x67502Cu;
    SET_GPR_U32(ctx, 31, 0x675034u);
    ctx->pc = 0x675030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67502Cu;
    // 0x675030: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x67502Cu, 0x675034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675034u;
label_675034:
    // 0x675034: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675034u;
    {
        const bool branch_taken_0x675034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675034u;
        // 0x675038: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675034) {
            ctx->pc = 0x675048u;
            goto label_675048;
        }
    }
    ctx->pc = 0x67503Cu;
    // 0x67503c: 0xc19d416  jal         func_675058
    ctx->pc = 0x67503Cu;
    SET_GPR_U32(ctx, 31, 0x675044u);
    ctx->pc = 0x675058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675058u, 0x67503Cu, 0x675044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675044u;
label_675044:
    // 0x675044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675048:
    // 0x675048: 0x3e00008  jr          $ra
    ctx->pc = 0x675048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675048u;
        // 0x67504c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675050u;
}
