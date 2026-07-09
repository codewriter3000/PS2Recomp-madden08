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

// Function: FUN_007e05d8
// Address: 0x7e05d8 - 0x7e0688
void FUN_007e05d8_0x7e05d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e05d8_0x7e05d8");
#endif

    switch (ctx->pc) {
        case 0x7e0610u: goto label_7e0610;
        case 0x7e0618u: goto label_7e0618;
        case 0x7e062cu: goto label_7e062c;
        case 0x7e0648u: goto label_7e0648;
        case 0x7e0650u: goto label_7e0650;
        default: break;
    }

    ctx->pc = 0x7e05d8u;

    // 0x7e05d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7e05d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7e05dc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7e05dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7e05e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7e05e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7e05e4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7e05e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7e05e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7e05e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7e05ec: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7e05ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7e05f0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7e05f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7e05f4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e05f8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7E05F8u;
    {
        const bool branch_taken_0x7e05f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E05FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E05F8u;
        // 0x7e05fc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e05f8) {
            ctx->pc = 0x7E0664u;
            goto label_7e0664;
        }
    }
    ctx->pc = 0x7E0600u;
    // 0x7e0600: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e0600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0604: 0x24140050  addiu       $s4, $zero, 0x50
    ctx->pc = 0x7e0604u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7e0608: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x7e0608u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e060c: 0x0  nop
    ctx->pc = 0x7e060cu;
    // NOP
label_7e0610:
    // 0x7e0610: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7E0610u;
    SET_GPR_U32(ctx, 31, 0x7E0618u);
    ctx->pc = 0x7E0614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0610u;
    // 0x7e0614: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7E0610u, 0x7E0618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0618u;
label_7e0618:
    // 0x7e0618: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7e0618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e061c: 0x2828023  subu        $s0, $s4, $v0
    ctx->pc = 0x7e061cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x7e0620: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e0620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0624: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7E0624u;
    SET_GPR_U32(ctx, 31, 0x7E062Cu);
    ctx->pc = 0x7E0628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0624u;
    // 0x7e0628: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7E0624u, 0x7E062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E062Cu;
label_7e062c:
    // 0x7e062c: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x7e062cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7e0630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e0630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0634: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7e0634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0638: 0x203300b  movn        $a2, $s0, $v1
    ctx->pc = 0x7e0638u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x7e063c: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x7e063cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e0640: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x7E0640u;
    SET_GPR_U32(ctx, 31, 0x7E0648u);
    ctx->pc = 0x7E0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0640u;
    // 0x7e0644: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x7E0640u, 0x7E0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0648u;
label_7e0648:
    // 0x7e0648: 0xc20929e  jal         func_824A78
    ctx->pc = 0x7E0648u;
    SET_GPR_U32(ctx, 31, 0x7E0650u);
    ctx->pc = 0x7E064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0648u;
    // 0x7e064c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824A78u, 0x7E0648u, 0x7E0650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0650u;
label_7e0650:
    // 0x7e0650: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E0650u;
    {
        const bool branch_taken_0x7e0650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0650u;
        // 0x7e0654: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0650) {
            ctx->pc = 0x7E0668u;
            goto label_7e0668;
        }
    }
    ctx->pc = 0x7E0658u;
    // 0x7e0658: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7e0658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e065c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7E065Cu;
    {
        const bool branch_taken_0x7e065c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e065c) {
            ctx->pc = 0x7E0610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e0610;
        }
    }
    ctx->pc = 0x7E0664u;
label_7e0664:
    // 0x7e0664: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e0664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e0668:
    // 0x7e0668: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7e0668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e066c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7e066cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e0670: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7e0670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e0674: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7e0674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e0678: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7e0678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e067c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7e067cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e0680: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0680u;
        // 0x7e0684: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0688u;
}
