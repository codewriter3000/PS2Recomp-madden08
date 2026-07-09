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

// Function: FUN_00561f00
// Address: 0x561f00 - 0x562058
void FUN_00561f00_0x561f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00561f00_0x561f00");
#endif

    switch (ctx->pc) {
        case 0x561f18u: goto label_561f18;
        case 0x561f20u: goto label_561f20;
        case 0x561f28u: goto label_561f28;
        case 0x561f3cu: goto label_561f3c;
        case 0x561f64u: goto label_561f64;
        case 0x561f74u: goto label_561f74;
        case 0x561f84u: goto label_561f84;
        case 0x561f8cu: goto label_561f8c;
        case 0x561fd0u: goto label_561fd0;
        case 0x561fd8u: goto label_561fd8;
        case 0x561fecu: goto label_561fec;
        case 0x561ffcu: goto label_561ffc;
        case 0x562004u: goto label_562004;
        case 0x562048u: goto label_562048;
        default: break;
    }

    ctx->pc = 0x561f00u;

    // 0x561f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x561f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x561f04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x561f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x561f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561f0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x561F0Cu;
    {
        const bool branch_taken_0x561f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561F0Cu;
        // 0x561f10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561f0c) {
            ctx->pc = 0x561F20u;
            goto label_561f20;
        }
    }
    ctx->pc = 0x561F14u;
    // 0x561f14: 0x0  nop
    ctx->pc = 0x561f14u;
    // NOP
label_561f18:
    // 0x561f18: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x561F18u;
    SET_GPR_U32(ctx, 31, 0x561F20u);
    ctx->pc = 0x561F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561F18u;
    // 0x561f1c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x561F18u, 0x561F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561F20u;
label_561f20:
    // 0x561f20: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x561F20u;
    SET_GPR_U32(ctx, 31, 0x561F28u);
    ctx->pc = 0x561F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561F20u;
    // 0x561f24: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x561F20u, 0x561F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561F28u;
label_561f28:
    // 0x561f28: 0x0  nop
    ctx->pc = 0x561f28u;
    // NOP
    // 0x561f2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x561F2Cu;
    {
        const bool branch_taken_0x561f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561f2c) {
            ctx->pc = 0x561F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_561f18;
        }
    }
    ctx->pc = 0x561F34u;
    // 0x561f34: 0xc1587a2  jal         func_561E88
    ctx->pc = 0x561F34u;
    SET_GPR_U32(ctx, 31, 0x561F3Cu);
    ctx->pc = 0x561E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561E88u, 0x561F34u, 0x561F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561F3Cu;
label_561f3c:
    // 0x561f3c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x561F3Cu;
    {
        const bool branch_taken_0x561f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561F3Cu;
        // 0x561f40: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561f3c) {
            ctx->pc = 0x561FD0u;
            goto label_561fd0;
        }
    }
    ctx->pc = 0x561F44u;
    // 0x561f44: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x561f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x561f48: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x561f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x561f4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561F4Cu;
    {
        const bool branch_taken_0x561f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561F4Cu;
        // 0x561f50: 0x93829018  lbu         $v0, -0x6FE8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938648)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561f4c) {
            ctx->pc = 0x561F5Cu;
            goto label_561f5c;
        }
    }
    ctx->pc = 0x561F54u;
    // 0x561f54: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x561F54u;
    {
        const bool branch_taken_0x561f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561f54) {
            ctx->pc = 0x561FD0u;
            goto label_561fd0;
        }
    }
    ctx->pc = 0x561F5Cu;
label_561f5c:
    // 0x561f5c: 0xc1c8b12  jal         func_722C48
    ctx->pc = 0x561F5Cu;
    SET_GPR_U32(ctx, 31, 0x561F64u);
    ctx->pc = 0x722C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C48u, 0x561F5Cu, 0x561F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561F64u;
label_561f64:
    // 0x561f64: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x561F64u;
    {
        const bool branch_taken_0x561f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561f64) {
            ctx->pc = 0x561FD0u;
            goto label_561fd0;
        }
    }
    ctx->pc = 0x561F6Cu;
    // 0x561f6c: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x561F6Cu;
    SET_GPR_U32(ctx, 31, 0x561F74u);
    ctx->pc = 0x561F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561F6Cu;
    // 0x561f70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x561F6Cu, 0x561F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561F74u;
label_561f74:
    // 0x561f74: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x561f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x561f78: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x561f78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x561f7c: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x561F7Cu;
    SET_GPR_U32(ctx, 31, 0x561F84u);
    ctx->pc = 0x561F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561F7Cu;
    // 0x561f80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x561F7Cu, 0x561F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561F84u;
label_561f84:
    // 0x561f84: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x561F84u;
    SET_GPR_U32(ctx, 31, 0x561F8Cu);
    ctx->pc = 0x561F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561F84u;
    // 0x561f88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x561F84u, 0x561F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561F8Cu;
label_561f8c:
    // 0x561f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x561f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561f90: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x561F90u;
    {
        const bool branch_taken_0x561f90 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x561F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561F90u;
        // 0x561f94: 0xa3829018  sb          $v0, -0x6FE8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938648), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561f90) {
            ctx->pc = 0x561FACu;
            goto label_561fac;
        }
    }
    ctx->pc = 0x561F98u;
    // 0x561f98: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x561f98u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x561f9c: 0x0  nop
    ctx->pc = 0x561f9cu;
    // NOP
    // 0x561fa0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x561fa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x561fa4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x561FA4u;
    {
        const bool branch_taken_0x561fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x561fa4) {
            ctx->pc = 0x561FC8u;
            goto label_561fc8;
        }
    }
    ctx->pc = 0x561FACu;
label_561fac:
    // 0x561fac: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x561facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x561fb0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x561fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x561fb4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x561fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x561fb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x561fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x561fbc: 0x0  nop
    ctx->pc = 0x561fbcu;
    // NOP
    // 0x561fc0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x561fc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x561fc4: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x561fc4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_561fc8:
    // 0x561fc8: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x561FC8u;
    SET_GPR_U32(ctx, 31, 0x561FD0u);
    ctx->pc = 0x561FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561FC8u;
    // 0x561fcc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x561FC8u, 0x561FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561FD0u;
label_561fd0:
    // 0x561fd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x561FD0u;
    SET_GPR_U32(ctx, 31, 0x561FD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x561FD0u, 0x561FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561FD8u;
label_561fd8:
    // 0x561fd8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x561fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x561fdc: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x561FDCu;
    {
        const bool branch_taken_0x561fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x561fdc) {
            ctx->pc = 0x561FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x561FDCu;
            // 0x561fe0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56204Cu;
            goto label_56204c;
        }
    }
    ctx->pc = 0x561FE4u;
    // 0x561fe4: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x561FE4u;
    SET_GPR_U32(ctx, 31, 0x561FECu);
    ctx->pc = 0x561FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561FE4u;
    // 0x561fe8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x561FE4u, 0x561FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561FECu;
label_561fec:
    // 0x561fec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x561fecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x561ff0: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x561ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x561ff4: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x561FF4u;
    SET_GPR_U32(ctx, 31, 0x561FFCu);
    ctx->pc = 0x561FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561FF4u;
    // 0x561ff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x561FF4u, 0x561FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561FFCu;
label_561ffc:
    // 0x561ffc: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x561FFCu;
    SET_GPR_U32(ctx, 31, 0x562004u);
    ctx->pc = 0x562000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561FFCu;
    // 0x562000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x561FFCu, 0x562004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562004u;
label_562004:
    // 0x562004: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x562004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562008: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x562008u;
    {
        const bool branch_taken_0x562008 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x56200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562008u;
        // 0x56200c: 0xa3829018  sb          $v0, -0x6FE8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938648), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562008) {
            ctx->pc = 0x562024u;
            goto label_562024;
        }
    }
    ctx->pc = 0x562010u;
    // 0x562010: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x562010u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x562014: 0x0  nop
    ctx->pc = 0x562014u;
    // NOP
    // 0x562018: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x562018u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x56201c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x56201Cu;
    {
        const bool branch_taken_0x56201c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56201c) {
            ctx->pc = 0x562040u;
            goto label_562040;
        }
    }
    ctx->pc = 0x562024u;
label_562024:
    // 0x562024: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x562024u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x562028: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x562028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x56202c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x56202cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x562030: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x562030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x562034: 0x0  nop
    ctx->pc = 0x562034u;
    // NOP
    // 0x562038: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x562038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x56203c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x56203cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_562040:
    // 0x562040: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x562040u;
    SET_GPR_U32(ctx, 31, 0x562048u);
    ctx->pc = 0x562044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562040u;
    // 0x562044: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x562040u, 0x562048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562048u;
label_562048:
    // 0x562048: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x562048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_56204c:
    // 0x56204c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56204cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562050: 0x3e00008  jr          $ra
    ctx->pc = 0x562050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562050u;
        // 0x562054: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562058u;
}
