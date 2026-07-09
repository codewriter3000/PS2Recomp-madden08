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

// Function: sub_00554980
// Address: 0x554980 - 0x554a10
void sub_00554980_0x554980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554980_0x554980");
#endif

    switch (ctx->pc) {
        case 0x5549a0u: goto label_5549a0;
        case 0x5549a8u: goto label_5549a8;
        case 0x5549b0u: goto label_5549b0;
        case 0x5549bcu: goto label_5549bc;
        case 0x5549c4u: goto label_5549c4;
        case 0x5549ccu: goto label_5549cc;
        default: break;
    }

    ctx->pc = 0x554980u;

    // 0x554980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x554980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x554984: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x554984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x554988: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x554988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55498c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x55498cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554990: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x554990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x554994: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x554994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x554998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55499c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x55499cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5549a0:
    // 0x5549a0: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x5549a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5549a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5549a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5549a8:
    // 0x5549a8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5549A8u;
    SET_GPR_U32(ctx, 31, 0x5549B0u);
    ctx->pc = 0x5549ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5549A8u;
    // 0x5549ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5549A8u, 0x5549B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5549B0u;
label_5549b0:
    // 0x5549b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5549b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5549b4: 0xc1551a8  jal         func_5546A0
    ctx->pc = 0x5549B4u;
    SET_GPR_U32(ctx, 31, 0x5549BCu);
    ctx->pc = 0x5549B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5549B4u;
    // 0x5549b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5546A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5546A0u, 0x5549B4u, 0x5549BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5549BCu;
label_5549bc:
    // 0x5549bc: 0xc1551c0  jal         func_554700
    ctx->pc = 0x5549BCu;
    SET_GPR_U32(ctx, 31, 0x5549C4u);
    ctx->pc = 0x5549C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5549BCu;
    // 0x5549c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554700u, 0x5549BCu, 0x5549C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5549C4u;
label_5549c4:
    // 0x5549c4: 0xc1551fe  jal         func_5547F8
    ctx->pc = 0x5549C4u;
    SET_GPR_U32(ctx, 31, 0x5549CCu);
    ctx->pc = 0x5549C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5549C4u;
    // 0x5549c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5547F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5547F8u, 0x5549C4u, 0x5549CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5549CCu;
label_5549cc:
    // 0x5549cc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5549ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5549d0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5549d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5549d4: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5549d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5549d8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x5549D8u;
    {
        const bool branch_taken_0x5549d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5549DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5549D8u;
        // 0x5549dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5549d8) {
            ctx->pc = 0x5549A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5549a8;
        }
    }
    ctx->pc = 0x5549E0u;
    // 0x5549e0: 0x327200ff  andi        $s2, $s3, 0xFF
    ctx->pc = 0x5549e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5549e4: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x5549e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5549e8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x5549E8u;
    {
        const bool branch_taken_0x5549e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5549ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5549E8u;
        // 0x5549ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5549e8) {
            ctx->pc = 0x5549A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5549a0;
        }
    }
    ctx->pc = 0x5549F0u;
    // 0x5549f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5549f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5549f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5549f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5549f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5549f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5549fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5549fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554a04: 0x3e00008  jr          $ra
    ctx->pc = 0x554A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554A04u;
        // 0x554a08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554A0Cu;
    // 0x554a0c: 0x0  nop
    ctx->pc = 0x554a0cu;
    // NOP
}
