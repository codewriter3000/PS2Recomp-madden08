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

// Function: sub_001BE218
// Address: 0x1be218 - 0x1be260
void sub_001BE218_0x1be218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE218_0x1be218");
#endif

    switch (ctx->pc) {
        case 0x1be22cu: goto label_1be22c;
        case 0x1be234u: goto label_1be234;
        case 0x1be23cu: goto label_1be23c;
        case 0x1be248u: goto label_1be248;
        default: break;
    }

    ctx->pc = 0x1be218u;

    // 0x1be218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1be218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1be21c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1be21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1be220: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1be220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1be224: 0xc06f648  jal         func_1BD920
    ctx->pc = 0x1BE224u;
    SET_GPR_U32(ctx, 31, 0x1BE22Cu);
    ctx->pc = 0x1BE228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE224u;
    // 0x1be228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD920u, 0x1BE224u, 0x1BE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE22Cu;
label_1be22c:
    // 0x1be22c: 0xc06f716  jal         func_1BDC58
    ctx->pc = 0x1BE22Cu;
    SET_GPR_U32(ctx, 31, 0x1BE234u);
    ctx->pc = 0x1BE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE22Cu;
    // 0x1be230: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDC58u, 0x1BE22Cu, 0x1BE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE234u;
label_1be234:
    // 0x1be234: 0xc06f80c  jal         func_1BE030
    ctx->pc = 0x1BE234u;
    SET_GPR_U32(ctx, 31, 0x1BE23Cu);
    ctx->pc = 0x1BE238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE234u;
    // 0x1be238: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE030u, 0x1BE234u, 0x1BE23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE23Cu;
label_1be23c:
    // 0x1be23c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1be23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be240: 0xc06f65a  jal         func_1BD968
    ctx->pc = 0x1BE240u;
    SET_GPR_U32(ctx, 31, 0x1BE248u);
    ctx->pc = 0x1BE244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE240u;
    // 0x1be244: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD968u, 0x1BE240u, 0x1BE248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE248u;
label_1be248:
    // 0x1be248: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be24c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1be24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be250: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1be250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1be254: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE254u;
        // 0x1be258: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE25Cu;
    // 0x1be25c: 0x0  nop
    ctx->pc = 0x1be25cu;
    // NOP
}
