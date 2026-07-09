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

// Function: FUN_00273eb8
// Address: 0x273eb8 - 0x273f00
void FUN_00273eb8_0x273eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00273eb8_0x273eb8");
#endif

    switch (ctx->pc) {
        case 0x273eccu: goto label_273ecc;
        case 0x273ee4u: goto label_273ee4;
        default: break;
    }

    ctx->pc = 0x273eb8u;

    // 0x273eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x273eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x273ebc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x273ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x273ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x273ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x273ec4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x273EC4u;
    SET_GPR_U32(ctx, 31, 0x273ECCu);
    ctx->pc = 0x273EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273EC4u;
    // 0x273ec8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x273EC4u, 0x273ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273ECCu;
label_273ecc:
    // 0x273ecc: 0x2c420163  sltiu       $v0, $v0, 0x163
    ctx->pc = 0x273eccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)355) ? 1 : 0);
    // 0x273ed0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x273ED0u;
    {
        const bool branch_taken_0x273ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x273ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273ED0u;
        // 0x273ed4: 0x8f845784  lw          $a0, 0x5784($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ed0) {
            ctx->pc = 0x273EECu;
            goto label_273eec;
        }
    }
    ctx->pc = 0x273ED8u;
    // 0x273ed8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x273ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273edc: 0xc1ef364  jal         func_7BCD90
    ctx->pc = 0x273EDCu;
    SET_GPR_U32(ctx, 31, 0x273EE4u);
    ctx->pc = 0x273EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273EDCu;
    // 0x273ee0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BCD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BCD90u, 0x273EDCu, 0x273EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273EE4u;
label_273ee4:
    // 0x273ee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x273EE4u;
    {
        const bool branch_taken_0x273ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273EE4u;
        // 0x273ee8: 0x284201f0  slti        $v0, $v0, 0x1F0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)496) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ee4) {
            ctx->pc = 0x273EF0u;
            goto label_273ef0;
        }
    }
    ctx->pc = 0x273EECu;
label_273eec:
    // 0x273eec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x273eecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_273ef0:
    // 0x273ef0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x273ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x273ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x273EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273EF8u;
        // 0x273efc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273F00u;
}
