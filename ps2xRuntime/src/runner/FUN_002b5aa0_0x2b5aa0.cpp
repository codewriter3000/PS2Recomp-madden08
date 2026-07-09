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

// Function: FUN_002b5aa0
// Address: 0x2b5aa0 - 0x2b5c40
void FUN_002b5aa0_0x2b5aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5aa0_0x2b5aa0");
#endif

    switch (ctx->pc) {
        case 0x2b5aecu: goto label_2b5aec;
        case 0x2b5afcu: goto label_2b5afc;
        case 0x2b5b20u: goto label_2b5b20;
        case 0x2b5b44u: goto label_2b5b44;
        case 0x2b5b70u: goto label_2b5b70;
        case 0x2b5ba0u: goto label_2b5ba0;
        case 0x2b5bd0u: goto label_2b5bd0;
        case 0x2b5bdcu: goto label_2b5bdc;
        case 0x2b5bf4u: goto label_2b5bf4;
        case 0x2b5c0cu: goto label_2b5c0c;
        case 0x2b5c14u: goto label_2b5c14;
        case 0x2b5c20u: goto label_2b5c20;
        case 0x2b5c28u: goto label_2b5c28;
        default: break;
    }

    ctx->pc = 0x2b5aa0u;

    // 0x2b5aa0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b5aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b5aa4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5aa8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b5aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b5aac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b5aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b5ab0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b5ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b5ab4: 0x24506348  addiu       $s0, $v0, 0x6348
    ctx->pc = 0x2b5ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25416));
    // 0x2b5ab8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b5ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b5abc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b5abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5ac0: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x2b5ac0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x886362u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886362u, _value); } while (0);
    // 0x2b5ac4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2b5ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2b5ac8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2b5ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2b5acc: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2b5accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2b5ad0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2b5ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2b5ad4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2b5ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2b5ad8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2b5ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2b5adc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2b5adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x2b5ae0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2b5ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2b5ae4: 0xc0ad572  jal         func_2B55C8
    ctx->pc = 0x2B5AE4u;
    SET_GPR_U32(ctx, 31, 0x2B5AECu);
    ctx->pc = 0x2B5AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5AE4u;
    // 0x2b5ae8: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B55C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B55C8u, 0x2B5AE4u, 0x2B5AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5AECu;
label_2b5aec:
    // 0x2b5aec: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2b5aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b5af0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b5af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5af4: 0xc0811ce  jal         func_204738
    ctx->pc = 0x2B5AF4u;
    SET_GPR_U32(ctx, 31, 0x2B5AFCu);
    ctx->pc = 0x2B5AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5AF4u;
    // 0x2b5af8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204738u, 0x2B5AF4u, 0x2B5AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5AFCu;
label_2b5afc:
    // 0x2b5afc: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x2b5afcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5b00: 0x10600049  beqz        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x2B5B00u;
    {
        const bool branch_taken_0x2b5b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5B00u;
        // 0x2b5b04: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5b00) {
            ctx->pc = 0x2B5C28u;
            goto label_2b5c28;
        }
    }
    ctx->pc = 0x2B5B08u;
    // 0x2b5b08: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x2b5b08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b5b0c: 0x24a52d38  addiu       $a1, $a1, 0x2D38
    ctx->pc = 0x2b5b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11576));
    // 0x2b5b10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5b14: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x2b5b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2b5b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5B18u;
    SET_GPR_U32(ctx, 31, 0x2B5B20u);
    ctx->pc = 0x2B5B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5B18u;
    // 0x2b5b1c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5B18u, 0x2B5B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5B20u;
label_2b5b20:
    // 0x2b5b20: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2B5B20u;
    {
        const bool branch_taken_0x2b5b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5B20u;
        // 0x2b5b24: 0x26226348  addiu       $v0, $s1, 0x6348 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 25416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5b20) {
            ctx->pc = 0x2B5BD4u;
            goto label_2b5bd4;
        }
    }
    ctx->pc = 0x2B5B28u;
    // 0x2b5b28: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5b2c: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x2b5b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b5b30: 0x24a52d80  addiu       $a1, $a1, 0x2D80
    ctx->pc = 0x2b5b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11648));
    // 0x2b5b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5b38: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x2b5b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2b5b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5B3Cu;
    SET_GPR_U32(ctx, 31, 0x2B5B44u);
    ctx->pc = 0x2B5B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5B3Cu;
    // 0x2b5b40: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5B3Cu, 0x2B5B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5B44u;
label_2b5b44:
    // 0x2b5b44: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2B5B44u;
    {
        const bool branch_taken_0x2b5b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5B44u;
        // 0x2b5b48: 0x26226348  addiu       $v0, $s1, 0x6348 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 25416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5b44) {
            ctx->pc = 0x2B5BD4u;
            goto label_2b5bd4;
        }
    }
    ctx->pc = 0x2B5B4Cu;
    // 0x2b5b4c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2b5b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2b5b50: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B5B50u;
    {
        const bool branch_taken_0x2b5b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5B50u;
        // 0x2b5b54: 0x26226348  addiu       $v0, $s1, 0x6348 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 25416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5b50) {
            ctx->pc = 0x2B5BD4u;
            goto label_2b5bd4;
        }
    }
    ctx->pc = 0x2B5B58u;
    // 0x2b5b58: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2b5b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b5b5c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2B5B5Cu;
    {
        const bool branch_taken_0x2b5b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5B5Cu;
        // 0x2b5b60: 0x26226348  addiu       $v0, $s1, 0x6348 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 25416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5b5c) {
            ctx->pc = 0x2B5BD4u;
            goto label_2b5bd4;
        }
    }
    ctx->pc = 0x2B5B64u;
    // 0x2b5b64: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2b5b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b5b68: 0xc06f32e  jal         func_1BCCB8
    ctx->pc = 0x2B5B68u;
    SET_GPR_U32(ctx, 31, 0x2B5B70u);
    ctx->pc = 0x2B5B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5B68u;
    // 0x2b5b6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BCCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BCCB8u, 0x2B5B68u, 0x2B5B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5B70u;
label_2b5b70:
    // 0x2b5b70: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2b5b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b5b74: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5b74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5b78: 0x24a52dc8  addiu       $a1, $a1, 0x2DC8
    ctx->pc = 0x2b5b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11720));
    // 0x2b5b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5b80: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2b5b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2b5b84: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x2b5b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2b5b88: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2b5b88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b5b8c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x2b5b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2b5b90: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x2b5b90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2b5b94: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x2b5b94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2b5b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5B98u;
    SET_GPR_U32(ctx, 31, 0x2B5BA0u);
    ctx->pc = 0x2B5B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5B98u;
    // 0x2b5b9c: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5B98u, 0x2B5BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5BA0u;
label_2b5ba0:
    // 0x2b5ba0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2b5ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2b5ba4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5ba8: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x2b5ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2b5bac: 0x24a52e58  addiu       $a1, $a1, 0x2E58
    ctx->pc = 0x2b5bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11864));
    // 0x2b5bb0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2b5bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b5bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5bb8: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x2b5bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2b5bbc: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x2b5bbcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2b5bc0: 0x8faa002c  lw          $t2, 0x2C($sp)
    ctx->pc = 0x2b5bc0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2b5bc4: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x2b5bc4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b5bc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5BC8u;
    SET_GPR_U32(ctx, 31, 0x2B5BD0u);
    ctx->pc = 0x2B5BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5BC8u;
    // 0x2b5bcc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5BC8u, 0x2B5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5BD0u;
label_2b5bd0:
    // 0x2b5bd0: 0x26226348  addiu       $v0, $s1, 0x6348
    ctx->pc = 0x2b5bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 25416));
label_2b5bd4:
    // 0x2b5bd4: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2B5BD4u;
    SET_GPR_U32(ctx, 31, 0x2B5BDCu);
    ctx->pc = 0x2B5BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5BD4u;
    // 0x2b5bd8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2B5BD4u, 0x2B5BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5BDCu;
label_2b5bdc:
    // 0x2b5bdc: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x2b5bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2b5be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5be4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2b5be4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b5be8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b5be8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5bec: 0xc09b340  jal         func_26CD00
    ctx->pc = 0x2B5BECu;
    SET_GPR_U32(ctx, 31, 0x2B5BF4u);
    ctx->pc = 0x2B5BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5BECu;
    // 0x2b5bf0: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CD00u, 0x2B5BECu, 0x2B5BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5BF4u;
label_2b5bf4:
    // 0x2b5bf4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x2b5bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2b5bf8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b5bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5bfc: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x2b5bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2b5c00: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2b5c00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5c04: 0xc09b340  jal         func_26CD00
    ctx->pc = 0x2B5C04u;
    SET_GPR_U32(ctx, 31, 0x2B5C0Cu);
    ctx->pc = 0x2B5C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5C04u;
    // 0x2b5c08: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CD00u, 0x2B5C04u, 0x2B5C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5C0Cu;
label_2b5c0c:
    // 0x2b5c0c: 0xc09b390  jal         func_26CE40
    ctx->pc = 0x2B5C0Cu;
    SET_GPR_U32(ctx, 31, 0x2B5C14u);
    ctx->pc = 0x26CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CE40u, 0x2B5C0Cu, 0x2B5C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5C14u;
label_2b5c14:
    // 0x2b5c14: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2b5c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2b5c18: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2B5C18u;
    SET_GPR_U32(ctx, 31, 0x2B5C20u);
    ctx->pc = 0x2B5C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5C18u;
    // 0x2b5c1c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2B5C18u, 0x2B5C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5C20u;
label_2b5c20:
    // 0x2b5c20: 0xc0ad710  jal         func_2B5C40
    ctx->pc = 0x2B5C20u;
    SET_GPR_U32(ctx, 31, 0x2B5C28u);
    ctx->pc = 0x2B5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5C40u, 0x2B5C20u, 0x2B5C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5C28u;
label_2b5c28:
    // 0x2b5c28: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x2b5c28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5c2c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b5c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b5c30: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b5c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b5c34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b5c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b5c38: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5C38u;
        // 0x2b5c3c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5C40u;
}
