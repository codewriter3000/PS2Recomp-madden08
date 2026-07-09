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

// Function: sub_007BB150
// Address: 0x7bb150 - 0x7bb1e8
void sub_007BB150_0x7bb150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB150_0x7bb150");
#endif

    switch (ctx->pc) {
        case 0x7bb18cu: goto label_7bb18c;
        case 0x7bb194u: goto label_7bb194;
        case 0x7bb1b0u: goto label_7bb1b0;
        case 0x7bb1bcu: goto label_7bb1bc;
        default: break;
    }

    ctx->pc = 0x7bb150u;

    // 0x7bb150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bb150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bb154: 0x93821b80  lbu         $v0, 0x1B80($gp)
    ctx->pc = 0x7bb154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7040)));
    // 0x7bb158: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bb158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bb15c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bb15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bb160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bb160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb164: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bb164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bb168: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7bb168u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb16c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bb16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bb170: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7bb170u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb174: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7BB174u;
    {
        const bool branch_taken_0x7bb174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB174u;
        // 0x7bb178: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb174) {
            ctx->pc = 0x7BB1C4u;
            goto label_7bb1c4;
        }
    }
    ctx->pc = 0x7BB17Cu;
    // 0x7bb17c: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bb17cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bb180: 0x26107990  addiu       $s0, $s0, 0x7990
    ctx->pc = 0x7bb180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31120));
    // 0x7bb184: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BB184u;
    SET_GPR_U32(ctx, 31, 0x7BB18Cu);
    ctx->pc = 0x7BB188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB184u;
    // 0x7bb188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BB184u, 0x7BB18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB18Cu;
label_7bb18c:
    // 0x7bb18c: 0xc1eeb52  jal         func_7BAD48
    ctx->pc = 0x7BB18Cu;
    SET_GPR_U32(ctx, 31, 0x7BB194u);
    ctx->pc = 0x7BB190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB18Cu;
    // 0x7bb190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAD48u, 0x7BB18Cu, 0x7BB194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB194u;
label_7bb194:
    // 0x7bb194: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x7bb194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x7bb198: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7bb198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb19c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7bb19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb1a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bb1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb1a4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7bb1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7bb1a8: 0xc208e00  jal         func_823800
    ctx->pc = 0x7BB1A8u;
    SET_GPR_U32(ctx, 31, 0x7BB1B0u);
    ctx->pc = 0x7BB1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB1A8u;
    // 0x7bb1ac: 0xae230068  sw          $v1, 0x68($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823800u, 0x7BB1A8u, 0x7BB1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB1B0u;
label_7bb1b0:
    // 0x7bb1b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bb1b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb1b4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BB1B4u;
    SET_GPR_U32(ctx, 31, 0x7BB1BCu);
    ctx->pc = 0x7BB1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB1B4u;
    // 0x7bb1b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BB1B4u, 0x7BB1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB1BCu;
label_7bb1bc:
    // 0x7bb1bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BB1BCu;
    {
        const bool branch_taken_0x7bb1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB1BCu;
        // 0x7bb1c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb1bc) {
            ctx->pc = 0x7BB1C8u;
            goto label_7bb1c8;
        }
    }
    ctx->pc = 0x7BB1C4u;
label_7bb1c4:
    // 0x7bb1c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bb1c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bb1c8:
    // 0x7bb1c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bb1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bb1cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bb1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb1d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bb1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb1d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bb1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb1d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB1DCu;
        // 0x7bb1e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB1E4u;
    // 0x7bb1e4: 0x0  nop
    ctx->pc = 0x7bb1e4u;
    // NOP
}
