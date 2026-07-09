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

// Function: FUN_007f7aa8
// Address: 0x7f7aa8 - 0x7f7b2c
void FUN_007f7aa8_0x7f7aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7aa8_0x7f7aa8");
#endif

    switch (ctx->pc) {
        case 0x7f7af8u: goto label_7f7af8;
        default: break;
    }

    ctx->pc = 0x7f7aa8u;

    // 0x7f7aa8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f7aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f7aac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f7aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f7ab0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f7ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f7ab4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f7ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ab8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f7ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f7abc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7f7abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f7ac4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f7ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7ac8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7f7ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f7acc: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F7ACCu;
    {
        const bool branch_taken_0x7f7acc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7ACCu;
        // 0x7f7ad0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7acc) {
            ctx->pc = 0x7F7B10u;
            goto label_7f7b10;
        }
    }
    ctx->pc = 0x7F7AD4u;
    // 0x7f7ad4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x7f7ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7ad8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7f7ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f7adc: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x7f7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x7f7ae0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f7ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f7ae4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F7AE4u;
    {
        const bool branch_taken_0x7f7ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7AE4u;
        // 0x7f7ae8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7ae4) {
            ctx->pc = 0x7F7B14u;
            goto label_7f7b14;
        }
    }
    ctx->pc = 0x7F7AECu;
    // 0x7f7aec: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x7f7aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7f7af0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7F7AF0u;
    SET_GPR_U32(ctx, 31, 0x7F7AF8u);
    ctx->pc = 0x7F7AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7AF0u;
    // 0x7f7af4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7F7AF0u, 0x7F7AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7AF8u;
label_7f7af8:
    // 0x7f7af8: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x7f7af8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x7f7afc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7b00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7f7b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f7b04: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7f7b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7f7b08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F7B08u;
    {
        const bool branch_taken_0x7f7b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B08u;
        // 0x7f7b0c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7b08) {
            ctx->pc = 0x7F7B14u;
            goto label_7f7b14;
        }
    }
    ctx->pc = 0x7F7B10u;
label_7f7b10:
    // 0x7f7b10: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f7b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f7b14:
    // 0x7f7b14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f7b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7b18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f7b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7b1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f7b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f7b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f7b24: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7B24u;
        // 0x7f7b28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7B2Cu;
}
