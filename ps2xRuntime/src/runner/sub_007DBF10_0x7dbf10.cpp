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

// Function: sub_007DBF10
// Address: 0x7dbf10 - 0x7dbfd0
void sub_007DBF10_0x7dbf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DBF10_0x7dbf10");
#endif

    switch (ctx->pc) {
        case 0x7dbf68u: goto label_7dbf68;
        case 0x7dbf80u: goto label_7dbf80;
        case 0x7dbfa4u: goto label_7dbfa4;
        default: break;
    }

    ctx->pc = 0x7dbf10u;

    // 0x7dbf10: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dbf10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dbf14: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7dbf14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7dbf18: 0x24439880  addiu       $v1, $v0, -0x6780
    ctx->pc = 0x7dbf18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dbf1c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7dbf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7dbf20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7dbf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7dbf24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7dbf24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7dbf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7dbf2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dbf2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7dbf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7dbf34: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7dbf34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf38: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7dbf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7dbf3c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7dbf3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf40: 0x90620039  lbu         $v0, 0x39($v1)
    ctx->pc = 0x7dbf40u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dbf44: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7dbf44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7dbf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7dbf4c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7DBF4Cu;
    {
        const bool branch_taken_0x7dbf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBF4Cu;
        // 0x7dbf50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbf4c) {
            ctx->pc = 0x7DBFA4u;
            goto label_7dbfa4;
        }
    }
    ctx->pc = 0x7DBF54u;
    // 0x7dbf54: 0x9062003a  lbu         $v0, 0x3A($v1)
    ctx->pc = 0x7dbf54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x7dbf58: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7DBF58u;
    {
        const bool branch_taken_0x7dbf58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBF58u;
        // 0x7dbf5c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbf58) {
            ctx->pc = 0x7DBFA8u;
            goto label_7dbfa8;
        }
    }
    ctx->pc = 0x7DBF60u;
    // 0x7dbf60: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7DBF60u;
    SET_GPR_U32(ctx, 31, 0x7DBF68u);
    ctx->pc = 0x7DBF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBF60u;
    // 0x7dbf64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7DBF60u, 0x7DBF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBF68u;
label_7dbf68:
    // 0x7dbf68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dbf68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dbf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dbf70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7dbf70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dbf74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf78: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DBF78u;
    SET_GPR_U32(ctx, 31, 0x7DBF80u);
    ctx->pc = 0x7DBF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBF78u;
    // 0x7dbf7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DBF78u, 0x7DBF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBF80u;
label_7dbf80:
    // 0x7dbf80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dbf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf84: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7dbf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7dbf88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf8c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7dbf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf90: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7dbf90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf94: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7dbf94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf98: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x7dbf98u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbf9c: 0xc1f6df4  jal         func_7DB7D0
    ctx->pc = 0x7DBF9Cu;
    SET_GPR_U32(ctx, 31, 0x7DBFA4u);
    ctx->pc = 0x7DBFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBF9Cu;
    // 0x7dbfa0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB7D0u, 0x7DBF9Cu, 0x7DBFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBFA4u;
label_7dbfa4:
    // 0x7dbfa4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7dbfa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7dbfa8:
    // 0x7dbfa8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7dbfa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dbfac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7dbfacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dbfb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7dbfb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dbfb4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7dbfb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dbfb8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7dbfb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dbfbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dbfbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dbfc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DBFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBFC0u;
        // 0x7dbfc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBFC8u;
    // 0x7dbfc8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7dbfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7dbfcc: 0x0  nop
    ctx->pc = 0x7dbfccu;
    // NOP
}
