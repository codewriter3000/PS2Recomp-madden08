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

// Function: FUN_001dbd68
// Address: 0x1dbd68 - 0x1dbe68
void FUN_001dbd68_0x1dbd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dbd68_0x1dbd68");
#endif

    switch (ctx->pc) {
        case 0x1dbd88u: goto label_1dbd88;
        case 0x1dbdf0u: goto label_1dbdf0;
        case 0x1dbe30u: goto label_1dbe30;
        case 0x1dbe54u: goto label_1dbe54;
        default: break;
    }

    ctx->pc = 0x1dbd68u;

    // 0x1dbd68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dbd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dbd6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1dbd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1dbd70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dbd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dbd74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dbd74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd78: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x1dbd78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1dbd7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbd80: 0xc076ee2  jal         func_1DBB88
    ctx->pc = 0x1DBD80u;
    SET_GPR_U32(ctx, 31, 0x1DBD88u);
    ctx->pc = 0x1DBD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD80u;
    // 0x1dbd84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB88u, 0x1DBD80u, 0x1DBD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD88u;
label_1dbd88:
    // 0x1dbd88: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1dbd88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd8c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dbd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dbd90: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x1dbd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1dbd94: 0x2465fef0  addiu       $a1, $v1, -0x110
    ctx->pc = 0x1dbd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967024));
    // 0x1dbd98: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x1dbd98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1dbd9c: 0x2e230047  sltiu       $v1, $s1, 0x47
    ctx->pc = 0x1dbd9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x1dbda0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1dbda0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1dbda4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dbda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dbda8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1dbda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1dbdac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DBDACu;
    {
        const bool branch_taken_0x1dbdac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBDACu;
        // 0x1dbdb0: 0x94460000  lhu         $a2, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbdac) {
            ctx->pc = 0x1DBDD4u;
            goto label_1dbdd4;
        }
    }
    ctx->pc = 0x1DBDB4u;
    // 0x1dbdb4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1dbdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1dbdb8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dbdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dbdbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dbdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dbdc0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1dbdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1dbdc4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1dbdc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dbdc8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dbdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dbdcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DBDCCu;
    {
        const bool branch_taken_0x1dbdcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBDCCu;
        // 0x1dbdd0: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbdcc) {
            ctx->pc = 0x1DBDE0u;
            goto label_1dbde0;
        }
    }
    ctx->pc = 0x1DBDD4u;
label_1dbdd4:
    // 0x1dbdd4: 0x9782d812  lhu         $v0, -0x27EE($gp)
    ctx->pc = 0x1dbdd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957074)));
    // 0x1dbdd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dbdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dbddc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1dbddcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dbde0:
    // 0x1dbde0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dbde0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbde4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DBDE4u;
    {
        const bool branch_taken_0x1dbde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBDE4u;
        // 0x1dbde8: 0x8f87d818  lw          $a3, -0x27E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbde4) {
            ctx->pc = 0x1DBDF4u;
            goto label_1dbdf4;
        }
    }
    ctx->pc = 0x1DBDECu;
    // 0x1dbdec: 0x0  nop
    ctx->pc = 0x1dbdecu;
    // NOP
label_1dbdf0:
    // 0x1dbdf0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1dbdf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dbdf4:
    // 0x1dbdf4: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x1dbdf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1dbdf8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DBDF8u;
    {
        const bool branch_taken_0x1dbdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBDF8u;
        // 0x1dbdfc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbdf8) {
            ctx->pc = 0x1DBE38u;
            goto label_1dbe38;
        }
    }
    ctx->pc = 0x1DBE00u;
    // 0x1dbe00: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x1dbe00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dbe04: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x1dbe04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1dbe08: 0x94830008  lhu         $v1, 0x8($a0)
    ctx->pc = 0x1dbe08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1dbe0c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x1dbe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1dbe10: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1dbe10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dbe14: 0x109102b  sltu        $v0, $t0, $t1
    ctx->pc = 0x1dbe14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1dbe18: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DBE18u;
    {
        const bool branch_taken_0x1dbe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE18u;
        // 0x1dbe1c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbe18) {
            ctx->pc = 0x1DBDF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dbdf0;
        }
    }
    ctx->pc = 0x1DBE20u;
    // 0x1dbe20: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1dbe20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1dbe24: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1dbe24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dbe28: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DBE28u;
    SET_GPR_U32(ctx, 31, 0x1DBE30u);
    ctx->pc = 0x1DBE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE28u;
    // 0x1dbe2c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DBE28u, 0x1DBE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE30u;
label_1dbe30:
    // 0x1dbe30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DBE30u;
    {
        const bool branch_taken_0x1dbe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE30u;
        // 0x1dbe34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbe30) {
            ctx->pc = 0x1DBE58u;
            goto label_1dbe58;
        }
    }
    ctx->pc = 0x1DBE38u;
label_1dbe38:
    // 0x1dbe38: 0x8f83d818  lw          $v1, -0x27E8($gp)
    ctx->pc = 0x1dbe38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
    // 0x1dbe3c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1dbe3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dbe40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbe44: 0x8c45fff8  lw          $a1, -0x8($v0)
    ctx->pc = 0x1dbe44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x1dbe48: 0x8c44fff4  lw          $a0, -0xC($v0)
    ctx->pc = 0x1dbe48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x1dbe4c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DBE4Cu;
    SET_GPR_U32(ctx, 31, 0x1DBE54u);
    ctx->pc = 0x1DBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBE4Cu;
    // 0x1dbe50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DBE4Cu, 0x1DBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBE54u;
label_1dbe54:
    // 0x1dbe54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1dbe54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1dbe58:
    // 0x1dbe58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dbe58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbe5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbe5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbe60: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE60u;
        // 0x1dbe64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBE68u;
}
