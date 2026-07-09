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

// Function: FUN_00394c60
// Address: 0x394c60 - 0x394d2c
void FUN_00394c60_0x394c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394c60_0x394c60");
#endif

    switch (ctx->pc) {
        case 0x394c60u: goto label_394c60;
        case 0x394c64u: goto label_394c64;
        case 0x394c68u: goto label_394c68;
        case 0x394c6cu: goto label_394c6c;
        case 0x394c70u: goto label_394c70;
        case 0x394c74u: goto label_394c74;
        case 0x394c78u: goto label_394c78;
        case 0x394c7cu: goto label_394c7c;
        case 0x394c80u: goto label_394c80;
        case 0x394c84u: goto label_394c84;
        case 0x394c88u: goto label_394c88;
        case 0x394c8cu: goto label_394c8c;
        case 0x394c90u: goto label_394c90;
        case 0x394c94u: goto label_394c94;
        case 0x394c98u: goto label_394c98;
        case 0x394c9cu: goto label_394c9c;
        case 0x394ca0u: goto label_394ca0;
        case 0x394ca4u: goto label_394ca4;
        case 0x394ca8u: goto label_394ca8;
        case 0x394cacu: goto label_394cac;
        case 0x394cb0u: goto label_394cb0;
        case 0x394cb4u: goto label_394cb4;
        case 0x394cb8u: goto label_394cb8;
        case 0x394cbcu: goto label_394cbc;
        case 0x394cc0u: goto label_394cc0;
        case 0x394cc4u: goto label_394cc4;
        case 0x394cc8u: goto label_394cc8;
        case 0x394cccu: goto label_394ccc;
        case 0x394cd0u: goto label_394cd0;
        case 0x394cd4u: goto label_394cd4;
        case 0x394cd8u: goto label_394cd8;
        case 0x394cdcu: goto label_394cdc;
        case 0x394ce0u: goto label_394ce0;
        case 0x394ce4u: goto label_394ce4;
        case 0x394ce8u: goto label_394ce8;
        case 0x394cecu: goto label_394cec;
        case 0x394cf0u: goto label_394cf0;
        case 0x394cf4u: goto label_394cf4;
        case 0x394cf8u: goto label_394cf8;
        case 0x394cfcu: goto label_394cfc;
        case 0x394d00u: goto label_394d00;
        case 0x394d04u: goto label_394d04;
        case 0x394d08u: goto label_394d08;
        case 0x394d0cu: goto label_394d0c;
        case 0x394d10u: goto label_394d10;
        case 0x394d14u: goto label_394d14;
        case 0x394d18u: goto label_394d18;
        case 0x394d1cu: goto label_394d1c;
        case 0x394d20u: goto label_394d20;
        case 0x394d24u: goto label_394d24;
        case 0x394d28u: goto label_394d28;
        default: break;
    }

    ctx->pc = 0x394c60u;

label_394c60:
    // 0x394c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394c64:
    // 0x394c64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394c68:
    // 0x394c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394c6c:
    // 0x394c6c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x394c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_394c70:
    // 0x394c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394c74:
    // 0x394c74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394c74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394c78:
    // 0x394c78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x394c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_394c7c:
    // 0x394c7c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x394c7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_394c80:
    // 0x394c80: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x394c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_394c84:
    // 0x394c84: 0x40f809  jalr        $v0
label_394c88:
    if (ctx->pc == 0x394C88u) {
        ctx->pc = 0x394C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C84u;
        // 0x394c88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394C8Cu;
        goto label_394c8c;
    }
    ctx->pc = 0x394C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394C8Cu);
        ctx->pc = 0x394C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C84u;
        // 0x394c88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394C84u, 0x394C8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394C8Cu;
label_394c8c:
    // 0x394c8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x394c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_394c90:
    // 0x394c90: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x394c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_394c94:
    // 0x394c94: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x394c94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_394c98:
    // 0x394c98: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x394c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_394c9c:
    // 0x394c9c: 0xc0f809  jalr        $a2
label_394ca0:
    if (ctx->pc == 0x394CA0u) {
        ctx->pc = 0x394CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C9Cu;
        // 0x394ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CA4u;
        goto label_394ca4;
    }
    ctx->pc = 0x394C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x394CA4u);
        ctx->pc = 0x394CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394C9Cu;
        // 0x394ca0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394C9Cu, 0x394CA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394CA4u;
label_394ca4:
    // 0x394ca4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_394ca8:
    if (ctx->pc == 0x394CA8u) {
        ctx->pc = 0x394CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CA4u;
        // 0x394ca8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CACu;
        goto label_394cac;
    }
    ctx->pc = 0x394CA4u;
    {
        const bool branch_taken_0x394ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CA4u;
        // 0x394ca8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394ca4) {
            ctx->pc = 0x394D18u;
            goto label_394d18;
        }
    }
    ctx->pc = 0x394CACu;
label_394cac:
    // 0x394cac: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
label_394cb0:
    if (ctx->pc == 0x394CB0u) {
        ctx->pc = 0x394CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CACu;
        // 0x394cb0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CB4u;
        goto label_394cb4;
    }
    ctx->pc = 0x394CACu;
    {
        const bool branch_taken_0x394cac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x394CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CACu;
        // 0x394cb0: 0x2a020007  slti        $v0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cac) {
            ctx->pc = 0x394D18u;
            goto label_394d18;
        }
    }
    ctx->pc = 0x394CB4u;
label_394cb4:
    // 0x394cb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_394cb8:
    if (ctx->pc == 0x394CB8u) {
        ctx->pc = 0x394CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CB4u;
        // 0x394cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CBCu;
        goto label_394cbc;
    }
    ctx->pc = 0x394CB4u;
    {
        const bool branch_taken_0x394cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CB4u;
        // 0x394cb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cb4) {
            ctx->pc = 0x394CCCu;
            goto label_394ccc;
        }
    }
    ctx->pc = 0x394CBCu;
label_394cbc:
    // 0x394cbc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
label_394cc0:
    if (ctx->pc == 0x394CC0u) {
        ctx->pc = 0x394CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CBCu;
        // 0x394cc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CC4u;
        goto label_394cc4;
    }
    ctx->pc = 0x394CBCu;
    {
        const bool branch_taken_0x394cbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x394CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CBCu;
        // 0x394cc0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cbc) {
            ctx->pc = 0x394CE0u;
            goto label_394ce0;
        }
    }
    ctx->pc = 0x394CC4u;
label_394cc4:
    // 0x394cc4: 0x10000016  b           . + 4 + (0x16 << 2)
label_394cc8:
    if (ctx->pc == 0x394CC8u) {
        ctx->pc = 0x394CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CC4u;
        // 0x394cc8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CCCu;
        goto label_394ccc;
    }
    ctx->pc = 0x394CC4u;
    {
        const bool branch_taken_0x394cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CC4u;
        // 0x394cc8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cc4) {
            ctx->pc = 0x394D20u;
            goto label_394d20;
        }
    }
    ctx->pc = 0x394CCCu;
label_394ccc:
    // 0x394ccc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x394cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_394cd0:
    // 0x394cd0: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
label_394cd4:
    if (ctx->pc == 0x394CD4u) {
        ctx->pc = 0x394CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD0u;
        // 0x394cd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CD8u;
        goto label_394cd8;
    }
    ctx->pc = 0x394CD0u;
    {
        const bool branch_taken_0x394cd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x394CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD0u;
        // 0x394cd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cd0) {
            ctx->pc = 0x394D00u;
            goto label_394d00;
        }
    }
    ctx->pc = 0x394CD8u;
label_394cd8:
    // 0x394cd8: 0x10000011  b           . + 4 + (0x11 << 2)
label_394cdc:
    if (ctx->pc == 0x394CDCu) {
        ctx->pc = 0x394CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD8u;
        // 0x394cdc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CE0u;
        goto label_394ce0;
    }
    ctx->pc = 0x394CD8u;
    {
        const bool branch_taken_0x394cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CD8u;
        // 0x394cdc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cd8) {
            ctx->pc = 0x394D20u;
            goto label_394d20;
        }
    }
    ctx->pc = 0x394CE0u;
label_394ce0:
    // 0x394ce0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394ce4:
    // 0x394ce4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394ce8:
    // 0x394ce8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394cec:
    // 0x394cec: 0x24a50910  addiu       $a1, $a1, 0x910
    ctx->pc = 0x394cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
label_394cf0:
    // 0x394cf0: 0xc0e3cea  jal         func_38F3A8
label_394cf4:
    if (ctx->pc == 0x394CF4u) {
        ctx->pc = 0x394CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CF0u;
        // 0x394cf4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394CF8u;
        goto label_394cf8;
    }
    ctx->pc = 0x394CF0u;
    SET_GPR_U32(ctx, 31, 0x394CF8u);
    ctx->pc = 0x394CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394CF0u;
    // 0x394cf4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394CF0u, 0x394CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394CF8u;
label_394cf8:
    // 0x394cf8: 0x10000008  b           . + 4 + (0x8 << 2)
label_394cfc:
    if (ctx->pc == 0x394CFCu) {
        ctx->pc = 0x394CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CF8u;
        // 0x394cfc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D00u;
        goto label_394d00;
    }
    ctx->pc = 0x394CF8u;
    {
        const bool branch_taken_0x394cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394CF8u;
        // 0x394cfc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394cf8) {
            ctx->pc = 0x394D1Cu;
            goto label_394d1c;
        }
    }
    ctx->pc = 0x394D00u;
label_394d00:
    // 0x394d00: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394d04:
    // 0x394d04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394d04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394d08:
    // 0x394d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394d0c:
    // 0x394d0c: 0x24a503e8  addiu       $a1, $a1, 0x3E8
    ctx->pc = 0x394d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
label_394d10:
    // 0x394d10: 0xc0e3cea  jal         func_38F3A8
label_394d14:
    if (ctx->pc == 0x394D14u) {
        ctx->pc = 0x394D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D10u;
        // 0x394d14: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D18u;
        goto label_394d18;
    }
    ctx->pc = 0x394D10u;
    SET_GPR_U32(ctx, 31, 0x394D18u);
    ctx->pc = 0x394D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394D10u;
    // 0x394d14: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394D10u, 0x394D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394D18u;
label_394d18:
    // 0x394d18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394d1c:
    // 0x394d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394d20:
    // 0x394d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394d24:
    // 0x394d24: 0x3e00008  jr          $ra
label_394d28:
    if (ctx->pc == 0x394D28u) {
        ctx->pc = 0x394D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D24u;
        // 0x394d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394D2Cu;
        goto label_fallthrough_0x394d24;
    }
    ctx->pc = 0x394D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394D24u;
        // 0x394d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394d24:
    ctx->pc = 0x394D2Cu;
}
