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

// Function: FUN_00381c98
// Address: 0x381c98 - 0x381d78
void FUN_00381c98_0x381c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381c98_0x381c98");
#endif

    switch (ctx->pc) {
        case 0x381c98u: goto label_381c98;
        case 0x381c9cu: goto label_381c9c;
        case 0x381ca0u: goto label_381ca0;
        case 0x381ca4u: goto label_381ca4;
        case 0x381ca8u: goto label_381ca8;
        case 0x381cacu: goto label_381cac;
        case 0x381cb0u: goto label_381cb0;
        case 0x381cb4u: goto label_381cb4;
        case 0x381cb8u: goto label_381cb8;
        case 0x381cbcu: goto label_381cbc;
        case 0x381cc0u: goto label_381cc0;
        case 0x381cc4u: goto label_381cc4;
        case 0x381cc8u: goto label_381cc8;
        case 0x381cccu: goto label_381ccc;
        case 0x381cd0u: goto label_381cd0;
        case 0x381cd4u: goto label_381cd4;
        case 0x381cd8u: goto label_381cd8;
        case 0x381cdcu: goto label_381cdc;
        case 0x381ce0u: goto label_381ce0;
        case 0x381ce4u: goto label_381ce4;
        case 0x381ce8u: goto label_381ce8;
        case 0x381cecu: goto label_381cec;
        case 0x381cf0u: goto label_381cf0;
        case 0x381cf4u: goto label_381cf4;
        case 0x381cf8u: goto label_381cf8;
        case 0x381cfcu: goto label_381cfc;
        case 0x381d00u: goto label_381d00;
        case 0x381d04u: goto label_381d04;
        case 0x381d08u: goto label_381d08;
        case 0x381d0cu: goto label_381d0c;
        case 0x381d10u: goto label_381d10;
        case 0x381d14u: goto label_381d14;
        case 0x381d18u: goto label_381d18;
        case 0x381d1cu: goto label_381d1c;
        case 0x381d20u: goto label_381d20;
        case 0x381d24u: goto label_381d24;
        case 0x381d28u: goto label_381d28;
        case 0x381d2cu: goto label_381d2c;
        case 0x381d30u: goto label_381d30;
        case 0x381d34u: goto label_381d34;
        case 0x381d38u: goto label_381d38;
        case 0x381d3cu: goto label_381d3c;
        case 0x381d40u: goto label_381d40;
        case 0x381d44u: goto label_381d44;
        case 0x381d48u: goto label_381d48;
        case 0x381d4cu: goto label_381d4c;
        case 0x381d50u: goto label_381d50;
        case 0x381d54u: goto label_381d54;
        case 0x381d58u: goto label_381d58;
        case 0x381d5cu: goto label_381d5c;
        case 0x381d60u: goto label_381d60;
        case 0x381d64u: goto label_381d64;
        case 0x381d68u: goto label_381d68;
        case 0x381d6cu: goto label_381d6c;
        case 0x381d70u: goto label_381d70;
        case 0x381d74u: goto label_381d74;
        default: break;
    }

    ctx->pc = 0x381c98u;

label_381c98:
    // 0x381c98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x381c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_381c9c:
    // 0x381c9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x381c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_381ca0:
    // 0x381ca0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x381ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_381ca4:
    // 0x381ca4: 0x2442ee68  addiu       $v0, $v0, -0x1198
    ctx->pc = 0x381ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962792));
label_381ca8:
    // 0x381ca8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x381ca8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381cac:
    // 0x381cac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x381cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_381cb0:
    // 0x381cb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x381cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_381cb4:
    // 0x381cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381cb8:
    // 0x381cb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x381cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381cbc:
    // 0x381cbc: 0xc117170  jal         func_45C5C0
label_381cc0:
    if (ctx->pc == 0x381CC0u) {
        ctx->pc = 0x381CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CBCu;
        // 0x381cc0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381CC4u;
        goto label_381cc4;
    }
    ctx->pc = 0x381CBCu;
    SET_GPR_U32(ctx, 31, 0x381CC4u);
    ctx->pc = 0x381CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381CBCu;
    // 0x381cc0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381CBCu, 0x381CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381CC4u;
label_381cc4:
    // 0x381cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x381cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_381cc8:
    // 0x381cc8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x381cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_381ccc:
    // 0x381ccc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381cd0:
    // 0x381cd0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381cd4:
    // 0x381cd4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381cd8:
    // 0x381cd8: 0x60f809  jalr        $v1
label_381cdc:
    if (ctx->pc == 0x381CDCu) {
        ctx->pc = 0x381CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CD8u;
        // 0x381cdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381CE0u;
        goto label_381ce0;
    }
    ctx->pc = 0x381CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381CE0u);
        ctx->pc = 0x381CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CD8u;
        // 0x381cdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381CD8u, 0x381CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381CE0u;
label_381ce0:
    // 0x381ce0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x381ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_381ce4:
    // 0x381ce4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381ce8:
    if (ctx->pc == 0x381CE8u) {
        ctx->pc = 0x381CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CE4u;
        // 0x381ce8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381CECu;
        goto label_381cec;
    }
    ctx->pc = 0x381CE4u;
    {
        const bool branch_taken_0x381ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381ce4) {
            ctx->pc = 0x381CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381CE4u;
            // 0x381ce8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381D04u;
            goto label_381d04;
        }
    }
    ctx->pc = 0x381CECu;
label_381cec:
    // 0x381cec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381cf0:
    // 0x381cf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381cf4:
    // 0x381cf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381cf8:
    // 0x381cf8: 0x60f809  jalr        $v1
label_381cfc:
    if (ctx->pc == 0x381CFCu) {
        ctx->pc = 0x381CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CF8u;
        // 0x381cfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D00u;
        goto label_381d00;
    }
    ctx->pc = 0x381CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381D00u);
        ctx->pc = 0x381CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381CF8u;
        // 0x381cfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381CF8u, 0x381D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381D00u;
label_381d00:
    // 0x381d00: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x381d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_381d04:
    // 0x381d04: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381d08:
    if (ctx->pc == 0x381D08u) {
        ctx->pc = 0x381D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D04u;
        // 0x381d08: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D0Cu;
        goto label_381d0c;
    }
    ctx->pc = 0x381D04u;
    {
        const bool branch_taken_0x381d04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381d04) {
            ctx->pc = 0x381D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381D04u;
            // 0x381d08: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381D24u;
            goto label_381d24;
        }
    }
    ctx->pc = 0x381D0Cu;
label_381d0c:
    // 0x381d0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381d10:
    // 0x381d10: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381d14:
    // 0x381d14: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381d18:
    // 0x381d18: 0x60f809  jalr        $v1
label_381d1c:
    if (ctx->pc == 0x381D1Cu) {
        ctx->pc = 0x381D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D18u;
        // 0x381d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D20u;
        goto label_381d20;
    }
    ctx->pc = 0x381D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381D20u);
        ctx->pc = 0x381D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D18u;
        // 0x381d1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381D18u, 0x381D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381D20u;
label_381d20:
    // 0x381d20: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x381d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_381d24:
    // 0x381d24: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381d28:
    if (ctx->pc == 0x381D28u) {
        ctx->pc = 0x381D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D24u;
        // 0x381d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D2Cu;
        goto label_381d2c;
    }
    ctx->pc = 0x381D24u;
    {
        const bool branch_taken_0x381d24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381d24) {
            ctx->pc = 0x381D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381D24u;
            // 0x381d28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381D44u;
            goto label_381d44;
        }
    }
    ctx->pc = 0x381D2Cu;
label_381d2c:
    // 0x381d2c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x381d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_381d30:
    // 0x381d30: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381d34:
    // 0x381d34: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381d38:
    // 0x381d38: 0x60f809  jalr        $v1
label_381d3c:
    if (ctx->pc == 0x381D3Cu) {
        ctx->pc = 0x381D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D38u;
        // 0x381d3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D40u;
        goto label_381d40;
    }
    ctx->pc = 0x381D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381D40u);
        ctx->pc = 0x381D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D38u;
        // 0x381d3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381D38u, 0x381D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381D40u;
label_381d40:
    // 0x381d40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x381d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_381d44:
    // 0x381d44: 0xc115cda  jal         func_457368
label_381d48:
    if (ctx->pc == 0x381D48u) {
        ctx->pc = 0x381D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D44u;
        // 0x381d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D4Cu;
        goto label_381d4c;
    }
    ctx->pc = 0x381D44u;
    SET_GPR_U32(ctx, 31, 0x381D4Cu);
    ctx->pc = 0x381D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381D44u;
    // 0x381d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381D44u, 0x381D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381D4Cu;
label_381d4c:
    // 0x381d4c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x381d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_381d50:
    // 0x381d50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_381d54:
    if (ctx->pc == 0x381D54u) {
        ctx->pc = 0x381D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D50u;
        // 0x381d54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D58u;
        goto label_381d58;
    }
    ctx->pc = 0x381D50u;
    {
        const bool branch_taken_0x381d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x381D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D50u;
        // 0x381d54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381d50) {
            ctx->pc = 0x381D64u;
            goto label_381d64;
        }
    }
    ctx->pc = 0x381D58u;
label_381d58:
    // 0x381d58: 0xc115cfa  jal         func_4573E8
label_381d5c:
    if (ctx->pc == 0x381D5Cu) {
        ctx->pc = 0x381D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D58u;
        // 0x381d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D60u;
        goto label_381d60;
    }
    ctx->pc = 0x381D58u;
    SET_GPR_U32(ctx, 31, 0x381D60u);
    ctx->pc = 0x381D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381D58u;
    // 0x381d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381D58u, 0x381D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381D60u;
label_381d60:
    // 0x381d60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x381d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381d64:
    // 0x381d64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x381d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381d68:
    // 0x381d68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x381d68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381d6c:
    // 0x381d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381d70:
    // 0x381d70: 0x3e00008  jr          $ra
label_381d74:
    if (ctx->pc == 0x381D74u) {
        ctx->pc = 0x381D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D70u;
        // 0x381d74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381D78u;
        goto label_fallthrough_0x381d70;
    }
    ctx->pc = 0x381D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381D70u;
        // 0x381d74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x381d70:
    ctx->pc = 0x381D78u;
}
