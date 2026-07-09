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

// Function: FUN_00352cd8
// Address: 0x352cd8 - 0x352d7c
void FUN_00352cd8_0x352cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352cd8_0x352cd8");
#endif

    switch (ctx->pc) {
        case 0x352cd8u: goto label_352cd8;
        case 0x352cdcu: goto label_352cdc;
        case 0x352ce0u: goto label_352ce0;
        case 0x352ce4u: goto label_352ce4;
        case 0x352ce8u: goto label_352ce8;
        case 0x352cecu: goto label_352cec;
        case 0x352cf0u: goto label_352cf0;
        case 0x352cf4u: goto label_352cf4;
        case 0x352cf8u: goto label_352cf8;
        case 0x352cfcu: goto label_352cfc;
        case 0x352d00u: goto label_352d00;
        case 0x352d04u: goto label_352d04;
        case 0x352d08u: goto label_352d08;
        case 0x352d0cu: goto label_352d0c;
        case 0x352d10u: goto label_352d10;
        case 0x352d14u: goto label_352d14;
        case 0x352d18u: goto label_352d18;
        case 0x352d1cu: goto label_352d1c;
        case 0x352d20u: goto label_352d20;
        case 0x352d24u: goto label_352d24;
        case 0x352d28u: goto label_352d28;
        case 0x352d2cu: goto label_352d2c;
        case 0x352d30u: goto label_352d30;
        case 0x352d34u: goto label_352d34;
        case 0x352d38u: goto label_352d38;
        case 0x352d3cu: goto label_352d3c;
        case 0x352d40u: goto label_352d40;
        case 0x352d44u: goto label_352d44;
        case 0x352d48u: goto label_352d48;
        case 0x352d4cu: goto label_352d4c;
        case 0x352d50u: goto label_352d50;
        case 0x352d54u: goto label_352d54;
        case 0x352d58u: goto label_352d58;
        case 0x352d5cu: goto label_352d5c;
        case 0x352d60u: goto label_352d60;
        case 0x352d64u: goto label_352d64;
        case 0x352d68u: goto label_352d68;
        case 0x352d6cu: goto label_352d6c;
        case 0x352d70u: goto label_352d70;
        case 0x352d74u: goto label_352d74;
        case 0x352d78u: goto label_352d78;
        default: break;
    }

    ctx->pc = 0x352cd8u;

label_352cd8:
    // 0x352cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352cdc:
    // 0x352cdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352ce0:
    // 0x352ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352ce4:
    // 0x352ce4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x352ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_352ce8:
    // 0x352ce8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x352ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352cec:
    // 0x352cec: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
label_352cf0:
    if (ctx->pc == 0x352CF0u) {
        ctx->pc = 0x352CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CECu;
        // 0x352cf0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CF4u;
        goto label_352cf4;
    }
    ctx->pc = 0x352CECu;
    {
        const bool branch_taken_0x352cec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x352CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CECu;
        // 0x352cf0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352cec) {
            ctx->pc = 0x352D68u;
            goto label_352d68;
        }
    }
    ctx->pc = 0x352CF4u;
label_352cf4:
    // 0x352cf4: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
label_352cf8:
    if (ctx->pc == 0x352CF8u) {
        ctx->pc = 0x352CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CF4u;
        // 0x352cf8: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CFCu;
        goto label_352cfc;
    }
    ctx->pc = 0x352CF4u;
    {
        const bool branch_taken_0x352cf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x352CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CF4u;
        // 0x352cf8: 0x28c2fffc  slti        $v0, $a2, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x352cf4) {
            ctx->pc = 0x352D30u;
            goto label_352d30;
        }
    }
    ctx->pc = 0x352CFCu;
label_352cfc:
    // 0x352cfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_352d00:
    if (ctx->pc == 0x352D00u) {
        ctx->pc = 0x352D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CFCu;
        // 0x352d00: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D04u;
        goto label_352d04;
    }
    ctx->pc = 0x352CFCu;
    {
        const bool branch_taken_0x352cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CFCu;
        // 0x352d00: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352cfc) {
            ctx->pc = 0x352D14u;
            goto label_352d14;
        }
    }
    ctx->pc = 0x352D04u;
label_352d04:
    // 0x352d04: 0x50c20008  beql        $a2, $v0, . + 4 + (0x8 << 2)
label_352d08:
    if (ctx->pc == 0x352D08u) {
        ctx->pc = 0x352D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D04u;
        // 0x352d08: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D0Cu;
        goto label_352d0c;
    }
    ctx->pc = 0x352D04u;
    {
        const bool branch_taken_0x352d04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x352d04) {
            ctx->pc = 0x352D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352D04u;
            // 0x352d08: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352D28u;
            goto label_352d28;
        }
    }
    ctx->pc = 0x352D0Cu;
label_352d0c:
    // 0x352d0c: 0x10000010  b           . + 4 + (0x10 << 2)
label_352d10:
    if (ctx->pc == 0x352D10u) {
        ctx->pc = 0x352D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D0Cu;
        // 0x352d10: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D14u;
        goto label_352d14;
    }
    ctx->pc = 0x352D0Cu;
    {
        const bool branch_taken_0x352d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D0Cu;
        // 0x352d10: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d0c) {
            ctx->pc = 0x352D50u;
            goto label_352d50;
        }
    }
    ctx->pc = 0x352D14u;
label_352d14:
    // 0x352d14: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
label_352d18:
    if (ctx->pc == 0x352D18u) {
        ctx->pc = 0x352D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D14u;
        // 0x352d18: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D1Cu;
        goto label_352d1c;
    }
    ctx->pc = 0x352D14u;
    {
        const bool branch_taken_0x352d14 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x352d14) {
            ctx->pc = 0x352D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352D14u;
            // 0x352d18: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352D50u;
            goto label_352d50;
        }
    }
    ctx->pc = 0x352D1Cu;
label_352d1c:
    // 0x352d1c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x352d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_352d20:
    // 0x352d20: 0x10000005  b           . + 4 + (0x5 << 2)
label_352d24:
    if (ctx->pc == 0x352D24u) {
        ctx->pc = 0x352D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D20u;
        // 0x352d24: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D28u;
        goto label_352d28;
    }
    ctx->pc = 0x352D20u;
    {
        const bool branch_taken_0x352d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D20u;
        // 0x352d24: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d20) {
            ctx->pc = 0x352D38u;
            goto label_352d38;
        }
    }
    ctx->pc = 0x352D28u;
label_352d28:
    // 0x352d28: 0x10000003  b           . + 4 + (0x3 << 2)
label_352d2c:
    if (ctx->pc == 0x352D2Cu) {
        ctx->pc = 0x352D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D28u;
        // 0x352d2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D30u;
        goto label_352d30;
    }
    ctx->pc = 0x352D28u;
    {
        const bool branch_taken_0x352d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D28u;
        // 0x352d2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d28) {
            ctx->pc = 0x352D38u;
            goto label_352d38;
        }
    }
    ctx->pc = 0x352D30u;
label_352d30:
    // 0x352d30: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x352d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_352d34:
    // 0x352d34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x352d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_352d38:
    // 0x352d38: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352d38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352d3c:
    // 0x352d3c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352d40:
    // 0x352d40: 0x60f809  jalr        $v1
label_352d44:
    if (ctx->pc == 0x352D44u) {
        ctx->pc = 0x352D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D40u;
        // 0x352d44: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D48u;
        goto label_352d48;
    }
    ctx->pc = 0x352D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352D48u);
        ctx->pc = 0x352D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D40u;
        // 0x352d44: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D40u, 0x352D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352D48u;
label_352d48:
    // 0x352d48: 0x10000008  b           . + 4 + (0x8 << 2)
label_352d4c:
    if (ctx->pc == 0x352D4Cu) {
        ctx->pc = 0x352D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D48u;
        // 0x352d4c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D50u;
        goto label_352d50;
    }
    ctx->pc = 0x352D48u;
    {
        const bool branch_taken_0x352d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D48u;
        // 0x352d4c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352d48) {
            ctx->pc = 0x352D6Cu;
            goto label_352d6c;
        }
    }
    ctx->pc = 0x352D50u;
label_352d50:
    // 0x352d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_352d54:
    // 0x352d54: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352d58:
    // 0x352d58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352d58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352d5c:
    // 0x352d5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352d60:
    // 0x352d60: 0x60f809  jalr        $v1
label_352d64:
    if (ctx->pc == 0x352D64u) {
        ctx->pc = 0x352D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D60u;
        // 0x352d64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D68u;
        goto label_352d68;
    }
    ctx->pc = 0x352D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352D68u);
        ctx->pc = 0x352D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D60u;
        // 0x352d64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D60u, 0x352D68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352D68u;
label_352d68:
    // 0x352d68: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352d6c:
    // 0x352d6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352d70:
    // 0x352d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352d74:
    // 0x352d74: 0x3e00008  jr          $ra
label_352d78:
    if (ctx->pc == 0x352D78u) {
        ctx->pc = 0x352D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D74u;
        // 0x352d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352D7Cu;
        goto label_fallthrough_0x352d74;
    }
    ctx->pc = 0x352D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352D74u;
        // 0x352d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352d74:
    ctx->pc = 0x352D7Cu;
}
