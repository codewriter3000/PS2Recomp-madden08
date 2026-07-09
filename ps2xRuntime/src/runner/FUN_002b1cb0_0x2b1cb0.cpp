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

// Function: FUN_002b1cb0
// Address: 0x2b1cb0 - 0x2b1d10
void FUN_002b1cb0_0x2b1cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1cb0_0x2b1cb0");
#endif

    switch (ctx->pc) {
        case 0x2b1cf0u: goto label_2b1cf0;
        default: break;
    }

    ctx->pc = 0x2b1cb0u;

    // 0x2b1cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b1cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b1cb4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2b1cb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1cb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b1cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b1cbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1cc0: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B1CC0u;
    {
        const bool branch_taken_0x2b1cc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1CC0u;
        // 0x2b1cc4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1cc0) {
            ctx->pc = 0x2B1CFCu;
            goto label_2b1cfc;
        }
    }
    ctx->pc = 0x2B1CC8u;
    // 0x2b1cc8: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2b1cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b1ccc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B1CCCu;
    {
        const bool branch_taken_0x2b1ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1CCCu;
        // 0x2b1cd0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1ccc) {
            ctx->pc = 0x2B1D04u;
            goto label_2b1d04;
        }
    }
    ctx->pc = 0x2B1CD4u;
    // 0x2b1cd4: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x2B1CD4u;
    {
        const bool branch_taken_0x2b1cd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1CD4u;
        // 0x2b1cd8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1cd4) {
            ctx->pc = 0x2B1D08u;
            goto label_2b1d08;
        }
    }
    ctx->pc = 0x2B1CDCu;
    // 0x2b1cdc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1ce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1ce4: 0x24a51948  addiu       $a1, $a1, 0x1948
    ctx->pc = 0x2b1ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6472));
    // 0x2b1ce8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1CE8u;
    SET_GPR_U32(ctx, 31, 0x2B1CF0u);
    ctx->pc = 0x2B1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1CE8u;
    // 0x2b1cec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1CE8u, 0x2B1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1CF0u;
label_2b1cf0:
    // 0x2b1cf0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2b1cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2b1cf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B1CF4u;
    {
        const bool branch_taken_0x2b1cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1CF4u;
        // 0x2b1cf8: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1cf4) {
            ctx->pc = 0x2B1D00u;
            goto label_2b1d00;
        }
    }
    ctx->pc = 0x2B1CFCu;
label_2b1cfc:
    // 0x2b1cfc: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2b1cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_2b1d00:
    // 0x2b1d00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b1d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2b1d04:
    // 0x2b1d04: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2b1d04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2b1d08:
    // 0x2b1d08: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1D08u;
        // 0x2b1d0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1D10u;
}
