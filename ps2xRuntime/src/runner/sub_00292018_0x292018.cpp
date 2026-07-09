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

// Function: sub_00292018
// Address: 0x292018 - 0x292048
void sub_00292018_0x292018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00292018_0x292018");
#endif

    switch (ctx->pc) {
        case 0x292028u: goto label_292028;
        case 0x292038u: goto label_292038;
        default: break;
    }

    ctx->pc = 0x292018u;

    // 0x292018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x292018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29201c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29201cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x292020: 0xc0a47da  jal         func_291F68
    ctx->pc = 0x292020u;
    SET_GPR_U32(ctx, 31, 0x292028u);
    ctx->pc = 0x291F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291F68u, 0x292020u, 0x292028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292028u;
label_292028:
    // 0x292028: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x292028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x29202c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29202cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292030: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x292030u;
    SET_GPR_U32(ctx, 31, 0x292038u);
    ctx->pc = 0x292034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292030u;
    // 0x292034: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x292030u, 0x292038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292038u;
label_292038:
    // 0x292038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x292038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29203c: 0x3e00008  jr          $ra
    ctx->pc = 0x29203Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29203Cu;
        // 0x292040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29203Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x292044u;
    // 0x292044: 0x0  nop
    ctx->pc = 0x292044u;
    // NOP
}
