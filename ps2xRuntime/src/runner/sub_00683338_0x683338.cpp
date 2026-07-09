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

// Function: sub_00683338
// Address: 0x683338 - 0x683378
void sub_00683338_0x683338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00683338_0x683338");
#endif

    switch (ctx->pc) {
        case 0x683350u: goto label_683350;
        case 0x683368u: goto label_683368;
        default: break;
    }

    ctx->pc = 0x683338u;

    // 0x683338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x683338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68333c: 0x9382a68c  lbu         $v0, -0x5974($gp)
    ctx->pc = 0x68333cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944396)));
    // 0x683340: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x683340u;
    {
        const bool branch_taken_0x683340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683340u;
        // 0x683344: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683340) {
            ctx->pc = 0x683368u;
            goto label_683368;
        }
    }
    ctx->pc = 0x683348u;
    // 0x683348: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x683348u;
    SET_GPR_U32(ctx, 31, 0x683350u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x683348u, 0x683350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683350u;
label_683350:
    // 0x683350: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x683350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x683354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x683354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683358: 0x34a50057  ori         $a1, $a1, 0x57
    ctx->pc = 0x683358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)87);
    // 0x68335c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68335cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683360: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x683360u;
    SET_GPR_U32(ctx, 31, 0x683368u);
    ctx->pc = 0x683364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683360u;
    // 0x683364: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x683360u, 0x683368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683368u;
label_683368:
    // 0x683368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68336c: 0x3e00008  jr          $ra
    ctx->pc = 0x68336Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68336Cu;
        // 0x683370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68336Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683374u;
    // 0x683374: 0x0  nop
    ctx->pc = 0x683374u;
    // NOP
}
