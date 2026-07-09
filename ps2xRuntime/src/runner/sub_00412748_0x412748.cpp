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

// Function: sub_00412748
// Address: 0x412748 - 0x412798
void sub_00412748_0x412748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412748_0x412748");
#endif

    switch (ctx->pc) {
        case 0x41276cu: goto label_41276c;
        case 0x41277cu: goto label_41277c;
        case 0x412784u: goto label_412784;
        default: break;
    }

    ctx->pc = 0x412748u;

    // 0x412748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x412748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41274c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41274cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x412750: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x412750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x412754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x412758: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x412758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41275c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41275Cu;
    {
        const bool branch_taken_0x41275c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x412760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41275Cu;
        // 0x412760: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41275c) {
            ctx->pc = 0x412774u;
            goto label_412774;
        }
    }
    ctx->pc = 0x412764u;
    // 0x412764: 0xc10466c  jal         func_4119B0
    ctx->pc = 0x412764u;
    SET_GPR_U32(ctx, 31, 0x41276Cu);
    ctx->pc = 0x4119B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4119B0u, 0x412764u, 0x41276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41276Cu;
label_41276c:
    // 0x41276c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41276Cu;
    {
        const bool branch_taken_0x41276c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41276c) {
            ctx->pc = 0x41277Cu;
            goto label_41277c;
        }
    }
    ctx->pc = 0x412774u;
label_412774:
    // 0x412774: 0xc1046ee  jal         func_411BB8
    ctx->pc = 0x412774u;
    SET_GPR_U32(ctx, 31, 0x41277Cu);
    ctx->pc = 0x411BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411BB8u, 0x412774u, 0x41277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41277Cu;
label_41277c:
    // 0x41277c: 0xc1047ac  jal         func_411EB0
    ctx->pc = 0x41277Cu;
    SET_GPR_U32(ctx, 31, 0x412784u);
    ctx->pc = 0x412780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41277Cu;
    // 0x412780: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411EB0u, 0x41277Cu, 0x412784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412784u;
label_412784:
    // 0x412784: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x412784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x412788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41278c: 0x3e00008  jr          $ra
    ctx->pc = 0x41278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41278Cu;
        // 0x412790: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412794u;
    // 0x412794: 0x0  nop
    ctx->pc = 0x412794u;
    // NOP
}
