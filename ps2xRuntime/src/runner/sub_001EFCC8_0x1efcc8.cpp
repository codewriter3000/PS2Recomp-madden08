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

// Function: sub_001EFCC8
// Address: 0x1efcc8 - 0x1efeb0
void sub_001EFCC8_0x1efcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EFCC8_0x1efcc8");
#endif

    switch (ctx->pc) {
        case 0x1efd08u: goto label_1efd08;
        case 0x1efd3cu: goto label_1efd3c;
        case 0x1efd54u: goto label_1efd54;
        case 0x1efd68u: goto label_1efd68;
        case 0x1efd84u: goto label_1efd84;
        case 0x1efd98u: goto label_1efd98;
        case 0x1efdacu: goto label_1efdac;
        case 0x1efdd0u: goto label_1efdd0;
        case 0x1efe28u: goto label_1efe28;
        case 0x1efe40u: goto label_1efe40;
        case 0x1efe50u: goto label_1efe50;
        case 0x1efe6cu: goto label_1efe6c;
        default: break;
    }

    ctx->pc = 0x1efcc8u;

    // 0x1efcc8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1efcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1efccc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1efcccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1efcd0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1efcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1efcd4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1efcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1efcd8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1efcd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcdc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1efcdcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efce0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1efce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1efce4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1efce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1efce8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1efce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1efcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1efcf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcf4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1efcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1efcf8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1efcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1efcfc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1efcfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1efd00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EFD00u;
    SET_GPR_U32(ctx, 31, 0x1EFD08u);
    ctx->pc = 0x1EFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD00u;
    // 0x1efd04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EFD00u, 0x1EFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD08u;
label_1efd08:
    // 0x1efd08: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1efd08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1efd0c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1efd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1efd10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1efd10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1efd14: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1efd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1efd18: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1efd18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1efd1c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1efd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1efd20: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1efd20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1efd24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd28: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1efd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1efd2c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1efd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1efd30: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1efd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1efd34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFD34u;
    SET_GPR_U32(ctx, 31, 0x1EFD3Cu);
    ctx->pc = 0x1EFD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD34u;
    // 0x1efd38: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFD34u, 0x1EFD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD3Cu;
label_1efd3c:
    // 0x1efd3c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1efd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1efd40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd44: 0x24a5f2b8  addiu       $a1, $a1, -0xD48
    ctx->pc = 0x1efd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963896));
    // 0x1efd48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1efd48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFD4Cu;
    SET_GPR_U32(ctx, 31, 0x1EFD54u);
    ctx->pc = 0x1EFD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD4Cu;
    // 0x1efd50: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFD4Cu, 0x1EFD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD54u;
label_1efd54:
    // 0x1efd54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efd54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd58: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EFD58u;
    {
        const bool branch_taken_0x1efd58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFD58u;
        // 0x1efd5c: 0x3c150013  lui         $s5, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efd58) {
            ctx->pc = 0x1EFDE4u;
            goto label_1efde4;
        }
    }
    ctx->pc = 0x1EFD60u;
    // 0x1efd60: 0x27b20014  addiu       $s2, $sp, 0x14
    ctx->pc = 0x1efd60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1efd64: 0x27b10018  addiu       $s1, $sp, 0x18
    ctx->pc = 0x1efd64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_1efd68:
    // 0x1efd68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd6c: 0x26a5f2f8  addiu       $a1, $s5, -0xD08
    ctx->pc = 0x1efd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294963960));
    // 0x1efd70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1efd70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd74: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1efd74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd78: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1efd78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFD7Cu;
    SET_GPR_U32(ctx, 31, 0x1EFD84u);
    ctx->pc = 0x1EFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD7Cu;
    // 0x1efd80: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFD7Cu, 0x1EFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD84u;
label_1efd84:
    // 0x1efd84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efd84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd88: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EFD88u;
    {
        const bool branch_taken_0x1efd88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFD88u;
        // 0x1efd8c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efd88) {
            ctx->pc = 0x1EFDE4u;
            goto label_1efde4;
        }
    }
    ctx->pc = 0x1EFD90u;
    // 0x1efd90: 0xc07bc02  jal         func_1EF008
    ctx->pc = 0x1EFD90u;
    SET_GPR_U32(ctx, 31, 0x1EFD98u);
    ctx->pc = 0x1EFD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD90u;
    // 0x1efd94: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF008u, 0x1EFD90u, 0x1EFD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD98u;
label_1efd98:
    // 0x1efd98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efd98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd9c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EFD9Cu;
    {
        const bool branch_taken_0x1efd9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFD9Cu;
        // 0x1efda0: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efd9c) {
            ctx->pc = 0x1EFDE4u;
            goto label_1efde4;
        }
    }
    ctx->pc = 0x1EFDA4u;
    // 0x1efda4: 0xc07bc0a  jal         func_1EF028
    ctx->pc = 0x1EFDA4u;
    SET_GPR_U32(ctx, 31, 0x1EFDACu);
    ctx->pc = 0x1EFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFDA4u;
    // 0x1efda8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF028u, 0x1EFDA4u, 0x1EFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDACu;
label_1efdac:
    // 0x1efdac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efdacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efdb0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EFDB0u;
    {
        const bool branch_taken_0x1efdb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFDB0u;
        // 0x1efdb4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efdb0) {
            ctx->pc = 0x1EFDE4u;
            goto label_1efde4;
        }
    }
    ctx->pc = 0x1EFDB8u;
    // 0x1efdb8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1efdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1efdbc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1efdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1efdc0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1efdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1efdc4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1efdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efdc8: 0xc07bc12  jal         func_1EF048
    ctx->pc = 0x1EFDC8u;
    SET_GPR_U32(ctx, 31, 0x1EFDD0u);
    ctx->pc = 0x1EFDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFDC8u;
    // 0x1efdcc: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF048u, 0x1EFDC8u, 0x1EFDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDD0u;
label_1efdd0:
    // 0x1efdd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efdd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efdd4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFDD4u;
    {
        const bool branch_taken_0x1efdd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFDD4u;
        // 0x1efdd8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efdd4) {
            ctx->pc = 0x1EFDE4u;
            goto label_1efde4;
        }
    }
    ctx->pc = 0x1EFDDCu;
    // 0x1efddc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1EFDDCu;
    {
        const bool branch_taken_0x1efddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFDDCu;
        // 0x1efde0: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efddc) {
            ctx->pc = 0x1EFD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1efd68;
        }
    }
    ctx->pc = 0x1EFDE4u;
label_1efde4:
    // 0x1efde4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EFDE4u;
    {
        const bool branch_taken_0x1efde4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFDE4u;
        // 0x1efde8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efde4) {
            ctx->pc = 0x1EFE08u;
            goto label_1efe08;
        }
    }
    ctx->pc = 0x1EFDECu;
    // 0x1efdec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1efdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1efdf0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EFDF0u;
    {
        const bool branch_taken_0x1efdf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFDF0u;
        // 0x1efdf4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efdf0) {
            ctx->pc = 0x1EFE08u;
            goto label_1efe08;
        }
    }
    ctx->pc = 0x1EFDF8u;
    // 0x1efdf8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFDF8u;
    {
        const bool branch_taken_0x1efdf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFDF8u;
        // 0x1efdfc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efdf8) {
            ctx->pc = 0x1EFE08u;
            goto label_1efe08;
        }
    }
    ctx->pc = 0x1EFE00u;
    // 0x1efe00: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFE00u;
    {
        const bool branch_taken_0x1efe00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EFE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE00u;
        // 0x1efe04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe00) {
            ctx->pc = 0x1EFE10u;
            goto label_1efe10;
        }
    }
    ctx->pc = 0x1EFE08u;
label_1efe08:
    // 0x1efe08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1efe08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efe0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1efe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1efe10:
    // 0x1efe10: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EFE10u;
    {
        const bool branch_taken_0x1efe10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE10u;
        // 0x1efe14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe10) {
            ctx->pc = 0x1EFE30u;
            goto label_1efe30;
        }
    }
    ctx->pc = 0x1EFE18u;
    // 0x1efe18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EFE18u;
    {
        const bool branch_taken_0x1efe18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE18u;
        // 0x1efe1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe18) {
            ctx->pc = 0x1EFE40u;
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFE20u;
    // 0x1efe20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EFE20u;
    SET_GPR_U32(ctx, 31, 0x1EFE28u);
    ctx->pc = 0x1EFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE20u;
    // 0x1efe24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EFE20u, 0x1EFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE28u;
label_1efe28:
    // 0x1efe28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EFE28u;
    {
        const bool branch_taken_0x1efe28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE28u;
        // 0x1efe2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe28) {
            ctx->pc = 0x1EFE40u;
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFE30u;
label_1efe30:
    // 0x1efe30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFE30u;
    {
        const bool branch_taken_0x1efe30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efe30) {
            ctx->pc = 0x1EFE40u;
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFE38u;
    // 0x1efe38: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EFE38u;
    SET_GPR_U32(ctx, 31, 0x1EFE40u);
    ctx->pc = 0x1EFE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE38u;
    // 0x1efe3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EFE38u, 0x1EFE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE40u;
label_1efe40:
    // 0x1efe40: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EFE40u;
    {
        const bool branch_taken_0x1efe40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE40u;
        // 0x1efe44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe40) {
            ctx->pc = 0x1EFE78u;
            goto label_1efe78;
        }
    }
    ctx->pc = 0x1EFE48u;
    // 0x1efe48: 0xc07be14  jal         func_1EF850
    ctx->pc = 0x1EFE48u;
    SET_GPR_U32(ctx, 31, 0x1EFE50u);
    ctx->pc = 0x1EFE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE48u;
    // 0x1efe4c: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF850u, 0x1EFE48u, 0x1EFE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE50u;
label_1efe50:
    // 0x1efe50: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1efe50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1efe54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efe54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe58: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EFE58u;
    {
        const bool branch_taken_0x1efe58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE58u;
        // 0x1efe5c: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe58) {
            ctx->pc = 0x1EFE78u;
            goto label_1efe78;
        }
    }
    ctx->pc = 0x1EFE60u;
    // 0x1efe60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1efe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe64: 0xc07be90  jal         func_1EFA40
    ctx->pc = 0x1EFE64u;
    SET_GPR_U32(ctx, 31, 0x1EFE6Cu);
    ctx->pc = 0x1EFE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE64u;
    // 0x1efe68: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFA40u, 0x1EFE64u, 0x1EFE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE6Cu;
label_1efe6c:
    // 0x1efe6c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1efe6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1efe70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efe70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe74: 0x2639823  subu        $s3, $s3, $v1
    ctx->pc = 0x1efe74u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_1efe78:
    // 0x1efe78: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EFE78u;
    {
        const bool branch_taken_0x1efe78 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efe78) {
            ctx->pc = 0x1EFE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFE78u;
            // 0x1efe7c: 0xaed30000  sw          $s3, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFE80u;
            goto label_1efe80;
        }
    }
    ctx->pc = 0x1EFE80u;
label_1efe80:
    // 0x1efe80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1efe80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe84: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1efe84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1efe88: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1efe88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1efe8c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1efe8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1efe90: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1efe90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1efe94: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1efe94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1efe98: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1efe98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1efe9c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1efe9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1efea0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1efea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1efea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEA4u;
        // 0x1efea8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFEACu;
    // 0x1efeac: 0x0  nop
    ctx->pc = 0x1efeacu;
    // NOP
}
