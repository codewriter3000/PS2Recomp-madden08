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

// Function: sub_00768610
// Address: 0x768610 - 0x768678
void sub_00768610_0x768610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768610_0x768610");
#endif

    switch (ctx->pc) {
        case 0x768630u: goto label_768630;
        case 0x76863cu: goto label_76863c;
        case 0x768654u: goto label_768654;
        case 0x76865cu: goto label_76865c;
        default: break;
    }

    ctx->pc = 0x768610u;

    // 0x768610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x768610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x768614: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x768614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x768618: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x768618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76861c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x76861cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768620: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x768620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x768624: 0x2650000c  addiu       $s0, $s2, 0xC
    ctx->pc = 0x768624u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x768628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76862c: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x76862cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_768630:
    // 0x768630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x768630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768634: 0xc20541e  jal         func_815078
    ctx->pc = 0x768634u;
    SET_GPR_U32(ctx, 31, 0x76863Cu);
    ctx->pc = 0x768638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768634u;
    // 0x768638: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x768634u, 0x76863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76863Cu;
label_76863c:
    // 0x76863c: 0x0  nop
    ctx->pc = 0x76863cu;
    // NOP
    // 0x768640: 0x0  nop
    ctx->pc = 0x768640u;
    // NOP
    // 0x768644: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x768644u;
    {
        const bool branch_taken_0x768644 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x768648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768644u;
        // 0x768648: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768644) {
            ctx->pc = 0x768630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768630;
        }
    }
    ctx->pc = 0x76864Cu;
    // 0x76864c: 0xc1da254  jal         func_768950
    ctx->pc = 0x76864Cu;
    SET_GPR_U32(ctx, 31, 0x768654u);
    ctx->pc = 0x768650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76864Cu;
    // 0x768650: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768950u, 0x76864Cu, 0x768654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768654u;
label_768654:
    // 0x768654: 0xc205064  jal         func_814190
    ctx->pc = 0x768654u;
    SET_GPR_U32(ctx, 31, 0x76865Cu);
    ctx->pc = 0x768658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768654u;
    // 0x768658: 0x26440430  addiu       $a0, $s2, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x768654u, 0x76865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76865Cu;
label_76865c:
    // 0x76865c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76865cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x768660: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x768660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x768664: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x768664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x768668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76866c: 0x3e00008  jr          $ra
    ctx->pc = 0x76866Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76866Cu;
        // 0x768670: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76866Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768674u;
    // 0x768674: 0x0  nop
    ctx->pc = 0x768674u;
    // NOP
}
