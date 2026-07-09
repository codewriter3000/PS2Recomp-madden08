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

// Function: FUN_00677e50
// Address: 0x677e50 - 0x677eb8
void FUN_00677e50_0x677e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677e50_0x677e50");
#endif

    switch (ctx->pc) {
        case 0x677e84u: goto label_677e84;
        case 0x677ea8u: goto label_677ea8;
        default: break;
    }

    ctx->pc = 0x677e50u;

    // 0x677e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x677e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x677e54: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x677e54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x677e58: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x677e58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x677e5c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x677E5Cu;
    {
        const bool branch_taken_0x677e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x677E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677E5Cu;
        // 0x677e60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677e5c) {
            ctx->pc = 0x677EA8u;
            goto label_677ea8;
        }
    }
    ctx->pc = 0x677E64u;
    // 0x677e64: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x677E64u;
    {
        const bool branch_taken_0x677e64 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x677E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677E64u;
        // 0x677e68: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677e64) {
            ctx->pc = 0x677E8Cu;
            goto label_677e8c;
        }
    }
    ctx->pc = 0x677E6Cu;
    // 0x677e6c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x677e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x677e70: 0x2442aa60  addiu       $v0, $v0, -0x55A0
    ctx->pc = 0x677e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945376));
    // 0x677e74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x677e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677e78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x677e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x677e7c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x677E7Cu;
    SET_GPR_U32(ctx, 31, 0x677E84u);
    ctx->pc = 0x677E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677E7Cu;
    // 0x677e80: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x677E7Cu, 0x677E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677E84u;
label_677e84:
    // 0x677e84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x677E84u;
    {
        const bool branch_taken_0x677e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x677E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677E84u;
        // 0x677e88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x677e84) {
            ctx->pc = 0x677EACu;
            goto label_677eac;
        }
    }
    ctx->pc = 0x677E8Cu;
label_677e8c:
    // 0x677e8c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x677e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x677e90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x677e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x677e94: 0x2442aa70  addiu       $v0, $v0, -0x5590
    ctx->pc = 0x677e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945392));
    // 0x677e98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x677e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677e9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x677e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x677ea0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x677EA0u;
    SET_GPR_U32(ctx, 31, 0x677EA8u);
    ctx->pc = 0x677EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677EA0u;
    // 0x677ea4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x677EA0u, 0x677EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677EA8u;
label_677ea8:
    // 0x677ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_677eac:
    // 0x677eac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x677eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x677EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677EB0u;
        // 0x677eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677EB8u;
}
