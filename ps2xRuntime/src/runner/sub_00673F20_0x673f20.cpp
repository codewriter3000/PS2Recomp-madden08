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

// Function: sub_00673F20
// Address: 0x673f20 - 0x674098
void sub_00673F20_0x673f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673F20_0x673f20");
#endif

    switch (ctx->pc) {
        case 0x673f44u: goto label_673f44;
        case 0x673f58u: goto label_673f58;
        case 0x673fa0u: goto label_673fa0;
        case 0x673fd0u: goto label_673fd0;
        case 0x673ff8u: goto label_673ff8;
        case 0x67400cu: goto label_67400c;
        case 0x67401cu: goto label_67401c;
        case 0x674030u: goto label_674030;
        case 0x674048u: goto label_674048;
        case 0x674060u: goto label_674060;
        case 0x674074u: goto label_674074;
        default: break;
    }

    ctx->pc = 0x673f20u;

label_673f20:
    // 0x673f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x673f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x673f24: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673f28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x673f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x673f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673f34: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x673f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x673f38: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x673f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x673f3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673F3Cu;
    SET_GPR_U32(ctx, 31, 0x673F44u);
    ctx->pc = 0x673F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673F3Cu;
    // 0x673f40: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673F3Cu, 0x673F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673F44u;
label_673f44:
    // 0x673f44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673f48: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673F48u;
    {
        const bool branch_taken_0x673f48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673F48u;
        // 0x673f4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673f48) {
            ctx->pc = 0x673F5Cu;
            goto label_673f5c;
        }
    }
    ctx->pc = 0x673F50u;
    // 0x673f50: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x673F50u;
    SET_GPR_U32(ctx, 31, 0x673F58u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x673F50u, 0x673F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673F58u;
label_673f58:
    // 0x673f58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_673f5c:
    // 0x673f5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673f60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x673f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x673f64: 0x3e00008  jr          $ra
    ctx->pc = 0x673F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673F64u;
        // 0x673f68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673F6Cu;
    // 0x673f6c: 0x0  nop
    ctx->pc = 0x673f6cu;
    // NOP
    // 0x673f70: 0x3e00008  jr          $ra
    ctx->pc = 0x673F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673F70u;
        // 0x673f74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673F78u;
    // 0x673f78: 0x3e00008  jr          $ra
    ctx->pc = 0x673F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673F78u;
        // 0x673f7c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673F80u;
    // 0x673f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x673f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x673f84: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673f88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673f8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x673f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x673f90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x673f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x673f94: 0x24a56b10  addiu       $a1, $a1, 0x6B10
    ctx->pc = 0x673f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27408));
    // 0x673f98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673F98u;
    SET_GPR_U32(ctx, 31, 0x673FA0u);
    ctx->pc = 0x673F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673F98u;
    // 0x673f9c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673F98u, 0x673FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673FA0u;
label_673fa0:
    // 0x673fa0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x673fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x673fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673fa8: 0x1480001a  bnez        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x673FA8u;
    {
        const bool branch_taken_0x673fa8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x673FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673FA8u;
        // 0x673fac: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673fa8) {
            ctx->pc = 0x674014u;
            goto label_674014;
        }
    }
    ctx->pc = 0x673FB0u;
    // 0x673fb0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x673fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673fb4: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x673fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x673fb8: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x673FB8u;
    {
        const bool branch_taken_0x673fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x673FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673FB8u;
        // 0x673fbc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673fb8) {
            ctx->pc = 0x673FD4u;
            goto label_673fd4;
        }
    }
    ctx->pc = 0x673FC0u;
    // 0x673fc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673fc4: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x673fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x673fc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673FC8u;
    SET_GPR_U32(ctx, 31, 0x673FD0u);
    ctx->pc = 0x673FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673FC8u;
    // 0x673fcc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673FC8u, 0x673FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673FD0u;
label_673fd0:
    // 0x673fd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673fd4:
    // 0x673fd4: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x673FD4u;
    {
        const bool branch_taken_0x673fd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x673FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673FD4u;
        // 0x673fd8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673fd4) {
            ctx->pc = 0x674014u;
            goto label_674014;
        }
    }
    ctx->pc = 0x673FDCu;
    // 0x673fdc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673FDCu;
    {
        const bool branch_taken_0x673fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x673FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673FDCu;
        // 0x673fe0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673fdc) {
            ctx->pc = 0x673FF0u;
            goto label_673ff0;
        }
    }
    ctx->pc = 0x673FE4u;
    // 0x673fe4: 0x384200cd  xori        $v0, $v0, 0xCD
    ctx->pc = 0x673fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)205);
    // 0x673fe8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x673FE8u;
    {
        const bool branch_taken_0x673fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x673fe8) {
            ctx->pc = 0x674014u;
            goto label_674014;
        }
    }
    ctx->pc = 0x673FF0u;
label_673ff0:
    // 0x673ff0: 0xc19cfc8  jal         func_673F20
    ctx->pc = 0x673FF0u;
    SET_GPR_U32(ctx, 31, 0x673FF8u);
    ctx->pc = 0x673F20u;
    goto label_673f20;
    ctx->pc = 0x673FF8u;
label_673ff8:
    // 0x673ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x673ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673ffc: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x673FFCu;
    {
        const bool branch_taken_0x673ffc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x674000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673FFCu;
        // 0x674000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673ffc) {
            ctx->pc = 0x67407Cu;
            goto label_67407c;
        }
    }
    ctx->pc = 0x674004u;
    // 0x674004: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x674004u;
    SET_GPR_U32(ctx, 31, 0x67400Cu);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x674004u, 0x67400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67400Cu;
label_67400c:
    // 0x67400c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x67400Cu;
    {
        const bool branch_taken_0x67400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x674010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67400Cu;
        // 0x674010: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67400c) {
            ctx->pc = 0x674078u;
            goto label_674078;
        }
    }
    ctx->pc = 0x674014u;
label_674014:
    // 0x674014: 0xc10e51c  jal         func_439470
    ctx->pc = 0x674014u;
    SET_GPR_U32(ctx, 31, 0x67401Cu);
    ctx->pc = 0x439470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439470u, 0x674014u, 0x67401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67401Cu;
label_67401c:
    // 0x67401c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674020: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x674020u;
    {
        const bool branch_taken_0x674020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x674024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674020u;
        // 0x674024: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674020) {
            ctx->pc = 0x67407Cu;
            goto label_67407c;
        }
    }
    ctx->pc = 0x674028u;
    // 0x674028: 0xc19cfc8  jal         func_673F20
    ctx->pc = 0x674028u;
    SET_GPR_U32(ctx, 31, 0x674030u);
    ctx->pc = 0x673F20u;
    goto label_673f20;
    ctx->pc = 0x674030u;
label_674030:
    // 0x674030: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x674030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674034: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x674034u;
    {
        const bool branch_taken_0x674034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x674038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674034u;
        // 0x674038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674034) {
            ctx->pc = 0x67407Cu;
            goto label_67407c;
        }
    }
    ctx->pc = 0x67403Cu;
    // 0x67403c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67403cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674040: 0xc0689ce  jal         func_1A2738
    ctx->pc = 0x674040u;
    SET_GPR_U32(ctx, 31, 0x674048u);
    ctx->pc = 0x674044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674040u;
    // 0x674044: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2738u, 0x674040u, 0x674048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674048u;
label_674048:
    // 0x674048: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x674048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67404c: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x67404Cu;
    {
        const bool branch_taken_0x67404c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x674050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67404Cu;
        // 0x674050: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67404c) {
            ctx->pc = 0x67407Cu;
            goto label_67407c;
        }
    }
    ctx->pc = 0x674054u;
    // 0x674054: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x674054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x674058: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x674058u;
    SET_GPR_U32(ctx, 31, 0x674060u);
    ctx->pc = 0x67405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674058u;
    // 0x67405c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x674058u, 0x674060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674060u;
label_674060:
    // 0x674060: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x674060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674064: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x674064u;
    {
        const bool branch_taken_0x674064 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x674068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674064u;
        // 0x674068: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674064) {
            ctx->pc = 0x67407Cu;
            goto label_67407c;
        }
    }
    ctx->pc = 0x67406Cu;
    // 0x67406c: 0xc19d026  jal         func_674098
    ctx->pc = 0x67406Cu;
    SET_GPR_U32(ctx, 31, 0x674074u);
    ctx->pc = 0x674098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674098u, 0x67406Cu, 0x674074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674074u;
label_674074:
    // 0x674074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x674074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_674078:
    // 0x674078: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x674078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_67407c:
    // 0x67407c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67407cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674080: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x674080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674084: 0x3e00008  jr          $ra
    ctx->pc = 0x674084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674084u;
        // 0x674088: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67408Cu;
    // 0x67408c: 0x0  nop
    ctx->pc = 0x67408cu;
    // NOP
    // 0x674090: 0x3e00008  jr          $ra
    ctx->pc = 0x674090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674090u;
        // 0x674094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674098u;
}
