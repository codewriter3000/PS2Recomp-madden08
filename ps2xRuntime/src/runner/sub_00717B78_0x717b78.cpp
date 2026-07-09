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

// Function: sub_00717B78
// Address: 0x717b78 - 0x717bc8
void sub_00717B78_0x717b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717B78_0x717b78");
#endif

    switch (ctx->pc) {
        case 0x717b8cu: goto label_717b8c;
        case 0x717ba0u: goto label_717ba0;
        case 0x717bb0u: goto label_717bb0;
        case 0x717bb8u: goto label_717bb8;
        default: break;
    }

    ctx->pc = 0x717b78u;

    // 0x717b78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x717b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x717b7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x717b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x717b80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x717b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717b84: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x717B84u;
    SET_GPR_U32(ctx, 31, 0x717B8Cu);
    ctx->pc = 0x717B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717B84u;
    // 0x717b88: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x717B84u, 0x717B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717B8Cu;
label_717b8c:
    // 0x717b8c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x717b8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x717b90: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x717B90u;
    {
        const bool branch_taken_0x717b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x717b90) {
            ctx->pc = 0x717BA8u;
            goto label_717ba8;
        }
    }
    ctx->pc = 0x717B98u;
    // 0x717b98: 0xc1c5e6c  jal         func_7179B0
    ctx->pc = 0x717B98u;
    SET_GPR_U32(ctx, 31, 0x717BA0u);
    ctx->pc = 0x717B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717B98u;
    // 0x717b9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7179B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7179B0u, 0x717B98u, 0x717BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717BA0u;
label_717ba0:
    // 0x717ba0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x717BA0u;
    {
        const bool branch_taken_0x717ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717BA0u;
        // 0x717ba4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717ba0) {
            ctx->pc = 0x717BBCu;
            goto label_717bbc;
        }
    }
    ctx->pc = 0x717BA8u;
label_717ba8:
    // 0x717ba8: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x717BA8u;
    SET_GPR_U32(ctx, 31, 0x717BB0u);
    ctx->pc = 0x717BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717BA8u;
    // 0x717bac: 0x2404008a  addiu       $a0, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x717BA8u, 0x717BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717BB0u;
label_717bb0:
    // 0x717bb0: 0xc1c5e6c  jal         func_7179B0
    ctx->pc = 0x717BB0u;
    SET_GPR_U32(ctx, 31, 0x717BB8u);
    ctx->pc = 0x717BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717BB0u;
    // 0x717bb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7179B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7179B0u, 0x717BB0u, 0x717BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717BB8u;
label_717bb8:
    // 0x717bb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x717bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_717bbc:
    // 0x717bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x717BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717BBCu;
        // 0x717bc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717BC4u;
    // 0x717bc4: 0x0  nop
    ctx->pc = 0x717bc4u;
    // NOP
}
