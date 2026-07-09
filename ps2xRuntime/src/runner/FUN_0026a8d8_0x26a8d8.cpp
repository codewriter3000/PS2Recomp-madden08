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

// Function: FUN_0026a8d8
// Address: 0x26a8d8 - 0x26a970
void FUN_0026a8d8_0x26a8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026a8d8_0x26a8d8");
#endif

    switch (ctx->pc) {
        case 0x26a904u: goto label_26a904;
        case 0x26a914u: goto label_26a914;
        case 0x26a938u: goto label_26a938;
        case 0x26a940u: goto label_26a940;
        case 0x26a950u: goto label_26a950;
        default: break;
    }

    ctx->pc = 0x26a8d8u;

    // 0x26a8d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26a8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26a8dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26a8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26a8e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26a8e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a8e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26a8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26a8e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26a8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26a8ec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26a8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x26a8f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x26a8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x26a8f4: 0x2633ffce  addiu       $s3, $s1, -0x32
    ctx->pc = 0x26a8f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967246));
    // 0x26a8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a8fc: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26A8FCu;
    SET_GPR_U32(ctx, 31, 0x26A904u);
    ctx->pc = 0x26A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A8FCu;
    // 0x26a900: 0x26340003  addiu       $s4, $s1, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26A8FCu, 0x26A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A904u;
label_26a904:
    // 0x26a904: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26a904u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26a908: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26a908u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a90c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A90Cu;
    SET_GPR_U32(ctx, 31, 0x26A914u);
    ctx->pc = 0x26A910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A90Cu;
    // 0x26a910: 0x2610c4d8  addiu       $s0, $s0, -0x3B28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A90Cu, 0x26A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A914u;
label_26a914:
    // 0x26a914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a918: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a91c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26a91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a920: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x26a920u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a924: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x26a924u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a928: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x26a928u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a92c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26a92cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A930u;
    SET_GPR_U32(ctx, 31, 0x26A938u);
    ctx->pc = 0x26A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A930u;
    // 0x26a934: 0x24080037  addiu       $t0, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A930u, 0x26A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A938u;
label_26a938:
    // 0x26a938: 0xc09a6fa  jal         func_269BE8
    ctx->pc = 0x26A938u;
    SET_GPR_U32(ctx, 31, 0x26A940u);
    ctx->pc = 0x26A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A938u;
    // 0x26a93c: 0x26240001  addiu       $a0, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269BE8u, 0x26A938u, 0x26A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A940u;
label_26a940:
    // 0x26a940: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26A940u;
    {
        const bool branch_taken_0x26a940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A940u;
        // 0x26a944: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a940) {
            ctx->pc = 0x26A954u;
            goto label_26a954;
        }
    }
    ctx->pc = 0x26A948u;
    // 0x26a948: 0xc09b390  jal         func_26CE40
    ctx->pc = 0x26A948u;
    SET_GPR_U32(ctx, 31, 0x26A950u);
    ctx->pc = 0x26CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CE40u, 0x26A948u, 0x26A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A950u;
label_26a950:
    // 0x26a950: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26a950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26a954:
    // 0x26a954: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26a954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26a958: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26a958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a95c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x26a95cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a960: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x26a960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a968: 0x3e00008  jr          $ra
    ctx->pc = 0x26A968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A968u;
        // 0x26a96c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A970u;
}
