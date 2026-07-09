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

// Function: sub_005ECD30
// Address: 0x5ecd30 - 0x5ece68
void sub_005ECD30_0x5ecd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ECD30_0x5ecd30");
#endif

    switch (ctx->pc) {
        case 0x5ecd58u: goto label_5ecd58;
        case 0x5ecd60u: goto label_5ecd60;
        case 0x5ecd70u: goto label_5ecd70;
        case 0x5ecdd4u: goto label_5ecdd4;
        case 0x5ecdf0u: goto label_5ecdf0;
        case 0x5ece18u: goto label_5ece18;
        case 0x5ece2cu: goto label_5ece2c;
        case 0x5ece3cu: goto label_5ece3c;
        default: break;
    }

    ctx->pc = 0x5ecd30u;

    // 0x5ecd30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ecd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ecd34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ecd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ecd38: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ecd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5ecd3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5ecd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecd40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ecd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ecd44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ecd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ecd48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ecd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ecd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ecd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ecd50: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ECD50u;
    SET_GPR_U32(ctx, 31, 0x5ECD58u);
    ctx->pc = 0x5ECD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECD50u;
    // 0x5ecd54: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ECD50u, 0x5ECD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECD58u;
label_5ecd58:
    // 0x5ecd58: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5ECD58u;
    SET_GPR_U32(ctx, 31, 0x5ECD60u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5ECD58u, 0x5ECD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECD60u;
label_5ecd60:
    // 0x5ecd60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ecd60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecd64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ecd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecd68: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5ECD68u;
    SET_GPR_U32(ctx, 31, 0x5ECD70u);
    ctx->pc = 0x5ECD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECD68u;
    // 0x5ecd6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5ECD68u, 0x5ECD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECD70u;
label_5ecd70:
    // 0x5ecd70: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5ecd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ecd74: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x5ECD74u;
    {
        const bool branch_taken_0x5ecd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ECD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECD74u;
        // 0x5ecd78: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecd74) {
            ctx->pc = 0x5ECE48u;
            goto label_5ece48;
        }
    }
    ctx->pc = 0x5ECD7Cu;
    // 0x5ecd7c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5ecd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5ecd80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5ecd80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5ecd84: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x5ecd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5ecd88: 0x2c620058  sltiu       $v0, $v1, 0x58
    ctx->pc = 0x5ecd88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x5ecd8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5ECD8Cu;
    {
        const bool branch_taken_0x5ecd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ECD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECD8Cu;
        // 0x5ecd90: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecd8c) {
            ctx->pc = 0x5ECDACu;
            goto label_5ecdac;
        }
    }
    ctx->pc = 0x5ECD94u;
    // 0x5ecd94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ecd94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ecd98: 0x2442df50  addiu       $v0, $v0, -0x20B0
    ctx->pc = 0x5ecd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958928));
    // 0x5ecd9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ecd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ecda0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ecda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ecda4: 0x800008  jr          $a0
    ctx->pc = 0x5ECDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5ECDACu: goto label_5ecdac;
            case 0x5ECE44u: goto label_5ece44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ECDA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5ECDACu;
label_5ecdac:
    // 0x5ecdac: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5ecdacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5ecdb0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ecdb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ecdb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ecdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecdb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ecdb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecdbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ecdbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecdc0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5ecdc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ecdc4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5ecdc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecdc8: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x5ecdc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ecdcc: 0xc182370  jal         func_608DC0
    ctx->pc = 0x5ECDCCu;
    SET_GPR_U32(ctx, 31, 0x5ECDD4u);
    ctx->pc = 0x5ECDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECDCCu;
    // 0x5ecdd0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x5ECDCCu, 0x5ECDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECDD4u;
label_5ecdd4:
    // 0x5ecdd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ecdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecdd8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5ecdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x5ecddc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5ecddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5ecde0: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5ECDE0u;
    {
        const bool branch_taken_0x5ecde0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ECDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECDE0u;
        // 0x5ecde4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ecde0) {
            ctx->pc = 0x5ECE24u;
            goto label_5ece24;
        }
    }
    ctx->pc = 0x5ECDE8u;
    // 0x5ecde8: 0xc182856  jal         func_60A158
    ctx->pc = 0x5ECDE8u;
    SET_GPR_U32(ctx, 31, 0x5ECDF0u);
    ctx->pc = 0x5ECDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECDE8u;
    // 0x5ecdec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x5ECDE8u, 0x5ECDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECDF0u;
label_5ecdf0:
    // 0x5ecdf0: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x5ecdf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x5ecdf4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ecdf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ecdf8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5ecdf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ecdfc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x5ecdfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ece00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ece04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ece08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece0c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5ece0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ece10: 0xc182370  jal         func_608DC0
    ctx->pc = 0x5ECE10u;
    SET_GPR_U32(ctx, 31, 0x5ECE18u);
    ctx->pc = 0x5ECE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECE10u;
    // 0x5ece14: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x5ECE10u, 0x5ECE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECE18u;
label_5ece18:
    // 0x5ece18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ece18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece1c: 0x5213000a  beql        $s0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x5ECE1Cu;
    {
        const bool branch_taken_0x5ece1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x5ece1c) {
            ctx->pc = 0x5ECE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ECE1Cu;
            // 0x5ece20: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ECE48u;
            goto label_5ece48;
        }
    }
    ctx->pc = 0x5ECE24u;
label_5ece24:
    // 0x5ece24: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x5ECE24u;
    SET_GPR_U32(ctx, 31, 0x5ECE2Cu);
    ctx->pc = 0x5ECE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECE24u;
    // 0x5ece28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x5ECE24u, 0x5ECE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECE2Cu;
label_5ece2c:
    // 0x5ece2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ece2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ece30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ece34: 0xc18250e  jal         func_609438
    ctx->pc = 0x5ECE34u;
    SET_GPR_U32(ctx, 31, 0x5ECE3Cu);
    ctx->pc = 0x5ECE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ECE34u;
    // 0x5ece38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x5ECE34u, 0x5ECE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ECE3Cu;
label_5ece3c:
    // 0x5ece3c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5ECE3Cu;
    {
        const bool branch_taken_0x5ece3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ece3c) {
            ctx->pc = 0x5ECE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ECE3Cu;
            // 0x5ece40: 0xa220016c  sb          $zero, 0x16C($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 364), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ECE44u;
            goto label_5ece44;
        }
    }
    ctx->pc = 0x5ECE44u;
label_5ece44:
    // 0x5ece44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ece44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5ece48:
    // 0x5ece48: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ece48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ece4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ece4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ece50: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ece50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ece54: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ece54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ece58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ece58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ece5c: 0x3e00008  jr          $ra
    ctx->pc = 0x5ECE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ECE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ECE5Cu;
        // 0x5ece60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ECE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ECE64u;
    // 0x5ece64: 0x0  nop
    ctx->pc = 0x5ece64u;
    // NOP
}
