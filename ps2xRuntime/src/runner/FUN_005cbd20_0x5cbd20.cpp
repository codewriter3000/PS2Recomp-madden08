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

// Function: FUN_005cbd20
// Address: 0x5cbd20 - 0x5cc068
void FUN_005cbd20_0x5cbd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cbd20_0x5cbd20");
#endif

    switch (ctx->pc) {
        case 0x5cbd50u: goto label_5cbd50;
        case 0x5cbd64u: goto label_5cbd64;
        case 0x5cbd78u: goto label_5cbd78;
        case 0x5cbd88u: goto label_5cbd88;
        case 0x5cbda8u: goto label_5cbda8;
        case 0x5cbdd8u: goto label_5cbdd8;
        case 0x5cbde0u: goto label_5cbde0;
        case 0x5cbe4cu: goto label_5cbe4c;
        case 0x5cbe54u: goto label_5cbe54;
        case 0x5cbe80u: goto label_5cbe80;
        case 0x5cbe90u: goto label_5cbe90;
        case 0x5cbed4u: goto label_5cbed4;
        case 0x5cbeecu: goto label_5cbeec;
        case 0x5cbf08u: goto label_5cbf08;
        case 0x5cbf78u: goto label_5cbf78;
        case 0x5cbf90u: goto label_5cbf90;
        case 0x5cbfb0u: goto label_5cbfb0;
        case 0x5cbfc4u: goto label_5cbfc4;
        case 0x5cbfd4u: goto label_5cbfd4;
        case 0x5cbfe4u: goto label_5cbfe4;
        case 0x5cc008u: goto label_5cc008;
        case 0x5cc018u: goto label_5cc018;
        default: break;
    }

    ctx->pc = 0x5cbd20u;

    // 0x5cbd20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5cbd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5cbd24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5cbd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5cbd28: 0xe7b80090  swc1        $f24, 0x90($sp)
    ctx->pc = 0x5cbd28u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5cbd2c: 0xe7b70088  swc1        $f23, 0x88($sp)
    ctx->pc = 0x5cbd2cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x5cbd30: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x5cbd30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5cbd34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5cbd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5cbd38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5cbd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5cbd3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5cbd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5cbd40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5cbd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5cbd44: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5cbd44u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5cbd48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CBD48u;
    SET_GPR_U32(ctx, 31, 0x5CBD50u);
    ctx->pc = 0x5CBD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBD48u;
    // 0x5cbd4c: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CBD48u, 0x5CBD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBD50u;
label_5cbd50:
    // 0x5cbd50: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x5cbd50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5cbd54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cbd54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbd58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cbd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbd5c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5CBD5Cu;
    SET_GPR_U32(ctx, 31, 0x5CBD64u);
    ctx->pc = 0x5CBD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBD5Cu;
    // 0x5cbd60: 0x4600b5c6  mov.s       $f23, $f22 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5CBD5Cu, 0x5CBD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBD64u;
label_5cbd64:
    // 0x5cbd64: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5cbd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5cbd68: 0x144300b2  bne         $v0, $v1, . + 4 + (0xB2 << 2)
    ctx->pc = 0x5CBD68u;
    {
        const bool branch_taken_0x5cbd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CBD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBD68u;
        // 0x5cbd6c: 0x4600b606  mov.s       $f24, $f22 (Delay Slot)
        ctx->f[24] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbd68) {
            ctx->pc = 0x5CC034u;
            goto label_5cc034;
        }
    }
    ctx->pc = 0x5CBD70u;
    // 0x5cbd70: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5CBD70u;
    SET_GPR_U32(ctx, 31, 0x5CBD78u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5CBD70u, 0x5CBD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBD78u;
label_5cbd78:
    // 0x5cbd78: 0x144000af  bnez        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x5CBD78u;
    {
        const bool branch_taken_0x5cbd78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBD78u;
        // 0x5cbd7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbd78) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CBD80u;
    // 0x5cbd80: 0xc16d9c8  jal         func_5B6720
    ctx->pc = 0x5CBD80u;
    SET_GPR_U32(ctx, 31, 0x5CBD88u);
    ctx->pc = 0x5B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6720u, 0x5CBD80u, 0x5CBD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBD88u;
label_5cbd88:
    // 0x5cbd88: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x5CBD88u;
    {
        const bool branch_taken_0x5cbd88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBD88u;
        // 0x5cbd8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbd88) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CBD90u;
    // 0x5cbd90: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cbd90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cbd94: 0x904302e5  lbu         $v1, 0x2E5($v0)
    ctx->pc = 0x5cbd94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 741)));
    // 0x5cbd98: 0x106000a7  beqz        $v1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5CBD98u;
    {
        const bool branch_taken_0x5cbd98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBD98u;
        // 0x5cbd9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbd98) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CBDA0u;
    // 0x5cbda0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5CBDA0u;
    SET_GPR_U32(ctx, 31, 0x5CBDA8u);
    ctx->pc = 0x5CBDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBDA0u;
    // 0x5cbda4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5CBDA0u, 0x5CBDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBDA8u;
label_5cbda8:
    // 0x5cbda8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5cbda8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5cbdac: 0x144000a2  bnez        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x5CBDACu;
    {
        const bool branch_taken_0x5cbdac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBDACu;
        // 0x5cbdb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbdac) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CBDB4u;
    // 0x5cbdb4: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cbdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cbdb8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5cbdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cbdbc: 0x904302e6  lbu         $v1, 0x2E6($v0)
    ctx->pc = 0x5cbdbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 742)));
    // 0x5cbdc0: 0x10640080  beq         $v1, $a0, . + 4 + (0x80 << 2)
    ctx->pc = 0x5CBDC0u;
    {
        const bool branch_taken_0x5cbdc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5CBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBDC0u;
        // 0x5cbdc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbdc0) {
            ctx->pc = 0x5CBFC4u;
            goto label_5cbfc4;
        }
    }
    ctx->pc = 0x5CBDC8u;
    // 0x5cbdc8: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x5cbdc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5cbdcc: 0x24120009  addiu       $s2, $zero, 0x9
    ctx->pc = 0x5cbdccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5cbdd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cbdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbdd4: 0x0  nop
    ctx->pc = 0x5cbdd4u;
    // NOP
label_5cbdd8:
    // 0x5cbdd8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CBDD8u;
    SET_GPR_U32(ctx, 31, 0x5CBDE0u);
    ctx->pc = 0x5CBDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBDD8u;
    // 0x5cbddc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CBDD8u, 0x5CBDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBDE0u;
label_5cbde0:
    // 0x5cbde0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cbde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbde4: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x5cbde4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5cbde8: 0x1073000b  beq         $v1, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x5CBDE8u;
    {
        const bool branch_taken_0x5cbde8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x5CBDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBDE8u;
        // 0x5cbdec: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbde8) {
            ctx->pc = 0x5CBE18u;
            goto label_5cbe18;
        }
    }
    ctx->pc = 0x5CBDF0u;
    // 0x5cbdf0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CBDF0u;
    {
        const bool branch_taken_0x5cbdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cbdf0) {
            ctx->pc = 0x5CBE08u;
            goto label_5cbe08;
        }
    }
    ctx->pc = 0x5CBDF8u;
    // 0x5cbdf8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5CBDF8u;
    {
        const bool branch_taken_0x5cbdf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBDF8u;
        // 0x5cbdfc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbdf8) {
            ctx->pc = 0x5CBE28u;
            goto label_5cbe28;
        }
    }
    ctx->pc = 0x5CBE00u;
    // 0x5cbe00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5CBE00u;
    {
        const bool branch_taken_0x5cbe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBE00u;
        // 0x5cbe04: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbe00) {
            ctx->pc = 0x5CBE34u;
            goto label_5cbe34;
        }
    }
    ctx->pc = 0x5CBE08u;
label_5cbe08:
    // 0x5cbe08: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CBE08u;
    {
        const bool branch_taken_0x5cbe08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5CBE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBE08u;
        // 0x5cbe0c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbe08) {
            ctx->pc = 0x5CBE20u;
            goto label_5cbe20;
        }
    }
    ctx->pc = 0x5CBE10u;
    // 0x5cbe10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CBE10u;
    {
        const bool branch_taken_0x5cbe10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBE10u;
        // 0x5cbe14: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbe10) {
            ctx->pc = 0x5CBE34u;
            goto label_5cbe34;
        }
    }
    ctx->pc = 0x5CBE18u;
label_5cbe18:
    // 0x5cbe18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5CBE18u;
    {
        const bool branch_taken_0x5cbe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBE18u;
        // 0x5cbe1c: 0xc49701b0  lwc1        $f23, 0x1B0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbe18) {
            ctx->pc = 0x5CBE2Cu;
            goto label_5cbe2c;
        }
    }
    ctx->pc = 0x5CBE20u;
label_5cbe20:
    // 0x5cbe20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CBE20u;
    {
        const bool branch_taken_0x5cbe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBE20u;
        // 0x5cbe24: 0xc49601b0  lwc1        $f22, 0x1B0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbe20) {
            ctx->pc = 0x5CBE2Cu;
            goto label_5cbe2c;
        }
    }
    ctx->pc = 0x5CBE28u;
label_5cbe28:
    // 0x5cbe28: 0xc49801b0  lwc1        $f24, 0x1B0($a0)
    ctx->pc = 0x5cbe28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_5cbe2c:
    // 0x5cbe2c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5cbe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5cbe30: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5cbe30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_5cbe34:
    // 0x5cbe34: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5cbe34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cbe38: 0x5460ffe7  bnel        $v1, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5CBE38u;
    {
        const bool branch_taken_0x5cbe38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cbe38) {
            ctx->pc = 0x5CBE3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CBE38u;
            // 0x5cbe3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CBDD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cbdd8;
        }
    }
    ctx->pc = 0x5CBE40u;
    // 0x5cbe40: 0x8f84996c  lw          $a0, -0x6694($gp)
    ctx->pc = 0x5cbe40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cbe44: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CBE44u;
    SET_GPR_U32(ctx, 31, 0x5CBE4Cu);
    ctx->pc = 0x5CBE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBE44u;
    // 0x5cbe48: 0x248402d0  addiu       $a0, $a0, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CBE44u, 0x5CBE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBE4Cu;
label_5cbe4c:
    // 0x5cbe4c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CBE4Cu;
    SET_GPR_U32(ctx, 31, 0x5CBE54u);
    ctx->pc = 0x5CBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBE4Cu;
    // 0x5cbe50: 0xc45401b0  lwc1        $f20, 0x1B0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CBE4Cu, 0x5CBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBE54u;
label_5cbe54:
    // 0x5cbe54: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cbe54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cbe58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cbe58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cbe5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cbe5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cbe60: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5cbe60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5cbe64: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5cbe64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5cbe68: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5cbe68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5cbe6c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5cbe6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5cbe70: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5cbe70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cbe74: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5cbe74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cbe78: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5CBE78u;
    SET_GPR_U32(ctx, 31, 0x5CBE80u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5CBE78u, 0x5CBE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBE80u;
label_5cbe80:
    // 0x5cbe80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CBE80u;
    {
        const bool branch_taken_0x5cbe80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cbe80) {
            ctx->pc = 0x5CBE98u;
            goto label_5cbe98;
        }
    }
    ctx->pc = 0x5CBE88u;
    // 0x5cbe88: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5CBE88u;
    SET_GPR_U32(ctx, 31, 0x5CBE90u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5CBE88u, 0x5CBE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBE90u;
label_5cbe90:
    // 0x5cbe90: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5CBE90u;
    {
        const bool branch_taken_0x5cbe90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cbe90) {
            ctx->pc = 0x5CBECCu;
            goto label_5cbecc;
        }
    }
    ctx->pc = 0x5CBE98u;
label_5cbe98:
    // 0x5cbe98: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5cbe98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5cbe9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cbe9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cbea0: 0x0  nop
    ctx->pc = 0x5cbea0u;
    // NOP
    // 0x5cbea4: 0x4601b801  sub.s       $f0, $f23, $f1
    ctx->pc = 0x5cbea4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[1]);
    // 0x5cbea8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5cbea8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbeac: 0x0  nop
    ctx->pc = 0x5cbeacu;
    // NOP
    // 0x5cbeb0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5CBEB0u;
    {
        const bool branch_taken_0x5cbeb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cbeb0) {
            ctx->pc = 0x5CBECCu;
            goto label_5cbecc;
        }
    }
    ctx->pc = 0x5CBEB8u;
    // 0x5cbeb8: 0x4601b000  add.s       $f0, $f22, $f1
    ctx->pc = 0x5cbeb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x5cbebc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x5cbebcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbec0: 0x0  nop
    ctx->pc = 0x5cbec0u;
    // NOP
    // 0x5cbec4: 0x4501002a  bc1t        . + 4 + (0x2A << 2)
    ctx->pc = 0x5CBEC4u;
    {
        const bool branch_taken_0x5cbec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cbec4) {
            ctx->pc = 0x5CBF70u;
            goto label_5cbf70;
        }
    }
    ctx->pc = 0x5CBECCu;
label_5cbecc:
    // 0x5cbecc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5CBECCu;
    SET_GPR_U32(ctx, 31, 0x5CBED4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5CBECCu, 0x5CBED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBED4u;
label_5cbed4:
    // 0x5cbed4: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x5CBED4u;
    {
        const bool branch_taken_0x5cbed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBED4u;
        // 0x5cbed8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbed4) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CBEDCu;
    // 0x5cbedc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5cbedcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5cbee0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5cbee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5cbee4: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x5CBEE4u;
    SET_GPR_U32(ctx, 31, 0x5CBEECu);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x5CBEE4u, 0x5CBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBEECu;
label_5cbeec:
    // 0x5cbeec: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x5cbeecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x5cbef0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5cbef0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbef4: 0x0  nop
    ctx->pc = 0x5cbef4u;
    // NOP
    // 0x5cbef8: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5CBEF8u;
    {
        const bool branch_taken_0x5cbef8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cbef8) {
            ctx->pc = 0x5CBF3Cu;
            goto label_5cbf3c;
        }
    }
    ctx->pc = 0x5CBF00u;
    // 0x5cbf00: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x5CBF00u;
    SET_GPR_U32(ctx, 31, 0x5CBF08u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x5CBF00u, 0x5CBF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBF08u;
label_5cbf08:
    // 0x5cbf08: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x5cbf08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x5cbf0c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x5cbf0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbf10: 0x0  nop
    ctx->pc = 0x5cbf10u;
    // NOP
    // 0x5cbf14: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5CBF14u;
    {
        const bool branch_taken_0x5cbf14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cbf14) {
            ctx->pc = 0x5CBF3Cu;
            goto label_5cbf3c;
        }
    }
    ctx->pc = 0x5CBF1Cu;
    // 0x5cbf1c: 0x4618a001  sub.s       $f0, $f20, $f24
    ctx->pc = 0x5cbf1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
    // 0x5cbf20: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5cbf20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5cbf24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cbf24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cbf28: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5cbf28u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5cbf2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5cbf2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbf30: 0x0  nop
    ctx->pc = 0x5cbf30u;
    // NOP
    // 0x5cbf34: 0x45010040  bc1t        . + 4 + (0x40 << 2)
    ctx->pc = 0x5CBF34u;
    {
        const bool branch_taken_0x5cbf34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CBF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBF34u;
        // 0x5cbf38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbf34) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CBF3Cu;
label_5cbf3c:
    // 0x5cbf3c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5cbf3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5cbf40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cbf40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cbf44: 0x0  nop
    ctx->pc = 0x5cbf44u;
    // NOP
    // 0x5cbf48: 0x4601b801  sub.s       $f0, $f23, $f1
    ctx->pc = 0x5cbf48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[1]);
    // 0x5cbf4c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5cbf4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbf50: 0x0  nop
    ctx->pc = 0x5cbf50u;
    // NOP
    // 0x5cbf54: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x5CBF54u;
    {
        const bool branch_taken_0x5cbf54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cbf54) {
            ctx->pc = 0x5CBFCCu;
            goto label_5cbfcc;
        }
    }
    ctx->pc = 0x5CBF5Cu;
    // 0x5cbf5c: 0x4601b000  add.s       $f0, $f22, $f1
    ctx->pc = 0x5cbf5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[1]);
    // 0x5cbf60: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x5cbf60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbf64: 0x0  nop
    ctx->pc = 0x5cbf64u;
    // NOP
    // 0x5cbf68: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x5CBF68u;
    {
        const bool branch_taken_0x5cbf68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cbf68) {
            ctx->pc = 0x5CBFCCu;
            goto label_5cbfcc;
        }
    }
    ctx->pc = 0x5CBF70u;
label_5cbf70:
    // 0x5cbf70: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5CBF70u;
    SET_GPR_U32(ctx, 31, 0x5CBF78u);
    ctx->pc = 0x5CBF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBF70u;
    // 0x5cbf74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5CBF70u, 0x5CBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBF78u;
label_5cbf78:
    // 0x5cbf78: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x5cbf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x5cbf7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cbf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbf80: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5cbf80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5cbf84: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5cbf84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cbf88: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5CBF88u;
    SET_GPR_U32(ctx, 31, 0x5CBF90u);
    ctx->pc = 0x5CBF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBF88u;
    // 0x5cbf8c: 0x28403  sra         $s0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5CBF88u, 0x5CBF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBF90u;
label_5cbf90:
    // 0x5cbf90: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x5cbf90u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5cbf94: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5cbf94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5cbf98: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x5cbf98u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5cbf9c: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x5cbf9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5cbfa0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CBFA0u;
    {
        const bool branch_taken_0x5cbfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBFA0u;
        // 0x5cbfa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbfa0) {
            ctx->pc = 0x5CBFBCu;
            goto label_5cbfbc;
        }
    }
    ctx->pc = 0x5CBFA8u;
    // 0x5cbfa8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5CBFA8u;
    SET_GPR_U32(ctx, 31, 0x5CBFB0u);
    ctx->pc = 0x5CBFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBFA8u;
    // 0x5cbfac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5CBFA8u, 0x5CBFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBFB0u;
label_5cbfb0:
    // 0x5cbfb0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x5cbfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x5cbfb4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5cbfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5cbfb8: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x5cbfb8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
label_5cbfbc:
    // 0x5cbfbc: 0xc15c534  jal         func_5714D0
    ctx->pc = 0x5CBFBCu;
    SET_GPR_U32(ctx, 31, 0x5CBFC4u);
    ctx->pc = 0x5CBFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBFBCu;
    // 0x5cbfc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714D0u, 0x5CBFBCu, 0x5CBFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBFC4u;
label_5cbfc4:
    // 0x5cbfc4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5CBFC4u;
    {
        const bool branch_taken_0x5cbfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CBFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBFC4u;
        // 0x5cbfc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbfc4) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CBFCCu;
label_5cbfcc:
    // 0x5cbfcc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5CBFCCu;
    SET_GPR_U32(ctx, 31, 0x5CBFD4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5CBFCCu, 0x5CBFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBFD4u;
label_5cbfd4:
    // 0x5cbfd4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5CBFD4u;
    {
        const bool branch_taken_0x5cbfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cbfd4) {
            ctx->pc = 0x5CC000u;
            goto label_5cc000;
        }
    }
    ctx->pc = 0x5CBFDCu;
    // 0x5cbfdc: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5CBFDCu;
    SET_GPR_U32(ctx, 31, 0x5CBFE4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5CBFDCu, 0x5CBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBFE4u;
label_5cbfe4:
    // 0x5cbfe4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5cbfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5cbfe8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CBFE8u;
    {
        const bool branch_taken_0x5cbfe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBFE8u;
        // 0x5cbfec: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbfe8) {
            ctx->pc = 0x5CC000u;
            goto label_5cc000;
        }
    }
    ctx->pc = 0x5CBFF0u;
    // 0x5cbff0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5cbff0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cbff4: 0x0  nop
    ctx->pc = 0x5cbff4u;
    // NOP
    // 0x5cbff8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x5CBFF8u;
    {
        const bool branch_taken_0x5cbff8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBFF8u;
        // 0x5cbffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbff8) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CC000u;
label_5cc000:
    // 0x5cc000: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5CC000u;
    SET_GPR_U32(ctx, 31, 0x5CC008u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5CC000u, 0x5CC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC008u;
label_5cc008:
    // 0x5cc008: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CC008u;
    {
        const bool branch_taken_0x5cc008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC008u;
        // 0x5cc00c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc008) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CC010u;
    // 0x5cc010: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5CC010u;
    SET_GPR_U32(ctx, 31, 0x5CC018u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5CC010u, 0x5CC018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC018u;
label_5cc018:
    // 0x5cc018: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5cc018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5cc01c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CC01Cu;
    {
        const bool branch_taken_0x5cc01c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC01Cu;
        // 0x5cc020: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc01c) {
            ctx->pc = 0x5CC034u;
            goto label_5cc034;
        }
    }
    ctx->pc = 0x5CC024u;
    // 0x5cc024: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5cc024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cc028: 0x0  nop
    ctx->pc = 0x5cc028u;
    // NOP
    // 0x5cc02c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CC02Cu;
    {
        const bool branch_taken_0x5cc02c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC02Cu;
        // 0x5cc030: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc02c) {
            ctx->pc = 0x5CC038u;
            goto label_5cc038;
        }
    }
    ctx->pc = 0x5CC034u;
label_5cc034:
    // 0x5cc034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cc034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cc038:
    // 0x5cc038: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5cc038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cc03c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5cc03cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cc040: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5cc040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cc044: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5cc044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cc048: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5cc048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc04c: 0xc7b80090  lwc1        $f24, 0x90($sp)
    ctx->pc = 0x5cc04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x5cc050: 0xc7b70088  lwc1        $f23, 0x88($sp)
    ctx->pc = 0x5cc050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5cc054: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x5cc054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5cc058: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5cc058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5cc05c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5cc05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5cc060: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC060u;
        // 0x5cc064: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC068u;
}
