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

// Function: FUN_007dfd88
// Address: 0x7dfd88 - 0x7dff58
void FUN_007dfd88_0x7dfd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dfd88_0x7dfd88");
#endif

    switch (ctx->pc) {
        case 0x7dfdb8u: goto label_7dfdb8;
        case 0x7dfde0u: goto label_7dfde0;
        case 0x7dfdf0u: goto label_7dfdf0;
        case 0x7dfdfcu: goto label_7dfdfc;
        case 0x7dfe20u: goto label_7dfe20;
        case 0x7dfe48u: goto label_7dfe48;
        case 0x7dfe60u: goto label_7dfe60;
        case 0x7dfe68u: goto label_7dfe68;
        case 0x7dfe84u: goto label_7dfe84;
        case 0x7dfec0u: goto label_7dfec0;
        case 0x7dfee0u: goto label_7dfee0;
        case 0x7dfee8u: goto label_7dfee8;
        case 0x7dfefcu: goto label_7dfefc;
        case 0x7dff1cu: goto label_7dff1c;
        case 0x7dff34u: goto label_7dff34;
        default: break;
    }

    ctx->pc = 0x7dfd88u;

    // 0x7dfd88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7dfd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7dfd8c: 0x93821e90  lbu         $v0, 0x1E90($gp)
    ctx->pc = 0x7dfd8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7824)));
    // 0x7dfd90: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7dfd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7dfd94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7dfd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7dfd98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7dfd98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfd9c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7dfd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7dfda0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7dfda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7dfda4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7dfda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7dfda8: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x7DFDA8u;
    {
        const bool branch_taken_0x7dfda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFDA8u;
        // 0x7dfdac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfda8) {
            ctx->pc = 0x7DFF24u;
            goto label_7dff24;
        }
    }
    ctx->pc = 0x7DFDB0u;
    // 0x7dfdb0: 0xc1f8150  jal         func_7E0540
    ctx->pc = 0x7DFDB0u;
    SET_GPR_U32(ctx, 31, 0x7DFDB8u);
    ctx->pc = 0x7DFDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFDB0u;
    // 0x7dfdb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0540u, 0x7DFDB0u, 0x7DFDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFDB8u;
label_7dfdb8:
    // 0x7dfdb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7dfdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dfdbc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7dfdbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfdc0: 0xa3831e90  sb          $v1, 0x1E90($gp)
    ctx->pc = 0x7dfdc0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7824), (uint8_t)GPR_U32(ctx, 3));
    // 0x7dfdc4: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x7dfdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7dfdc8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7dfdc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfdcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dfdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dfdd0: 0x92660000  lbu         $a2, 0x0($s3)
    ctx->pc = 0x7dfdd0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7dfdd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dfdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfdd8: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DFDD8u;
    SET_GPR_U32(ctx, 31, 0x7DFDE0u);
    ctx->pc = 0x7DFDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFDD8u;
    // 0x7dfddc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DFDD8u, 0x7DFDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFDE0u;
label_7dfde0:
    // 0x7dfde0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7dfde0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7dfde4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7dfde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfde8: 0xc1f802e  jal         func_7E00B8
    ctx->pc = 0x7DFDE8u;
    SET_GPR_U32(ctx, 31, 0x7DFDF0u);
    ctx->pc = 0x7DFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFDE8u;
    // 0x7dfdec: 0xaf8259f0  sw          $v0, 0x59F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23024), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E00B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B8u, 0x7DFDE8u, 0x7DFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFDF0u;
label_7dfdf0:
    // 0x7dfdf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7dfdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfdf4: 0xc1f8202  jal         func_7E0808
    ctx->pc = 0x7DFDF4u;
    SET_GPR_U32(ctx, 31, 0x7DFDFCu);
    ctx->pc = 0x7DFDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFDF4u;
    // 0x7dfdf8: 0xaf821ea4  sw          $v0, 0x1EA4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7844), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0808u, 0x7DFDF4u, 0x7DFDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFDFCu;
label_7dfdfc:
    // 0x7dfdfc: 0x92660001  lbu         $a2, 0x1($s3)
    ctx->pc = 0x7dfdfcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x7dfe00: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7dfe00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7dfe04: 0x2508fd40  addiu       $t0, $t0, -0x2C0
    ctx->pc = 0x7dfe04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966592));
    // 0x7dfe08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dfe08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dfe0c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x7dfe0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x7dfe10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dfe10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfe14: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7dfe14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7dfe18: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DFE18u;
    SET_GPR_U32(ctx, 31, 0x7DFE20u);
    ctx->pc = 0x7DFE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFE18u;
    // 0x7dfe1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DFE18u, 0x7DFE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFE20u;
label_7dfe20:
    // 0x7dfe20: 0xaf8259f4  sw          $v0, 0x59F4($gp)
    ctx->pc = 0x7dfe20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23028), GPR_U32(ctx, 2));
    // 0x7dfe24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dfe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dfe28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dfe28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfe2c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7dfe2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7dfe30: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x7dfe30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7dfe34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7dfe34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfe38: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7dfe38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfe3c: 0xaf821ea0  sw          $v0, 0x1EA0($gp)
    ctx->pc = 0x7dfe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7840), GPR_U32(ctx, 2));
    // 0x7dfe40: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DFE40u;
    SET_GPR_U32(ctx, 31, 0x7DFE48u);
    ctx->pc = 0x7DFE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFE40u;
    // 0x7dfe44: 0x92660002  lbu         $a2, 0x2($s3) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DFE40u, 0x7DFE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFE48u;
label_7dfe48:
    // 0x7dfe48: 0xaf821e9c  sw          $v0, 0x1E9C($gp)
    ctx->pc = 0x7dfe48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7836), GPR_U32(ctx, 2));
    // 0x7dfe4c: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x7dfe4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7dfe50: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DFE50u;
    {
        const bool branch_taken_0x7dfe50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFE50u;
        // 0x7dfe54: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfe50) {
            ctx->pc = 0x7DFE9Cu;
            goto label_7dfe9c;
        }
    }
    ctx->pc = 0x7DFE58u;
    // 0x7dfe58: 0x3c118000  lui         $s1, 0x8000
    ctx->pc = 0x7dfe58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x7dfe5c: 0x0  nop
    ctx->pc = 0x7dfe5cu;
    // NOP
label_7dfe60:
    // 0x7dfe60: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7DFE60u;
    SET_GPR_U32(ctx, 31, 0x7DFE68u);
    ctx->pc = 0x7DFE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFE60u;
    // 0x7dfe64: 0x8f841e9c  lw          $a0, 0x1E9C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7836)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DFE60u, 0x7DFE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFE68u;
label_7dfe68:
    // 0x7dfe68: 0x2111825  or          $v1, $s0, $s1
    ctx->pc = 0x7dfe68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x7dfe6c: 0x8f841e9c  lw          $a0, 0x1E9C($gp)
    ctx->pc = 0x7dfe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7836)));
    // 0x7dfe70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7dfe70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfe74: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7dfe74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x7dfe78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dfe78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfe7c: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7DFE7Cu;
    SET_GPR_U32(ctx, 31, 0x7DFE84u);
    ctx->pc = 0x7DFE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFE7Cu;
    // 0x7dfe80: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DFE7Cu, 0x7DFE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFE84u;
label_7dfe84:
    // 0x7dfe84: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x7dfe84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7dfe88: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7dfe88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7dfe8c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7DFE8Cu;
    {
        const bool branch_taken_0x7dfe8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dfe8c) {
            ctx->pc = 0x7DFE60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dfe60;
        }
    }
    ctx->pc = 0x7DFE94u;
    // 0x7dfe94: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x7dfe94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7dfe98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7dfe98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7dfe9c:
    // 0x7dfe9c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7DFE9Cu;
    {
        const bool branch_taken_0x7dfe9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFE9Cu;
        // 0x7dfea0: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfe9c) {
            ctx->pc = 0x7DFF14u;
            goto label_7dff14;
        }
    }
    ctx->pc = 0x7DFEA4u;
    // 0x7dfea4: 0x92660002  lbu         $a2, 0x2($s3)
    ctx->pc = 0x7dfea4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7dfea8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dfea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dfeac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dfeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfeb0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x7dfeb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7dfeb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7dfeb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfeb8: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7DFEB8u;
    SET_GPR_U32(ctx, 31, 0x7DFEC0u);
    ctx->pc = 0x7DFEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFEB8u;
    // 0x7dfebc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7DFEB8u, 0x7DFEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFEC0u;
label_7dfec0:
    // 0x7dfec0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7dfec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfec4: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x7dfec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7dfec8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7DFEC8u;
    {
        const bool branch_taken_0x7dfec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFEC8u;
        // 0x7dfecc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dfec8) {
            ctx->pc = 0x7DFF0Cu;
            goto label_7dff0c;
        }
    }
    ctx->pc = 0x7DFED0u;
    // 0x7dfed0: 0x3c118000  lui         $s1, 0x8000
    ctx->pc = 0x7dfed0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x7dfed4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x7dfed4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x7dfed8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dfed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfedc: 0x0  nop
    ctx->pc = 0x7dfedcu;
    // NOP
label_7dfee0:
    // 0x7dfee0: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7DFEE0u;
    SET_GPR_U32(ctx, 31, 0x7DFEE8u);
    ctx->pc = 0x7DFEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFEE0u;
    // 0x7dfee4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DFEE0u, 0x7DFEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFEE8u;
label_7dfee8:
    // 0x7dfee8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dfee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfeec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7dfeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dfef0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x7dfef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x7dfef4: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7DFEF4u;
    SET_GPR_U32(ctx, 31, 0x7DFEFCu);
    ctx->pc = 0x7DFEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFEF4u;
    // 0x7dfef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DFEF4u, 0x7DFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFEFCu;
label_7dfefc:
    // 0x7dfefc: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x7dfefcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x7dff00: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x7dff00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7dff04: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7DFF04u;
    {
        const bool branch_taken_0x7dff04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DFF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFF04u;
        // 0x7dff08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dff04) {
            ctx->pc = 0x7DFEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dfee0;
        }
    }
    ctx->pc = 0x7DFF0Cu;
label_7dff0c:
    // 0x7dff0c: 0xaf921e98  sw          $s2, 0x1E98($gp)
    ctx->pc = 0x7dff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7832), GPR_U32(ctx, 18));
    // 0x7dff10: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7dff10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7dff14:
    // 0x7dff14: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7DFF14u;
    SET_GPR_U32(ctx, 31, 0x7DFF1Cu);
    ctx->pc = 0x7DFF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFF14u;
    // 0x7dff18: 0x24849fe8  addiu       $a0, $a0, -0x6018 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7DFF14u, 0x7DFF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFF1Cu;
label_7dff1c:
    // 0x7dff1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DFF1Cu;
    {
        const bool branch_taken_0x7dff1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dff1c) {
            ctx->pc = 0x7DFF2Cu;
            goto label_7dff2c;
        }
    }
    ctx->pc = 0x7DFF24u;
label_7dff24:
    // 0x7dff24: 0x3c140002  lui         $s4, 0x2
    ctx->pc = 0x7dff24u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)2 << 16));
    // 0x7dff28: 0x36940001  ori         $s4, $s4, 0x1
    ctx->pc = 0x7dff28u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)1);
label_7dff2c:
    // 0x7dff2c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7DFF2Cu;
    SET_GPR_U32(ctx, 31, 0x7DFF34u);
    ctx->pc = 0x7DFF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DFF2Cu;
    // 0x7dff30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7DFF2Cu, 0x7DFF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DFF34u;
label_7dff34:
    // 0x7dff34: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7dff34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dff38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7dff38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dff3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7dff3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dff40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7dff40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dff44: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7dff44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dff48: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7dff48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dff4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dff4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dff50: 0x3e00008  jr          $ra
    ctx->pc = 0x7DFF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DFF50u;
        // 0x7dff54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DFF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DFF58u;
}
