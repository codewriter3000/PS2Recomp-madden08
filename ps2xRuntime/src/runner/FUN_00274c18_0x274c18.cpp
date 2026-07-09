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

// Function: FUN_00274c18
// Address: 0x274c18 - 0x274d18
void FUN_00274c18_0x274c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00274c18_0x274c18");
#endif

    switch (ctx->pc) {
        case 0x274c60u: goto label_274c60;
        case 0x274c70u: goto label_274c70;
        case 0x274c80u: goto label_274c80;
        case 0x274c94u: goto label_274c94;
        case 0x274cb4u: goto label_274cb4;
        case 0x274cd8u: goto label_274cd8;
        case 0x274cf4u: goto label_274cf4;
        default: break;
    }

    ctx->pc = 0x274c18u;

    // 0x274c18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x274c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x274c1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x274c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x274c20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x274c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x274c24: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x274c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x274c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x274c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x274c2c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x274c2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274c30: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x274c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x274c34: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x274C34u;
    {
        const bool branch_taken_0x274c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C34u;
        // 0x274c38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274c34) {
            ctx->pc = 0x274CFCu;
            goto label_274cfc;
        }
    }
    ctx->pc = 0x274C3Cu;
    // 0x274c3c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x274c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x274c40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x274c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x274c44: 0x2442f250  addiu       $v0, $v0, -0xDB0
    ctx->pc = 0x274c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963792));
    // 0x274c48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x274c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x274c4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x274c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x274c50: 0x800008  jr          $a0
    ctx->pc = 0x274C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x274C58u: goto label_274c58;
            case 0x274C68u: goto label_274c68;
            case 0x274C78u: goto label_274c78;
            case 0x274C88u: goto label_274c88;
            case 0x274C9Cu: goto label_274c9c;
            case 0x274CBCu: goto label_274cbc;
            case 0x274CE0u: goto label_274ce0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274C50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x274C58u;
label_274c58:
    // 0x274c58: 0xc09d0b8  jal         func_2742E0
    ctx->pc = 0x274C58u;
    SET_GPR_U32(ctx, 31, 0x274C60u);
    ctx->pc = 0x2742E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2742E0u, 0x274C58u, 0x274C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274C60u;
label_274c60:
    // 0x274c60: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x274C60u;
    {
        const bool branch_taken_0x274c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C60u;
        // 0x274c64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274c60) {
            ctx->pc = 0x274D08u;
            goto label_274d08;
        }
    }
    ctx->pc = 0x274C68u;
label_274c68:
    // 0x274c68: 0xc09d0fa  jal         func_2743E8
    ctx->pc = 0x274C68u;
    SET_GPR_U32(ctx, 31, 0x274C70u);
    ctx->pc = 0x2743E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2743E8u, 0x274C68u, 0x274C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274C70u;
label_274c70:
    // 0x274c70: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x274C70u;
    {
        const bool branch_taken_0x274c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C70u;
        // 0x274c74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274c70) {
            ctx->pc = 0x274D08u;
            goto label_274d08;
        }
    }
    ctx->pc = 0x274C78u;
label_274c78:
    // 0x274c78: 0xc09d110  jal         func_274440
    ctx->pc = 0x274C78u;
    SET_GPR_U32(ctx, 31, 0x274C80u);
    ctx->pc = 0x274440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274440u, 0x274C78u, 0x274C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274C80u;
label_274c80:
    // 0x274c80: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x274C80u;
    {
        const bool branch_taken_0x274c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C80u;
        // 0x274c84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274c80) {
            ctx->pc = 0x274D04u;
            goto label_274d04;
        }
    }
    ctx->pc = 0x274C88u;
label_274c88:
    // 0x274c88: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x274c88u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x274c8c: 0xc09d148  jal         func_274520
    ctx->pc = 0x274C8Cu;
    SET_GPR_U32(ctx, 31, 0x274C94u);
    ctx->pc = 0x274C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274C8Cu;
    // 0x274c90: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274520u, 0x274C8Cu, 0x274C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274C94u;
label_274c94:
    // 0x274c94: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x274C94u;
    {
        const bool branch_taken_0x274c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274C94u;
        // 0x274c98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274c94) {
            ctx->pc = 0x274D04u;
            goto label_274d04;
        }
    }
    ctx->pc = 0x274C9Cu;
label_274c9c:
    // 0x274c9c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x274c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x274ca0: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x274ca0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x274ca4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x274ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x274ca8: 0x95240000  lhu         $a0, 0x0($t1)
    ctx->pc = 0x274ca8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x274cac: 0xc09d176  jal         func_2745D8
    ctx->pc = 0x274CACu;
    SET_GPR_U32(ctx, 31, 0x274CB4u);
    ctx->pc = 0x274CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274CACu;
    // 0x274cb0: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2745D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2745D8u, 0x274CACu, 0x274CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274CB4u;
label_274cb4:
    // 0x274cb4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x274CB4u;
    {
        const bool branch_taken_0x274cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274CB4u;
        // 0x274cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274cb4) {
            ctx->pc = 0x274D08u;
            goto label_274d08;
        }
    }
    ctx->pc = 0x274CBCu;
label_274cbc:
    // 0x274cbc: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x274cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x274cc0: 0x95260008  lhu         $a2, 0x8($t1)
    ctx->pc = 0x274cc0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x274cc4: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x274cc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x274cc8: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x274cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x274ccc: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x274cccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x274cd0: 0xc09d1bc  jal         func_2746F0
    ctx->pc = 0x274CD0u;
    SET_GPR_U32(ctx, 31, 0x274CD8u);
    ctx->pc = 0x274CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274CD0u;
    // 0x274cd4: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2746F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2746F0u, 0x274CD0u, 0x274CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274CD8u;
label_274cd8:
    // 0x274cd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x274CD8u;
    {
        const bool branch_taken_0x274cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274CD8u;
        // 0x274cdc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274cd8) {
            ctx->pc = 0x274D04u;
            goto label_274d04;
        }
    }
    ctx->pc = 0x274CE0u;
label_274ce0:
    // 0x274ce0: 0x95260008  lhu         $a2, 0x8($t1)
    ctx->pc = 0x274ce0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x274ce4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x274ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x274ce8: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x274ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x274cec: 0xc09d21a  jal         func_274868
    ctx->pc = 0x274CECu;
    SET_GPR_U32(ctx, 31, 0x274CF4u);
    ctx->pc = 0x274CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274CECu;
    // 0x274cf0: 0x95250004  lhu         $a1, 0x4($t1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x274CECu, 0x274CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274CF4u;
label_274cf4:
    // 0x274cf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x274CF4u;
    {
        const bool branch_taken_0x274cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274CF4u;
        // 0x274cf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274cf4) {
            ctx->pc = 0x274D04u;
            goto label_274d04;
        }
    }
    ctx->pc = 0x274CFCu;
label_274cfc:
    // 0x274cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x274CFCu;
    {
        const bool branch_taken_0x274cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274CFCu;
        // 0x274d00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274cfc) {
            ctx->pc = 0x274D08u;
            goto label_274d08;
        }
    }
    ctx->pc = 0x274D04u;
label_274d04:
    // 0x274d04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x274d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_274d08:
    // 0x274d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x274d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x274d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x274d10: 0x3e00008  jr          $ra
    ctx->pc = 0x274D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274D10u;
        // 0x274d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274D18u;
}
