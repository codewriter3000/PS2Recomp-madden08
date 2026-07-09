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

// Function: FUN_006f0b80
// Address: 0x6f0b80 - 0x6f0c78
void FUN_006f0b80_0x6f0b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f0b80_0x6f0b80");
#endif

    switch (ctx->pc) {
        case 0x6f0c40u: goto label_6f0c40;
        default: break;
    }

    ctx->pc = 0x6f0b80u;

    // 0x6f0b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f0b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f0b84: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x6f0b84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0b88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f0b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f0b8c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x6f0b8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0b90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f0b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f0b94: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6f0b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0b98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f0b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f0b9c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6f0b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0ba0: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x6f0ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0ba4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6f0ba4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0ba8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f0ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f0bac: 0x31621000  andi        $v0, $t3, 0x1000
    ctx->pc = 0x6f0bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)4096);
    // 0x6f0bb0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F0BB0u;
    {
        const bool branch_taken_0x6f0bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0BB0u;
        // 0x6f0bb4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0bb0) {
            ctx->pc = 0x6F0BD8u;
            goto label_6f0bd8;
        }
    }
    ctx->pc = 0x6F0BB8u;
    // 0x6f0bb8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f0bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0bbc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f0bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f0bc0: 0x24a50620  addiu       $a1, $a1, 0x620
    ctx->pc = 0x6f0bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
    // 0x6f0bc4: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x6f0bc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0bcc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f0bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0bd0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6F0BD0u;
    {
        const bool branch_taken_0x6f0bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0BD0u;
        // 0x6f0bd4: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0bd0) {
            ctx->pc = 0x6F0C38u;
            goto label_6f0c38;
        }
    }
    ctx->pc = 0x6F0BD8u;
label_6f0bd8:
    // 0x6f0bd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f0bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0bdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f0bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f0be0: 0x10c20018  beq         $a2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6F0BE0u;
    {
        const bool branch_taken_0x6f0be0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0BE0u;
        // 0x6f0be4: 0x39691000  xori        $t1, $t3, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0be0) {
            ctx->pc = 0x6F0C44u;
            goto label_6f0c44;
        }
    }
    ctx->pc = 0x6F0BE8u;
    // 0x6f0be8: 0x31220100  andi        $v0, $t1, 0x100
    ctx->pc = 0x6f0be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)256);
    // 0x6f0bec: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F0BECu;
    {
        const bool branch_taken_0x6f0bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f0bec) {
            ctx->pc = 0x6F0BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F0BECu;
            // 0x6f0bf0: 0x8e2a0000  lw          $t2, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0C0Cu;
            goto label_6f0c0c;
        }
    }
    ctx->pc = 0x6F0BF4u;
    // 0x6f0bf4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f0bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f0bf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0bfc: 0x24a50680  addiu       $a1, $a1, 0x680
    ctx->pc = 0x6f0bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
    // 0x6f0c00: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6f0c00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6f0c04: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6F0C04u;
    {
        const bool branch_taken_0x6f0c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0C04u;
        // 0x6f0c08: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0c04) {
            ctx->pc = 0x6F0C38u;
            goto label_6f0c38;
        }
    }
    ctx->pc = 0x6F0C0Cu;
label_6f0c0c:
    // 0x6f0c0c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6f0c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f0c10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6f0c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f0c14: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f0c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f0c18: 0x1425018  mult        $t2, $t2, $v0
    ctx->pc = 0x6f0c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x6f0c1c: 0x24a50680  addiu       $a1, $a1, 0x680
    ctx->pc = 0x6f0c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
    // 0x6f0c20: 0x39691100  xori        $t1, $t3, 0x1100
    ctx->pc = 0x6f0c20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)4352);
    // 0x6f0c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0c28: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6f0c28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6f0c2c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6f0c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0c30: 0x1435021  addu        $t2, $t2, $v1
    ctx->pc = 0x6f0c30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x6f0c34: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x6f0c34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_6f0c38:
    // 0x6f0c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0C38u;
    SET_GPR_U32(ctx, 31, 0x6F0C40u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0C38u, 0x6F0C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0C40u;
label_6f0c40:
    // 0x6f0c40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f0c40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f0c44:
    // 0x6f0c44: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F0C44u;
    {
        const bool branch_taken_0x6f0c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f0c44) {
            ctx->pc = 0x6F0C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F0C44u;
            // 0x6f0c48: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0C68u;
            goto label_6f0c68;
        }
    }
    ctx->pc = 0x6F0C4Cu;
    // 0x6f0c4c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F0C4Cu;
    {
        const bool branch_taken_0x6f0c4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0C4Cu;
        // 0x6f0c50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0c4c) {
            ctx->pc = 0x6F0C58u;
            goto label_6f0c58;
        }
    }
    ctx->pc = 0x6F0C54u;
    // 0x6f0c54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6f0c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6f0c58:
    // 0x6f0c58: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F0C58u;
    {
        const bool branch_taken_0x6f0c58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0C58u;
        // 0x6f0c5c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0c58) {
            ctx->pc = 0x6F0C64u;
            goto label_6f0c64;
        }
    }
    ctx->pc = 0x6F0C60u;
    // 0x6f0c60: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x6f0c60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_6f0c64:
    // 0x6f0c64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f0c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f0c68:
    // 0x6f0c68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f0c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f0c6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f0c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f0c70: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0C70u;
        // 0x6f0c74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F0C78u;
}
