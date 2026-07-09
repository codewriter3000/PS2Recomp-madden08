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

// Function: sub_007BF0D0
// Address: 0x7bf0d0 - 0x7bf180
void sub_007BF0D0_0x7bf0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BF0D0_0x7bf0d0");
#endif

    switch (ctx->pc) {
        case 0x7bf110u: goto label_7bf110;
        case 0x7bf160u: goto label_7bf160;
        case 0x7bf168u: goto label_7bf168;
        default: break;
    }

    ctx->pc = 0x7bf0d0u;

    // 0x7bf0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bf0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7bf0d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7bf0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bf0d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bf0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7bf0dc: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x7bf0dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7bf0e0: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bf0e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bf0e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bf0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bf0e8: 0x240d000e  addiu       $t5, $zero, 0xE
    ctx->pc = 0x7bf0e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7bf0ec: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x7bf0ecu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bf0f0: 0xc613a  dsrl        $t4, $t4, 4
    ctx->pc = 0x7bf0f0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) >> 4);
    // 0x7bf0f4: 0x340b8000  ori         $t3, $zero, 0x8000
    ctx->pc = 0x7bf0f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bf0f8: 0xb5b7c  dsll32      $t3, $t3, 13
    ctx->pc = 0x7bf0f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 13));
    // 0x7bf0fc: 0x240a8000  addiu       $t2, $zero, -0x8000
    ctx->pc = 0x7bf0fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x7bf100: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7bf100u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bf104: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x7bf104u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bf108: 0x2407004e  addiu       $a3, $zero, 0x4E
    ctx->pc = 0x7bf108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x7bf10c: 0x26057df0  addiu       $a1, $s0, 0x7DF0
    ctx->pc = 0x7bf10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32240));
label_7bf110:
    // 0x7bf110: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7bf110u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7bf114: 0xfca70018  sd          $a3, 0x18($a1)
    ctx->pc = 0x7bf114u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 7));
    // 0x7bf118: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x7bf118u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x7bf11c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7bf11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7bf120: 0x2cc40002  sltiu       $a0, $a2, 0x2
    ctx->pc = 0x7bf120u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7bf124: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x7bf124u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7bf128: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x7bf128u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7bf12c: 0x4c1024  and         $v0, $v0, $t4
    ctx->pc = 0x7bf12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x7bf130: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x7bf130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x7bf134: 0x6e1824  and         $v1, $v1, $t6
    ctx->pc = 0x7bf134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 14));
    // 0x7bf138: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x7bf138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7bf13c: 0x6d1825  or          $v1, $v1, $t5
    ctx->pc = 0x7bf13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 13));
    // 0x7bf140: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x7bf140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x7bf144: 0xfca30008  sd          $v1, 0x8($a1)
    ctx->pc = 0x7bf144u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 3));
    // 0x7bf148: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x7bf148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x7bf14c: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x7bf14cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x7bf150: 0x1480ffef  bnez        $a0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7BF150u;
    {
        const bool branch_taken_0x7bf150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF150u;
        // 0x7bf154: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bf150) {
            ctx->pc = 0x7BF110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bf110;
        }
    }
    ctx->pc = 0x7BF158u;
    // 0x7bf158: 0xc1f00a4  jal         func_7C0290
    ctx->pc = 0x7BF158u;
    SET_GPR_U32(ctx, 31, 0x7BF160u);
    ctx->pc = 0x7BF15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF158u;
    // 0x7bf15c: 0x26107df0  addiu       $s0, $s0, 0x7DF0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0290u, 0x7BF158u, 0x7BF160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF160u;
label_7bf160:
    // 0x7bf160: 0xc1f009c  jal         func_7C0270
    ctx->pc = 0x7BF160u;
    SET_GPR_U32(ctx, 31, 0x7BF168u);
    ctx->pc = 0x7BF164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BF160u;
    // 0x7bf164: 0xfe020010  sd          $v0, 0x10($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0270u, 0x7BF160u, 0x7BF168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BF168u;
label_7bf168:
    // 0x7bf168: 0xfe020030  sd          $v0, 0x30($s0)
    ctx->pc = 0x7bf168u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 2));
    // 0x7bf16c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bf16cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bf170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bf170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bf174: 0x3e00008  jr          $ra
    ctx->pc = 0x7BF174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BF178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BF174u;
        // 0x7bf178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BF174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BF17Cu;
    // 0x7bf17c: 0x0  nop
    ctx->pc = 0x7bf17cu;
    // NOP
}
