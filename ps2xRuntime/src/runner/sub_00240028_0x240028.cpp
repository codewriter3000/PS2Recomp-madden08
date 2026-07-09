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

// Function: sub_00240028
// Address: 0x240028 - 0x240068
void sub_00240028_0x240028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240028_0x240028");
#endif

    switch (ctx->pc) {
        case 0x240048u: goto label_240048;
        case 0x240050u: goto label_240050;
        case 0x240058u: goto label_240058;
        default: break;
    }

    ctx->pc = 0x240028u;

    // 0x240028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24002c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24002cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240034: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x240034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240038: 0x24a5d610  addiu       $a1, $a1, -0x29F0
    ctx->pc = 0x240038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956560));
    // 0x24003c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24003cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240040: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x240040u;
    SET_GPR_U32(ctx, 31, 0x240048u);
    ctx->pc = 0x240044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240040u;
    // 0x240044: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x240040u, 0x240048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240048u;
label_240048:
    // 0x240048: 0xc08fe4c  jal         func_23F930
    ctx->pc = 0x240048u;
    SET_GPR_U32(ctx, 31, 0x240050u);
    ctx->pc = 0x23F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F930u, 0x240048u, 0x240050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240050u;
label_240050:
    // 0x240050: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x240050u;
    SET_GPR_U32(ctx, 31, 0x240058u);
    ctx->pc = 0x240054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240050u;
    // 0x240054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x240050u, 0x240058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240058u;
label_240058:
    // 0x240058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24005c: 0x3e00008  jr          $ra
    ctx->pc = 0x24005Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24005Cu;
        // 0x240060: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24005Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240064u;
    // 0x240064: 0x0  nop
    ctx->pc = 0x240064u;
    // NOP
}
