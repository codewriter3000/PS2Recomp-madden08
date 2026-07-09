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

// Function: sub_00229B48
// Address: 0x229b48 - 0x229b98
void sub_00229B48_0x229b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229B48_0x229b48");
#endif

    switch (ctx->pc) {
        case 0x229b68u: goto label_229b68;
        default: break;
    }

    ctx->pc = 0x229b48u;

    // 0x229b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x229b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x229b4c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x229b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x229b50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x229b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x229b54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229b58: 0x24a56200  addiu       $a1, $a1, 0x6200
    ctx->pc = 0x229b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25088));
    // 0x229b5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x229b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229b60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229B60u;
    SET_GPR_U32(ctx, 31, 0x229B68u);
    ctx->pc = 0x229B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229B60u;
    // 0x229b64: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229B60u, 0x229B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229B68u;
label_229b68:
    // 0x229b68: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x229B68u;
    {
        const bool branch_taken_0x229b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229b68) {
            ctx->pc = 0x229B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229B68u;
            // 0x229b6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229B70u;
            goto label_229b70;
        }
    }
    ctx->pc = 0x229B70u;
label_229b70:
    // 0x229b70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x229b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229b74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229B74u;
    {
        const bool branch_taken_0x229b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B74u;
        // 0x229b78: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229b74) {
            ctx->pc = 0x229B84u;
            goto label_229b84;
        }
    }
    ctx->pc = 0x229B7Cu;
    // 0x229b7c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x229B7Cu;
    {
        const bool branch_taken_0x229b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x229B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B7Cu;
        // 0x229b80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229b7c) {
            ctx->pc = 0x229B88u;
            goto label_229b88;
        }
    }
    ctx->pc = 0x229B84u;
label_229b84:
    // 0x229b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x229b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_229b88:
    // 0x229b88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x229b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x229B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B8Cu;
        // 0x229b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229B94u;
    // 0x229b94: 0x0  nop
    ctx->pc = 0x229b94u;
    // NOP
}
