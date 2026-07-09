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

// Function: FUN_00513a30
// Address: 0x513a30 - 0x513bf0
void FUN_00513a30_0x513a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513a30_0x513a30");
#endif

    switch (ctx->pc) {
        case 0x513a60u: goto label_513a60;
        case 0x513a84u: goto label_513a84;
        case 0x513aa0u: goto label_513aa0;
        case 0x513ac0u: goto label_513ac0;
        case 0x513ad4u: goto label_513ad4;
        case 0x513ae0u: goto label_513ae0;
        case 0x513b08u: goto label_513b08;
        case 0x513b14u: goto label_513b14;
        case 0x513b24u: goto label_513b24;
        case 0x513b2cu: goto label_513b2c;
        case 0x513b5cu: goto label_513b5c;
        case 0x513b68u: goto label_513b68;
        case 0x513b88u: goto label_513b88;
        case 0x513ba4u: goto label_513ba4;
        case 0x513bccu: goto label_513bcc;
        default: break;
    }

    ctx->pc = 0x513a30u;

    // 0x513a30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x513a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x513a34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x513a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x513a38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x513a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x513a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x513a40: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x513a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x513a44: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x513a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x513a48: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x513a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x513a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x513a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x513a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x513a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x513a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x513a58: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513A58u;
    SET_GPR_U32(ctx, 31, 0x513A60u);
    ctx->pc = 0x513A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513A58u;
    // 0x513a5c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513A58u, 0x513A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513A60u;
label_513a60:
    // 0x513a60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513a64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x513a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513a68: 0xa244000a  sb          $a0, 0xA($s2)
    ctx->pc = 0x513a68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 10), (uint8_t)GPR_U32(ctx, 4));
    // 0x513a6c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x513a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x513a70: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x513a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x513a74: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x513A74u;
    {
        const bool branch_taken_0x513a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x513a74) {
            ctx->pc = 0x513A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513A74u;
            // 0x513a78: 0xa2440008  sb          $a0, 0x8($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513A7Cu;
            goto label_513a7c;
        }
    }
    ctx->pc = 0x513A7Cu;
label_513a7c:
    // 0x513a7c: 0xc144de0  jal         func_513780
    ctx->pc = 0x513A7Cu;
    SET_GPR_U32(ctx, 31, 0x513A84u);
    ctx->pc = 0x513A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513A7Cu;
    // 0x513a80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513780u, 0x513A7Cu, 0x513A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513A84u;
label_513a84:
    // 0x513a84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x513a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x513a88: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x513a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x513a8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x513A8Cu;
    {
        const bool branch_taken_0x513a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x513a8c) {
            ctx->pc = 0x513AA0u;
            goto label_513aa0;
        }
    }
    ctx->pc = 0x513A94u;
    // 0x513a94: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x513a94u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x513a98: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513A98u;
    SET_GPR_U32(ctx, 31, 0x513AA0u);
    ctx->pc = 0x513A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513A98u;
    // 0x513a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513A98u, 0x513AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AA0u;
label_513aa0:
    // 0x513aa0: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x513AA0u;
    {
        const bool branch_taken_0x513aa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x513AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513AA0u;
        // 0x513aa4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513aa0) {
            ctx->pc = 0x513AE0u;
            goto label_513ae0;
        }
    }
    ctx->pc = 0x513AA8u;
    // 0x513aa8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x513aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x513aac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x513aacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x513ab0: 0x5464000c  bnel        $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x513AB0u;
    {
        const bool branch_taken_0x513ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x513ab0) {
            ctx->pc = 0x513AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513AB0u;
            // 0x513ab4: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513AE4u;
            goto label_513ae4;
        }
    }
    ctx->pc = 0x513AB8u;
    // 0x513ab8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x513AB8u;
    SET_GPR_U32(ctx, 31, 0x513AC0u);
    ctx->pc = 0x513ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513AB8u;
    // 0x513abc: 0x26240150  addiu       $a0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x513AB8u, 0x513AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AC0u;
label_513ac0:
    // 0x513ac0: 0x54500008  bnel        $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x513AC0u;
    {
        const bool branch_taken_0x513ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x513ac0) {
            ctx->pc = 0x513AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513AC0u;
            // 0x513ac4: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513AE4u;
            goto label_513ae4;
        }
    }
    ctx->pc = 0x513AC8u;
    // 0x513ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513acc: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513ACCu;
    SET_GPR_U32(ctx, 31, 0x513AD4u);
    ctx->pc = 0x513AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513ACCu;
    // 0x513ad0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513ACCu, 0x513AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AD4u;
label_513ad4:
    // 0x513ad4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x513ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513ad8: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x513AD8u;
    SET_GPR_U32(ctx, 31, 0x513AE0u);
    ctx->pc = 0x513ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513AD8u;
    // 0x513adc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x513AD8u, 0x513AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513AE0u;
label_513ae0:
    // 0x513ae0: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x513ae0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_513ae4:
    // 0x513ae4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x513ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513ae8: 0x50530011  beql        $v0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x513AE8u;
    {
        const bool branch_taken_0x513ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x513ae8) {
            ctx->pc = 0x513AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513AE8u;
            // 0x513aec: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x513B30u;
            goto label_513b30;
        }
    }
    ctx->pc = 0x513AF0u;
    // 0x513af0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513af4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513af4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513afc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x513afcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513b00: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513B00u;
    SET_GPR_U32(ctx, 31, 0x513B08u);
    ctx->pc = 0x513B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B00u;
    // 0x513b04: 0xe6000314  swc1        $f0, 0x314($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513B00u, 0x513B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B08u;
label_513b08:
    // 0x513b08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b0c: 0xc154520  jal         func_551480
    ctx->pc = 0x513B0Cu;
    SET_GPR_U32(ctx, 31, 0x513B14u);
    ctx->pc = 0x513B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B0Cu;
    // 0x513b10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x513B0Cu, 0x513B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B14u;
label_513b14:
    // 0x513b14: 0xa2530008  sb          $s3, 0x8($s2)
    ctx->pc = 0x513b14u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 19));
    // 0x513b18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b1c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x513B1Cu;
    SET_GPR_U32(ctx, 31, 0x513B24u);
    ctx->pc = 0x513B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B1Cu;
    // 0x513b20: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x513B1Cu, 0x513B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B24u;
label_513b24:
    // 0x513b24: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x513B24u;
    SET_GPR_U32(ctx, 31, 0x513B2Cu);
    ctx->pc = 0x513B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B24u;
    // 0x513b28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x513B24u, 0x513B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B2Cu;
label_513b2c:
    // 0x513b2c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x513b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_513b30:
    // 0x513b30: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x513b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x513b34: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x513B34u;
    {
        const bool branch_taken_0x513b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513B34u;
        // 0x513b38: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513b34) {
            ctx->pc = 0x513BCCu;
            goto label_513bcc;
        }
    }
    ctx->pc = 0x513B3Cu;
    // 0x513b3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x513b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x513b40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513b44: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x513b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x513b48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b4c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x513b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x513b50: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x513b50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x513b54: 0xc144d70  jal         func_5135C0
    ctx->pc = 0x513B54u;
    SET_GPR_U32(ctx, 31, 0x513B5Cu);
    ctx->pc = 0x513B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B54u;
    // 0x513b58: 0x96450004  lhu         $a1, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5135C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5135C0u, 0x513B54u, 0x513B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B5Cu;
label_513b5c:
    // 0x513b5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x513b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b60: 0xc154520  jal         func_551480
    ctx->pc = 0x513B60u;
    SET_GPR_U32(ctx, 31, 0x513B68u);
    ctx->pc = 0x513B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B60u;
    // 0x513b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x513B60u, 0x513B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B68u;
label_513b68:
    // 0x513b68: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x513b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x513b6c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x513b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x513b70: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x513B70u;
    {
        const bool branch_taken_0x513b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x513B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513B70u;
        // 0x513b74: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513b70) {
            ctx->pc = 0x513B80u;
            goto label_513b80;
        }
    }
    ctx->pc = 0x513B78u;
    // 0x513b78: 0xae020400  sw          $v0, 0x400($s0)
    ctx->pc = 0x513b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 2));
    // 0x513b7c: 0xa2530008  sb          $s3, 0x8($s2)
    ctx->pc = 0x513b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 19));
label_513b80:
    // 0x513b80: 0xc1818f6  jal         func_6063D8
    ctx->pc = 0x513B80u;
    SET_GPR_U32(ctx, 31, 0x513B88u);
    ctx->pc = 0x513B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B80u;
    // 0x513b84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6063D8u, 0x513B80u, 0x513B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513B88u;
label_513b88:
    // 0x513b88: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x513B88u;
    {
        const bool branch_taken_0x513b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x513B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513B88u;
        // 0x513b8c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513b88) {
            ctx->pc = 0x513BCCu;
            goto label_513bcc;
        }
    }
    ctx->pc = 0x513B90u;
    // 0x513b90: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x513b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x513b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513b98: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x513b98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513b9c: 0xc144d4c  jal         func_513530
    ctx->pc = 0x513B9Cu;
    SET_GPR_U32(ctx, 31, 0x513BA4u);
    ctx->pc = 0x513BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513B9Cu;
    // 0x513ba0: 0xae02040c  sw          $v0, 0x40C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1036), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513530u, 0x513B9Cu, 0x513BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513BA4u;
label_513ba4:
    // 0x513ba4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x513ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x513ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513bac: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x513bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x513bb0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x513bb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x513bb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x513bb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x513bb8: 0xa2130214  sb          $s3, 0x214($s0)
    ctx->pc = 0x513bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 19));
    // 0x513bbc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x513bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x513bc0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x513bc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x513bc4: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x513BC4u;
    SET_GPR_U32(ctx, 31, 0x513BCCu);
    ctx->pc = 0x513BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513BC4u;
    // 0x513bc8: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x513BC4u, 0x513BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513BCCu;
label_513bcc:
    // 0x513bcc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x513bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513bd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x513bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x513bd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x513bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x513bd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x513bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x513bdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x513bdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x513be0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x513be0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513be8: 0x3e00008  jr          $ra
    ctx->pc = 0x513BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513BE8u;
        // 0x513bec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x513BF0u;
}
