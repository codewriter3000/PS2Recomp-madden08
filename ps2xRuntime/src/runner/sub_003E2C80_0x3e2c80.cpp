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

// Function: sub_003E2C80
// Address: 0x3e2c80 - 0x3e2d08
void sub_003E2C80_0x3e2c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E2C80_0x3e2c80");
#endif

    switch (ctx->pc) {
        case 0x3e2c9cu: goto label_3e2c9c;
        case 0x3e2cf4u: goto label_3e2cf4;
        default: break;
    }

    ctx->pc = 0x3e2c80u;

    // 0x3e2c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e2c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e2c84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e2c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e2c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2c8c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E2C8Cu;
    {
        const bool branch_taken_0x3e2c8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2C8Cu;
        // 0x3e2c90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2c8c) {
            ctx->pc = 0x3E2CA8u;
            goto label_3e2ca8;
        }
    }
    ctx->pc = 0x3E2C94u;
    // 0x3e2c94: 0xc0f852e  jal         func_3E14B8
    ctx->pc = 0x3E2C94u;
    SET_GPR_U32(ctx, 31, 0x3E2C9Cu);
    ctx->pc = 0x3E2C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2C94u;
    // 0x3e2c98: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E14B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E14B8u, 0x3E2C94u, 0x3E2C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2C9Cu;
label_3e2c9c:
    // 0x3e2c9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3e2c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2ca0: 0x4c20015  bltzl       $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x3E2CA0u;
    {
        const bool branch_taken_0x3e2ca0 = (GPR_S32(ctx, 6) < 0);
        if (branch_taken_0x3e2ca0) {
            ctx->pc = 0x3E2CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2CA0u;
            // 0x3e2ca4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2CF8u;
            goto label_3e2cf8;
        }
    }
    ctx->pc = 0x3E2CA8u;
label_3e2ca8:
    // 0x3e2ca8: 0x54c00005  bnel        $a2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E2CA8u;
    {
        const bool branch_taken_0x3e2ca8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2ca8) {
            ctx->pc = 0x3E2CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2CA8u;
            // 0x3e2cac: 0x8e020108  lw          $v0, 0x108($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2CC0u;
            goto label_3e2cc0;
        }
    }
    ctx->pc = 0x3E2CB0u;
    // 0x3e2cb0: 0x920201ad  lbu         $v0, 0x1AD($s0)
    ctx->pc = 0x3e2cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 429)));
    // 0x3e2cb4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E2CB4u;
    {
        const bool branch_taken_0x3e2cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2cb4) {
            ctx->pc = 0x3E2CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2CB4u;
            // 0x3e2cb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2CF8u;
            goto label_3e2cf8;
        }
    }
    ctx->pc = 0x3E2CBCu;
    // 0x3e2cbc: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x3e2cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_3e2cc0:
    // 0x3e2cc0: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E2CC0u;
    {
        const bool branch_taken_0x3e2cc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E2CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2CC0u;
        // 0x3e2cc4: 0x240200bc  addiu       $v0, $zero, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2cc0) {
            ctx->pc = 0x3E2CF4u;
            goto label_3e2cf4;
        }
    }
    ctx->pc = 0x3E2CC8u;
    // 0x3e2cc8: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x3e2cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e2ccc: 0x244201c8  addiu       $v0, $v0, 0x1C8
    ctx->pc = 0x3e2cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 456));
    // 0x3e2cd0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3e2cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3e2cd4: 0x944300b8  lhu         $v1, 0xB8($v0)
    ctx->pc = 0x3e2cd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
    // 0x3e2cd8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x3e2cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x3e2cdc: 0xa44300b8  sh          $v1, 0xB8($v0)
    ctx->pc = 0x3e2cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 184), (uint16_t)GPR_U32(ctx, 3));
    // 0x3e2ce0: 0x920401ae  lbu         $a0, 0x1AE($s0)
    ctx->pc = 0x3e2ce0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 430)));
    // 0x3e2ce4: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E2CE4u;
    {
        const bool branch_taken_0x3e2ce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2ce4) {
            ctx->pc = 0x3E2CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2CE4u;
            // 0x3e2ce8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2CF8u;
            goto label_3e2cf8;
        }
    }
    ctx->pc = 0x3E2CECu;
    // 0x3e2cec: 0xc0f8912  jal         func_3E2448
    ctx->pc = 0x3E2CECu;
    SET_GPR_U32(ctx, 31, 0x3E2CF4u);
    ctx->pc = 0x3E2CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2CECu;
    // 0x3e2cf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2448u, 0x3E2CECu, 0x3E2CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2CF4u;
label_3e2cf4:
    // 0x3e2cf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e2cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e2cf8:
    // 0x3e2cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2CFCu;
        // 0x3e2d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2D04u;
    // 0x3e2d04: 0x0  nop
    ctx->pc = 0x3e2d04u;
    // NOP
}
