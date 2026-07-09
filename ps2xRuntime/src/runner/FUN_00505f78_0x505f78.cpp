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

// Function: FUN_00505f78
// Address: 0x505f78 - 0x5060c4
void FUN_00505f78_0x505f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505f78_0x505f78");
#endif

    switch (ctx->pc) {
        case 0x505fc4u: goto label_505fc4;
        case 0x506004u: goto label_506004;
        case 0x506010u: goto label_506010;
        case 0x506038u: goto label_506038;
        case 0x506050u: goto label_506050;
        case 0x50607cu: goto label_50607c;
        case 0x506094u: goto label_506094;
        default: break;
    }

    ctx->pc = 0x505f78u;

    // 0x505f78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x505f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x505f7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x505f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x505f80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x505f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x505f84: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x505f84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505f88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x505f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x505f8c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x505f8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505f90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x505f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x505f94: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x505f94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x505f98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x505f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x505f9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x505f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fa0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x505fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x505fa4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x505fa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fa8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x505fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x505fac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x505facu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505fb4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x505fb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fb8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x505fb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x505fbc: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x505FBCu;
    SET_GPR_U32(ctx, 31, 0x505FC4u);
    ctx->pc = 0x505FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505FBCu;
    // 0x505fc0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x505FBCu, 0x505FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505FC4u;
label_505fc4:
    // 0x505fc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x505fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505fcc: 0x52020032  beql        $s0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x505FCCu;
    {
        const bool branch_taken_0x505fcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x505fcc) {
            ctx->pc = 0x505FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505FCCu;
            // 0x505fd0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506098u;
            goto label_506098;
        }
    }
    ctx->pc = 0x505FD4u;
    // 0x505fd4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x505FD4u;
    {
        const bool branch_taken_0x505fd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x505FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505FD4u;
        // 0x505fd8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505fd4) {
            ctx->pc = 0x505FECu;
            goto label_505fec;
        }
    }
    ctx->pc = 0x505FDCu;
    // 0x505fdc: 0x12020025  beq         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x505FDCu;
    {
        const bool branch_taken_0x505fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x505FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505FDCu;
        // 0x505fe0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505fdc) {
            ctx->pc = 0x506074u;
            goto label_506074;
        }
    }
    ctx->pc = 0x505FE4u;
    // 0x505fe4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x505FE4u;
    {
        const bool branch_taken_0x505fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505FE4u;
        // 0x505fe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505fe4) {
            ctx->pc = 0x50609Cu;
            goto label_50609c;
        }
    }
    ctx->pc = 0x505FECu;
label_505fec:
    // 0x505fec: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x505fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x505ff0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x505ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505ff4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x505ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x505ff8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x505ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x505ffc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x505FFCu;
    SET_GPR_U32(ctx, 31, 0x506004u);
    ctx->pc = 0x506000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505FFCu;
    // 0x506000: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x505FFCu, 0x506004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506004u;
label_506004:
    // 0x506004: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x506004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506008: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x506008u;
    SET_GPR_U32(ctx, 31, 0x506010u);
    ctx->pc = 0x50600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506008u;
    // 0x50600c: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x506008u, 0x506010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506010u;
label_506010:
    // 0x506010: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x506010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x506014: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x506014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506018: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x506018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x50601c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x50601cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506020: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x506020u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x506024: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x506024u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506028: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x506028u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x50602c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x50602cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506030: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x506030u;
    SET_GPR_U32(ctx, 31, 0x506038u);
    ctx->pc = 0x506034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506030u;
    // 0x506034: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x506030u, 0x506038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506038u;
label_506038:
    // 0x506038: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x506038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50603c: 0xe6740000  swc1        $f20, 0x0($s3)
    ctx->pc = 0x50603cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x506040: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x506040u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x506044: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x506044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x506048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x506048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50604c: 0x0  nop
    ctx->pc = 0x50604cu;
    // NOP
label_506050:
    // 0x506050: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x506050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x506054: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x506054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x506058: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x506058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x50605c: 0x0  nop
    ctx->pc = 0x50605cu;
    // NOP
    // 0x506060: 0x0  nop
    ctx->pc = 0x506060u;
    // NOP
    // 0x506064: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x506064u;
    {
        const bool branch_taken_0x506064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506064u;
        // 0x506068: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506064) {
            ctx->pc = 0x506050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_506050;
        }
    }
    ctx->pc = 0x50606Cu;
    // 0x50606c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x50606Cu;
    {
        const bool branch_taken_0x50606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50606Cu;
        // 0x506070: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50606c) {
            ctx->pc = 0x506098u;
            goto label_506098;
        }
    }
    ctx->pc = 0x506074u;
label_506074:
    // 0x506074: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x506074u;
    SET_GPR_U32(ctx, 31, 0x50607Cu);
    ctx->pc = 0x506078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506074u;
    // 0x506078: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x506074u, 0x50607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50607Cu;
label_50607c:
    // 0x50607c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x50607cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x506080: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x506080u;
    {
        const bool branch_taken_0x506080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x506084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506080u;
        // 0x506084: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506080) {
            ctx->pc = 0x506098u;
            goto label_506098;
        }
    }
    ctx->pc = 0x506088u;
    // 0x506088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x506088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50608c: 0xc141744  jal         func_505D10
    ctx->pc = 0x50608Cu;
    SET_GPR_U32(ctx, 31, 0x506094u);
    ctx->pc = 0x506090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50608Cu;
    // 0x506090: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505D10u, 0x50608Cu, 0x506094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506094u;
label_506094:
    // 0x506094: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x506094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_506098:
    // 0x506098: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50609c:
    // 0x50609c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x50609cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5060a0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5060a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5060a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5060a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5060a8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5060a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5060ac: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5060acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5060b0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5060b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5060b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5060b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5060b8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5060b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5060bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5060BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5060C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5060BCu;
        // 0x5060c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5060BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5060C4u;
}
