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

// Function: sub_00479B50
// Address: 0x479b50 - 0x479bb8
void sub_00479B50_0x479b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479B50_0x479b50");
#endif

    switch (ctx->pc) {
        case 0x479b90u: goto label_479b90;
        case 0x479b98u: goto label_479b98;
        case 0x479ba0u: goto label_479ba0;
        default: break;
    }

    ctx->pc = 0x479b50u;

    // 0x479b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x479b54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479b5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x479b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479b60: 0x8e031c28  lw          $v1, 0x1C28($s0)
    ctx->pc = 0x479b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7208)));
    // 0x479b64: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x479b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x479b68: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x479B68u;
    {
        const bool branch_taken_0x479b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x479b68) {
            ctx->pc = 0x479B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x479B68u;
            // 0x479b6c: 0x8e021c34  lw          $v0, 0x1C34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x479B78u;
            goto label_479b78;
        }
    }
    ctx->pc = 0x479B70u;
    // 0x479b70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x479B70u;
    {
        const bool branch_taken_0x479b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479B70u;
        // 0x479b74: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479b70) {
            ctx->pc = 0x479B84u;
            goto label_479b84;
        }
    }
    ctx->pc = 0x479B78u;
label_479b78:
    // 0x479b78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x479b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x479b7c: 0x45182a  slt         $v1, $v0, $a1
    ctx->pc = 0x479b7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x479b80: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x479b80u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_479b84:
    // 0x479b84: 0xae051c2c  sw          $a1, 0x1C2C($s0)
    ctx->pc = 0x479b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7212), GPR_U32(ctx, 5));
    // 0x479b88: 0xc1609c0  jal         func_582700
    ctx->pc = 0x479B88u;
    SET_GPR_U32(ctx, 31, 0x479B90u);
    ctx->pc = 0x479B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479B88u;
    // 0x479b8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582700u, 0x479B88u, 0x479B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479B90u;
label_479b90:
    // 0x479b90: 0xc11f2bc  jal         func_47CAF0
    ctx->pc = 0x479B90u;
    SET_GPR_U32(ctx, 31, 0x479B98u);
    ctx->pc = 0x479B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479B90u;
    // 0x479b94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CAF0u, 0x479B90u, 0x479B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479B98u;
label_479b98:
    // 0x479b98: 0xc1609c0  jal         func_582700
    ctx->pc = 0x479B98u;
    SET_GPR_U32(ctx, 31, 0x479BA0u);
    ctx->pc = 0x479B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479B98u;
    // 0x479b9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582700u, 0x479B98u, 0x479BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479BA0u;
label_479ba0:
    // 0x479ba0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x479ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479ba4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x479ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479bac: 0x3e00008  jr          $ra
    ctx->pc = 0x479BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479BACu;
        // 0x479bb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479BB4u;
    // 0x479bb4: 0x0  nop
    ctx->pc = 0x479bb4u;
    // NOP
}
