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

// Function: FUN_004b5e40
// Address: 0x4b5e40 - 0x4b603c
void FUN_004b5e40_0x4b5e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b5e40_0x4b5e40");
#endif

    switch (ctx->pc) {
        case 0x4b5e90u: goto label_4b5e90;
        case 0x4b5ec0u: goto label_4b5ec0;
        case 0x4b5edcu: goto label_4b5edc;
        case 0x4b5eecu: goto label_4b5eec;
        case 0x4b5f08u: goto label_4b5f08;
        case 0x4b5f34u: goto label_4b5f34;
        case 0x4b5f54u: goto label_4b5f54;
        case 0x4b5f60u: goto label_4b5f60;
        case 0x4b5f9cu: goto label_4b5f9c;
        default: break;
    }

    ctx->pc = 0x4b5e40u;

    // 0x4b5e40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b5e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b5e44: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b5e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b5e48: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b5e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b5e4c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b5e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e50: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b5e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b5e54: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4b5e54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e58: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b5e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b5e5c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4b5e5cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b5e60: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b5e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b5e64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b5e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e68: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b5e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b5e6c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4b5e6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b5e70: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b5e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b5e74: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4b5e74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e78: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b5e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b5e7c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4b5e7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b5e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b5e84: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b5e84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5e88: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B5E88u;
    SET_GPR_U32(ctx, 31, 0x4B5E90u);
    ctx->pc = 0x4B5E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5E88u;
    // 0x4b5e8c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B5E88u, 0x4B5E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5E90u;
label_4b5e90:
    // 0x4b5e90: 0x1214005e  beq         $s0, $s4, . + 4 + (0x5E << 2)
    ctx->pc = 0x4B5E90u;
    {
        const bool branch_taken_0x4b5e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x4B5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5E90u;
        // 0x4b5e94: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5e90) {
            ctx->pc = 0x4B600Cu;
            goto label_4b600c;
        }
    }
    ctx->pc = 0x4B5E98u;
    // 0x4b5e98: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B5E98u;
    {
        const bool branch_taken_0x4b5e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5E98u;
        // 0x4b5e9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5e98) {
            ctx->pc = 0x4B5EB0u;
            goto label_4b5eb0;
        }
    }
    ctx->pc = 0x4B5EA0u;
    // 0x4b5ea0: 0x1202003c  beq         $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4B5EA0u;
    {
        const bool branch_taken_0x4b5ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B5EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EA0u;
        // 0x4b5ea4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ea0) {
            ctx->pc = 0x4B5F94u;
            goto label_4b5f94;
        }
    }
    ctx->pc = 0x4B5EA8u;
    // 0x4b5ea8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4B5EA8u;
    {
        const bool branch_taken_0x4b5ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EA8u;
        // 0x4b5eac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ea8) {
            ctx->pc = 0x4B6014u;
            goto label_4b6014;
        }
    }
    ctx->pc = 0x4B5EB0u;
label_4b5eb0:
    // 0x4b5eb0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b5eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b5eb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b5eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5eb8: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B5EB8u;
    SET_GPR_U32(ctx, 31, 0x4B5EC0u);
    ctx->pc = 0x4B5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5EB8u;
    // 0x4b5ebc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B5EB8u, 0x4B5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5EC0u;
label_4b5ec0:
    // 0x4b5ec0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4b5ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b5ec4: 0x14540007  bne         $v0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B5EC4u;
    {
        const bool branch_taken_0x4b5ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4B5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EC4u;
        // 0x4b5ec8: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ec4) {
            ctx->pc = 0x4B5EE4u;
            goto label_4b5ee4;
        }
    }
    ctx->pc = 0x4B5ECCu;
    // 0x4b5ecc: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B5ECCu;
    {
        const bool branch_taken_0x4b5ecc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5ECCu;
        // 0x4b5ed0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ecc) {
            ctx->pc = 0x4B5EF0u;
            goto label_4b5ef0;
        }
    }
    ctx->pc = 0x4B5ED4u;
    // 0x4b5ed4: 0xc12d67c  jal         func_4B59F0
    ctx->pc = 0x4B5ED4u;
    SET_GPR_U32(ctx, 31, 0x4B5EDCu);
    ctx->pc = 0x4B5ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5ED4u;
    // 0x4b5ed8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B59F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B59F0u, 0x4B5ED4u, 0x4B5EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5EDCu;
label_4b5edc:
    // 0x4b5edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4B5EDCu;
    {
        const bool branch_taken_0x4b5edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5EDCu;
        // 0x4b5ee0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5edc) {
            ctx->pc = 0x4B5EF0u;
            goto label_4b5ef0;
        }
    }
    ctx->pc = 0x4B5EE4u;
label_4b5ee4:
    // 0x4b5ee4: 0xc12d67c  jal         func_4B59F0
    ctx->pc = 0x4B5EE4u;
    SET_GPR_U32(ctx, 31, 0x4B5EECu);
    ctx->pc = 0x4B5EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5EE4u;
    // 0x4b5ee8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B59F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B59F0u, 0x4B5EE4u, 0x4B5EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5EECu;
label_4b5eec:
    // 0x4b5eec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4b5eecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4b5ef0:
    // 0x4b5ef0: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x4b5ef0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4b5ef4: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x4b5ef4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4b5ef8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b5ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5efc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b5efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f00: 0xc12d6b4  jal         func_4B5AD0
    ctx->pc = 0x4B5F00u;
    SET_GPR_U32(ctx, 31, 0x4B5F08u);
    ctx->pc = 0x4B5F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F00u;
    // 0x4b5f04: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B5AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B5AD0u, 0x4B5F00u, 0x4B5F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F08u;
label_4b5f08:
    // 0x4b5f08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b5f08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b5f0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b5f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b5f10: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b5f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b5f14: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4b5f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4b5f18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b5f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f1c: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b5f1cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b5f20: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b5f20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f24: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b5f24u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b5f28: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4b5f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f2c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B5F2Cu;
    SET_GPR_U32(ctx, 31, 0x4B5F34u);
    ctx->pc = 0x4B5F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F2Cu;
    // 0x4b5f30: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B5F2Cu, 0x4B5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F34u;
label_4b5f34:
    // 0x4b5f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b5f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5f38: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b5f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b5f3c: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x4b5f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x4b5f40: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4b5f40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b5f44: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x4b5f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4b5f48: 0x768021  addu        $s0, $v1, $s6
    ctx->pc = 0x4b5f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x4b5f4c: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4B5F4Cu;
    SET_GPR_U32(ctx, 31, 0x4B5F54u);
    ctx->pc = 0x4B5F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F4Cu;
    // 0x4b5f50: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4B5F4Cu, 0x4B5F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F54u;
label_4b5f54:
    // 0x4b5f54: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4b5f54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4b5f58: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4B5F58u;
    SET_GPR_U32(ctx, 31, 0x4B5F60u);
    ctx->pc = 0x4B5F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F58u;
    // 0x4b5f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4B5F58u, 0x4B5F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F60u;
label_4b5f60:
    // 0x4b5f60: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b5f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b5f64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4b5f64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4b5f68: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4b5f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b5f6c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4b5f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b5f70: 0x0  nop
    ctx->pc = 0x4b5f70u;
    // NOP
    // 0x4b5f74: 0x0  nop
    ctx->pc = 0x4b5f74u;
    // NOP
    // 0x4b5f78: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4b5f78u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4b5f7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4b5f7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4b5f80: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x4b5f80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4b5f84: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4b5f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b5f88: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b5f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b5f8c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4B5F8Cu;
    {
        const bool branch_taken_0x4b5f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5F8Cu;
        // 0x4b5f90: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5f8c) {
            ctx->pc = 0x4B600Cu;
            goto label_4b600c;
        }
    }
    ctx->pc = 0x4B5F94u;
label_4b5f94:
    // 0x4b5f94: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B5F94u;
    SET_GPR_U32(ctx, 31, 0x4B5F9Cu);
    ctx->pc = 0x4B5F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B5F94u;
    // 0x4b5f98: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B5F94u, 0x4B5F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B5F9Cu;
label_4b5f9c:
    // 0x4b5f9c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b5f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b5fa0: 0x1452001b  bne         $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B5FA0u;
    {
        const bool branch_taken_0x4b5fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4B5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5FA0u;
        // 0x4b5fa4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5fa0) {
            ctx->pc = 0x4B6010u;
            goto label_4b6010;
        }
    }
    ctx->pc = 0x4B5FA8u;
    // 0x4b5fa8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b5fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b5fac: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4b5facu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4b5fb0: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b5fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b5fb4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4b5fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4b5fb8: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4b5fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b5fbc: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4b5fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b5fc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b5fc4: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b5fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b5fc8: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b5fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b5fcc: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4b5fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b5fd0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b5fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b5fd4: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b5fd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b5fd8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4b5fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4b5fdc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4b5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4b5fe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b5fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b5fe4: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b5fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b5fe8: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4b5fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4b5fec: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4b5fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b5ff0: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4b5ff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4b5ff4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B5FF4u;
    {
        const bool branch_taken_0x4b5ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B5FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B5FF4u;
        // 0x4b5ff8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b5ff4) {
            ctx->pc = 0x4B6014u;
            goto label_4b6014;
        }
    }
    ctx->pc = 0x4B5FFCu;
    // 0x4b5ffc: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b6000: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b6000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b6004: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b6004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b6008: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x4b6008u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_4b600c:
    // 0x4b600c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b600cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4b6010:
    // 0x4b6010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b6010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b6014:
    // 0x4b6014: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b6014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b6018: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b6018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b601c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b601cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b6020: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b6020u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b6024: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b6024u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b6028: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b6028u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b602c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b602cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b6030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b6030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b6034: 0x3e00008  jr          $ra
    ctx->pc = 0x4B6034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6034u;
        // 0x4b6038: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B6034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B603Cu;
}
