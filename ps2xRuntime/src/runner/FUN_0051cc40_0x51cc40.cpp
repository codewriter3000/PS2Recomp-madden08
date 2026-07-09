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

// Function: FUN_0051cc40
// Address: 0x51cc40 - 0x51ccf8
void FUN_0051cc40_0x51cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051cc40_0x51cc40");
#endif

    switch (ctx->pc) {
        case 0x51cc6cu: goto label_51cc6c;
        case 0x51cc7cu: goto label_51cc7c;
        case 0x51cc98u: goto label_51cc98;
        case 0x51ccacu: goto label_51ccac;
        case 0x51ccd8u: goto label_51ccd8;
        default: break;
    }

    ctx->pc = 0x51cc40u;

    // 0x51cc40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51cc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51cc44: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x51cc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x51cc48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x51cc48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cc4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51cc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x51cc50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x51cc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51cc54: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x51cc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x51cc58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51cc58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cc5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x51cc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x51cc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cc64: 0xc15ddd8  jal         func_577760
    ctx->pc = 0x51CC64u;
    SET_GPR_U32(ctx, 31, 0x51CC6Cu);
    ctx->pc = 0x51CC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CC64u;
    // 0x51cc68: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577760u, 0x51CC64u, 0x51CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CC6Cu;
label_51cc6c:
    // 0x51cc6c: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x51cc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x51cc70: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x51cc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x51cc74: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x51CC74u;
    SET_GPR_U32(ctx, 31, 0x51CC7Cu);
    ctx->pc = 0x51CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CC74u;
    // 0x51cc78: 0x248420b8  addiu       $a0, $a0, 0x20B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x51CC74u, 0x51CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CC7Cu;
label_51cc7c:
    // 0x51cc7c: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cc80: 0xaf828d14  sw          $v0, -0x72EC($gp)
    ctx->pc = 0x51cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937876), GPR_U32(ctx, 2));
    // 0x51cc84: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51cc84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51cc88: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x51CC88u;
    {
        const bool branch_taken_0x51cc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CC88u;
        // 0x51cc8c: 0x24720008  addiu       $s2, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cc88) {
            ctx->pc = 0x51CCD0u;
            goto label_51ccd0;
        }
    }
    ctx->pc = 0x51CC90u;
    // 0x51cc90: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x51cc90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cc94: 0x0  nop
    ctx->pc = 0x51cc94u;
    // NOP
label_51cc98:
    // 0x51cc98: 0x8f868d14  lw          $a2, -0x72EC($gp)
    ctx->pc = 0x51cc98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937876)));
    // 0x51cc9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51cc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cca0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51cca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cca4: 0xc15ddfa  jal         func_5777E8
    ctx->pc = 0x51CCA4u;
    SET_GPR_U32(ctx, 31, 0x51CCACu);
    ctx->pc = 0x51CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CCA4u;
    // 0x51cca8: 0x24070072  addiu       $a3, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5777E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5777E8u, 0x51CCA4u, 0x51CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CCACu;
label_51ccac:
    // 0x51ccac: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x51CCACu;
    {
        const bool branch_taken_0x51ccac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CCACu;
        // 0x51ccb0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ccac) {
            ctx->pc = 0x51CCB8u;
            goto label_51ccb8;
        }
    }
    ctx->pc = 0x51CCB4u;
    // 0x51ccb4: 0x8e540000  lw          $s4, 0x0($s2)
    ctx->pc = 0x51ccb4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_51ccb8:
    // 0x51ccb8: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51ccb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51ccbc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x51ccbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51ccc0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x51ccc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51ccc4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51ccc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51ccc8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x51CCC8u;
    {
        const bool branch_taken_0x51ccc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CCC8u;
        // 0x51cccc: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ccc8) {
            ctx->pc = 0x51CC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cc98;
        }
    }
    ctx->pc = 0x51CCD0u;
label_51ccd0:
    // 0x51ccd0: 0xc1472be  jal         func_51CAF8
    ctx->pc = 0x51CCD0u;
    SET_GPR_U32(ctx, 31, 0x51CCD8u);
    ctx->pc = 0x51CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CCD0u;
    // 0x51ccd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CAF8u, 0x51CCD0u, 0x51CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CCD8u;
label_51ccd8:
    // 0x51ccd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x51ccd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51ccdc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x51ccdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51cce0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x51cce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51cce4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x51cce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51cce8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x51cce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ccec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51ccecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51ccf0: 0x3e00008  jr          $ra
    ctx->pc = 0x51CCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CCF0u;
        // 0x51ccf4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CCF8u;
}
