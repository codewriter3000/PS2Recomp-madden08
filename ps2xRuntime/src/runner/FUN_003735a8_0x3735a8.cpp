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

// Function: FUN_003735a8
// Address: 0x3735a8 - 0x373628
void FUN_003735a8_0x3735a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003735a8_0x3735a8");
#endif

    switch (ctx->pc) {
        case 0x3735e0u: goto label_3735e0;
        case 0x3735f8u: goto label_3735f8;
        default: break;
    }

    ctx->pc = 0x3735a8u;

    // 0x3735a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3735a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3735ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3735acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3735b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3735b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3735b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3735b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3735b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3735b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3735bc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3735bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3735c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3735c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3735c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3735c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3735c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3735c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3735cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3735ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3735d0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3735d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3735d4: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x3735d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3735d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3735D8u;
    {
        const bool branch_taken_0x3735d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3735DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3735D8u;
        // 0x3735dc: 0x8c920034  lw          $s2, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3735d8) {
            ctx->pc = 0x3735E4u;
            goto label_3735e4;
        }
    }
    ctx->pc = 0x3735E0u;
label_3735e0:
    // 0x3735e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3735e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3735e4:
    // 0x3735e4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x3735e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3735e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3735e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3735ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3735ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3735f0: 0xc0fc940  jal         func_3F2500
    ctx->pc = 0x3735F0u;
    SET_GPR_U32(ctx, 31, 0x3735F8u);
    ctx->pc = 0x3735F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3735F0u;
    // 0x3735f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2500u, 0x3735F0u, 0x3735F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3735F8u;
label_3735f8:
    // 0x3735f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3735F8u;
    {
        const bool branch_taken_0x3735f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3735f8) {
            ctx->pc = 0x3735FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3735F8u;
            // 0x3735fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37360Cu;
            goto label_37360c;
        }
    }
    ctx->pc = 0x373600u;
    // 0x373600: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x373600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x373604: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x373604u;
    {
        const bool branch_taken_0x373604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x373608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373604u;
        // 0x373608: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373604) {
            ctx->pc = 0x3735E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3735e0;
        }
    }
    ctx->pc = 0x37360Cu;
label_37360c:
    // 0x37360c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x37360cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x373610: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x373610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x373614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x373614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x373618: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x373618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37361c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37361cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373620: 0x3e00008  jr          $ra
    ctx->pc = 0x373620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373620u;
        // 0x373624: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373628u;
}
