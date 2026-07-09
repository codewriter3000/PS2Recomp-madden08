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

// Function: FUN_006f5c60
// Address: 0x6f5c60 - 0x6f5d18
void FUN_006f5c60_0x6f5c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5c60_0x6f5c60");
#endif

    switch (ctx->pc) {
        case 0x6f5ca4u: goto label_6f5ca4;
        case 0x6f5cccu: goto label_6f5ccc;
        case 0x6f5cf8u: goto label_6f5cf8;
        default: break;
    }

    ctx->pc = 0x6f5c60u;

    // 0x6f5c60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f5c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f5c64: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x6f5c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6f5c68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f5c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f5c6c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6f5c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f5c70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f5c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5c74: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6f5c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6f5c78: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x6f5c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x6f5c7c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f5c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f5c80: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x6f5c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x6f5c84: 0x24a524d8  addiu       $a1, $a1, 0x24D8
    ctx->pc = 0x6f5c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9432));
    // 0x6f5c88: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x6f5c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x6f5c8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f5c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5c90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f5c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f5c94: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6f5c94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f5c98: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6f5c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6f5c9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F5C9Cu;
    SET_GPR_U32(ctx, 31, 0x6F5CA4u);
    ctx->pc = 0x6F5CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5C9Cu;
    // 0x6f5ca0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F5C9Cu, 0x6F5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5CA4u;
label_6f5ca4:
    // 0x6f5ca4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6f5ca4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5ca8: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6F5CA8u;
    {
        const bool branch_taken_0x6f5ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5CA8u;
        // 0x6f5cac: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5ca8) {
            ctx->pc = 0x6F5D04u;
            goto label_6f5d04;
        }
    }
    ctx->pc = 0x6F5CB0u;
    // 0x6f5cb0: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x6f5cb0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f5cb4: 0x24a52510  addiu       $a1, $a1, 0x2510
    ctx->pc = 0x6f5cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9488));
    // 0x6f5cb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f5cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5cbc: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x6f5cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6f5cc0: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x6f5cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6f5cc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F5CC4u;
    SET_GPR_U32(ctx, 31, 0x6F5CCCu);
    ctx->pc = 0x6F5CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5CC4u;
    // 0x6f5cc8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F5CC4u, 0x6F5CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5CCCu;
label_6f5ccc:
    // 0x6f5ccc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6f5cccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5cd0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6F5CD0u;
    {
        const bool branch_taken_0x6f5cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5CD0u;
        // 0x6f5cd4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5cd0) {
            ctx->pc = 0x6F5D04u;
            goto label_6f5d04;
        }
    }
    ctx->pc = 0x6F5CD8u;
    // 0x6f5cd8: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x6f5cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6f5cdc: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x6f5cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f5ce0: 0x24a52568  addiu       $a1, $a1, 0x2568
    ctx->pc = 0x6f5ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9576));
    // 0x6f5ce4: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x6f5ce4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6f5ce8: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x6f5ce8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5cec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f5cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5cf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F5CF0u;
    SET_GPR_U32(ctx, 31, 0x6F5CF8u);
    ctx->pc = 0x6F5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5CF0u;
    // 0x6f5cf4: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F5CF0u, 0x6F5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5CF8u;
label_6f5cf8:
    // 0x6f5cf8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x6f5cf8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5cfc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F5CFCu;
    {
        const bool branch_taken_0x6f5cfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F5D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5CFCu;
        // 0x6f5d00: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5cfc) {
            ctx->pc = 0x6F5D08u;
            goto label_6f5d08;
        }
    }
    ctx->pc = 0x6F5D04u;
label_6f5d04:
    // 0x6f5d04: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6f5d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6f5d08:
    // 0x6f5d08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f5d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f5d0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f5d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f5d10: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5D10u;
        // 0x6f5d14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5D18u;
}
