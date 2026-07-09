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

// Function: FUN_00399b68
// Address: 0x399b68 - 0x399bb4
void FUN_00399b68_0x399b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399b68_0x399b68");
#endif

    switch (ctx->pc) {
        case 0x399b88u: goto label_399b88;
        case 0x399ba4u: goto label_399ba4;
        default: break;
    }

    ctx->pc = 0x399b68u;

    // 0x399b68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x399b6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399b70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x399b74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x399B74u;
    {
        const bool branch_taken_0x399b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B74u;
        // 0x399b78: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b74) {
            ctx->pc = 0x399B9Cu;
            goto label_399b9c;
        }
    }
    ctx->pc = 0x399B7Cu;
    // 0x399b7c: 0x8f903740  lw          $s0, 0x3740($gp)
    ctx->pc = 0x399b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399b80: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399B80u;
    SET_GPR_U32(ctx, 31, 0x399B88u);
    ctx->pc = 0x399B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399B80u;
    // 0x399b84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399B80u, 0x399B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399B88u;
label_399b88:
    // 0x399b88: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x399b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x399b8c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x399b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399b90: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x399b90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x399b94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x399B94u;
    {
        const bool branch_taken_0x399b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399B94u;
        // 0x399b98: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399b94) {
            ctx->pc = 0x399BA4u;
            goto label_399ba4;
        }
    }
    ctx->pc = 0x399B9Cu;
label_399b9c:
    // 0x399b9c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399B9Cu;
    SET_GPR_U32(ctx, 31, 0x399BA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399B9Cu, 0x399BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399BA4u;
label_399ba4:
    // 0x399ba4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x399ba8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x399bac: 0x3e00008  jr          $ra
    ctx->pc = 0x399BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399BACu;
        // 0x399bb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399BB4u;
}
