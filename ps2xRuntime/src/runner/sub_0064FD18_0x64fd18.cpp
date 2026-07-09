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

// Function: sub_0064FD18
// Address: 0x64fd18 - 0x64ff38
void sub_0064FD18_0x64fd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064FD18_0x64fd18");
#endif

    switch (ctx->pc) {
        case 0x64fd8cu: goto label_64fd8c;
        case 0x64fdb0u: goto label_64fdb0;
        case 0x64fdc0u: goto label_64fdc0;
        case 0x64fde8u: goto label_64fde8;
        case 0x64fe94u: goto label_64fe94;
        case 0x64feacu: goto label_64feac;
        case 0x64fed0u: goto label_64fed0;
        default: break;
    }

    ctx->pc = 0x64fd18u;

    // 0x64fd18: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x64fd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x64fd1c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x64fd1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd20: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x64fd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x64fd24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64fd28: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x64fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x64fd2c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x64fd2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64fd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64fd34: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64fd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd38: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x64fd38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd3c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64fd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64fd40: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x64fd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x64fd44: 0x24a57b98  addiu       $a1, $a1, 0x7B98
    ctx->pc = 0x64fd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31640));
    // 0x64fd48: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x64fd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x64fd4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64fd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd50: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x64fd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x64fd54: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x64fd54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd58: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x64fd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x64fd5c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x64fd5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x64fd60: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x64fd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x64fd64: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x64fd64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64fd68: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x64fd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x64fd6c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x64fd6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x64fd70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x64fd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x64fd74: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x64fd74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd78: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x64fd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x64fd7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x64fd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x64fd80: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x64fd80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x64fd84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64FD84u;
    SET_GPR_U32(ctx, 31, 0x64FD8Cu);
    ctx->pc = 0x64FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FD84u;
    // 0x64fd88: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64FD84u, 0x64FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FD8Cu;
label_64fd8c:
    // 0x64fd8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64fd8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd90: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x64FD90u;
    {
        const bool branch_taken_0x64fd90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x64fd90) {
            ctx->pc = 0x64FE50u;
            goto label_64fe50;
        }
    }
    ctx->pc = 0x64FD98u;
    // 0x64fd98: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64fd98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64fd9c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x64fd9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64fda0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x64FDA0u;
    {
        const bool branch_taken_0x64fda0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FDA0u;
        // 0x64fda4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fda0) {
            ctx->pc = 0x64FE50u;
            goto label_64fe50;
        }
    }
    ctx->pc = 0x64FDA8u;
    // 0x64fda8: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x64fda8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x64fdac: 0x0  nop
    ctx->pc = 0x64fdacu;
    // NOP
label_64fdb0:
    // 0x64fdb0: 0x26e57bd8  addiu       $a1, $s7, 0x7BD8
    ctx->pc = 0x64fdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 31704));
    // 0x64fdb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64fdb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fdb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64FDB8u;
    SET_GPR_U32(ctx, 31, 0x64FDC0u);
    ctx->pc = 0x64FDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FDB8u;
    // 0x64fdbc: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64FDB8u, 0x64FDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FDC0u;
label_64fdc0:
    // 0x64fdc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x64fdc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fdc4: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x64FDC4u;
    {
        const bool branch_taken_0x64fdc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FDC4u;
        // 0x64fdc8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fdc4) {
            ctx->pc = 0x64FE50u;
            goto label_64fe50;
        }
    }
    ctx->pc = 0x64FDCCu;
    // 0x64fdcc: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x64fdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x64fdd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x64fdd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fdd4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x64fdd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x64fdd8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64FDD8u;
    {
        const bool branch_taken_0x64fdd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FDD8u;
        // 0x64fddc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fdd8) {
            ctx->pc = 0x64FE2Cu;
            goto label_64fe2c;
        }
    }
    ctx->pc = 0x64FDE0u;
    // 0x64fde0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x64fde0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fde4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x64fde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_64fde8:
    // 0x64fde8: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x64FDE8u;
    {
        const bool branch_taken_0x64fde8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FDE8u;
        // 0x64fdec: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fde8) {
            ctx->pc = 0x64FE2Cu;
            goto label_64fe2c;
        }
    }
    ctx->pc = 0x64FDF0u;
    // 0x64fdf0: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x64fdf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x64fdf4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x64FDF4u;
    {
        const bool branch_taken_0x64fdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FDF4u;
        // 0x64fdf8: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fdf4) {
            ctx->pc = 0x64FE30u;
            goto label_64fe30;
        }
    }
    ctx->pc = 0x64FDFCu;
    // 0x64fdfc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64fdfcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64fe00: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64fe00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64fe04: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64FE04u;
    {
        const bool branch_taken_0x64fe04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE04u;
        // 0x64fe08: 0x2a0200fe  slti        $v0, $s0, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)254) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe04) {
            ctx->pc = 0x64FE2Cu;
            goto label_64fe2c;
        }
    }
    ctx->pc = 0x64FE0Cu;
    // 0x64fe0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64FE0Cu;
    {
        const bool branch_taken_0x64fe0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE0Cu;
        // 0x64fe10: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe0c) {
            ctx->pc = 0x64FE2Cu;
            goto label_64fe2c;
        }
    }
    ctx->pc = 0x64FE14u;
    // 0x64fe14: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x64fe14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x64fe18: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x64fe18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x64fe1c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x64fe1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x64fe20: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x64fe20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x64fe24: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x64FE24u;
    {
        const bool branch_taken_0x64fe24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE24u;
        // 0x64fe28: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe24) {
            ctx->pc = 0x64FDE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64fde8;
        }
    }
    ctx->pc = 0x64FE2Cu;
label_64fe2c:
    // 0x64fe2c: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x64fe2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_64fe30:
    // 0x64fe30: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x64fe30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fe34: 0x202a00b  movn        $s4, $s0, $v0
    ctx->pc = 0x64fe34u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x64fe38: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x64FE38u;
    {
        const bool branch_taken_0x64fe38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x64FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE38u;
        // 0x64fe3c: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe38) {
            ctx->pc = 0x64FE50u;
            goto label_64fe50;
        }
    }
    ctx->pc = 0x64FE40u;
    // 0x64fe40: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64fe40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64fe44: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64fe44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64fe48: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x64FE48u;
    {
        const bool branch_taken_0x64fe48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE48u;
        // 0x64fe4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe48) {
            ctx->pc = 0x64FDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64fdb0;
        }
    }
    ctx->pc = 0x64FE50u;
label_64fe50:
    // 0x64fe50: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x64FE50u;
    {
        const bool branch_taken_0x64fe50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE50u;
        // 0x64fe54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe50) {
            ctx->pc = 0x64FE74u;
            goto label_64fe74;
        }
    }
    ctx->pc = 0x64FE58u;
    // 0x64fe58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64fe5c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64FE5Cu;
    {
        const bool branch_taken_0x64fe5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE5Cu;
        // 0x64fe60: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe5c) {
            ctx->pc = 0x64FE74u;
            goto label_64fe74;
        }
    }
    ctx->pc = 0x64FE64u;
    // 0x64fe64: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64FE64u;
    {
        const bool branch_taken_0x64fe64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x64FE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE64u;
        // 0x64fe68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe64) {
            ctx->pc = 0x64FE74u;
            goto label_64fe74;
        }
    }
    ctx->pc = 0x64FE6Cu;
    // 0x64fe6c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64FE6Cu;
    {
        const bool branch_taken_0x64fe6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x64FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE6Cu;
        // 0x64fe70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe6c) {
            ctx->pc = 0x64FE7Cu;
            goto label_64fe7c;
        }
    }
    ctx->pc = 0x64FE74u;
label_64fe74:
    // 0x64fe74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64fe74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64fe78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64fe7c:
    // 0x64fe7c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64FE7Cu;
    {
        const bool branch_taken_0x64fe7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64FE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE7Cu;
        // 0x64fe80: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe7c) {
            ctx->pc = 0x64FE9Cu;
            goto label_64fe9c;
        }
    }
    ctx->pc = 0x64FE84u;
    // 0x64fe84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64FE84u;
    {
        const bool branch_taken_0x64fe84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE84u;
        // 0x64fe88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe84) {
            ctx->pc = 0x64FEACu;
            goto label_64feac;
        }
    }
    ctx->pc = 0x64FE8Cu;
    // 0x64fe8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64FE8Cu;
    SET_GPR_U32(ctx, 31, 0x64FE94u);
    ctx->pc = 0x64FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FE8Cu;
    // 0x64fe90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64FE8Cu, 0x64FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FE94u;
label_64fe94:
    // 0x64fe94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64FE94u;
    {
        const bool branch_taken_0x64fe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FE94u;
        // 0x64fe98: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fe94) {
            ctx->pc = 0x64FEACu;
            goto label_64feac;
        }
    }
    ctx->pc = 0x64FE9Cu;
label_64fe9c:
    // 0x64fe9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64FE9Cu;
    {
        const bool branch_taken_0x64fe9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64fe9c) {
            ctx->pc = 0x64FEACu;
            goto label_64feac;
        }
    }
    ctx->pc = 0x64FEA4u;
    // 0x64fea4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64FEA4u;
    SET_GPR_U32(ctx, 31, 0x64FEACu);
    ctx->pc = 0x64FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FEA4u;
    // 0x64fea8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64FEA4u, 0x64FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FEACu;
label_64feac:
    // 0x64feac: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x64FEACu;
    {
        const bool branch_taken_0x64feac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x64feac) {
            ctx->pc = 0x64FEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64FEACu;
            // 0x64feb0: 0xa6720000  sh          $s2, 0x0($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64FF04u;
            goto label_64ff04;
        }
    }
    ctx->pc = 0x64FEB4u;
    // 0x64feb4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64feb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64feb8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64feb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64febc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x64FEBCu;
    {
        const bool branch_taken_0x64febc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FEBCu;
        // 0x64fec0: 0x3a8200ff  xori        $v0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64febc) {
            ctx->pc = 0x64FF00u;
            goto label_64ff00;
        }
    }
    ctx->pc = 0x64FEC4u;
    // 0x64fec4: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x64fec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x64fec8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x64fec8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x64fecc: 0x0  nop
    ctx->pc = 0x64feccu;
    // NOP
label_64fed0:
    // 0x64fed0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x64fed0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x64fed4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x64fed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x64fed8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64FED8u;
    {
        const bool branch_taken_0x64fed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FED8u;
        // 0x64fedc: 0x2a0200fe  slti        $v0, $s0, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)254) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fed8) {
            ctx->pc = 0x64FF00u;
            goto label_64ff00;
        }
    }
    ctx->pc = 0x64FEE0u;
    // 0x64fee0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64FEE0u;
    {
        const bool branch_taken_0x64fee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FEE0u;
        // 0x64fee4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fee0) {
            ctx->pc = 0x64FF00u;
            goto label_64ff00;
        }
    }
    ctx->pc = 0x64FEE8u;
    // 0x64fee8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x64fee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x64feec: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x64feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x64fef0: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x64fef0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x64fef4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x64fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x64fef8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x64FEF8u;
    {
        const bool branch_taken_0x64fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FEF8u;
        // 0x64fefc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fef8) {
            ctx->pc = 0x64FED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64fed0;
        }
    }
    ctx->pc = 0x64FF00u;
label_64ff00:
    // 0x64ff00: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x64ff00u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
label_64ff04:
    // 0x64ff04: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x64ff04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ff08: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x64ff08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64ff0c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x64ff0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64ff10: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x64ff10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x64ff14: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x64ff14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64ff18: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x64ff18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x64ff1c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x64ff1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x64ff20: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x64ff20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64ff24: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x64ff24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64ff28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x64ff28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64ff2c: 0x3e00008  jr          $ra
    ctx->pc = 0x64FF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FF2Cu;
        // 0x64ff30: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64FF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64FF34u;
    // 0x64ff34: 0x0  nop
    ctx->pc = 0x64ff34u;
    // NOP
}
