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

// Function: FUN_00415bf0
// Address: 0x415bf0 - 0x415d38
void FUN_00415bf0_0x415bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00415bf0_0x415bf0");
#endif

    switch (ctx->pc) {
        case 0x415c30u: goto label_415c30;
        case 0x415c90u: goto label_415c90;
        case 0x415ca0u: goto label_415ca0;
        case 0x415cb0u: goto label_415cb0;
        case 0x415cb8u: goto label_415cb8;
        case 0x415cc8u: goto label_415cc8;
        case 0x415cd0u: goto label_415cd0;
        default: break;
    }

    ctx->pc = 0x415bf0u;

    // 0x415bf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x415bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x415bf4: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x415bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x415bf8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x415bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x415bfc: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x415bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x415c00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x415c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x415c04: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x415c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x415c08: 0x26307ca0  addiu       $s0, $s1, 0x7CA0
    ctx->pc = 0x415c08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 31904));
    // 0x415c0c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x415c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x415c10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x415c10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415c14: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x415c14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x415c18: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x415c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x415c1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x415c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415c20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x415c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x415c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x415c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415c28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x415C28u;
    SET_GPR_U32(ctx, 31, 0x415C30u);
    ctx->pc = 0x415C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415C28u;
    // 0x415c2c: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x415C28u, 0x415C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415C30u;
label_415c30:
    // 0x415c30: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x415c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x415c34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x415c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x415c38: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x415c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x415c3c: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x415c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x415c40: 0xa202008d  sb          $v0, 0x8D($s0)
    ctx->pc = 0x415c40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 141), (uint8_t)GPR_U32(ctx, 2));
    // 0x415c44: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x415c44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x415c48: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x415c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x415c4c: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x415C4Cu;
    {
        const bool branch_taken_0x415c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x415C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415C4Cu;
        // 0x415c50: 0xae327ca0  sw          $s2, 0x7CA0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 31904), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415c4c) {
            ctx->pc = 0x415CD0u;
            goto label_415cd0;
        }
    }
    ctx->pc = 0x415C54u;
    // 0x415c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x415c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x415c58: 0x56620018  bnel        $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x415C58u;
    {
        const bool branch_taken_0x415c58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x415c58) {
            ctx->pc = 0x415C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x415C58u;
            // 0x415c5c: 0x3c044252  lui         $a0, 0x4252 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16978 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x415CBCu;
            goto label_415cbc;
        }
    }
    ctx->pc = 0x415C60u;
    // 0x415c60: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x415c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x415c64: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x415c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x415c68: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x415c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x415c6c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x415c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x415c70: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x415c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x415c74: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x415c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x415c78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x415c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415c7c: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x415c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x415c80: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x415c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x415c84: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x415c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x415c88: 0xc19c100  jal         func_670400
    ctx->pc = 0x415C88u;
    SET_GPR_U32(ctx, 31, 0x415C90u);
    ctx->pc = 0x415C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415C88u;
    // 0x415c8c: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x670400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670400u, 0x415C88u, 0x415C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415C90u;
label_415c90:
    // 0x415c90: 0x3c045343  lui         $a0, 0x5343
    ctx->pc = 0x415c90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21315 << 16));
    // 0x415c94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x415c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415c98: 0xc18de00  jal         func_637800
    ctx->pc = 0x415C98u;
    SET_GPR_U32(ctx, 31, 0x415CA0u);
    ctx->pc = 0x415C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415C98u;
    // 0x415c9c: 0x3484494f  ori         $a0, $a0, 0x494F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x415C98u, 0x415CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415CA0u;
label_415ca0:
    // 0x415ca0: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x415ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x415ca4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x415ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x415ca8: 0xc18dde6  jal         func_637798
    ctx->pc = 0x415CA8u;
    SET_GPR_U32(ctx, 31, 0x415CB0u);
    ctx->pc = 0x415CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415CA8u;
    // 0x415cac: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x415CA8u, 0x415CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415CB0u;
label_415cb0:
    // 0x415cb0: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x415CB0u;
    SET_GPR_U32(ctx, 31, 0x415CB8u);
    ctx->pc = 0x415CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415CB0u;
    // 0x415cb4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x415CB0u, 0x415CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415CB8u;
label_415cb8:
    // 0x415cb8: 0x3c044252  lui         $a0, 0x4252
    ctx->pc = 0x415cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16978 << 16));
label_415cbc:
    // 0x415cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x415cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415cc0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x415CC0u;
    SET_GPR_U32(ctx, 31, 0x415CC8u);
    ctx->pc = 0x415CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415CC0u;
    // 0x415cc4: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x415CC0u, 0x415CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415CC8u;
label_415cc8:
    // 0x415cc8: 0xc18ea1e  jal         func_63A878
    ctx->pc = 0x415CC8u;
    SET_GPR_U32(ctx, 31, 0x415CD0u);
    ctx->pc = 0x415CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415CC8u;
    // 0x415ccc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A878u, 0x415CC8u, 0x415CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415CD0u;
label_415cd0:
    // 0x415cd0: 0x8e837ca0  lw          $v1, 0x7CA0($s4)
    ctx->pc = 0x415cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 31904)));
    // 0x415cd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x415cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x415cd8: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x415CD8u;
    {
        const bool branch_taken_0x415cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x415CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415CD8u;
        // 0x415cdc: 0x26917ca0  addiu       $s1, $s4, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415cd8) {
            ctx->pc = 0x415D14u;
            goto label_415d14;
        }
    }
    ctx->pc = 0x415CE0u;
    // 0x415ce0: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x415ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x415ce4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x415CE4u;
    {
        const bool branch_taken_0x415ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x415ce4) {
            ctx->pc = 0x415CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x415CE4u;
            // 0x415ce8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x415CFCu;
            goto label_415cfc;
        }
    }
    ctx->pc = 0x415CECu;
    // 0x415cec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x415CECu;
    {
        const bool branch_taken_0x415cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x415CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415CECu;
        // 0x415cf0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415cec) {
            ctx->pc = 0x415D0Cu;
            goto label_415d0c;
        }
    }
    ctx->pc = 0x415CF4u;
    // 0x415cf4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x415CF4u;
    {
        const bool branch_taken_0x415cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415CF4u;
        // 0x415cf8: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415cf4) {
            ctx->pc = 0x415D20u;
            goto label_415d20;
        }
    }
    ctx->pc = 0x415CFCu;
label_415cfc:
    // 0x415cfc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x415CFCu;
    {
        const bool branch_taken_0x415cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x415D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415CFCu;
        // 0x415d00: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415cfc) {
            ctx->pc = 0x415D14u;
            goto label_415d14;
        }
    }
    ctx->pc = 0x415D04u;
    // 0x415d04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x415D04u;
    {
        const bool branch_taken_0x415d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415D04u;
        // 0x415d08: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415d04) {
            ctx->pc = 0x415D20u;
            goto label_415d20;
        }
    }
    ctx->pc = 0x415D0Cu;
label_415d0c:
    // 0x415d0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x415D0Cu;
    {
        const bool branch_taken_0x415d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415D0Cu;
        // 0x415d10: 0xa224008e  sb          $a0, 0x8E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 142), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415d0c) {
            ctx->pc = 0x415D18u;
            goto label_415d18;
        }
    }
    ctx->pc = 0x415D14u;
label_415d14:
    // 0x415d14: 0xa220008e  sb          $zero, 0x8E($s1)
    ctx->pc = 0x415d14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 142), (uint8_t)GPR_U32(ctx, 0));
label_415d18:
    // 0x415d18: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x415d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x415d1c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x415d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_415d20:
    // 0x415d20: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x415d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x415d24: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x415d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x415d28: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x415d28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x415d2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x415d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415d30: 0x3e00008  jr          $ra
    ctx->pc = 0x415D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415D30u;
        // 0x415d34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415D38u;
}
