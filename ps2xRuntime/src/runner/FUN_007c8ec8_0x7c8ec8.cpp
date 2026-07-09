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

// Function: FUN_007c8ec8
// Address: 0x7c8ec8 - 0x7c8ff0
void FUN_007c8ec8_0x7c8ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8ec8_0x7c8ec8");
#endif

    switch (ctx->pc) {
        case 0x7c8f28u: goto label_7c8f28;
        case 0x7c8f34u: goto label_7c8f34;
        case 0x7c8fa8u: goto label_7c8fa8;
        case 0x7c8fb0u: goto label_7c8fb0;
        default: break;
    }

    ctx->pc = 0x7c8ec8u;

    // 0x7c8ec8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c8ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c8ecc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8ed0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c8ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c8ed4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c8ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c8ed8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7c8ed8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8edc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c8edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c8ee0: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c8ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8ee4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c8ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c8ee8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7c8ee8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8eec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c8eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c8ef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8ef4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7c8ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x958728u));
    // 0x7c8ef8: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x7C8EF8u;
    {
        const bool branch_taken_0x7c8ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8EF8u;
        // 0x7c8efc: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8ef8) {
            ctx->pc = 0x7C8F90u;
            goto label_7c8f90;
        }
    }
    ctx->pc = 0x7C8F00u;
    // 0x7c8f00: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x7c8f00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7c8f04: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7C8F04u;
    {
        const bool branch_taken_0x7c8f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8F04u;
        // 0x7c8f08: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8f04) {
            ctx->pc = 0x7C8F84u;
            goto label_7c8f84;
        }
    }
    ctx->pc = 0x7C8F0Cu;
    // 0x7c8f0c: 0xac920004  sw          $s2, 0x4($a0)
    ctx->pc = 0x7c8f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 18));
    // 0x7c8f10: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7c8f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7c8f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c8f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8f18: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7c8f18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7c8f1c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x7c8f1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8f20: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x7c8f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7c8f24: 0x0  nop
    ctx->pc = 0x7c8f24u;
    // NOP
label_7c8f28:
    // 0x7c8f28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c8f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8f2c: 0xc209c92  jal         func_827248
    ctx->pc = 0x7C8F2Cu;
    SET_GPR_U32(ctx, 31, 0x7C8F34u);
    ctx->pc = 0x7C8F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8F2Cu;
    // 0x7c8f30: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827248u, 0x7C8F2Cu, 0x7C8F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8F34u;
label_7c8f34:
    // 0x7c8f34: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8f38: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x7c8f38u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8f3c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C8F3Cu;
    {
        const bool branch_taken_0x7c8f3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8F3Cu;
        // 0x7c8f40: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8f3c) {
            ctx->pc = 0x7C8F58u;
            goto label_7c8f58;
        }
    }
    ctx->pc = 0x7C8F44u;
    // 0x7c8f44: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x7c8f44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8f48: 0x5633fff7  bnel        $s1, $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7C8F48u;
    {
        const bool branch_taken_0x7c8f48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x7c8f48) {
            ctx->pc = 0x7C8F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8F48u;
            // 0x7c8f4c: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C8F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8f28;
        }
    }
    ctx->pc = 0x7C8F50u;
    // 0x7c8f50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7C8F50u;
    {
        const bool branch_taken_0x7c8f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8F50u;
        // 0x7c8f54: 0x26838718  addiu       $v1, $s4, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8f50) {
            ctx->pc = 0x7C8F70u;
            goto label_7c8f70;
        }
    }
    ctx->pc = 0x7C8F58u;
label_7c8f58:
    // 0x7c8f58: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x7c8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7c8f5c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x7c8f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x7c8f60: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x7c8f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x7c8f64: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x7c8f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x7c8f68: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x7c8f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x7c8f6c: 0x26838718  addiu       $v1, $s4, -0x78E8
    ctx->pc = 0x7c8f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936344));
label_7c8f70:
    // 0x7c8f70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c8f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8f74: 0xa0600025  sb          $zero, 0x25($v1)
    ctx->pc = 0x7c8f74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c8f78: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x7c8f78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x7c8f7c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7C8F7Cu;
    {
        const bool branch_taken_0x7c8f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8F7Cu;
        // 0x7c8f80: 0xa0600024  sb          $zero, 0x24($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 36), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8f7c) {
            ctx->pc = 0x7C8FD0u;
            goto label_7c8fd0;
        }
    }
    ctx->pc = 0x7C8F84u;
label_7c8f84:
    // 0x7c8f84: 0xa0800025  sb          $zero, 0x25($a0)
    ctx->pc = 0x7c8f84u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c8f88: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x7c8f88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x7c8f8c: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x7c8f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
label_7c8f90:
    // 0x7c8f90: 0x26838718  addiu       $v1, $s4, -0x78E8
    ctx->pc = 0x7c8f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936344));
    // 0x7c8f94: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x7c8f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7c8f98: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7c8f98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7c8f9c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x7c8f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8fa0: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x7c8fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x7c8fa4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7c8fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_7c8fa8:
    // 0x7c8fa8: 0xc209edc  jal         func_827B70
    ctx->pc = 0x7C8FA8u;
    SET_GPR_U32(ctx, 31, 0x7C8FB0u);
    ctx->pc = 0x7C8FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8FA8u;
    // 0x7c8fac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827B70u, 0x7C8FA8u, 0x7C8FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8FB0u;
label_7c8fb0:
    // 0x7c8fb0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8fb4: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x7c8fb4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8fb8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8FB8u;
    {
        const bool branch_taken_0x7c8fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8FB8u;
        // 0x7c8fbc: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8fb8) {
            ctx->pc = 0x7C8FCCu;
            goto label_7c8fcc;
        }
    }
    ctx->pc = 0x7C8FC0u;
    // 0x7c8fc0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x7c8fc0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8fc4: 0x1630fff8  bne         $s1, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7C8FC4u;
    {
        const bool branch_taken_0x7c8fc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        if (branch_taken_0x7c8fc4) {
            ctx->pc = 0x7C8FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8fa8;
        }
    }
    ctx->pc = 0x7C8FCCu;
label_7c8fcc:
    // 0x7c8fcc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c8fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c8fd0:
    // 0x7c8fd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c8fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c8fd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c8fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c8fd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c8fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c8fdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c8fdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c8fe0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c8fe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8FE8u;
        // 0x7c8fec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8FF0u;
}
