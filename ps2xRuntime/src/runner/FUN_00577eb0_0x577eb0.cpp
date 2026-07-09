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

// Function: FUN_00577eb0
// Address: 0x577eb0 - 0x577f04
void FUN_00577eb0_0x577eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00577eb0_0x577eb0");
#endif

    switch (ctx->pc) {
        case 0x577ed0u: goto label_577ed0;
        default: break;
    }

    ctx->pc = 0x577eb0u;

    // 0x577eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x577eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x577eb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x577eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x577eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x577eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x577ebc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x577ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577ec4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x577ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ec8: 0xc20636c  jal         func_818DB0
    ctx->pc = 0x577EC8u;
    SET_GPR_U32(ctx, 31, 0x577ED0u);
    ctx->pc = 0x577ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577EC8u;
    // 0x577ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818DB0u, 0x577EC8u, 0x577ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577ED0u;
label_577ed0:
    // 0x577ed0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x577ED0u;
    {
        const bool branch_taken_0x577ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577ED0u;
        // 0x577ed4: 0x8f8392f4  lw          $v1, -0x6D0C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577ed0) {
            ctx->pc = 0x577EE4u;
            goto label_577ee4;
        }
    }
    ctx->pc = 0x577ED8u;
    // 0x577ed8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x577ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x577edc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x577EDCu;
    {
        const bool branch_taken_0x577edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x577EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577EDCu;
        // 0x577ee0: 0xae300120  sw          $s0, 0x120($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 288), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577edc) {
            ctx->pc = 0x577EECu;
            goto label_577eec;
        }
    }
    ctx->pc = 0x577EE4u;
label_577ee4:
    // 0x577ee4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x577ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x577ee8: 0xae200120  sw          $zero, 0x120($s1)
    ctx->pc = 0x577ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 288), GPR_U32(ctx, 0));
label_577eec:
    // 0x577eec: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x577eecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x577ef0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x577ef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577ef4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x577ef4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577efc: 0x3e00008  jr          $ra
    ctx->pc = 0x577EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577EFCu;
        // 0x577f00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577F04u;
}
