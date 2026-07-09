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

// Function: sub_007C0B58
// Address: 0x7c0b58 - 0x7c0bc0
void sub_007C0B58_0x7c0b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0B58_0x7c0b58");
#endif

    switch (ctx->pc) {
        case 0x7c0b8cu: goto label_7c0b8c;
        case 0x7c0ba4u: goto label_7c0ba4;
        case 0x7c0bacu: goto label_7c0bac;
        default: break;
    }

    ctx->pc = 0x7c0b58u;

    // 0x7c0b58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c0b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c0b5c: 0x8f831c1c  lw          $v1, 0x1C1C($gp)
    ctx->pc = 0x7c0b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7196)));
    // 0x7c0b60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c0b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c0b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0b68: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C0B68u;
    {
        const bool branch_taken_0x7c0b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0B68u;
        // 0x7c0b6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0b68) {
            ctx->pc = 0x7C0B84u;
            goto label_7c0b84;
        }
    }
    ctx->pc = 0x7C0B70u;
    // 0x7c0b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c0b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c0b74: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C0B74u;
    {
        const bool branch_taken_0x7c0b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C0B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0B74u;
        // 0x7c0b78: 0x93851c10  lbu         $a1, 0x1C10($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0b74) {
            ctx->pc = 0x7C0B94u;
            goto label_7c0b94;
        }
    }
    ctx->pc = 0x7C0B7Cu;
    // 0x7c0b7c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7C0B7Cu;
    {
        const bool branch_taken_0x7c0b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c0b7c) {
            ctx->pc = 0x7C0BA4u;
            goto label_7c0ba4;
        }
    }
    ctx->pc = 0x7C0B84u;
label_7c0b84:
    // 0x7c0b84: 0xc1f0166  jal         func_7C0598
    ctx->pc = 0x7C0B84u;
    SET_GPR_U32(ctx, 31, 0x7C0B8Cu);
    ctx->pc = 0x7C0B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0B84u;
    // 0x7c0b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0598u, 0x7C0B84u, 0x7C0B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0B8Cu;
label_7c0b8c:
    // 0x7c0b8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C0B8Cu;
    {
        const bool branch_taken_0x7c0b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c0b8c) {
            ctx->pc = 0x7C0BA4u;
            goto label_7c0ba4;
        }
    }
    ctx->pc = 0x7C0B94u;
label_7c0b94:
    // 0x7c0b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c0b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0b98: 0x8f861c14  lw          $a2, 0x1C14($gp)
    ctx->pc = 0x7c0b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7188)));
    // 0x7c0b9c: 0xc1f020a  jal         func_7C0828
    ctx->pc = 0x7C0B9Cu;
    SET_GPR_U32(ctx, 31, 0x7C0BA4u);
    ctx->pc = 0x7C0BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0B9Cu;
    // 0x7c0ba0: 0x8f871c18  lw          $a3, 0x1C18($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0828u, 0x7C0B9Cu, 0x7C0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0BA4u;
label_7c0ba4:
    // 0x7c0ba4: 0xc1f010c  jal         func_7C0430
    ctx->pc = 0x7C0BA4u;
    SET_GPR_U32(ctx, 31, 0x7C0BACu);
    ctx->pc = 0x7C0BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0BA4u;
    // 0x7c0ba8: 0x26040110  addiu       $a0, $s0, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0430u, 0x7C0BA4u, 0x7C0BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0BACu;
label_7c0bac:
    // 0x7c0bac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c0bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0BB4u;
        // 0x7c0bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0BBCu;
    // 0x7c0bbc: 0x0  nop
    ctx->pc = 0x7c0bbcu;
    // NOP
}
