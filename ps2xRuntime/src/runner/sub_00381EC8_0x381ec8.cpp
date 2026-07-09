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

// Function: sub_00381EC8
// Address: 0x381ec8 - 0x381fe8
void sub_00381EC8_0x381ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00381EC8_0x381ec8");
#endif

    switch (ctx->pc) {
        case 0x381f08u: goto label_381f08;
        case 0x381f10u: goto label_381f10;
        case 0x381f28u: goto label_381f28;
        case 0x381f4cu: goto label_381f4c;
        case 0x381f60u: goto label_381f60;
        case 0x381f70u: goto label_381f70;
        case 0x381f80u: goto label_381f80;
        case 0x381f90u: goto label_381f90;
        case 0x381fa4u: goto label_381fa4;
        case 0x381fb4u: goto label_381fb4;
        case 0x381fc0u: goto label_381fc0;
        default: break;
    }

    ctx->pc = 0x381ec8u;

    // 0x381ec8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x381ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x381ecc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x381eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x381ed0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x381ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x381ed4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x381ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x381ed8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x381ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381edc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x381edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x381ee0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x381ee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381ee4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x381ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x381ee8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x381ee8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381eec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x381ef0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x381ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x381ef4: 0x8e510020  lw          $s1, 0x20($s2)
    ctx->pc = 0x381ef4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x381ef8: 0x2630ffff  addiu       $s0, $s1, -0x1
    ctx->pc = 0x381ef8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x381efc: 0x600000e  bltz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x381EFCu;
    {
        const bool branch_taken_0x381efc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x381F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381EFCu;
        // 0x381f00: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381efc) {
            ctx->pc = 0x381F38u;
            goto label_381f38;
        }
    }
    ctx->pc = 0x381F04u;
    // 0x381f04: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x381f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
label_381f08:
    // 0x381f08: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x381F08u;
    SET_GPR_U32(ctx, 31, 0x381F10u);
    ctx->pc = 0x381F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381F08u;
    // 0x381f0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x381F08u, 0x381F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381F10u;
label_381f10:
    // 0x381f10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x381f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x381f14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x381f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f18: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x381f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x381f1c: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x381f1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x381f20: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x381F20u;
    SET_GPR_U32(ctx, 31, 0x381F28u);
    ctx->pc = 0x381F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381F20u;
    // 0x381f24: 0x203880b  movn        $s1, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x381F20u, 0x381F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381F28u;
label_381f28:
    // 0x381f28: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x381F28u;
    {
        const bool branch_taken_0x381f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x381F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381F28u;
        // 0x381f2c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381f28) {
            ctx->pc = 0x381FC0u;
            goto label_381fc0;
        }
    }
    ctx->pc = 0x381F30u;
    // 0x381f30: 0x601fff5  bgez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x381F30u;
    {
        const bool branch_taken_0x381f30 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x381F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381F30u;
        // 0x381f34: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381f30) {
            ctx->pc = 0x381F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_381f08;
        }
    }
    ctx->pc = 0x381F38u;
label_381f38:
    // 0x381f38: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x381f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x381f3c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x381F3Cu;
    {
        const bool branch_taken_0x381f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x381f3c) {
            ctx->pc = 0x381F88u;
            goto label_381f88;
        }
    }
    ctx->pc = 0x381F44u;
    // 0x381f44: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x381F44u;
    SET_GPR_U32(ctx, 31, 0x381F4Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381F44u, 0x381F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381F4Cu;
label_381f4c:
    // 0x381f4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x381f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f50: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x381f50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x381f54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x381f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f58: 0xc115ce6  jal         func_457398
    ctx->pc = 0x381F58u;
    SET_GPR_U32(ctx, 31, 0x381F60u);
    ctx->pc = 0x381F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381F58u;
    // 0x381f5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381F58u, 0x381F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381F60u;
label_381f60:
    // 0x381f60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x381f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f68: 0xc0e075e  jal         func_381D78
    ctx->pc = 0x381F68u;
    SET_GPR_U32(ctx, 31, 0x381F70u);
    ctx->pc = 0x381F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381F68u;
    // 0x381f6c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381D78u, 0x381F68u, 0x381F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381F70u;
label_381f70:
    // 0x381f70: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x381f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x381f74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x381f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f78: 0xc116f32  jal         func_45BCC8
    ctx->pc = 0x381F78u;
    SET_GPR_U32(ctx, 31, 0x381F80u);
    ctx->pc = 0x381F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381F78u;
    // 0x381f7c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BCC8u, 0x381F78u, 0x381F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381F80u;
label_381f80:
    // 0x381f80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x381F80u;
    {
        const bool branch_taken_0x381f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381F80u;
        // 0x381f84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381f80) {
            ctx->pc = 0x381FC4u;
            goto label_381fc4;
        }
    }
    ctx->pc = 0x381F88u;
label_381f88:
    // 0x381f88: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x381F88u;
    SET_GPR_U32(ctx, 31, 0x381F90u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381F88u, 0x381F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381F90u;
label_381f90:
    // 0x381f90: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x381f90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f94: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x381f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x381f98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x381f98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381f9c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x381F9Cu;
    SET_GPR_U32(ctx, 31, 0x381FA4u);
    ctx->pc = 0x381FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381F9Cu;
    // 0x381fa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381F9Cu, 0x381FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381FA4u;
label_381fa4:
    // 0x381fa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x381fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381fa8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x381fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381fac: 0xc0e075e  jal         func_381D78
    ctx->pc = 0x381FACu;
    SET_GPR_U32(ctx, 31, 0x381FB4u);
    ctx->pc = 0x381FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381FACu;
    // 0x381fb0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381D78u, 0x381FACu, 0x381FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381FB4u;
label_381fb4:
    // 0x381fb4: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x381fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x381fb8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x381FB8u;
    SET_GPR_U32(ctx, 31, 0x381FC0u);
    ctx->pc = 0x381FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381FB8u;
    // 0x381fbc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x381FB8u, 0x381FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381FC0u;
label_381fc0:
    // 0x381fc0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x381fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_381fc4:
    // 0x381fc4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x381fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x381fc8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x381fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x381fcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x381fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x381fd0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x381fd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x381fd4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x381fd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x381fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x381fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x381FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381FDCu;
        // 0x381fe0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381FE4u;
    // 0x381fe4: 0x0  nop
    ctx->pc = 0x381fe4u;
    // NOP
}
