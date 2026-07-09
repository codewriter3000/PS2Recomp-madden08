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

// Function: sub_0018CC78
// Address: 0x18cc78 - 0x18cd48
void sub_0018CC78_0x18cc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CC78_0x18cc78");
#endif

    switch (ctx->pc) {
        case 0x18cca0u: goto label_18cca0;
        case 0x18ccc4u: goto label_18ccc4;
        case 0x18ccdcu: goto label_18ccdc;
        case 0x18ccf0u: goto label_18ccf0;
        case 0x18cd00u: goto label_18cd00;
        case 0x18cd0cu: goto label_18cd0c;
        case 0x18cd1cu: goto label_18cd1c;
        case 0x18cd30u: goto label_18cd30;
        default: break;
    }

    ctx->pc = 0x18cc78u;

    // 0x18cc78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18cc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18cc7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18cc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18cc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18cc84: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x18cc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x18cc88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18cc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18cc8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18cc8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc90: 0x8f90d670  lw          $s0, -0x2990($gp)
    ctx->pc = 0x18cc90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18cc94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18cc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18cc98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x18CC98u;
    SET_GPR_U32(ctx, 31, 0x18CCA0u);
    ctx->pc = 0x18CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CC98u;
    // 0x18cc9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x18CC98u, 0x18CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCA0u;
label_18cca0:
    // 0x18cca0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x18cca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x18cca4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18cca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cca8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x18cca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x18ccac: 0x24a531b8  addiu       $a1, $a1, 0x31B8
    ctx->pc = 0x18ccacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12728));
    // 0x18ccb0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x18ccb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x18ccb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ccb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ccb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18ccb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ccbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CCBCu;
    SET_GPR_U32(ctx, 31, 0x18CCC4u);
    ctx->pc = 0x18CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CCBCu;
    // 0x18ccc0: 0x8e070044  lw          $a3, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CCBCu, 0x18CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCC4u;
label_18ccc4:
    // 0x18ccc4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18CCC4u;
    {
        const bool branch_taken_0x18ccc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCC4u;
        // 0x18ccc8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ccc4) {
            ctx->pc = 0x18CD20u;
            goto label_18cd20;
        }
    }
    ctx->pc = 0x18CCCCu;
    // 0x18cccc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18ccccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ccd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18ccd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ccd4: 0xc1508c2  jal         func_542308
    ctx->pc = 0x18CCD4u;
    SET_GPR_U32(ctx, 31, 0x18CCDCu);
    ctx->pc = 0x18CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CCD4u;
    // 0x18ccd8: 0x26260b14  addiu       $a2, $s1, 0xB14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542308u, 0x18CCD4u, 0x18CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCDCu;
label_18ccdc:
    // 0x18ccdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x18ccdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cce0: 0x26260b98  addiu       $a2, $s1, 0xB98
    ctx->pc = 0x18cce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x18cce4: 0x26270bc6  addiu       $a3, $s1, 0xBC6
    ctx->pc = 0x18cce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 3014));
    // 0x18cce8: 0xc1505e6  jal         func_541798
    ctx->pc = 0x18CCE8u;
    SET_GPR_U32(ctx, 31, 0x18CCF0u);
    ctx->pc = 0x18CCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CCE8u;
    // 0x18ccec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541798u, 0x18CCE8u, 0x18CCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CCF0u;
label_18ccf0:
    // 0x18ccf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18ccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ccf4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x18ccf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x18ccf8: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x18CCF8u;
    SET_GPR_U32(ctx, 31, 0x18CD00u);
    ctx->pc = 0x18CCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CCF8u;
    // 0x18ccfc: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x18CCF8u, 0x18CD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD00u;
label_18cd00:
    // 0x18cd00: 0x8e040d10  lw          $a0, 0xD10($s0)
    ctx->pc = 0x18cd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3344)));
    // 0x18cd04: 0xc1d6294  jal         func_758A50
    ctx->pc = 0x18CD04u;
    SET_GPR_U32(ctx, 31, 0x18CD0Cu);
    ctx->pc = 0x18CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CD04u;
    // 0x18cd08: 0x8e050d0c  lw          $a1, 0xD0C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758A50u, 0x18CD04u, 0x18CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD0Cu;
label_18cd0c:
    // 0x18cd0c: 0x8f82d670  lw          $v0, -0x2990($gp)
    ctx->pc = 0x18cd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18cd10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18cd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cd14: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x18CD14u;
    SET_GPR_U32(ctx, 31, 0x18CD1Cu);
    ctx->pc = 0x18CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CD14u;
    // 0x18cd18: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x18CD14u, 0x18CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD1Cu;
label_18cd1c:
    // 0x18cd1c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_18cd20:
    // 0x18cd20: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CD20u;
    {
        const bool branch_taken_0x18cd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD20u;
        // 0x18cd24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cd20) {
            ctx->pc = 0x18CD34u;
            goto label_18cd34;
        }
    }
    ctx->pc = 0x18CD28u;
    // 0x18cd28: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x18CD28u;
    SET_GPR_U32(ctx, 31, 0x18CD30u);
    ctx->pc = 0x18CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CD28u;
    // 0x18cd2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x18CD28u, 0x18CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD30u;
label_18cd30:
    // 0x18cd30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18cd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18cd34:
    // 0x18cd34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18cd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cd38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18cd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x18CD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD3Cu;
        // 0x18cd40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CD44u;
    // 0x18cd44: 0x0  nop
    ctx->pc = 0x18cd44u;
    // NOP
}
