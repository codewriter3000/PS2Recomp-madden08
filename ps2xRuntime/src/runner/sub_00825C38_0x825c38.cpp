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

// Function: sub_00825C38
// Address: 0x825c38 - 0x825c90
void sub_00825C38_0x825c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825C38_0x825c38");
#endif

    switch (ctx->pc) {
        case 0x825c50u: goto label_825c50;
        case 0x825c5cu: goto label_825c5c;
        case 0x825c6cu: goto label_825c6c;
        default: break;
    }

    ctx->pc = 0x825c38u;

    // 0x825c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x825c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x825c3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825c40: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x825c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x825c44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x825c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x825c48: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x825C48u;
    SET_GPR_U32(ctx, 31, 0x825C50u);
    ctx->pc = 0x825C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825C48u;
    // 0x825c4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x825C48u, 0x825C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825C50u;
label_825c50:
    // 0x825c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x825c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825c54: 0xc2096e6  jal         func_825B98
    ctx->pc = 0x825C54u;
    SET_GPR_U32(ctx, 31, 0x825C5Cu);
    ctx->pc = 0x825C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825C54u;
    // 0x825c58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825B98u, 0x825C54u, 0x825C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825C5Cu;
label_825c5c:
    // 0x825c5c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x825C5Cu;
    {
        const bool branch_taken_0x825c5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x825C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825C5Cu;
        // 0x825c60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825c5c) {
            ctx->pc = 0x825C6Cu;
            goto label_825c6c;
        }
    }
    ctx->pc = 0x825C64u;
    // 0x825c64: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x825C64u;
    SET_GPR_U32(ctx, 31, 0x825C6Cu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x825C64u, 0x825C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825C6Cu;
label_825c6c:
    // 0x825c6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x825c6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825c70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x825c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825c74: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825c74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825c78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825c78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x825C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825C7Cu;
        // 0x825c80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825C84u;
    // 0x825c84: 0x0  nop
    ctx->pc = 0x825c84u;
    // NOP
    // 0x825c88: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x825c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x825c8c: 0x0  nop
    ctx->pc = 0x825c8cu;
    // NOP
}
