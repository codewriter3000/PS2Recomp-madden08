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

// Function: FUN_006e1f68
// Address: 0x6e1f68 - 0x6e1fb0
void FUN_006e1f68_0x6e1f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1f68_0x6e1f68");
#endif

    switch (ctx->pc) {
        case 0x6e1f78u: goto label_6e1f78;
        case 0x6e1f88u: goto label_6e1f88;
        case 0x6e1fa0u: goto label_6e1fa0;
        default: break;
    }

    ctx->pc = 0x6e1f68u;

    // 0x6e1f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1f6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1f70: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x6E1F70u;
    SET_GPR_U32(ctx, 31, 0x6E1F78u);
    ctx->pc = 0x6E1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1F70u;
    // 0x6e1f74: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x6E1F70u, 0x6E1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1F78u;
label_6e1f78:
    // 0x6e1f78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1F78u;
    {
        const bool branch_taken_0x6e1f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1F78u;
        // 0x6e1f7c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1f78) {
            ctx->pc = 0x6E1F90u;
            goto label_6e1f90;
        }
    }
    ctx->pc = 0x6E1F80u;
    // 0x6e1f80: 0xc126888  jal         func_49A220
    ctx->pc = 0x6E1F80u;
    SET_GPR_U32(ctx, 31, 0x6E1F88u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6E1F80u, 0x6E1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1F88u;
label_6e1f88:
    // 0x6e1f88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1F88u;
    {
        const bool branch_taken_0x6e1f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1F88u;
        // 0x6e1f8c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1f88) {
            ctx->pc = 0x6E1FA0u;
            goto label_6e1fa0;
        }
    }
    ctx->pc = 0x6E1F90u;
label_6e1f90:
    // 0x6e1f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1f94: 0x24a5ce40  addiu       $a1, $a1, -0x31C0
    ctx->pc = 0x6e1f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954560));
    // 0x6e1f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1F98u;
    SET_GPR_U32(ctx, 31, 0x6E1FA0u);
    ctx->pc = 0x6E1F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1F98u;
    // 0x6e1f9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1F98u, 0x6E1FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1FA0u;
label_6e1fa0:
    // 0x6e1fa0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1fa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1FA8u;
        // 0x6e1fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1FB0u;
}
