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

// Function: FUN_0083ec78
// Address: 0x83ec78 - 0x83ed18
void FUN_0083ec78_0x83ec78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083ec78_0x83ec78");
#endif

    switch (ctx->pc) {
        case 0x83ecb8u: goto label_83ecb8;
        case 0x83ecc8u: goto label_83ecc8;
        case 0x83ecf4u: goto label_83ecf4;
        default: break;
    }

    ctx->pc = 0x83ec78u;

    // 0x83ec78: 0x8f825ad8  lw          $v0, 0x5AD8($gp)
    ctx->pc = 0x83ec78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23256)));
    // 0x83ec7c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83ec7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83ec80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83ec80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83ec84: 0x21943  sra         $v1, $v0, 5
    ctx->pc = 0x83ec84u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 5));
    // 0x83ec88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83ec88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83ec8c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x83ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x83ec90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83ec90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83ec94: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83ec94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83ec98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83ec98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ec9c: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x83ec9cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x83eca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83eca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83eca4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x83eca4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83eca8: 0x2a040008  slti        $a0, $s0, 0x8
    ctx->pc = 0x83eca8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x83ecac: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x83ECACu;
    {
        const bool branch_taken_0x83ecac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x83ECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ECACu;
        // 0x83ecb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ecac) {
            ctx->pc = 0x83ECDCu;
            goto label_83ecdc;
        }
    }
    ctx->pc = 0x83ECB4u;
    // 0x83ecb4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x83ecb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_83ecb8:
    // 0x83ecb8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x83ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83ecbc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x83ecbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ecc0: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83ECC0u;
    SET_GPR_U32(ctx, 31, 0x83ECC8u);
    ctx->pc = 0x83ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83ECC0u;
    // 0x83ecc4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83ECC0u, 0x83ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83ECC8u;
label_83ecc8:
    // 0x83ecc8: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x83ecc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x83eccc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x83ecccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x83ecd0: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x83ecd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x83ecd4: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x83ECD4u;
    {
        const bool branch_taken_0x83ecd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ECD4u;
        // 0x83ecd8: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ecd4) {
            ctx->pc = 0x83ECB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83ecb8;
        }
    }
    ctx->pc = 0x83ECDCu;
label_83ecdc:
    // 0x83ecdc: 0x1a000006  blez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83ECDCu;
    {
        const bool branch_taken_0x83ecdc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x83ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ECDCu;
        // 0x83ece0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ecdc) {
            ctx->pc = 0x83ECF8u;
            goto label_83ecf8;
        }
    }
    ctx->pc = 0x83ECE4u;
    // 0x83ece4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x83ece4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ece8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x83ece8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ecec: 0xc20fae8  jal         func_83EBA0
    ctx->pc = 0x83ECECu;
    SET_GPR_U32(ctx, 31, 0x83ECF4u);
    ctx->pc = 0x83ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83ECECu;
    // 0x83ecf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83EBA0u, 0x83ECECu, 0x83ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83ECF4u;
label_83ecf4:
    // 0x83ecf4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x83ecf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_83ecf8:
    // 0x83ecf8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x83ecf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ecfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83ecfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83ed00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83ed00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83ed04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83ed04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83ed08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83ed08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83ed0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83ed0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83ed10: 0x3e00008  jr          $ra
    ctx->pc = 0x83ED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83ED10u;
        // 0x83ed14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83ED10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83ED18u;
}
