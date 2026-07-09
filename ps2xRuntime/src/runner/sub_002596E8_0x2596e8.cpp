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

// Function: sub_002596E8
// Address: 0x2596e8 - 0x259740
void sub_002596E8_0x2596e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002596E8_0x2596e8");
#endif

    switch (ctx->pc) {
        case 0x259700u: goto label_259700;
        case 0x259728u: goto label_259728;
        case 0x259730u: goto label_259730;
        default: break;
    }

    ctx->pc = 0x2596e8u;

    // 0x2596e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2596e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2596ec: 0x9382e790  lbu         $v0, -0x1870($gp)
    ctx->pc = 0x2596ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294961040)));
    // 0x2596f0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2596F0u;
    {
        const bool branch_taken_0x2596f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596F0u;
        // 0x2596f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596f0) {
            ctx->pc = 0x259730u;
            goto label_259730;
        }
    }
    ctx->pc = 0x2596F8u;
    // 0x2596f8: 0xc1c425e  jal         func_710978
    ctx->pc = 0x2596F8u;
    SET_GPR_U32(ctx, 31, 0x259700u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x2596F8u, 0x259700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259700u;
label_259700:
    // 0x259700: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x259700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x259704: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x259704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x259708: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x259708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25970c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25970cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259710: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x259710u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259714: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x259714u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259718: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x259718u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25971c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x25971cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259720: 0xc1d4de6  jal         func_753798
    ctx->pc = 0x259720u;
    SET_GPR_U32(ctx, 31, 0x259728u);
    ctx->pc = 0x259724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259720u;
    // 0x259724: 0x248424e8  addiu       $a0, $a0, 0x24E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753798u, 0x259720u, 0x259728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259728u;
label_259728:
    // 0x259728: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x259728u;
    SET_GPR_U32(ctx, 31, 0x259730u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x259728u, 0x259730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259730u;
label_259730:
    // 0x259730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259734: 0x3e00008  jr          $ra
    ctx->pc = 0x259734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259734u;
        // 0x259738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25973Cu;
    // 0x25973c: 0x0  nop
    ctx->pc = 0x25973cu;
    // NOP
}
