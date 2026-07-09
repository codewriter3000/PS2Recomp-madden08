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

// Function: FUN_0023ec50
// Address: 0x23ec50 - 0x23ecb0
void FUN_0023ec50_0x23ec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023ec50_0x23ec50");
#endif

    switch (ctx->pc) {
        case 0x23ec74u: goto label_23ec74;
        case 0x23ec94u: goto label_23ec94;
        case 0x23ec9cu: goto label_23ec9c;
        case 0x23eca4u: goto label_23eca4;
        default: break;
    }

    ctx->pc = 0x23ec50u;

    // 0x23ec50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23ec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23ec54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23ec54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23ec58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23ec58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23ec5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23ec5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ec60: 0x24a5ce40  addiu       $a1, $a1, -0x31C0
    ctx->pc = 0x23ec60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954560));
    // 0x23ec64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23ec64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ec68: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x23ec68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x23ec6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23EC6Cu;
    SET_GPR_U32(ctx, 31, 0x23EC74u);
    ctx->pc = 0x23EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC6Cu;
    // 0x23ec70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23EC6Cu, 0x23EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC74u;
label_23ec74:
    // 0x23ec74: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x23ec74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ec78: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23EC78u;
    {
        const bool branch_taken_0x23ec78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC78u;
        // 0x23ec7c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ec78) {
            ctx->pc = 0x23ECA4u;
            goto label_23eca4;
        }
    }
    ctx->pc = 0x23EC80u;
    // 0x23ec80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23ec80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ec84: 0x24a5ce90  addiu       $a1, $a1, -0x3170
    ctx->pc = 0x23ec84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954640));
    // 0x23ec88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23ec88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ec8c: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23EC8Cu;
    SET_GPR_U32(ctx, 31, 0x23EC94u);
    ctx->pc = 0x23EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC8Cu;
    // 0x23ec90: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23EC8Cu, 0x23EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC94u;
label_23ec94:
    // 0x23ec94: 0xc073654  jal         func_1CD950
    ctx->pc = 0x23EC94u;
    SET_GPR_U32(ctx, 31, 0x23EC9Cu);
    ctx->pc = 0x1CD950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD950u, 0x23EC94u, 0x23EC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC9Cu;
label_23ec9c:
    // 0x23ec9c: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23EC9Cu;
    SET_GPR_U32(ctx, 31, 0x23ECA4u);
    ctx->pc = 0x23ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC9Cu;
    // 0x23eca0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23EC9Cu, 0x23ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ECA4u;
label_23eca4:
    // 0x23eca4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23eca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23eca8: 0x3e00008  jr          $ra
    ctx->pc = 0x23ECA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ECA8u;
        // 0x23ecac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ECA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ECB0u;
}
