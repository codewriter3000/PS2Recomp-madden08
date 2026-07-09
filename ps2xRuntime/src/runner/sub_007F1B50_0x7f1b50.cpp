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

// Function: sub_007F1B50
// Address: 0x7f1b50 - 0x7f1bc8
void sub_007F1B50_0x7f1b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F1B50_0x7f1b50");
#endif

    switch (ctx->pc) {
        case 0x7f1b78u: goto label_7f1b78;
        case 0x7f1b9cu: goto label_7f1b9c;
        case 0x7f1bb4u: goto label_7f1bb4;
        default: break;
    }

    ctx->pc = 0x7f1b50u;

    // 0x7f1b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f1b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f1b54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f1b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f1b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f1b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f1b5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f1b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f1b60: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f1b60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f1b64: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7f1b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7f1b68: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7F1B68u;
    {
        const bool branch_taken_0x7f1b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f1b68) {
            ctx->pc = 0x7F1B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1B68u;
            // 0x7f1b6c: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1BA0u;
            goto label_7f1ba0;
        }
    }
    ctx->pc = 0x7F1B70u;
    // 0x7f1b70: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F1B70u;
    SET_GPR_U32(ctx, 31, 0x7F1B78u);
    ctx->pc = 0x7F1B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1B70u;
    // 0x7f1b74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F1B70u, 0x7F1B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1B78u;
label_7f1b78:
    // 0x7f1b78: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7f1b78u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f1b7c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7f1b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f1b80: 0x50a30007  beql        $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F1B80u;
    {
        const bool branch_taken_0x7f1b80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f1b80) {
            ctx->pc = 0x7F1B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1B80u;
            // 0x7f1b84: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1BA0u;
            goto label_7f1ba0;
        }
    }
    ctx->pc = 0x7F1B88u;
    // 0x7f1b88: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x7f1b88u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f1b8c: 0x50c30004  beql        $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F1B8Cu;
    {
        const bool branch_taken_0x7f1b8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x7f1b8c) {
            ctx->pc = 0x7F1B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1B8Cu;
            // 0x7f1b90: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1BA0u;
            goto label_7f1ba0;
        }
    }
    ctx->pc = 0x7F1B94u;
    // 0x7f1b94: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7F1B94u;
    SET_GPR_U32(ctx, 31, 0x7F1B9Cu);
    ctx->pc = 0x7F1B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1B94u;
    // 0x7f1b98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7F1B94u, 0x7F1B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1B9Cu;
label_7f1b9c:
    // 0x7f1b9c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7f1b9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7f1ba0:
    // 0x7f1ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f1ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f1ba4: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7f1ba4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f1ba8: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x7f1ba8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f1bac: 0xc1fca30  jal         func_7F28C0
    ctx->pc = 0x7F1BACu;
    SET_GPR_U32(ctx, 31, 0x7F1BB4u);
    ctx->pc = 0x7F1BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F1BACu;
    // 0x7f1bb0: 0xa602000e  sh          $v0, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F28C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F28C0u, 0x7F1BACu, 0x7F1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1BB4u;
label_7f1bb4:
    // 0x7f1bb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f1bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f1bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f1bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f1bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F1BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1BBCu;
        // 0x7f1bc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F1BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F1BC4u;
    // 0x7f1bc4: 0x0  nop
    ctx->pc = 0x7f1bc4u;
    // NOP
}
