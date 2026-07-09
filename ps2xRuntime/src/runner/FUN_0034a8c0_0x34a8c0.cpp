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

// Function: FUN_0034a8c0
// Address: 0x34a8c0 - 0x34a938
void FUN_0034a8c0_0x34a8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034a8c0_0x34a8c0");
#endif

    switch (ctx->pc) {
        case 0x34a8e0u: goto label_34a8e0;
        case 0x34a8e8u: goto label_34a8e8;
        case 0x34a8fcu: goto label_34a8fc;
        case 0x34a904u: goto label_34a904;
        case 0x34a914u: goto label_34a914;
        case 0x34a920u: goto label_34a920;
        default: break;
    }

    ctx->pc = 0x34a8c0u;

    // 0x34a8c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34a8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34a8c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34a8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x34a8c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34a8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x34a8cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34a8ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a8d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34a8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x34a8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34a8d8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34A8D8u;
    SET_GPR_U32(ctx, 31, 0x34A8E0u);
    ctx->pc = 0x34A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8D8u;
    // 0x34a8dc: 0x2610066c  addiu       $s0, $s0, 0x66C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1644));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34A8D8u, 0x34A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8E0u;
label_34a8e0:
    // 0x34a8e0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34A8E0u;
    SET_GPR_U32(ctx, 31, 0x34A8E8u);
    ctx->pc = 0x34A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8E0u;
    // 0x34a8e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34A8E0u, 0x34A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8E8u;
label_34a8e8:
    // 0x34a8e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34a8e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a8ec: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x34a8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34a8f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34a8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a8f4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34A8F4u;
    SET_GPR_U32(ctx, 31, 0x34A8FCu);
    ctx->pc = 0x34A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8F4u;
    // 0x34a8f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34A8F4u, 0x34A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A8FCu;
label_34a8fc:
    // 0x34a8fc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34A8FCu;
    SET_GPR_U32(ctx, 31, 0x34A904u);
    ctx->pc = 0x34A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A8FCu;
    // 0x34a900: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34A8FCu, 0x34A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A904u;
label_34a904:
    // 0x34a904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34a904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34a908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a90c: 0xc11606c  jal         func_4581B0
    ctx->pc = 0x34A90Cu;
    SET_GPR_U32(ctx, 31, 0x34A914u);
    ctx->pc = 0x34A910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A90Cu;
    // 0x34a910: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x34A90Cu, 0x34A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A914u;
label_34a914:
    // 0x34a914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34a914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a918: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34A918u;
    SET_GPR_U32(ctx, 31, 0x34A920u);
    ctx->pc = 0x34A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A918u;
    // 0x34a91c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34A918u, 0x34A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A920u;
label_34a920:
    // 0x34a920: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34a920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34a924: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34a924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34a928: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x34a928u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34a92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34a930: 0x3e00008  jr          $ra
    ctx->pc = 0x34A930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A930u;
        // 0x34a934: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A938u;
}
