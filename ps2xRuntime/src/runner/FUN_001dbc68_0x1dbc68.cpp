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

// Function: FUN_001dbc68
// Address: 0x1dbc68 - 0x1dbd68
void FUN_001dbc68_0x1dbc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001dbc68_0x1dbc68");
#endif

    switch (ctx->pc) {
        case 0x1dbc88u: goto label_1dbc88;
        case 0x1dbcf0u: goto label_1dbcf0;
        case 0x1dbd30u: goto label_1dbd30;
        case 0x1dbd54u: goto label_1dbd54;
        default: break;
    }

    ctx->pc = 0x1dbc68u;

    // 0x1dbc68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dbc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dbc6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1dbc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1dbc70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dbc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dbc74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dbc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbc78: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x1dbc78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1dbc7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbc80: 0xc076ee2  jal         func_1DBB88
    ctx->pc = 0x1DBC80u;
    SET_GPR_U32(ctx, 31, 0x1DBC88u);
    ctx->pc = 0x1DBC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBC80u;
    // 0x1dbc84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBB88u, 0x1DBC80u, 0x1DBC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBC88u;
label_1dbc88:
    // 0x1dbc88: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1dbc88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbc8c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1dbc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1dbc90: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x1dbc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1dbc94: 0x2465f560  addiu       $a1, $v1, -0xAA0
    ctx->pc = 0x1dbc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964576));
    // 0x1dbc98: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x1dbc98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1dbc9c: 0x2e230047  sltiu       $v1, $s1, 0x47
    ctx->pc = 0x1dbc9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x1dbca0: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1dbca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1dbca4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dbca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dbca8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1dbca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1dbcac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DBCACu;
    {
        const bool branch_taken_0x1dbcac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCACu;
        // 0x1dbcb0: 0x94460000  lhu         $a2, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbcac) {
            ctx->pc = 0x1DBCD4u;
            goto label_1dbcd4;
        }
    }
    ctx->pc = 0x1DBCB4u;
    // 0x1dbcb4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1dbcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1dbcb8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dbcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dbcbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dbcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dbcc0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1dbcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1dbcc4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1dbcc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dbcc8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dbcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dbccc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DBCCCu;
    {
        const bool branch_taken_0x1dbccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCCCu;
        // 0x1dbcd0: 0x3065ffff  andi        $a1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbccc) {
            ctx->pc = 0x1DBCE0u;
            goto label_1dbce0;
        }
    }
    ctx->pc = 0x1DBCD4u;
label_1dbcd4:
    // 0x1dbcd4: 0x9782d810  lhu         $v0, -0x27F0($gp)
    ctx->pc = 0x1dbcd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957072)));
    // 0x1dbcd8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dbcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dbcdc: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1dbcdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dbce0:
    // 0x1dbce0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dbce0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbce4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DBCE4u;
    {
        const bool branch_taken_0x1dbce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCE4u;
        // 0x1dbce8: 0x8f87d814  lw          $a3, -0x27EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbce4) {
            ctx->pc = 0x1DBCF4u;
            goto label_1dbcf4;
        }
    }
    ctx->pc = 0x1DBCECu;
    // 0x1dbcec: 0x0  nop
    ctx->pc = 0x1dbcecu;
    // NOP
label_1dbcf0:
    // 0x1dbcf0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1dbcf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dbcf4:
    // 0x1dbcf4: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x1dbcf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1dbcf8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DBCF8u;
    {
        const bool branch_taken_0x1dbcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCF8u;
        // 0x1dbcfc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbcf8) {
            ctx->pc = 0x1DBD38u;
            goto label_1dbd38;
        }
    }
    ctx->pc = 0x1DBD00u;
    // 0x1dbd00: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x1dbd00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1dbd04: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x1dbd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1dbd08: 0x94830008  lhu         $v1, 0x8($a0)
    ctx->pc = 0x1dbd08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1dbd0c: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x1dbd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1dbd10: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1dbd10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1dbd14: 0x109102b  sltu        $v0, $t0, $t1
    ctx->pc = 0x1dbd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1dbd18: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DBD18u;
    {
        const bool branch_taken_0x1dbd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBD18u;
        // 0x1dbd1c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbd18) {
            ctx->pc = 0x1DBCF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dbcf0;
        }
    }
    ctx->pc = 0x1DBD20u;
    // 0x1dbd20: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x1dbd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1dbd24: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1dbd24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dbd28: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DBD28u;
    SET_GPR_U32(ctx, 31, 0x1DBD30u);
    ctx->pc = 0x1DBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD28u;
    // 0x1dbd2c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DBD28u, 0x1DBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD30u;
label_1dbd30:
    // 0x1dbd30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DBD30u;
    {
        const bool branch_taken_0x1dbd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBD30u;
        // 0x1dbd34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbd30) {
            ctx->pc = 0x1DBD58u;
            goto label_1dbd58;
        }
    }
    ctx->pc = 0x1DBD38u;
label_1dbd38:
    // 0x1dbd38: 0x8f83d814  lw          $v1, -0x27EC($gp)
    ctx->pc = 0x1dbd38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
    // 0x1dbd3c: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x1dbd3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1dbd40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dbd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dbd44: 0x8c45fff8  lw          $a1, -0x8($v0)
    ctx->pc = 0x1dbd44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x1dbd48: 0x8c44fff4  lw          $a0, -0xC($v0)
    ctx->pc = 0x1dbd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x1dbd4c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DBD4Cu;
    SET_GPR_U32(ctx, 31, 0x1DBD54u);
    ctx->pc = 0x1DBD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD4Cu;
    // 0x1dbd50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DBD4Cu, 0x1DBD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD54u;
label_1dbd54:
    // 0x1dbd54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1dbd54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1dbd58:
    // 0x1dbd58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dbd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbd5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbd5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbd60: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBD60u;
        // 0x1dbd64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBD68u;
}
