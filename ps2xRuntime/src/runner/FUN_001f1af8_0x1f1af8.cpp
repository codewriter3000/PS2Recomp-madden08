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

// Function: FUN_001f1af8
// Address: 0x1f1af8 - 0x1f1ea0
void FUN_001f1af8_0x1f1af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f1af8_0x1f1af8");
#endif

    switch (ctx->pc) {
        case 0x1f1b8cu: goto label_1f1b8c;
        case 0x1f1bb4u: goto label_1f1bb4;
        case 0x1f1bd4u: goto label_1f1bd4;
        case 0x1f1bf0u: goto label_1f1bf0;
        case 0x1f1d1cu: goto label_1f1d1c;
        case 0x1f1d48u: goto label_1f1d48;
        case 0x1f1d68u: goto label_1f1d68;
        case 0x1f1e2cu: goto label_1f1e2c;
        default: break;
    }

    ctx->pc = 0x1f1af8u;

    // 0x1f1af8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f1af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f1afc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f1b00: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1f1b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1f1b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b08: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f1b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b0c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1f1b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1f1b10: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1f1b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1f1b14: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x1f1b14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f1b18: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1f1b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1f1b1c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1f1b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b20: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1f1b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1f1b24: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x1f1b24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b28: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1f1b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1f1b2c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1f1b2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b30: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1f1b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1f1b34: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1f1b34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b38: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f1b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f1b3c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f1b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f1b40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f1b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f1b44: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x1f1b44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b48: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1f1b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1f1b4c: 0x24a5fa70  addiu       $a1, $a1, -0x590
    ctx->pc = 0x1f1b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965872));
    // 0x1f1b50: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x1f1b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x1f1b54: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1f1b54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1b58: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f1b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1f1b5c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f1b5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f1b60: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1f1b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1f1b64: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1f1b64u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1f1b68: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f1b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1f1b6c: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x1f1b6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1f1b70: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f1b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f1b74: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1f1b74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f1b78: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f1b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f1b7c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1f1b7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1b80: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f1b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f1b84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F1B84u;
    SET_GPR_U32(ctx, 31, 0x1F1B8Cu);
    ctx->pc = 0x1F1B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1B84u;
    // 0x1f1b88: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F1B84u, 0x1F1B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1B8Cu;
label_1f1b8c:
    // 0x1f1b8c: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1F1B8Cu;
    {
        const bool branch_taken_0x1f1b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B8Cu;
        // 0x1f1b90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1b8c) {
            ctx->pc = 0x1F1D30u;
            goto label_1f1d30;
        }
    }
    ctx->pc = 0x1F1B94u;
    // 0x1f1b94: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f1b98: 0x10500065  beq         $v0, $s0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1F1B98u;
    {
        const bool branch_taken_0x1f1b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1F1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1B98u;
        // 0x1f1b9c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1b98) {
            ctx->pc = 0x1F1D30u;
            goto label_1f1d30;
        }
    }
    ctx->pc = 0x1F1BA0u;
    // 0x1f1ba0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f1ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ba4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1f1ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f1ba8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f1ba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bac: 0xc07c920  jal         func_1F2480
    ctx->pc = 0x1F1BACu;
    SET_GPR_U32(ctx, 31, 0x1F1BB4u);
    ctx->pc = 0x1F1BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BACu;
    // 0x1f1bb0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2480u, 0x1F1BACu, 0x1F1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BB4u;
label_1f1bb4:
    // 0x1f1bb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bb8: 0x160000a3  bnez        $s0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1F1BB8u;
    {
        const bool branch_taken_0x1f1bb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1BB8u;
        // 0x1f1bbc: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1bb8) {
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1BC0u;
    // 0x1f1bc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f1bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bc4: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1f1bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f1bc8: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1f1bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f1bcc: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x1F1BCCu;
    SET_GPR_U32(ctx, 31, 0x1F1BD4u);
    ctx->pc = 0x1F1BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BCCu;
    // 0x1f1bd0: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x1F1BCCu, 0x1F1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BD4u;
label_1f1bd4:
    // 0x1f1bd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bd8: 0x1600009b  bnez        $s0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1F1BD8u;
    {
        const bool branch_taken_0x1f1bd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1BD8u;
        // 0x1f1bdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1bd8) {
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1BE0u;
    // 0x1f1be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f1be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1be4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1f1be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f1be8: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x1F1BE8u;
    SET_GPR_U32(ctx, 31, 0x1F1BF0u);
    ctx->pc = 0x1F1BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1BE8u;
    // 0x1f1bec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x1F1BE8u, 0x1F1BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1BF0u;
label_1f1bf0:
    // 0x1f1bf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1bf4: 0x16000094  bnez        $s0, . + 4 + (0x94 << 2)
    ctx->pc = 0x1F1BF4u;
    {
        const bool branch_taken_0x1f1bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1BF4u;
        // 0x1f1bf8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1bf4) {
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1BFCu;
    // 0x1f1bfc: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x1f1bfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1f1c00: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x1f1c00u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x1f1c04: 0x12600026  beqz        $s3, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F1C04u;
    {
        const bool branch_taken_0x1f1c04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C04u;
        // 0x1f1c08: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c04) {
            ctx->pc = 0x1F1CA0u;
            goto label_1f1ca0;
        }
    }
    ctx->pc = 0x1F1C0Cu;
    // 0x1f1c0c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1C0Cu;
    {
        const bool branch_taken_0x1f1c0c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C0Cu;
        // 0x1f1c10: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c0c) {
            ctx->pc = 0x1F1C28u;
            goto label_1f1c28;
        }
    }
    ctx->pc = 0x1F1C14u;
    // 0x1f1c14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f1c14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1c18: 0x0  nop
    ctx->pc = 0x1f1c18u;
    // NOP
    // 0x1f1c1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f1c1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f1c20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1C20u;
    {
        const bool branch_taken_0x1f1c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C20u;
        // 0x1f1c24: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c20) {
            ctx->pc = 0x1F1C44u;
            goto label_1f1c44;
        }
    }
    ctx->pc = 0x1F1C28u;
label_1f1c28:
    // 0x1f1c28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f1c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f1c2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f1c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f1c30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f1c30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1c34: 0x0  nop
    ctx->pc = 0x1f1c34u;
    // NOP
    // 0x1f1c38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f1c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f1c3c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f1c3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1f1c40: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1f1c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1f1c44:
    // 0x1f1c44: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1C44u;
    {
        const bool branch_taken_0x1f1c44 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F1C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1C44u;
        // 0x1f1c48: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1c44) {
            ctx->pc = 0x1F1C60u;
            goto label_1f1c60;
        }
    }
    ctx->pc = 0x1F1C4Cu;
    // 0x1f1c4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f1c4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f1c50: 0x0  nop
    ctx->pc = 0x1f1c50u;
    // NOP
    // 0x1f1c54: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f1c54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f1c58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1C58u;
    {
        const bool branch_taken_0x1f1c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1c58) {
            ctx->pc = 0x1F1C78u;
            goto label_1f1c78;
        }
    }
    ctx->pc = 0x1F1C60u;
label_1f1c60:
    // 0x1f1c60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f1c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f1c64: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f1c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f1c68: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f1c68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f1c6c: 0x0  nop
    ctx->pc = 0x1f1c6cu;
    // NOP
    // 0x1f1c70: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f1c70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f1c74: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f1c74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f1c78:
    // 0x1f1c78: 0x0  nop
    ctx->pc = 0x1f1c78u;
    // NOP
    // 0x1f1c7c: 0x0  nop
    ctx->pc = 0x1f1c7cu;
    // NOP
    // 0x1f1c80: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1f1c80u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x1f1c84: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x1f1c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x1f1c88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f1c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1c8c: 0x0  nop
    ctx->pc = 0x1f1c8cu;
    // NOP
    // 0x1f1c90: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1f1c90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f1c94: 0x0  nop
    ctx->pc = 0x1f1c94u;
    // NOP
    // 0x1f1c98: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F1C98u;
    {
        const bool branch_taken_0x1f1c98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f1c98) {
            ctx->pc = 0x1F1C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1C98u;
            // 0x1f1c9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1CA0u;
            goto label_1f1ca0;
        }
    }
    ctx->pc = 0x1F1CA0u;
label_1f1ca0:
    // 0x1f1ca0: 0x16000069  bnez        $s0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1F1CA0u;
    {
        const bool branch_taken_0x1f1ca0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ca0) {
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1CA8u;
    // 0x1f1ca8: 0x12600059  beqz        $s3, . + 4 + (0x59 << 2)
    ctx->pc = 0x1F1CA8u;
    {
        const bool branch_taken_0x1f1ca8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1CA8u;
        // 0x1f1cac: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1ca8) {
            ctx->pc = 0x1F1E10u;
            goto label_1f1e10;
        }
    }
    ctx->pc = 0x1F1CB0u;
    // 0x1f1cb0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1f1cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1cb4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f1cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f1cb8: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x1f1cb8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x1f1cbc: 0x12600054  beqz        $s3, . + 4 + (0x54 << 2)
    ctx->pc = 0x1F1CBCu;
    {
        const bool branch_taken_0x1f1cbc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1CBCu;
        // 0x1f1cc0: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1cbc) {
            ctx->pc = 0x1F1E10u;
            goto label_1f1e10;
        }
    }
    ctx->pc = 0x1F1CC4u;
    // 0x1f1cc4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1f1cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1f1cc8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1f1cc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f1ccc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1F1CCCu;
    {
        const bool branch_taken_0x1f1ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ccc) {
            ctx->pc = 0x1F1E08u;
            goto label_1f1e08;
        }
    }
    ctx->pc = 0x1F1CD4u;
    // 0x1f1cd4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1CD4u;
    {
        const bool branch_taken_0x1f1cd4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x1F1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1CD4u;
        // 0x1f1cd8: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1cd4) {
            ctx->pc = 0x1F1CF0u;
            goto label_1f1cf0;
        }
    }
    ctx->pc = 0x1F1CDCu;
    // 0x1f1cdc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1f1cdcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1ce0: 0x0  nop
    ctx->pc = 0x1f1ce0u;
    // NOP
    // 0x1f1ce4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f1ce4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f1ce8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1CE8u;
    {
        const bool branch_taken_0x1f1ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1ce8) {
            ctx->pc = 0x1F1D08u;
            goto label_1f1d08;
        }
    }
    ctx->pc = 0x1F1CF0u;
label_1f1cf0:
    // 0x1f1cf0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1f1cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1f1cf4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f1cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f1cf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f1cf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1cfc: 0x0  nop
    ctx->pc = 0x1f1cfcu;
    // NOP
    // 0x1f1d00: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f1d00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f1d04: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f1d04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1f1d08:
    // 0x1f1d08: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x1f1d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x1f1d0c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1f1d0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1f1d10: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1f1d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f1d14: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F1D14u;
    SET_GPR_U32(ctx, 31, 0x1F1D1Cu);
    ctx->pc = 0x1F1D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1D14u;
    // 0x1f1d18: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F1D14u, 0x1F1D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D1Cu;
label_1f1d1c:
    // 0x1f1d1c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1f1d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1d20: 0x62202b  sltu        $a0, $v1, $v0
    ctx->pc = 0x1f1d20u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f1d24: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x1f1d24u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x1f1d28: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1F1D28u;
    {
        const bool branch_taken_0x1f1d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D28u;
        // 0x1f1d2c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d28) {
            ctx->pc = 0x1F1E08u;
            goto label_1f1e08;
        }
    }
    ctx->pc = 0x1F1D30u;
label_1f1d30:
    // 0x1f1d30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f1d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d34: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1f1d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f1d38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f1d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f1d3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d40: 0xc07c920  jal         func_1F2480
    ctx->pc = 0x1F1D40u;
    SET_GPR_U32(ctx, 31, 0x1F1D48u);
    ctx->pc = 0x1F1D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1D40u;
    // 0x1f1d44: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2480u, 0x1F1D40u, 0x1F1D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D48u;
label_1f1d48:
    // 0x1f1d48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d4c: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1F1D4Cu;
    {
        const bool branch_taken_0x1f1d4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D4Cu;
        // 0x1f1d50: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d4c) {
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1D54u;
    // 0x1f1d54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f1d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f1d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d5c: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1f1d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f1d60: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x1F1D60u;
    SET_GPR_U32(ctx, 31, 0x1F1D68u);
    ctx->pc = 0x1F1D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1D60u;
    // 0x1f1d64: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x1F1D60u, 0x1F1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1D68u;
label_1f1d68:
    // 0x1f1d68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1d6c: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1F1D6Cu;
    {
        const bool branch_taken_0x1f1d6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D6Cu;
        // 0x1f1d70: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d6c) {
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1D74u;
    // 0x1f1d74: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1D74u;
    {
        const bool branch_taken_0x1f1d74 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F1D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D74u;
        // 0x1f1d78: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d74) {
            ctx->pc = 0x1F1D90u;
            goto label_1f1d90;
        }
    }
    ctx->pc = 0x1F1D7Cu;
    // 0x1f1d7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f1d7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1d80: 0x0  nop
    ctx->pc = 0x1f1d80u;
    // NOP
    // 0x1f1d84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f1d84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f1d88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1D88u;
    {
        const bool branch_taken_0x1f1d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1D88u;
        // 0x1f1d8c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1d88) {
            ctx->pc = 0x1F1DACu;
            goto label_1f1dac;
        }
    }
    ctx->pc = 0x1F1D90u;
label_1f1d90:
    // 0x1f1d90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f1d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f1d94: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f1d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f1d98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f1d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1d9c: 0x0  nop
    ctx->pc = 0x1f1d9cu;
    // NOP
    // 0x1f1da0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f1da0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f1da4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f1da4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1f1da8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1f1da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1f1dac:
    // 0x1f1dac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1DACu;
    {
        const bool branch_taken_0x1f1dac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1DACu;
        // 0x1f1db0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1dac) {
            ctx->pc = 0x1F1DC8u;
            goto label_1f1dc8;
        }
    }
    ctx->pc = 0x1F1DB4u;
    // 0x1f1db4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f1db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f1db8: 0x0  nop
    ctx->pc = 0x1f1db8u;
    // NOP
    // 0x1f1dbc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f1dbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f1dc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1DC0u;
    {
        const bool branch_taken_0x1f1dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1dc0) {
            ctx->pc = 0x1F1DE0u;
            goto label_1f1de0;
        }
    }
    ctx->pc = 0x1F1DC8u;
label_1f1dc8:
    // 0x1f1dc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f1dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f1dcc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f1dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f1dd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f1dd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f1dd4: 0x0  nop
    ctx->pc = 0x1f1dd4u;
    // NOP
    // 0x1f1dd8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f1dd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f1ddc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f1ddcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f1de0:
    // 0x1f1de0: 0x0  nop
    ctx->pc = 0x1f1de0u;
    // NOP
    // 0x1f1de4: 0x0  nop
    ctx->pc = 0x1f1de4u;
    // NOP
    // 0x1f1de8: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1f1de8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x1f1dec: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x1f1decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x1f1df0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f1df0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f1df4: 0x0  nop
    ctx->pc = 0x1f1df4u;
    // NOP
    // 0x1f1df8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1f1df8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f1dfc: 0x0  nop
    ctx->pc = 0x1f1dfcu;
    // NOP
    // 0x1f1e00: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F1E00u;
    {
        const bool branch_taken_0x1f1e00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f1e00) {
            ctx->pc = 0x1F1E04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1E00u;
            // 0x1f1e04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E08u;
            goto label_1f1e08;
        }
    }
    ctx->pc = 0x1F1E08u;
label_1f1e08:
    // 0x1f1e08: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F1E08u;
    {
        const bool branch_taken_0x1f1e08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1e08) {
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1E10u;
label_1f1e10:
    // 0x1f1e10: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F1E10u;
    {
        const bool branch_taken_0x1f1e10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E10u;
        // 0x1f1e14: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e10) {
            ctx->pc = 0x1F1E68u;
            goto label_1f1e68;
        }
    }
    ctx->pc = 0x1F1E18u;
    // 0x1f1e18: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1f1e18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e1c: 0x24a5fae0  addiu       $a1, $a1, -0x520
    ctx->pc = 0x1f1e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965984));
    // 0x1f1e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F1E24u;
    SET_GPR_U32(ctx, 31, 0x1F1E2Cu);
    ctx->pc = 0x1F1E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E24u;
    // 0x1f1e28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F1E24u, 0x1F1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E2Cu;
label_1f1e2c:
    // 0x1f1e2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f1e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e30: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1E30u;
    {
        const bool branch_taken_0x1f1e30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1e30) {
            ctx->pc = 0x1F1E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1E30u;
            // 0x1f1e34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1E38u;
    // 0x1f1e38: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1f1e38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1e3c: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1E3Cu;
    {
        const bool branch_taken_0x1f1e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1e3c) {
            ctx->pc = 0x1F1E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1E3Cu;
            // 0x1f1e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E48u;
            goto label_1f1e48;
        }
    }
    ctx->pc = 0x1F1E44u;
    // 0x1f1e44: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f1e44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f1e48:
    // 0x1f1e48: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1E48u;
    {
        const bool branch_taken_0x1f1e48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1e48) {
            ctx->pc = 0x1F1E68u;
            goto label_1f1e68;
        }
    }
    ctx->pc = 0x1F1E50u;
    // 0x1f1e50: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1E50u;
    {
        const bool branch_taken_0x1f1e50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E50u;
        // 0x1f1e54: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e50) {
            ctx->pc = 0x1F1E5Cu;
            goto label_1f1e5c;
        }
    }
    ctx->pc = 0x1F1E58u;
    // 0x1f1e58: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1f1e58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1f1e5c:
    // 0x1f1e5c: 0x12c00002  beqz        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F1E5Cu;
    {
        const bool branch_taken_0x1f1e5c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E5Cu;
        // 0x1f1e60: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1e5c) {
            ctx->pc = 0x1F1E68u;
            goto label_1f1e68;
        }
    }
    ctx->pc = 0x1F1E64u;
    // 0x1f1e64: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x1f1e64u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
label_1f1e68:
    // 0x1f1e68: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F1E68u;
    {
        const bool branch_taken_0x1f1e68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1e68) {
            ctx->pc = 0x1F1E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1E68u;
            // 0x1f1e6c: 0xa2b30000  sb          $s3, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1E70u;
            goto label_1f1e70;
        }
    }
    ctx->pc = 0x1F1E70u;
label_1f1e70:
    // 0x1f1e70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f1e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1e74: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1f1e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f1e78: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1f1e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f1e7c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1f1e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f1e80: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1f1e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f1e84: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1f1e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f1e88: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f1e88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f1e8c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1f1e8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f1e90: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1f1e90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f1e94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f1e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f1e98: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E98u;
        // 0x1f1e9c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1EA0u;
}
