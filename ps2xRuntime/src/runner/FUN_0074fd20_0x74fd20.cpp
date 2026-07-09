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

// Function: FUN_0074fd20
// Address: 0x74fd20 - 0x74fe90
void FUN_0074fd20_0x74fd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074fd20_0x74fd20");
#endif

    switch (ctx->pc) {
        case 0x74fd60u: goto label_74fd60;
        case 0x74fd70u: goto label_74fd70;
        case 0x74fd94u: goto label_74fd94;
        case 0x74fdacu: goto label_74fdac;
        case 0x74fdc8u: goto label_74fdc8;
        case 0x74fddcu: goto label_74fddc;
        case 0x74fdf4u: goto label_74fdf4;
        case 0x74fe08u: goto label_74fe08;
        case 0x74fe2cu: goto label_74fe2c;
        case 0x74fe38u: goto label_74fe38;
        case 0x74fe60u: goto label_74fe60;
        case 0x74fe68u: goto label_74fe68;
        default: break;
    }

    ctx->pc = 0x74fd20u;

    // 0x74fd20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x74fd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x74fd24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74fd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fd28: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x74fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x74fd2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x74fd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fd30: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x74fd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x74fd34: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x74fd34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x74fd38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x74fd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x74fd3c: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x74fd3cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x74fd40: 0x26522d18  addiu       $s2, $s2, 0x2D18
    ctx->pc = 0x74fd40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11544));
    // 0x74fd44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x74fd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x74fd48: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x74fd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x74fd4c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x74fd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x74fd50: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x74fd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x74fd54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x74fd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x74fd58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x74FD58u;
    SET_GPR_U32(ctx, 31, 0x74FD60u);
    ctx->pc = 0x74FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FD58u;
    // 0x74fd5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x74FD58u, 0x74FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FD60u;
label_74fd60:
    // 0x74fd60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74fd64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74fd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fd68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74fd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74fd6c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x74fd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_74fd70:
    // 0x74fd70: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x74fd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x74fd74: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x74fd74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x74fd78: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x74fd78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x74fd7c: 0x0  nop
    ctx->pc = 0x74fd7cu;
    // NOP
    // 0x74fd80: 0x0  nop
    ctx->pc = 0x74fd80u;
    // NOP
    // 0x74fd84: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74FD84u;
    {
        const bool branch_taken_0x74fd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FD84u;
        // 0x74fd88: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fd84) {
            ctx->pc = 0x74FD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74fd70;
        }
    }
    ctx->pc = 0x74FD8Cu;
    // 0x74fd8c: 0xc126888  jal         func_49A220
    ctx->pc = 0x74FD8Cu;
    SET_GPR_U32(ctx, 31, 0x74FD94u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x74FD8Cu, 0x74FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FD94u;
label_74fd94:
    // 0x74fd94: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x74fd94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x74fd98: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x74fd98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fd9c: 0x24a5cf88  addiu       $a1, $a1, -0x3078
    ctx->pc = 0x74fd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954888));
    // 0x74fda0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fda4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x74FDA4u;
    SET_GPR_U32(ctx, 31, 0x74FDACu);
    ctx->pc = 0x74FDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FDA4u;
    // 0x74fda8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x74FDA4u, 0x74FDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FDACu;
label_74fdac:
    // 0x74fdac: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x74FDACu;
    {
        const bool branch_taken_0x74fdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FDACu;
        // 0x74fdb0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fdac) {
            ctx->pc = 0x74FE50u;
            goto label_74fe50;
        }
    }
    ctx->pc = 0x74FDB4u;
    // 0x74fdb4: 0x3c160090  lui         $s6, 0x90
    ctx->pc = 0x74fdb4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)144 << 16));
    // 0x74fdb8: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x74fdb8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x74fdbc: 0x3c148000  lui         $s4, 0x8000
    ctx->pc = 0x74fdbcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32768 << 16));
    // 0x74fdc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fdc4: 0x0  nop
    ctx->pc = 0x74fdc4u;
    // NOP
label_74fdc8:
    // 0x74fdc8: 0x26c5cfb8  addiu       $a1, $s6, -0x3048
    ctx->pc = 0x74fdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954936));
    // 0x74fdcc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x74fdccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fdd0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x74fdd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x74fdd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x74FDD4u;
    SET_GPR_U32(ctx, 31, 0x74FDDCu);
    ctx->pc = 0x74FDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FDD4u;
    // 0x74fdd8: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x74FDD4u, 0x74FDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FDDCu;
label_74fddc:
    // 0x74fddc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x74FDDCu;
    {
        const bool branch_taken_0x74fddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FDDCu;
        // 0x74fde0: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fddc) {
            ctx->pc = 0x74FE4Cu;
            goto label_74fe4c;
        }
    }
    ctx->pc = 0x74FDE4u;
    // 0x74fde4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fde8: 0x26a5cfe8  addiu       $a1, $s5, -0x3018
    ctx->pc = 0x74fde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954984));
    // 0x74fdec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x74FDECu;
    SET_GPR_U32(ctx, 31, 0x74FDF4u);
    ctx->pc = 0x74FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FDECu;
    // 0x74fdf0: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x74FDECu, 0x74FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FDF4u;
label_74fdf4:
    // 0x74fdf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74fdf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fdf8: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x74FDF8u;
    {
        const bool branch_taken_0x74fdf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FDF8u;
        // 0x74fdfc: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fdf8) {
            ctx->pc = 0x74FE4Cu;
            goto label_74fe4c;
        }
    }
    ctx->pc = 0x74FE00u;
    // 0x74fe00: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x74FE00u;
    SET_GPR_U32(ctx, 31, 0x74FE08u);
    ctx->pc = 0x74FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FE00u;
    // 0x74fe04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x74FE00u, 0x74FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FE08u;
label_74fe08:
    // 0x74fe08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74fe08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fe0c: 0x2141024  and         $v0, $s0, $s4
    ctx->pc = 0x74fe0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 20));
    // 0x74fe10: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x74FE10u;
    {
        const bool branch_taken_0x74fe10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FE10u;
        // 0x74fe14: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fe10) {
            ctx->pc = 0x74FE44u;
            goto label_74fe44;
        }
    }
    ctx->pc = 0x74FE18u;
    // 0x74fe18: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x74FE18u;
    {
        const bool branch_taken_0x74fe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x74FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FE18u;
        // 0x74fe1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fe18) {
            ctx->pc = 0x74FE24u;
            goto label_74fe24;
        }
    }
    ctx->pc = 0x74FE20u;
    // 0x74fe20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fe20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_74fe24:
    // 0x74fe24: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x74FE24u;
    SET_GPR_U32(ctx, 31, 0x74FE2Cu);
    ctx->pc = 0x74FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FE24u;
    // 0x74fe28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x74FE24u, 0x74FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FE2Cu;
label_74fe2c:
    // 0x74fe2c: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x74fe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x74fe30: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x74FE30u;
    SET_GPR_U32(ctx, 31, 0x74FE38u);
    ctx->pc = 0x74FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FE30u;
    // 0x74fe34: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x74FE30u, 0x74FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FE38u;
label_74fe38:
    // 0x74fe38: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x74FE38u;
    {
        const bool branch_taken_0x74fe38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FE38u;
        // 0x74fe3c: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fe38) {
            ctx->pc = 0x74FE44u;
            goto label_74fe44;
        }
    }
    ctx->pc = 0x74FE40u;
    // 0x74fe40: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x74fe40u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_74fe44:
    // 0x74fe44: 0x1220ffe0  beqz        $s1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x74FE44u;
    {
        const bool branch_taken_0x74fe44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x74FE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FE44u;
        // 0x74fe48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fe44) {
            ctx->pc = 0x74FDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74fdc8;
        }
    }
    ctx->pc = 0x74FE4Cu;
label_74fe4c:
    // 0x74fe4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x74fe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_74fe50:
    // 0x74fe50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74FE50u;
    {
        const bool branch_taken_0x74fe50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74fe50) {
            ctx->pc = 0x74FE60u;
            goto label_74fe60;
        }
    }
    ctx->pc = 0x74FE58u;
    // 0x74fe58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x74FE58u;
    SET_GPR_U32(ctx, 31, 0x74FE60u);
    ctx->pc = 0x74FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FE58u;
    // 0x74fe5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x74FE58u, 0x74FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FE60u;
label_74fe60:
    // 0x74fe60: 0xc1d3eba  jal         func_74FAE8
    ctx->pc = 0x74FE60u;
    SET_GPR_U32(ctx, 31, 0x74FE68u);
    ctx->pc = 0x74FE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FE60u;
    // 0x74fe64: 0xa380cf59  sb          $zero, -0x30A7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954841), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FAE8u, 0x74FE60u, 0x74FE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FE68u;
label_74fe68:
    // 0x74fe68: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x74fe68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x74fe6c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x74fe6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74fe70: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x74fe70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74fe74: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x74fe74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74fe78: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x74fe78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74fe7c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x74fe7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74fe80: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x74fe80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74fe84: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x74fe84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74fe88: 0x3e00008  jr          $ra
    ctx->pc = 0x74FE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FE88u;
        // 0x74fe8c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FE90u;
}
