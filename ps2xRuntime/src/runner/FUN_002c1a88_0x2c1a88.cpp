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

// Function: FUN_002c1a88
// Address: 0x2c1a88 - 0x2c1c48
void FUN_002c1a88_0x2c1a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1a88_0x2c1a88");
#endif

    switch (ctx->pc) {
        case 0x2c1ad4u: goto label_2c1ad4;
        case 0x2c1af0u: goto label_2c1af0;
        case 0x2c1afcu: goto label_2c1afc;
        case 0x2c1b08u: goto label_2c1b08;
        case 0x2c1b30u: goto label_2c1b30;
        case 0x2c1b44u: goto label_2c1b44;
        case 0x2c1b74u: goto label_2c1b74;
        case 0x2c1b88u: goto label_2c1b88;
        case 0x2c1bb4u: goto label_2c1bb4;
        case 0x2c1bdcu: goto label_2c1bdc;
        case 0x2c1c08u: goto label_2c1c08;
        default: break;
    }

    ctx->pc = 0x2c1a88u;

    // 0x2c1a88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2c1a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2c1a8c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2c1a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2c1a90: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2c1a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2c1a94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c1a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1a98: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2c1a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2c1a9c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2c1a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1aa0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2c1aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2c1aa4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2c1aa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1aa8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c1aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2c1aac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2c1aacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1ab0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2c1ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2c1ab4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2c1ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2c1ab8: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2c1ab8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1abc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2c1abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2c1ac0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2c1ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2c1ac4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c1ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c1ac8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c1ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c1acc: 0xc0b1bb6  jal         func_2C6ED8
    ctx->pc = 0x2C1ACCu;
    SET_GPR_U32(ctx, 31, 0x2C1AD4u);
    ctx->pc = 0x2C1AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1ACCu;
    // 0x2c1ad0: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C1ACCu, 0x2C1AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1AD4u;
label_2c1ad4:
    // 0x2c1ad4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2c1ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2c1ad8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c1ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1adc: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x2c1adcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2c1ae0: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x2c1ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2c1ae4: 0x96060006  lhu         $a2, 0x6($s0)
    ctx->pc = 0x2c1ae4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2c1ae8: 0xc1b6e72  jal         func_6DB9C8
    ctx->pc = 0x2C1AE8u;
    SET_GPR_U32(ctx, 31, 0x2C1AF0u);
    ctx->pc = 0x2C1AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1AE8u;
    // 0x2c1aec: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9C8u, 0x2C1AE8u, 0x2C1AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1AF0u;
label_2c1af0:
    // 0x2c1af0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2c1af0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1af4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C1AF4u;
    SET_GPR_U32(ctx, 31, 0x2C1AFCu);
    ctx->pc = 0x2C1AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1AF4u;
    // 0x2c1af8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C1AF4u, 0x2C1AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1AFCu;
label_2c1afc:
    // 0x2c1afc: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x2c1afcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2c1b00: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x2C1B00u;
    SET_GPR_U32(ctx, 31, 0x2C1B08u);
    ctx->pc = 0x2C1B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1B00u;
    // 0x2c1b04: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x2C1B00u, 0x2C1B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1B08u;
label_2c1b08:
    // 0x2c1b08: 0x1ac00043  blez        $s6, . + 4 + (0x43 << 2)
    ctx->pc = 0x2C1B08u;
    {
        const bool branch_taken_0x2c1b08 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x2C1B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1B08u;
        // 0x2c1b0c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1b08) {
            ctx->pc = 0x2C1C18u;
            goto label_2c1c18;
        }
    }
    ctx->pc = 0x2C1B10u;
    // 0x2c1b10: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x2c1b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x2c1b14: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x2c1b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c1b18: 0x244317f8  addiu       $v1, $v0, 0x17F8
    ctx->pc = 0x2c1b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 6136));
    // 0x2c1b1c: 0x24420208  addiu       $v0, $v0, 0x208
    ctx->pc = 0x2c1b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 520));
    // 0x2c1b20: 0x243f021  addu        $fp, $s2, $v1
    ctx->pc = 0x2c1b20u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2c1b24: 0x242b821  addu        $s7, $s2, $v0
    ctx->pc = 0x2c1b24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2c1b28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2c1b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c1b2c: 0x0  nop
    ctx->pc = 0x2c1b2cu;
    // NOP
label_2c1b30:
    // 0x2c1b30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2c1b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b34: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x2c1b34u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c1b38: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x2c1b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x2c1b3c: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x2C1B3Cu;
    SET_GPR_U32(ctx, 31, 0x2C1B44u);
    ctx->pc = 0x2C1B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1B3Cu;
    // 0x2c1b40: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x2C1B3Cu, 0x2C1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1B44u;
label_2c1b44:
    // 0x2c1b44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c1b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b48: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c1b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c1b4c: 0x8e330004  lw          $s3, 0x4($s1)
    ctx->pc = 0x2c1b4cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c1b50: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x2c1b50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c1b54: 0x2e28021  addu        $s0, $s7, $v0
    ctx->pc = 0x2c1b54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x2c1b58: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2c1b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c1b5c: 0x14800021  bnez        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C1B5Cu;
    {
        const bool branch_taken_0x2c1b5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1B5Cu;
        // 0x2c1b60: 0x3c29021  addu        $s2, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1b5c) {
            ctx->pc = 0x2C1BE4u;
            goto label_2c1be4;
        }
    }
    ctx->pc = 0x2C1B64u;
    // 0x2c1b64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c1b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c1b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b6c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C1B6Cu;
    SET_GPR_U32(ctx, 31, 0x2C1B74u);
    ctx->pc = 0x2C1B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1B6Cu;
    // 0x2c1b70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C1B6Cu, 0x2C1B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1B74u;
label_2c1b74:
    // 0x2c1b74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c1b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c1b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c1b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b80: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C1B80u;
    SET_GPR_U32(ctx, 31, 0x2C1B88u);
    ctx->pc = 0x2C1B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1B80u;
    // 0x2c1b84: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C1B80u, 0x2C1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1B88u;
label_2c1b88:
    // 0x2c1b88: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2c1b88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x2c1b8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c1b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b90: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c1b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1b94: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x2c1b94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c1b98: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x2c1b98u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2c1b9c: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x2c1b9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2c1ba0: 0xa6430002  sh          $v1, 0x2($s2)
    ctx->pc = 0x2c1ba0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c1ba4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2c1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c1ba8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x2c1ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x2c1bac: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x2C1BACu;
    SET_GPR_U32(ctx, 31, 0x2C1BB4u);
    ctx->pc = 0x2C1BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1BACu;
    // 0x2c1bb0: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x2C1BACu, 0x2C1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1BB4u;
label_2c1bb4:
    // 0x2c1bb4: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x2c1bb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c1bb8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c1bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1bbc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2c1bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c1bc0: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x2c1bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c1bc4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x2c1bc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2c1bc8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x2c1bc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x2c1bcc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c1bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c1bd0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2c1bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2c1bd4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x2C1BD4u;
    SET_GPR_U32(ctx, 31, 0x2C1BDCu);
    ctx->pc = 0x2C1BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1BD4u;
    // 0x2c1bd8: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x2C1BD4u, 0x2C1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1BDCu;
label_2c1bdc:
    // 0x2c1bdc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C1BDCu;
    {
        const bool branch_taken_0x2c1bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1BDCu;
        // 0x2c1be0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1bdc) {
            ctx->pc = 0x2C1C0Cu;
            goto label_2c1c0c;
        }
    }
    ctx->pc = 0x2C1BE4u;
label_2c1be4:
    // 0x2c1be4: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x2c1be4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c1be8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c1be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1bec: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2c1becu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2c1bf0: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x2c1bf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2c1bf4: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x2c1bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c1bf8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2c1bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c1bfc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2c1bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2c1c00: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x2C1C00u;
    SET_GPR_U32(ctx, 31, 0x2C1C08u);
    ctx->pc = 0x2C1C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1C00u;
    // 0x2c1c04: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x2C1C00u, 0x2C1C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1C08u;
label_2c1c08:
    // 0x2c1c08: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2c1c08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2c1c0c:
    // 0x2c1c0c: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x2c1c0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2c1c10: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x2C1C10u;
    {
        const bool branch_taken_0x2c1c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1C10u;
        // 0x2c1c14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1c10) {
            ctx->pc = 0x2C1B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1b30;
        }
    }
    ctx->pc = 0x2C1C18u;
label_2c1c18:
    // 0x2c1c18: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2c1c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c1c1c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2c1c1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c1c20: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2c1c20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c1c24: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2c1c24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c1c28: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2c1c28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c1c2c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c1c2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c1c30: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2c1c30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c1c34: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2c1c34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c1c38: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2c1c38u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1c3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c1c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1c40: 0x3e00008  jr          $ra
    ctx->pc = 0x2C1C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1C40u;
        // 0x2c1c44: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C1C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1C48u;
}
