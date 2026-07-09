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

// Function: sub_0081A5E0
// Address: 0x81a5e0 - 0x81a658
void sub_0081A5E0_0x81a5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A5E0_0x81a5e0");
#endif

    switch (ctx->pc) {
        case 0x81a60cu: goto label_81a60c;
        case 0x81a620u: goto label_81a620;
        case 0x81a62cu: goto label_81a62c;
        case 0x81a638u: goto label_81a638;
        default: break;
    }

    ctx->pc = 0x81a5e0u;

    // 0x81a5e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81a5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81a5e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81a5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a5e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x81a5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x81a5ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x81a5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x81a5f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x81a5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a5f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x81a5f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a5f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x81a5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x81a5fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a600: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x81a600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x81a604: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x81A604u;
    SET_GPR_U32(ctx, 31, 0x81A60Cu);
    ctx->pc = 0x81A608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A604u;
    // 0x81a608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x81A604u, 0x81A60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A60Cu;
label_81a60c:
    // 0x81a60c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x81a60cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a610: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x81a610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x81a614: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x81a614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a618: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x81A618u;
    SET_GPR_U32(ctx, 31, 0x81A620u);
    ctx->pc = 0x81A61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A618u;
    // 0x81a61c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x81A618u, 0x81A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A620u;
label_81a620:
    // 0x81a620: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x81a620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a624: 0xc2069a0  jal         func_81A680
    ctx->pc = 0x81A624u;
    SET_GPR_U32(ctx, 31, 0x81A62Cu);
    ctx->pc = 0x81A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A624u;
    // 0x81a628: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A680u, 0x81A624u, 0x81A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A62Cu;
label_81a62c:
    // 0x81a62c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x81a62cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a630: 0xc2069a2  jal         func_81A688
    ctx->pc = 0x81A630u;
    SET_GPR_U32(ctx, 31, 0x81A638u);
    ctx->pc = 0x81A634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A630u;
    // 0x81a634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A688u, 0x81A630u, 0x81A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A638u;
label_81a638:
    // 0x81a638: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x81a638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a63c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x81a63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81a640: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x81a640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a644: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x81a644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a64c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A64Cu;
        // 0x81a650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A654u;
    // 0x81a654: 0x0  nop
    ctx->pc = 0x81a654u;
    // NOP
}
