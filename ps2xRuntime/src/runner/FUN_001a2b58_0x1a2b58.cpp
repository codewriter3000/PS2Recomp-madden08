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

// Function: FUN_001a2b58
// Address: 0x1a2b58 - 0x1a2e58
void FUN_001a2b58_0x1a2b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a2b58_0x1a2b58");
#endif

    switch (ctx->pc) {
        case 0x1a2b84u: goto label_1a2b84;
        case 0x1a2ba0u: goto label_1a2ba0;
        case 0x1a2bccu: goto label_1a2bcc;
        case 0x1a2c10u: goto label_1a2c10;
        case 0x1a2c3cu: goto label_1a2c3c;
        case 0x1a2c88u: goto label_1a2c88;
        case 0x1a2cb4u: goto label_1a2cb4;
        case 0x1a2cd8u: goto label_1a2cd8;
        case 0x1a2cfcu: goto label_1a2cfc;
        case 0x1a2d20u: goto label_1a2d20;
        case 0x1a2d64u: goto label_1a2d64;
        case 0x1a2d84u: goto label_1a2d84;
        case 0x1a2dccu: goto label_1a2dcc;
        case 0x1a2de4u: goto label_1a2de4;
        case 0x1a2e34u: goto label_1a2e34;
        default: break;
    }

    ctx->pc = 0x1a2b58u;

    // 0x1a2b58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1a2b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1a2b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b60: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1a2b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1a2b64: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1a2b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1a2b68: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1a2b68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1a2b6c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1a2b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1a2b70: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1a2b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1a2b74: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1a2b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b78: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1a2b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1a2b7c: 0xc194700  jal         func_651C00
    ctx->pc = 0x1A2B7Cu;
    SET_GPR_U32(ctx, 31, 0x1A2B84u);
    ctx->pc = 0x1A2B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B7Cu;
    // 0x1a2b80: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1A2B7Cu, 0x1A2B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2B84u;
label_1a2b84:
    // 0x1a2b84: 0x26059df8  addiu       $a1, $s0, -0x6208
    ctx->pc = 0x1a2b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942200));
    // 0x1a2b88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a2b88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b90: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1a2b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1a2b94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a2b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2B98u;
    SET_GPR_U32(ctx, 31, 0x1A2BA0u);
    ctx->pc = 0x1A2B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2B98u;
    // 0x1a2b9c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2B98u, 0x1A2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BA0u;
label_1a2ba0:
    // 0x1a2ba0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2ba4: 0x5600001b  bnel        $s0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A2BA4u;
    {
        const bool branch_taken_0x1a2ba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2ba4) {
            ctx->pc = 0x1A2BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2BA4u;
            // 0x1a2ba8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2C14u;
            goto label_1a2c14;
        }
    }
    ctx->pc = 0x1A2BACu;
    // 0x1a2bac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2bb4: 0x24a59e40  addiu       $a1, $a1, -0x61C0
    ctx->pc = 0x1a2bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942272));
    // 0x1a2bb8: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1a2bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a2bbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a2bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2bc0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1a2bc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2bc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2BC4u;
    SET_GPR_U32(ctx, 31, 0x1A2BCCu);
    ctx->pc = 0x1A2BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2BC4u;
    // 0x1a2bc8: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2BC4u, 0x1A2BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2BCCu;
label_1a2bcc:
    // 0x1a2bcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2bd0: 0x56000010  bnel        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A2BD0u;
    {
        const bool branch_taken_0x1a2bd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2bd0) {
            ctx->pc = 0x1A2BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2BD0u;
            // 0x1a2bd4: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2C14u;
            goto label_1a2c14;
        }
    }
    ctx->pc = 0x1A2BD8u;
    // 0x1a2bd8: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x1a2bd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2bdc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a2bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a2be0: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1a2be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a2be4: 0x829823  subu        $s3, $a0, $v0
    ctx->pc = 0x1a2be4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2be8: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x1a2be8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a2bec: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x1a2becu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x1a2bf0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2BF0u;
    {
        const bool branch_taken_0x1a2bf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2BF0u;
        // 0x1a2bf4: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2bf0) {
            ctx->pc = 0x1A2C14u;
            goto label_1a2c14;
        }
    }
    ctx->pc = 0x1A2BF8u;
    // 0x1a2bf8: 0x26459df8  addiu       $a1, $s2, -0x6208
    ctx->pc = 0x1a2bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942200));
    // 0x1a2bfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c00: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1a2c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1a2c04: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x1a2c04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1a2c08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2C08u;
    SET_GPR_U32(ctx, 31, 0x1A2C10u);
    ctx->pc = 0x1A2C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2C08u;
    // 0x1a2c0c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2C08u, 0x1A2C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C10u;
label_1a2c10:
    // 0x1a2c10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2c14:
    // 0x1a2c14: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A2C14u;
    {
        const bool branch_taken_0x1a2c14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C14u;
        // 0x1a2c18: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c14) {
            ctx->pc = 0x1A2C60u;
            goto label_1a2c60;
        }
    }
    ctx->pc = 0x1A2C1Cu;
    // 0x1a2c1c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1a2c1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c20: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2c24: 0x24a59e40  addiu       $a1, $a1, -0x61C0
    ctx->pc = 0x1a2c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942272));
    // 0x1a2c28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c2c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1a2c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a2c30: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x1a2c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1a2c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2C34u;
    SET_GPR_U32(ctx, 31, 0x1A2C3Cu);
    ctx->pc = 0x1A2C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2C34u;
    // 0x1a2c38: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2C34u, 0x1A2C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C3Cu;
label_1a2c3c:
    // 0x1a2c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c40: 0x56000012  bnel        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A2C40u;
    {
        const bool branch_taken_0x1a2c40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a2c40) {
            ctx->pc = 0x1A2C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2C40u;
            // 0x1a2c44: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2C8Cu;
            goto label_1a2c8c;
        }
    }
    ctx->pc = 0x1A2C48u;
    // 0x1a2c48: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x1a2c48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2c4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1a2c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a2c50: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1a2c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a2c54: 0x829023  subu        $s2, $a0, $v0
    ctx->pc = 0x1a2c54u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a2c58: 0x72182a  slt         $v1, $v1, $s2
    ctx->pc = 0x1a2c58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1a2c5c: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x1a2c5cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1a2c60:
    // 0x1a2c60: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A2C60u;
    {
        const bool branch_taken_0x1a2c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C60u;
        // 0x1a2c64: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c60) {
            ctx->pc = 0x1A2C8Cu;
            goto label_1a2c8c;
        }
    }
    ctx->pc = 0x1A2C68u;
    // 0x1a2c68: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2c6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c70: 0x24a59ea0  addiu       $a1, $a1, -0x6160
    ctx->pc = 0x1a2c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942368));
    // 0x1a2c74: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1a2c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1a2c78: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x1a2c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1a2c7c: 0x2408007d  addiu       $t0, $zero, 0x7D
    ctx->pc = 0x1a2c7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1a2c80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2C80u;
    SET_GPR_U32(ctx, 31, 0x1A2C88u);
    ctx->pc = 0x1A2C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2C80u;
    // 0x1a2c84: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2C80u, 0x1A2C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2C88u;
label_1a2c88:
    // 0x1a2c88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2c8c:
    // 0x1a2c8c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A2C8Cu;
    {
        const bool branch_taken_0x1a2c8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C8Cu;
        // 0x1a2c90: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2c8c) {
            ctx->pc = 0x1A2CB8u;
            goto label_1a2cb8;
        }
    }
    ctx->pc = 0x1A2C94u;
    // 0x1a2c94: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2c94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2c9c: 0x24a59ea0  addiu       $a1, $a1, -0x6160
    ctx->pc = 0x1a2c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942368));
    // 0x1a2ca0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1a2ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a2ca4: 0x24070096  addiu       $a3, $zero, 0x96
    ctx->pc = 0x1a2ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1a2ca8: 0x24080096  addiu       $t0, $zero, 0x96
    ctx->pc = 0x1a2ca8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1a2cac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2CACu;
    SET_GPR_U32(ctx, 31, 0x1A2CB4u);
    ctx->pc = 0x1A2CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CACu;
    // 0x1a2cb0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2CACu, 0x1A2CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CB4u;
label_1a2cb4:
    // 0x1a2cb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2cb8:
    // 0x1a2cb8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2CB8u;
    {
        const bool branch_taken_0x1a2cb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CB8u;
        // 0x1a2cbc: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2cb8) {
            ctx->pc = 0x1A2CDCu;
            goto label_1a2cdc;
        }
    }
    ctx->pc = 0x1A2CC0u;
    // 0x1a2cc0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2cc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2cc8: 0x24a59f00  addiu       $a1, $a1, -0x6100
    ctx->pc = 0x1a2cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942464));
    // 0x1a2ccc: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x1a2cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1a2cd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2CD0u;
    SET_GPR_U32(ctx, 31, 0x1A2CD8u);
    ctx->pc = 0x1A2CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CD0u;
    // 0x1a2cd4: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2CD0u, 0x1A2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CD8u;
label_1a2cd8:
    // 0x1a2cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2cdc:
    // 0x1a2cdc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2CDCu;
    {
        const bool branch_taken_0x1a2cdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2CDCu;
        // 0x1a2ce0: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2cdc) {
            ctx->pc = 0x1A2D00u;
            goto label_1a2d00;
        }
    }
    ctx->pc = 0x1A2CE4u;
    // 0x1a2ce4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2cec: 0x24a59f00  addiu       $a1, $a1, -0x6100
    ctx->pc = 0x1a2cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942464));
    // 0x1a2cf0: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x1a2cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1a2cf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2CF4u;
    SET_GPR_U32(ctx, 31, 0x1A2CFCu);
    ctx->pc = 0x1A2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2CF4u;
    // 0x1a2cf8: 0x2407004b  addiu       $a3, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2CF4u, 0x1A2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2CFCu;
label_1a2cfc:
    // 0x1a2cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2d00:
    // 0x1a2d00: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2D00u;
    {
        const bool branch_taken_0x1a2d00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D00u;
        // 0x1a2d04: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d00) {
            ctx->pc = 0x1A2D24u;
            goto label_1a2d24;
        }
    }
    ctx->pc = 0x1A2D08u;
    // 0x1a2d08: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d10: 0x24a59f00  addiu       $a1, $a1, -0x6100
    ctx->pc = 0x1a2d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942464));
    // 0x1a2d14: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1a2d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1a2d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2D18u;
    SET_GPR_U32(ctx, 31, 0x1A2D20u);
    ctx->pc = 0x1A2D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D18u;
    // 0x1a2d1c: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2D18u, 0x1A2D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D20u;
label_1a2d20:
    // 0x1a2d20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2d24:
    // 0x1a2d24: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1a2d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1a2d28: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1A2D28u;
    {
        const bool branch_taken_0x1a2d28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D28u;
        // 0x1a2d2c: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d28) {
            ctx->pc = 0x1A2E38u;
            goto label_1a2e38;
        }
    }
    ctx->pc = 0x1A2D30u;
    // 0x1a2d30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a2d34: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2d38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a2d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a2d3c: 0x24a59f38  addiu       $a1, $a1, -0x60C8
    ctx->pc = 0x1a2d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942520));
    // 0x1a2d40: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1a2d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1a2d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d48: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1a2d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1a2d4c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1a2d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a2d50: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1a2d50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a2d54: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x1a2d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1a2d58: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1a2d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1a2d5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2D5Cu;
    SET_GPR_U32(ctx, 31, 0x1A2D64u);
    ctx->pc = 0x1A2D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D5Cu;
    // 0x1a2d60: 0x2408007d  addiu       $t0, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2D5Cu, 0x1A2D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D64u;
label_1a2d64:
    // 0x1a2d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d68: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2D68u;
    {
        const bool branch_taken_0x1a2d68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D68u;
        // 0x1a2d6c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d68) {
            ctx->pc = 0x1A2D88u;
            goto label_1a2d88;
        }
    }
    ctx->pc = 0x1A2D70u;
    // 0x1a2d70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2d74: 0x24a59fb0  addiu       $a1, $a1, -0x6050
    ctx->pc = 0x1a2d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942640));
    // 0x1a2d78: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1a2d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a2d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2D7Cu;
    SET_GPR_U32(ctx, 31, 0x1A2D84u);
    ctx->pc = 0x1A2D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2D7Cu;
    // 0x1a2d80: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2D7Cu, 0x1A2D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2D84u;
label_1a2d84:
    // 0x1a2d84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2d88:
    // 0x1a2d88: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2D88u;
    {
        const bool branch_taken_0x1a2d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D88u;
        // 0x1a2d8c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d88) {
            ctx->pc = 0x1A2DACu;
            goto label_1a2dac;
        }
    }
    ctx->pc = 0x1A2D90u;
    // 0x1a2d90: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a2d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a2d94: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2D94u;
    {
        const bool branch_taken_0x1a2d94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A2D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D94u;
        // 0x1a2d98: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d94) {
            ctx->pc = 0x1A2DACu;
            goto label_1a2dac;
        }
    }
    ctx->pc = 0x1A2D9Cu;
    // 0x1a2d9c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2D9Cu;
    {
        const bool branch_taken_0x1a2d9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2D9Cu;
        // 0x1a2da0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2d9c) {
            ctx->pc = 0x1A2DACu;
            goto label_1a2dac;
        }
    }
    ctx->pc = 0x1A2DA4u;
    // 0x1a2da4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2DA4u;
    {
        const bool branch_taken_0x1a2da4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A2DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DA4u;
        // 0x1a2da8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2da4) {
            ctx->pc = 0x1A2DB4u;
            goto label_1a2db4;
        }
    }
    ctx->pc = 0x1A2DACu;
label_1a2dac:
    // 0x1a2dac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2db0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a2db4:
    // 0x1a2db4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A2DB4u;
    {
        const bool branch_taken_0x1a2db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DB4u;
        // 0x1a2db8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2db4) {
            ctx->pc = 0x1A2DD4u;
            goto label_1a2dd4;
        }
    }
    ctx->pc = 0x1A2DBCu;
    // 0x1a2dbc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2DBCu;
    {
        const bool branch_taken_0x1a2dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DBCu;
        // 0x1a2dc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2dbc) {
            ctx->pc = 0x1A2DE4u;
            goto label_1a2de4;
        }
    }
    ctx->pc = 0x1A2DC4u;
    // 0x1a2dc4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A2DC4u;
    SET_GPR_U32(ctx, 31, 0x1A2DCCu);
    ctx->pc = 0x1A2DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2DC4u;
    // 0x1a2dc8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A2DC4u, 0x1A2DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2DCCu;
label_1a2dcc:
    // 0x1a2dcc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2DCCu;
    {
        const bool branch_taken_0x1a2dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DCCu;
        // 0x1a2dd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2dcc) {
            ctx->pc = 0x1A2DE4u;
            goto label_1a2de4;
        }
    }
    ctx->pc = 0x1A2DD4u;
label_1a2dd4:
    // 0x1a2dd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2DD4u;
    {
        const bool branch_taken_0x1a2dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2dd4) {
            ctx->pc = 0x1A2DE4u;
            goto label_1a2de4;
        }
    }
    ctx->pc = 0x1A2DDCu;
    // 0x1a2ddc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A2DDCu;
    SET_GPR_U32(ctx, 31, 0x1A2DE4u);
    ctx->pc = 0x1A2DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2DDCu;
    // 0x1a2de0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A2DDCu, 0x1A2DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2DE4u;
label_1a2de4:
    // 0x1a2de4: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A2DE4u;
    {
        const bool branch_taken_0x1a2de4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2DE4u;
        // 0x1a2de8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2de4) {
            ctx->pc = 0x1A2E3Cu;
            goto label_1a2e3c;
        }
    }
    ctx->pc = 0x1A2DECu;
    // 0x1a2dec: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1a2decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a2df0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a2df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a2df4: 0x8fac0044  lw          $t4, 0x44($sp)
    ctx->pc = 0x1a2df4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a2df8: 0x24a59fd0  addiu       $a1, $a1, -0x6030
    ctx->pc = 0x1a2df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942672));
    // 0x1a2dfc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1a2dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1a2e00: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1a2e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2e04: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1a2e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1a2e08: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1a2e08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2e0c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1a2e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1a2e10: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x1a2e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a2e14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a2e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2e18: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x1a2e18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a2e1c: 0x8faa0050  lw          $t2, 0x50($sp)
    ctx->pc = 0x1a2e1cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a2e20: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x1a2e20u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a2e24: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x1a2e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x1a2e28: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1a2e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1a2e2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A2E2Cu;
    SET_GPR_U32(ctx, 31, 0x1A2E34u);
    ctx->pc = 0x1A2E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2E2Cu;
    // 0x1a2e30: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A2E2Cu, 0x1A2E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2E34u;
label_1a2e34:
    // 0x1a2e34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a2e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a2e38:
    // 0x1a2e38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a2e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a2e3c:
    // 0x1a2e3c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1a2e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a2e40: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1a2e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a2e44: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1a2e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a2e48: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1a2e48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a2e4c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1a2e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a2e50: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2E50u;
        // 0x1a2e54: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2E58u;
}
