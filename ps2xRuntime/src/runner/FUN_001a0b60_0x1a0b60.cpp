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

// Function: FUN_001a0b60
// Address: 0x1a0b60 - 0x1a0c30
void FUN_001a0b60_0x1a0b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a0b60_0x1a0b60");
#endif

    switch (ctx->pc) {
        case 0x1a0bb4u: goto label_1a0bb4;
        case 0x1a0be8u: goto label_1a0be8;
        default: break;
    }

    ctx->pc = 0x1a0b60u;

    // 0x1a0b60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a0b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a0b64: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a0b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a0b68: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1a0b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1a0b6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a0b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0b70: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1a0b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1a0b74: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1a0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a0b78: 0x27a30034  addiu       $v1, $sp, 0x34
    ctx->pc = 0x1a0b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1a0b7c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1a0b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1a0b80: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a0b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a0b84: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1a0b84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1a0b88: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1a0b88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a0b8c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1a0b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1a0b90: 0x24a593f8  addiu       $a1, $a1, -0x6C08
    ctx->pc = 0x1a0b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939640));
    // 0x1a0b94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a0b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a0b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0b9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1a0b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1a0ba0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1a0ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1a0ba4: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1a0ba4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1a0ba8: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x1a0ba8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1a0bac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A0BACu;
    SET_GPR_U32(ctx, 31, 0x1A0BB4u);
    ctx->pc = 0x1A0BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0BACu;
    // 0x1a0bb0: 0x27ab002c  addiu       $t3, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A0BACu, 0x1A0BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0BB4u;
label_1a0bb4:
    // 0x1a0bb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a0bb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0bb8: 0x14e00017  bnez        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A0BB8u;
    {
        const bool branch_taken_0x1a0bb8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0BB8u;
        // 0x1a0bbc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0bb8) {
            ctx->pc = 0x1A0C18u;
            goto label_1a0c18;
        }
    }
    ctx->pc = 0x1A0BC0u;
    // 0x1a0bc0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x1a0bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1a0bc4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A0BC4u;
    {
        const bool branch_taken_0x1a0bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0bc4) {
            ctx->pc = 0x1A0C08u;
            goto label_1a0c08;
        }
    }
    ctx->pc = 0x1A0BCCu;
    // 0x1a0bcc: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1a0bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a0bd0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1a0bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1a0bd4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a0bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a0bd8: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x1a0bd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1a0bdc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A0BDCu;
    {
        const bool branch_taken_0x1a0bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0bdc) {
            ctx->pc = 0x1A0C08u;
            goto label_1a0c08;
        }
    }
    ctx->pc = 0x1A0BE4u;
    // 0x1a0be4: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1a0be4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1a0be8:
    // 0x1a0be8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1a0be8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a0bec: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1a0becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a0bf0: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1a0bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1a0bf4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1a0bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a0bf8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a0bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a0bfc: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x1a0bfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1a0c00: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A0C00u;
    {
        const bool branch_taken_0x1a0c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C00u;
        // 0x1a0c04: 0x1044021  addu        $t0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c00) {
            ctx->pc = 0x1A0BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0be8;
        }
    }
    ctx->pc = 0x1A0C08u;
label_1a0c08:
    // 0x1a0c08: 0x54e00004  bnel        $a3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0C08u;
    {
        const bool branch_taken_0x1a0c08 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0c08) {
            ctx->pc = 0x1A0C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0C08u;
            // 0x1a0c0c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0C1Cu;
            goto label_1a0c1c;
        }
    }
    ctx->pc = 0x1A0C10u;
    // 0x1a0c10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0C10u;
    {
        const bool branch_taken_0x1a0c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C10u;
        // 0x1a0c14: 0xae080000  sw          $t0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0c10) {
            ctx->pc = 0x1A0C1Cu;
            goto label_1a0c1c;
        }
    }
    ctx->pc = 0x1A0C18u;
label_1a0c18:
    // 0x1a0c18: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1a0c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1a0c1c:
    // 0x1a0c1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a0c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a0c20: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1a0c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c24: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1a0c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a0c28: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0C28u;
        // 0x1a0c2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0C30u;
}
