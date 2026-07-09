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

// Function: sub_0027CC20
// Address: 0x27cc20 - 0x27ccf8
void sub_0027CC20_0x27cc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027CC20_0x27cc20");
#endif

    switch (ctx->pc) {
        case 0x27cc44u: goto label_27cc44;
        case 0x27cc7cu: goto label_27cc7c;
        case 0x27cc88u: goto label_27cc88;
        case 0x27cca0u: goto label_27cca0;
        case 0x27ccccu: goto label_27cccc;
        default: break;
    }

    ctx->pc = 0x27cc20u;

    // 0x27cc20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27cc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27cc24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27cc24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27cc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27cc2c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x27cc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x27cc30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27cc30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27cc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27cc38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27cc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27cc3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27CC3Cu;
    SET_GPR_U32(ctx, 31, 0x27CC44u);
    ctx->pc = 0x27CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CC3Cu;
    // 0x27cc40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27CC3Cu, 0x27CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CC44u;
label_27cc44:
    // 0x27cc44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x27cc44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27cc4c: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27cc50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27cc50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27cc54: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x27cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x27cc58: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x27cc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x27cc5c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27cc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27cc60: 0x24a50fa0  addiu       $a1, $a1, 0xFA0
    ctx->pc = 0x27cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4000));
    // 0x27cc64: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x27cc64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc68: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x27cc68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27cc6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27cc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc70: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x27cc70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x27cc74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27CC74u;
    SET_GPR_U32(ctx, 31, 0x27CC7Cu);
    ctx->pc = 0x27CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CC74u;
    // 0x27cc78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27CC74u, 0x27CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CC7Cu;
label_27cc7c:
    // 0x27cc7c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27CC7Cu;
    {
        const bool branch_taken_0x27cc7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CC7Cu;
        // 0x27cc80: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cc7c) {
            ctx->pc = 0x27CCBCu;
            goto label_27ccbc;
        }
    }
    ctx->pc = 0x27CC84u;
    // 0x27cc84: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x27cc84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
label_27cc88:
    // 0x27cc88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27cc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc8c: 0x26050ff0  addiu       $a1, $s0, 0xFF0
    ctx->pc = 0x27cc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4080));
    // 0x27cc90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27cc90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27cc94: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x27cc94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27cc98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27CC98u;
    SET_GPR_U32(ctx, 31, 0x27CCA0u);
    ctx->pc = 0x27CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CC98u;
    // 0x27cc9c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27CC98u, 0x27CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CCA0u;
label_27cca0:
    // 0x27cca0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27CCA0u;
    {
        const bool branch_taken_0x27cca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CCA0u;
        // 0x27cca4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cca0) {
            ctx->pc = 0x27CCB8u;
            goto label_27ccb8;
        }
    }
    ctx->pc = 0x27CCA8u;
    // 0x27cca8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x27cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27ccac: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x27ccacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27ccb0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x27CCB0u;
    {
        const bool branch_taken_0x27ccb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CCB0u;
        // 0x27ccb4: 0x918821  addu        $s1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ccb0) {
            ctx->pc = 0x27CC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27cc88;
        }
    }
    ctx->pc = 0x27CCB8u;
label_27ccb8:
    // 0x27ccb8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_27ccbc:
    // 0x27ccbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27CCBCu;
    {
        const bool branch_taken_0x27ccbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CCBCu;
        // 0x27ccc0: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ccbc) {
            ctx->pc = 0x27CCD0u;
            goto label_27ccd0;
        }
    }
    ctx->pc = 0x27CCC4u;
    // 0x27ccc4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27CCC4u;
    SET_GPR_U32(ctx, 31, 0x27CCCCu);
    ctx->pc = 0x27CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CCC4u;
    // 0x27ccc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27CCC4u, 0x27CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CCCCu;
label_27cccc:
    // 0x27cccc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x27ccccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_27ccd0:
    // 0x27ccd0: 0x223001a  div         $zero, $s1, $v1
    ctx->pc = 0x27ccd0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27ccd4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x27CCD4u;
    {
        const bool branch_taken_0x27ccd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27ccd4) {
            ctx->pc = 0x27CCD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27CCD4u;
            // 0x27ccd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x27CCDCu;
            goto label_27ccdc;
        }
    }
    ctx->pc = 0x27CCDCu;
label_27ccdc:
    // 0x27ccdc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27ccdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27cce0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27cce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27cce4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27cce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27cce8: 0x1012  mflo        $v0
    ctx->pc = 0x27cce8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x27ccec: 0x3e00008  jr          $ra
    ctx->pc = 0x27CCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CCECu;
        // 0x27ccf0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CCF4u;
    // 0x27ccf4: 0x0  nop
    ctx->pc = 0x27ccf4u;
    // NOP
}
