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

// Function: FUN_00251970
// Address: 0x251970 - 0x2519f8
void FUN_00251970_0x251970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00251970_0x251970");
#endif

    switch (ctx->pc) {
        case 0x2519b0u: goto label_2519b0;
        case 0x2519b8u: goto label_2519b8;
        default: break;
    }

    ctx->pc = 0x251970u;

    // 0x251970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x251970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x251974: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x251974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x251978: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x251978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25197c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25197cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251980: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x251980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x251984: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x251984u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x251988: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x251988u;
    {
        const bool branch_taken_0x251988 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251988u;
        // 0x25198c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251988) {
            ctx->pc = 0x2519DCu;
            goto label_2519dc;
        }
    }
    ctx->pc = 0x251990u;
    // 0x251990: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x251990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x251994: 0x24500b60  addiu       $s0, $v0, 0xB60
    ctx->pc = 0x251994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2912));
    // 0x251998: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x251998u;
    {
        const bool branch_taken_0x251998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251998u;
        // 0x25199c: 0x8c420b60  lw          $v0, 0xB60($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251998) {
            ctx->pc = 0x2519DCu;
            goto label_2519dc;
        }
    }
    ctx->pc = 0x2519A0u;
    // 0x2519a0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2519A0u;
    {
        const bool branch_taken_0x2519a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2519A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2519A0u;
        // 0x2519a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2519a0) {
            ctx->pc = 0x2519E0u;
            goto label_2519e0;
        }
    }
    ctx->pc = 0x2519A8u;
    // 0x2519a8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2519a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2519ac: 0x0  nop
    ctx->pc = 0x2519acu;
    // NOP
label_2519b0:
    // 0x2519b0: 0xc1eb9ea  jal         func_7AE7A8
    ctx->pc = 0x2519B0u;
    SET_GPR_U32(ctx, 31, 0x2519B8u);
    ctx->pc = 0x2519B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2519B0u;
    // 0x2519b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x2519B0u, 0x2519B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2519B8u;
label_2519b8:
    // 0x2519b8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2519B8u;
    {
        const bool branch_taken_0x2519b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2519b8) {
            ctx->pc = 0x2519BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2519B8u;
            // 0x2519bc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2519C8u;
            goto label_2519c8;
        }
    }
    ctx->pc = 0x2519C0u;
    // 0x2519c0: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x2519c0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2519c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2519c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2519c8:
    // 0x2519c8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2519C8u;
    {
        const bool branch_taken_0x2519c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2519CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2519C8u;
        // 0x2519cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2519c8) {
            ctx->pc = 0x2519E0u;
            goto label_2519e0;
        }
    }
    ctx->pc = 0x2519D0u;
    // 0x2519d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2519d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2519d4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2519D4u;
    {
        const bool branch_taken_0x2519d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2519d4) {
            ctx->pc = 0x2519D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2519D4u;
            // 0x2519d8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2519B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2519b0;
        }
    }
    ctx->pc = 0x2519DCu;
label_2519dc:
    // 0x2519dc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2519dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2519e0:
    // 0x2519e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2519e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2519e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2519e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2519e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2519e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2519ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2519ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2519f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2519F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2519F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2519F0u;
        // 0x2519f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2519F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2519F8u;
}
