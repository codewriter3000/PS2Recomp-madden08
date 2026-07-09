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

// Function: sub_001EB988
// Address: 0x1eb988 - 0x1ebbb8
void sub_001EB988_0x1eb988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB988_0x1eb988");
#endif

    switch (ctx->pc) {
        case 0x1eb9f0u: goto label_1eb9f0;
        case 0x1eba14u: goto label_1eba14;
        case 0x1eba38u: goto label_1eba38;
        case 0x1ebabcu: goto label_1ebabc;
        case 0x1ebae8u: goto label_1ebae8;
        case 0x1ebafcu: goto label_1ebafc;
        default: break;
    }

    ctx->pc = 0x1eb988u;

    // 0x1eb988: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1eb988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1eb98c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1eb98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1eb990: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1eb990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb994: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1eb994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1eb998: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1eb998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1eb99c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1eb99cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9a0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1eb9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1eb9a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1eb9a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9a8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x1eb9a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1eb9ac: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1eb9acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9b0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb9b4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1eb9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1eb9b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1eb9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1eb9bc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1eb9bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1eb9c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eb9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eb9c4: 0x24a5d8b8  addiu       $a1, $a1, -0x2748
    ctx->pc = 0x1eb9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957240));
    // 0x1eb9c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eb9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eb9cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9d0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eb9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eb9d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eb9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1eb9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1eb9dc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1eb9dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9e0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1eb9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1eb9e4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1eb9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1eb9e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB9E8u;
    SET_GPR_U32(ctx, 31, 0x1EB9F0u);
    ctx->pc = 0x1EB9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9E8u;
    // 0x1eb9ec: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB9E8u, 0x1EB9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9F0u;
label_1eb9f0:
    // 0x1eb9f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9f4: 0x16200064  bnez        $s1, . + 4 + (0x64 << 2)
    ctx->pc = 0x1EB9F4u;
    {
        const bool branch_taken_0x1eb9f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB9F4u;
        // 0x1eb9f8: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb9f4) {
            ctx->pc = 0x1EBB88u;
            goto label_1ebb88;
        }
    }
    ctx->pc = 0x1EB9FCu;
    // 0x1eb9fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eba00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eba00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba04: 0x24a5d900  addiu       $a1, $a1, -0x2700
    ctx->pc = 0x1eba04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957312));
    // 0x1eba08: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1eba08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1eba0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBA0Cu;
    SET_GPR_U32(ctx, 31, 0x1EBA14u);
    ctx->pc = 0x1EBA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA0Cu;
    // 0x1eba10: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBA0Cu, 0x1EBA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA14u;
label_1eba14:
    // 0x1eba14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eba14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba18: 0x1620005c  bnez        $s1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1EBA18u;
    {
        const bool branch_taken_0x1eba18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA18u;
        // 0x1eba1c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba18) {
            ctx->pc = 0x1EBB8Cu;
            goto label_1ebb8c;
        }
    }
    ctx->pc = 0x1EBA20u;
    // 0x1eba20: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eba20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eba24: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1eba24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba28: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x1eba28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    // 0x1eba2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eba2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBA30u;
    SET_GPR_U32(ctx, 31, 0x1EBA38u);
    ctx->pc = 0x1EBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA30u;
    // 0x1eba34: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBA30u, 0x1EBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA38u;
label_1eba38:
    // 0x1eba38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eba38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eba3c: 0x16200053  bnez        $s1, . + 4 + (0x53 << 2)
    ctx->pc = 0x1EBA3Cu;
    {
        const bool branch_taken_0x1eba3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA3Cu;
        // 0x1eba40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba3c) {
            ctx->pc = 0x1EBB8Cu;
            goto label_1ebb8c;
        }
    }
    ctx->pc = 0x1EBA44u;
    // 0x1eba44: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x1eba44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1eba48: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EBA48u;
    {
        const bool branch_taken_0x1eba48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA48u;
        // 0x1eba4c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba48) {
            ctx->pc = 0x1EBA98u;
            goto label_1eba98;
        }
    }
    ctx->pc = 0x1EBA50u;
    // 0x1eba50: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1eba50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1eba54: 0x2442d970  addiu       $v0, $v0, -0x2690
    ctx->pc = 0x1eba54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957424));
    // 0x1eba58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1eba58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eba5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1eba5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1eba60: 0x800008  jr          $a0
    ctx->pc = 0x1EBA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1EBA68u: goto label_1eba68;
            case 0x1EBA70u: goto label_1eba70;
            case 0x1EBA78u: goto label_1eba78;
            case 0x1EBA80u: goto label_1eba80;
            case 0x1EBA88u: goto label_1eba88;
            case 0x1EBA90u: goto label_1eba90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBA60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EBA68u;
label_1eba68:
    // 0x1eba68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EBA68u;
    {
        const bool branch_taken_0x1eba68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA68u;
        // 0x1eba6c: 0x3c104c55  lui         $s0, 0x4C55 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba68) {
            ctx->pc = 0x1EBA94u;
            goto label_1eba94;
        }
    }
    ctx->pc = 0x1EBA70u;
label_1eba70:
    // 0x1eba70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBA70u;
    {
        const bool branch_taken_0x1eba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA70u;
        // 0x1eba74: 0x3c104555  lui         $s0, 0x4555 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17749 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba70) {
            ctx->pc = 0x1EBA94u;
            goto label_1eba94;
        }
    }
    ctx->pc = 0x1EBA78u;
label_1eba78:
    // 0x1eba78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBA78u;
    {
        const bool branch_taken_0x1eba78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA78u;
        // 0x1eba7c: 0x3c104c4d  lui         $s0, 0x4C4D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19533 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba78) {
            ctx->pc = 0x1EBA94u;
            goto label_1eba94;
        }
    }
    ctx->pc = 0x1EBA80u;
label_1eba80:
    // 0x1eba80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EBA80u;
    {
        const bool branch_taken_0x1eba80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA80u;
        // 0x1eba84: 0x3c104c4c  lui         $s0, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba80) {
            ctx->pc = 0x1EBA94u;
            goto label_1eba94;
        }
    }
    ctx->pc = 0x1EBA88u;
label_1eba88:
    // 0x1eba88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EBA88u;
    {
        const bool branch_taken_0x1eba88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA88u;
        // 0x1eba8c: 0x3c105343  lui         $s0, 0x5343 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21315 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba88) {
            ctx->pc = 0x1EBA94u;
            goto label_1eba94;
        }
    }
    ctx->pc = 0x1EBA90u;
label_1eba90:
    // 0x1eba90: 0x3c10424c  lui         $s0, 0x424C
    ctx->pc = 0x1eba90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16972 << 16));
label_1eba94:
    // 0x1eba94: 0x36104353  ori         $s0, $s0, 0x4353
    ctx->pc = 0x1eba94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)17235);
label_1eba98:
    // 0x1eba98: 0x1620003c  bnez        $s1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1EBA98u;
    {
        const bool branch_taken_0x1eba98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA98u;
        // 0x1eba9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eba98) {
            ctx->pc = 0x1EBB8Cu;
            goto label_1ebb8c;
        }
    }
    ctx->pc = 0x1EBAA0u;
    // 0x1ebaa0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x1ebaa0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ebaa4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ebaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ebaa8: 0x24a5d938  addiu       $a1, $a1, -0x26C8
    ctx->pc = 0x1ebaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957368));
    // 0x1ebaac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ebaacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBAB4u;
    SET_GPR_U32(ctx, 31, 0x1EBABCu);
    ctx->pc = 0x1EBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBAB4u;
    // 0x1ebab8: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBAB4u, 0x1EBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBABCu;
label_1ebabc:
    // 0x1ebabc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ebabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebac0: 0x16200032  bnez        $s1, . + 4 + (0x32 << 2)
    ctx->pc = 0x1EBAC0u;
    {
        const bool branch_taken_0x1ebac0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBAC0u;
        // 0x1ebac4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebac0) {
            ctx->pc = 0x1EBB8Cu;
            goto label_1ebb8c;
        }
    }
    ctx->pc = 0x1EBAC8u;
    // 0x1ebac8: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1ebac8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ebacc: 0x0  nop
    ctx->pc = 0x1ebaccu;
    // NOP
    // 0x1ebad0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ebad0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ebad4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x1ebad4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1ebad8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebad8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebadc: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x1ebadcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x1ebae0: 0xc07a720  jal         func_1E9C80
    ctx->pc = 0x1EBAE0u;
    SET_GPR_U32(ctx, 31, 0x1EBAE8u);
    ctx->pc = 0x1E9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9C80u, 0x1EBAE0u, 0x1EBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAE8u;
label_1ebae8:
    // 0x1ebae8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1ebae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ebaec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBAECu;
    {
        const bool branch_taken_0x1ebaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBAECu;
        // 0x1ebaf0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebaec) {
            ctx->pc = 0x1EBB04u;
            goto label_1ebb04;
        }
    }
    ctx->pc = 0x1EBAF4u;
    // 0x1ebaf4: 0xc07a720  jal         func_1E9C80
    ctx->pc = 0x1EBAF4u;
    SET_GPR_U32(ctx, 31, 0x1EBAFCu);
    ctx->pc = 0x1E9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9C80u, 0x1EBAF4u, 0x1EBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBAFCu;
label_1ebafc:
    // 0x1ebafc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EBAFCu;
    {
        const bool branch_taken_0x1ebafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBAFCu;
        // 0x1ebb00: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebafc) {
            ctx->pc = 0x1EBB10u;
            goto label_1ebb10;
        }
    }
    ctx->pc = 0x1EBB04u;
label_1ebb04:
    // 0x1ebb04: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1ebb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ebb08: 0x28c20065  slti        $v0, $a2, 0x65
    ctx->pc = 0x1ebb08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1ebb0c: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x1ebb0cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_1ebb10:
    // 0x1ebb10: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1ebb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ebb14: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBB14u;
    {
        const bool branch_taken_0x1ebb14 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB14u;
        // 0x1ebb18: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebb14) {
            ctx->pc = 0x1EBB30u;
            goto label_1ebb30;
        }
    }
    ctx->pc = 0x1EBB1Cu;
    // 0x1ebb1c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ebb1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ebb20: 0x0  nop
    ctx->pc = 0x1ebb20u;
    // NOP
    // 0x1ebb24: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ebb24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ebb28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EBB28u;
    {
        const bool branch_taken_0x1ebb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebb28) {
            ctx->pc = 0x1EBB48u;
            goto label_1ebb48;
        }
    }
    ctx->pc = 0x1EBB30u;
label_1ebb30:
    // 0x1ebb30: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ebb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ebb34: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ebb34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ebb38: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1ebb38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ebb3c: 0x0  nop
    ctx->pc = 0x1ebb3cu;
    // NOP
    // 0x1ebb40: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ebb40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ebb44: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x1ebb44u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_1ebb48:
    // 0x1ebb48: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1ebb48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1ebb4c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1ebb4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1ebb50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ebb50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ebb54: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1ebb54u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ebb58: 0x0  nop
    ctx->pc = 0x1ebb58u;
    // NOP
    // 0x1ebb5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ebb5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ebb60: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1ebb60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1ebb64: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ebb64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ebb68: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ebb68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1ebb6c: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x1ebb6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x1ebb70: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBB70u;
    {
        const bool branch_taken_0x1ebb70 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBB70u;
        // 0x1ebb74: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebb70) {
            ctx->pc = 0x1EBB88u;
            goto label_1ebb88;
        }
    }
    ctx->pc = 0x1EBB78u;
    // 0x1ebb78: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1ebb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ebb7c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1ebb7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ebb80: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1ebb80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ebb84: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1ebb84u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1ebb88:
    // 0x1ebb88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ebb88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ebb8c:
    // 0x1ebb8c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1ebb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ebb90: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1ebb90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ebb94: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1ebb94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ebb98: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ebb98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ebb9c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1ebb9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ebba0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1ebba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ebba4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ebba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ebba8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x1ebba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ebbac: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBBACu;
        // 0x1ebbb0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBBB4u;
    // 0x1ebbb4: 0x0  nop
    ctx->pc = 0x1ebbb4u;
    // NOP
}
