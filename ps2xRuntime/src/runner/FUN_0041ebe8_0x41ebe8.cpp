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

// Function: FUN_0041ebe8
// Address: 0x41ebe8 - 0x41ede0
void FUN_0041ebe8_0x41ebe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041ebe8_0x41ebe8");
#endif

    switch (ctx->pc) {
        case 0x41ec48u: goto label_41ec48;
        case 0x41ec60u: goto label_41ec60;
        case 0x41ec6cu: goto label_41ec6c;
        case 0x41ec7cu: goto label_41ec7c;
        case 0x41ec88u: goto label_41ec88;
        case 0x41ec94u: goto label_41ec94;
        case 0x41ece4u: goto label_41ece4;
        case 0x41ecfcu: goto label_41ecfc;
        case 0x41ed0cu: goto label_41ed0c;
        case 0x41ed1cu: goto label_41ed1c;
        case 0x41ed48u: goto label_41ed48;
        case 0x41ed54u: goto label_41ed54;
        case 0x41ed60u: goto label_41ed60;
        case 0x41ed6cu: goto label_41ed6c;
        default: break;
    }

    ctx->pc = 0x41ebe8u;

    // 0x41ebe8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x41ebe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x41ebec: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x41ebecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x41ebf0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x41ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x41ebf4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x41ebf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x41ebf8: 0x3c13000a  lui         $s3, 0xA
    ctx->pc = 0x41ebf8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)10 << 16));
    // 0x41ebfc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x41ebfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x41ec00: 0x3c1700ff  lui         $s7, 0xFF
    ctx->pc = 0x41ec00u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)255 << 16));
    // 0x41ec04: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x41ec04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x41ec08: 0x3673aaaa  ori         $s3, $s3, 0xAAAA
    ctx->pc = 0x41ec08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)43690);
    // 0x41ec0c: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x41ec0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x41ec10: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x41ec10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x41ec14: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x41ec14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x41ec18: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x41ec18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec1c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x41ec1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x41ec20: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x41ec20u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x41ec24: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x41ec24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x41ec28: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x41ec28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x41ec2c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x41ec2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x41ec30: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x41ec30u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x41ec34: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x41ec34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x41ec38: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x41ec38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x41ec3c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x41ec3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x41ec40: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x41ec40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x41ec44: 0x0  nop
    ctx->pc = 0x41ec44u;
    // NOP
label_41ec48:
    // 0x41ec48: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x41ec48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x41ec4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec50: 0x53b023  subu        $s6, $v0, $s3
    ctx->pc = 0x41ec50u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x41ec54: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x41ec54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec58: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x41ec58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x41ec5c: 0x0  nop
    ctx->pc = 0x41ec5cu;
    // NOP
label_41ec60:
    // 0x41ec60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41ec60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec64: 0xc10d2f6  jal         func_434BD8
    ctx->pc = 0x41EC64u;
    SET_GPR_U32(ctx, 31, 0x41EC6Cu);
    ctx->pc = 0x41EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EC64u;
    // 0x41ec68: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434BD8u, 0x41EC64u, 0x41EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EC6Cu;
label_41ec6c:
    // 0x41ec6c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x41ec6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41ec70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec74: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x41EC74u;
    SET_GPR_U32(ctx, 31, 0x41EC7Cu);
    ctx->pc = 0x41EC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EC74u;
    // 0x41ec78: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x41EC74u, 0x41EC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EC7Cu;
label_41ec7c:
    // 0x41ec7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41ec7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ec80: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x41EC80u;
    SET_GPR_U32(ctx, 31, 0x41EC88u);
    ctx->pc = 0x41EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EC80u;
    // 0x41ec84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x41EC80u, 0x41EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EC88u;
label_41ec88:
    // 0x41ec88: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x41ec88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41ec8c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x41EC8Cu;
    SET_GPR_U32(ctx, 31, 0x41EC94u);
    ctx->pc = 0x41EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41EC8Cu;
    // 0x41ec90: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x41EC8Cu, 0x41EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41EC94u;
label_41ec94:
    // 0x41ec94: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x41ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41ec98: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x41ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41ec9c: 0x771824  and         $v1, $v1, $s7
    ctx->pc = 0x41ec9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 23));
    // 0x41eca0: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x41eca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x41eca4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41ECA4u;
    {
        const bool branch_taken_0x41eca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41ECA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ECA4u;
        // 0x41eca8: 0xafa30040  sw          $v1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eca4) {
            ctx->pc = 0x41ECB8u;
            goto label_41ecb8;
        }
    }
    ctx->pc = 0x41ECACu;
    // 0x41ecac: 0x76102a  slt         $v0, $v1, $s6
    ctx->pc = 0x41ecacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x41ecb0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x41ECB0u;
    {
        const bool branch_taken_0x41ecb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41ecb0) {
            ctx->pc = 0x41ECB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41ECB0u;
            // 0x41ecb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41ECC8u;
            goto label_41ecc8;
        }
    }
    ctx->pc = 0x41ECB8u;
label_41ecb8:
    // 0x41ecb8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x41ecb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x41ecbc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x41ecbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x41ecc0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x41ecc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x41ecc4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x41ecc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_41ecc8:
    // 0x41ecc8: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x41ecc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x41eccc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x41ECCCu;
    {
        const bool branch_taken_0x41eccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ECCCu;
        // 0x41ecd0: 0x8fa60044  lw          $a2, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eccc) {
            ctx->pc = 0x41EC60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41ec60;
        }
    }
    ctx->pc = 0x41ECD4u;
    // 0x41ecd4: 0x1aa0002d  blez        $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x41ECD4u;
    {
        const bool branch_taken_0x41ecd4 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x41ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ECD4u;
        // 0x41ecd8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ecd4) {
            ctx->pc = 0x41ED8Cu;
            goto label_41ed8c;
        }
    }
    ctx->pc = 0x41ECDCu;
    // 0x41ecdc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x41ECDCu;
    SET_GPR_U32(ctx, 31, 0x41ECE4u);
    ctx->pc = 0x41ECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ECDCu;
    // 0x41ece0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x41ECDCu, 0x41ECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ECE4u;
label_41ece4:
    // 0x41ece4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41ece4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41ece8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x41ece8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ecec: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x41ececu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x41ecf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41ecf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ecf4: 0xc10d2f6  jal         func_434BD8
    ctx->pc = 0x41ECF4u;
    SET_GPR_U32(ctx, 31, 0x41ECFCu);
    ctx->pc = 0x41ECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ECF4u;
    // 0x41ecf8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434BD8u, 0x41ECF4u, 0x41ECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ECFCu;
label_41ecfc:
    // 0x41ecfc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x41ecfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ed00: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x41ed00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ed04: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x41ED04u;
    SET_GPR_U32(ctx, 31, 0x41ED0Cu);
    ctx->pc = 0x41ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ED04u;
    // 0x41ed08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x41ED04u, 0x41ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ED0Cu;
label_41ed0c:
    // 0x41ed0c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x41ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x41ed10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41ed10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ed14: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x41ED14u;
    SET_GPR_U32(ctx, 31, 0x41ED1Cu);
    ctx->pc = 0x41ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ED14u;
    // 0x41ed18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x41ED14u, 0x41ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ED1Cu;
label_41ed1c:
    // 0x41ed1c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x41ed1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41ed20: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41ed20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41ed24: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x41ed24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ed28: 0x24503900  addiu       $s0, $v0, 0x3900
    ctx->pc = 0x41ed28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41ed2c: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x41ed2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x41ed30: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x41ed30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x943920u));
    // 0x41ed34: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x41ed34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x41ed38: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x41ed38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ed3c: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x41ed3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x41ed40: 0xc10d932  jal         func_4364C8
    ctx->pc = 0x41ED40u;
    SET_GPR_U32(ctx, 31, 0x41ED48u);
    ctx->pc = 0x41ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ED40u;
    // 0x41ed44: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4364C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4364C8u, 0x41ED40u, 0x41ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ED48u;
label_41ed48:
    // 0x41ed48: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x41ed48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x41ed4c: 0xc10d926  jal         func_436498
    ctx->pc = 0x41ED4Cu;
    SET_GPR_U32(ctx, 31, 0x41ED54u);
    ctx->pc = 0x41ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ED4Cu;
    // 0x41ed50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436498u, 0x41ED4Cu, 0x41ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ED54u;
label_41ed54:
    // 0x41ed54: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x41ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x41ed58: 0xc10d8fc  jal         func_4363F0
    ctx->pc = 0x41ED58u;
    SET_GPR_U32(ctx, 31, 0x41ED60u);
    ctx->pc = 0x41ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ED58u;
    // 0x41ed5c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4363F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4363F0u, 0x41ED58u, 0x41ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ED60u;
label_41ed60:
    // 0x41ed60: 0x24040076  addiu       $a0, $zero, 0x76
    ctx->pc = 0x41ed60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x41ed64: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41ED64u;
    SET_GPR_U32(ctx, 31, 0x41ED6Cu);
    ctx->pc = 0x41ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ED64u;
    // 0x41ed68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41ED64u, 0x41ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ED6Cu;
label_41ed6c:
    // 0x41ed6c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x41ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x41ed70: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x41ed70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x41ed74: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x41ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x41ed78: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x41ed78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x41ed7c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x41ED7Cu;
    {
        const bool branch_taken_0x41ed7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ED7Cu;
        // 0x41ed80: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ed7c) {
            ctx->pc = 0x41EDACu;
            goto label_41edac;
        }
    }
    ctx->pc = 0x41ED84u;
    // 0x41ed84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x41ED84u;
    {
        const bool branch_taken_0x41ed84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ED84u;
        // 0x41ed88: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ed84) {
            ctx->pc = 0x41EDACu;
            goto label_41edac;
        }
    }
    ctx->pc = 0x41ED8Cu;
label_41ed8c:
    // 0x41ed8c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x41ed8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x41ed90: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41ed90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41ed94: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x41ed94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x41ed98: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x41ed98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x41ed9c: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x41ed9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x41eda0: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x41eda0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x41eda4: 0x1040ffa8  beqz        $v0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x41EDA4u;
    {
        const bool branch_taken_0x41eda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EDA4u;
        // 0x41eda8: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41eda4) {
            ctx->pc = 0x41EC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41ec48;
        }
    }
    ctx->pc = 0x41EDACu;
label_41edac:
    // 0x41edac: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x41edacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x41edb0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x41edb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x41edb4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x41edb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x41edb8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x41edb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x41edbc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x41edbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41edc0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x41edc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41edc4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x41edc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41edc8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x41edc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41edcc: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x41edccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41edd0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x41edd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41edd4: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x41edd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41edd8: 0x3e00008  jr          $ra
    ctx->pc = 0x41EDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41EDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41EDD8u;
        // 0x41eddc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41EDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41EDE0u;
}
