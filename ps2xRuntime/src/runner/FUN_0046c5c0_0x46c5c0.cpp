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

// Function: FUN_0046c5c0
// Address: 0x46c5c0 - 0x46c668
void FUN_0046c5c0_0x46c5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c5c0_0x46c5c0");
#endif

    switch (ctx->pc) {
        case 0x46c5fcu: goto label_46c5fc;
        case 0x46c604u: goto label_46c604;
        case 0x46c610u: goto label_46c610;
        case 0x46c634u: goto label_46c634;
        default: break;
    }

    ctx->pc = 0x46c5c0u;

    // 0x46c5c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46c5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46c5c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46c5c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c5c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46c5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46c5cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x46c5ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c5d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46c5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c5d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46c5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46c5d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46c5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46c5dc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x46c5dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46c5e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c5e4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x46c5e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c5e8: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x46c5e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x46c5ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46c5ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c5f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46c5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46c5f4: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x46C5F4u;
    SET_GPR_U32(ctx, 31, 0x46C5FCu);
    ctx->pc = 0x46C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C5F4u;
    // 0x46c5f8: 0x24050150  addiu       $a1, $zero, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x46C5F4u, 0x46C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C5FCu;
label_46c5fc:
    // 0x46c5fc: 0xc1c0ee0  jal         func_703B80
    ctx->pc = 0x46C5FCu;
    SET_GPR_U32(ctx, 31, 0x46C604u);
    ctx->pc = 0x46C600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C5FCu;
    // 0x46c600: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B80u, 0x46C5FCu, 0x46C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C604u;
label_46c604:
    // 0x46c604: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46c604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c608: 0xc1f355c  jal         func_7CD570
    ctx->pc = 0x46C608u;
    SET_GPR_U32(ctx, 31, 0x46C610u);
    ctx->pc = 0x46C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C608u;
    // 0x46c60c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD570u, 0x46C608u, 0x46C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C610u;
label_46c610:
    // 0x46c610: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x46c610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c614: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46c614u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x46c618: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x46c618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x46c61c: 0x26103590  addiu       $s0, $s0, 0x3590
    ctx->pc = 0x46c61cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13712));
    // 0x46c620: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46c620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46c624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c628: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x46c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x46c62c: 0xc1fd2ae  jal         func_7F4AB8
    ctx->pc = 0x46C62Cu;
    SET_GPR_U32(ctx, 31, 0x46C634u);
    ctx->pc = 0x46C630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C62Cu;
    // 0x46c630: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AB8u, 0x46C62Cu, 0x46C634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C634u;
label_46c634:
    // 0x46c634: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x46c634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x46c638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c63c: 0xac520014  sw          $s2, 0x14($v0)
    ctx->pc = 0x46c63cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 18));
    // 0x46c640: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x46c640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x46c644: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x46c644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x46c648: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46c648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c64c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x46c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x46c650: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46c650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46c654: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x46c654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x46c658: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x46c658u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x46c65c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46c65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c660: 0x3e00008  jr          $ra
    ctx->pc = 0x46C660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C660u;
        // 0x46c664: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C668u;
}
