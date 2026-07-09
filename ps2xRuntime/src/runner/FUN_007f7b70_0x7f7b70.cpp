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

// Function: FUN_007f7b70
// Address: 0x7f7b70 - 0x7f7c28
void FUN_007f7b70_0x7f7b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7b70_0x7f7b70");
#endif

    switch (ctx->pc) {
        case 0x7f7bc0u: goto label_7f7bc0;
        case 0x7f7bc8u: goto label_7f7bc8;
        default: break;
    }

    ctx->pc = 0x7f7b70u;

    // 0x7f7b70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7f7b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7f7b74: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7f7b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7f7b78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7f7b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7f7b7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f7b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7f7b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7f7b84: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f7b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b88: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7f7b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7f7b8c: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x7f7b8cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7f7b90: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7f7b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7f7b94: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7f7b94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b98: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7f7b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7f7b9c: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x7f7b9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ba0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7BA0u;
    {
        const bool branch_taken_0x7f7ba0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7BA0u;
        // 0x7f7ba4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7ba0) {
            ctx->pc = 0x7F7BB0u;
            goto label_7f7bb0;
        }
    }
    ctx->pc = 0x7F7BA8u;
    // 0x7f7ba8: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7BA8u;
    {
        const bool branch_taken_0x7f7ba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7ba8) {
            ctx->pc = 0x7F7BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7BA8u;
            // 0x7f7bac: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7BB8u;
            goto label_7f7bb8;
        }
    }
    ctx->pc = 0x7F7BB0u;
label_7f7bb0:
    // 0x7f7bb0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7F7BB0u;
    {
        const bool branch_taken_0x7f7bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7BB0u;
        // 0x7f7bb4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7bb0) {
            ctx->pc = 0x7F7C04u;
            goto label_7f7c04;
        }
    }
    ctx->pc = 0x7F7BB8u;
label_7f7bb8:
    // 0x7f7bb8: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7F7BB8u;
    SET_GPR_U32(ctx, 31, 0x7F7BC0u);
    ctx->pc = 0x7F7BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7BB8u;
    // 0x7f7bbc: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7F7BB8u, 0x7F7BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7BC0u;
label_7f7bc0:
    // 0x7f7bc0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7F7BC0u;
    SET_GPR_U32(ctx, 31, 0x7F7BC8u);
    ctx->pc = 0x7F7BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7BC0u;
    // 0x7f7bc4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7F7BC0u, 0x7F7BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7BC8u;
label_7f7bc8:
    // 0x7f7bc8: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7F7BC8u;
    {
        const bool branch_taken_0x7f7bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7bc8) {
            ctx->pc = 0x7F7BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F7BC8u;
            // 0x7f7bcc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F7C04u;
            goto label_7f7c04;
        }
    }
    ctx->pc = 0x7F7BD0u;
    // 0x7f7bd0: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7BD0u;
    {
        const bool branch_taken_0x7f7bd0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f7bd0) {
            ctx->pc = 0x7F7BE0u;
            goto label_7f7be0;
        }
    }
    ctx->pc = 0x7F7BD8u;
    // 0x7f7bd8: 0x1654000a  bne         $s2, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x7F7BD8u;
    {
        const bool branch_taken_0x7f7bd8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x7F7BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7BD8u;
        // 0x7f7bdc: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7bd8) {
            ctx->pc = 0x7F7C04u;
            goto label_7f7c04;
        }
    }
    ctx->pc = 0x7F7BE0u;
label_7f7be0:
    // 0x7f7be0: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x7f7be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7f7be4: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x7f7be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7f7be8: 0xb2a20007  sdl         $v0, 0x7($s5)
    ctx->pc = 0x7f7be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f7bec: 0xb6a20000  sdr         $v0, 0x0($s5)
    ctx->pc = 0x7f7becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f7bf0: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x7f7bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x7f7bf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7bf8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x7f7bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x7f7bfc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7f7bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x7f7c00: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x7f7c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_7f7c04:
    // 0x7f7c04: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7f7c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f7c08: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7f7c08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f7c0c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7f7c0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f7c10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7f7c10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7c14: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7f7c14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7c18: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7f7c18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7c20: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7C20u;
        // 0x7f7c24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7C28u;
}
