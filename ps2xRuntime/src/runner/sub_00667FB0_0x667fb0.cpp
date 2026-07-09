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

// Function: sub_00667FB0
// Address: 0x667fb0 - 0x668008
void sub_00667FB0_0x667fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00667FB0_0x667fb0");
#endif

    switch (ctx->pc) {
        case 0x667fdcu: goto label_667fdc;
        default: break;
    }

    ctx->pc = 0x667fb0u;

    // 0x667fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x667fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x667fb4: 0x240208ff  addiu       $v0, $zero, 0x8FF
    ctx->pc = 0x667fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2303));
    // 0x667fb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x667fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x667fbc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x667fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x667fc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x667fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x667fc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x667fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667fc8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x667fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x667fcc: 0x24a533e0  addiu       $a1, $a1, 0x33E0
    ctx->pc = 0x667fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13280));
    // 0x667fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x667fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667FD4u;
    SET_GPR_U32(ctx, 31, 0x667FDCu);
    ctx->pc = 0x667FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667FD4u;
    // 0x667fd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667FD4u, 0x667FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667FDCu;
label_667fdc:
    // 0x667fdc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x667fdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667fe0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x667FE0u;
    {
        const bool branch_taken_0x667fe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x667fe0) {
            ctx->pc = 0x667FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x667FE0u;
            // 0x667fe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x667FF4u;
            goto label_667ff4;
        }
    }
    ctx->pc = 0x667FE8u;
    // 0x667fe8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x667fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x667fec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x667fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x667ff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x667ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_667ff4:
    // 0x667ff4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x667ff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667ff8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x667ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x667FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x668000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667FFCu;
        // 0x668000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x668004u;
    // 0x668004: 0x0  nop
    ctx->pc = 0x668004u;
    // NOP
}
