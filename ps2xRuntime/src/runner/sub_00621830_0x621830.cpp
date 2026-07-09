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

// Function: sub_00621830
// Address: 0x621830 - 0x6218f8
void sub_00621830_0x621830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00621830_0x621830");
#endif

    switch (ctx->pc) {
        case 0x621864u: goto label_621864;
        case 0x621870u: goto label_621870;
        case 0x621878u: goto label_621878;
        case 0x621888u: goto label_621888;
        case 0x621890u: goto label_621890;
        default: break;
    }

    ctx->pc = 0x621830u;

    // 0x621830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x621830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x621834: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x621834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x621838: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x621838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x62183c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x62183cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621840: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x621840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x621844: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x621844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621848: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x621848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x62184c: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x62184cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x621850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x621850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x621854: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x621854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x621858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x621858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62185c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x62185Cu;
    SET_GPR_U32(ctx, 31, 0x621864u);
    ctx->pc = 0x621860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62185Cu;
    // 0x621860: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x62185Cu, 0x621864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621864u;
label_621864:
    // 0x621864: 0x24530160  addiu       $s3, $v0, 0x160
    ctx->pc = 0x621864u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    // 0x621868: 0x24520130  addiu       $s2, $v0, 0x130
    ctx->pc = 0x621868u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x62186c: 0x0  nop
    ctx->pc = 0x62186cu;
    // NOP
label_621870:
    // 0x621870: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x621870u;
    SET_GPR_U32(ctx, 31, 0x621878u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x621870u, 0x621878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621878u;
label_621878:
    // 0x621878: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x621878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x62187c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62187cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621880: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x621880u;
    SET_GPR_U32(ctx, 31, 0x621888u);
    ctx->pc = 0x621884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621880u;
    // 0x621884: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x621880u, 0x621888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621888u;
label_621888:
    // 0x621888: 0xc18909c  jal         func_624270
    ctx->pc = 0x621888u;
    SET_GPR_U32(ctx, 31, 0x621890u);
    ctx->pc = 0x62188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621888u;
    // 0x62188c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x621888u, 0x621890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621890u;
label_621890:
    // 0x621890: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x621890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x621894: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x621894u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621898: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x621898u;
    {
        const bool branch_taken_0x621898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621898u;
        // 0x62189c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621898) {
            ctx->pc = 0x6218C8u;
            goto label_6218c8;
        }
    }
    ctx->pc = 0x6218A0u;
    // 0x6218a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6218a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6218a4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x6218a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x6218a8: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x6218a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x6218ac: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x6218acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6218b0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6218b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6218b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6218b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6218b8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x6218b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x6218bc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x6218bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x6218c0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x6218c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x6218c4: 0xa0750000  sb          $s5, 0x0($v1)
    ctx->pc = 0x6218c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 21));
label_6218c8:
    // 0x6218c8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x6218c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6218cc: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x6218CCu;
    {
        const bool branch_taken_0x6218cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6218D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6218CCu;
        // 0x6218d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6218cc) {
            ctx->pc = 0x621870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621870;
        }
    }
    ctx->pc = 0x6218D4u;
    // 0x6218d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6218d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6218d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6218d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6218dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6218dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6218e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6218e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6218e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6218e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6218e8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6218e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6218ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6218ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6218F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6218ECu;
        // 0x6218f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6218ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6218F4u;
    // 0x6218f4: 0x0  nop
    ctx->pc = 0x6218f4u;
    // NOP
}
