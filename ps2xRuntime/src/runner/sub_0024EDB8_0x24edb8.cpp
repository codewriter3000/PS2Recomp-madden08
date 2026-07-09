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

// Function: sub_0024EDB8
// Address: 0x24edb8 - 0x24ee18
void sub_0024EDB8_0x24edb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EDB8_0x24edb8");
#endif

    switch (ctx->pc) {
        case 0x24edd0u: goto label_24edd0;
        case 0x24edf8u: goto label_24edf8;
        case 0x24ee00u: goto label_24ee00;
        default: break;
    }

    ctx->pc = 0x24edb8u;

    // 0x24edb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24edb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24edbc: 0x9382e5c0  lbu         $v0, -0x1A40($gp)
    ctx->pc = 0x24edbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960576)));
    // 0x24edc0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24EDC0u;
    {
        const bool branch_taken_0x24edc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EDC0u;
        // 0x24edc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24edc0) {
            ctx->pc = 0x24EE04u;
            goto label_24ee04;
        }
    }
    ctx->pc = 0x24EDC8u;
    // 0x24edc8: 0xc1c425e  jal         func_710978
    ctx->pc = 0x24EDC8u;
    SET_GPR_U32(ctx, 31, 0x24EDD0u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x24EDC8u, 0x24EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDD0u;
label_24edd0:
    // 0x24edd0: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x24edd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x24edd4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x24edd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24edd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24edd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24eddc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x24eddcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ede0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24ede0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ede4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24ede4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ede8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x24ede8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24edec: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x24edecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24edf0: 0xc1d4de6  jal         func_753798
    ctx->pc = 0x24EDF0u;
    SET_GPR_U32(ctx, 31, 0x24EDF8u);
    ctx->pc = 0x24EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EDF0u;
    // 0x24edf4: 0x248424e8  addiu       $a0, $a0, 0x24E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753798u, 0x24EDF0u, 0x24EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDF8u;
label_24edf8:
    // 0x24edf8: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x24EDF8u;
    SET_GPR_U32(ctx, 31, 0x24EE00u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x24EDF8u, 0x24EE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE00u;
label_24ee00:
    // 0x24ee00: 0xa380e5c0  sb          $zero, -0x1A40($gp)
    ctx->pc = 0x24ee00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960576), (uint8_t)GPR_U32(ctx, 0));
label_24ee04:
    // 0x24ee04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ee04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ee08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24ee08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ee0c: 0x3e00008  jr          $ra
    ctx->pc = 0x24EE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EE0Cu;
        // 0x24ee10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EE14u;
    // 0x24ee14: 0x0  nop
    ctx->pc = 0x24ee14u;
    // NOP
}
