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

// Function: FUN_00746cc0
// Address: 0x746cc0 - 0x746da8
void FUN_00746cc0_0x746cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00746cc0_0x746cc0");
#endif

    switch (ctx->pc) {
        case 0x746cc0u: goto label_746cc0;
        case 0x746cc4u: goto label_746cc4;
        case 0x746cc8u: goto label_746cc8;
        case 0x746cccu: goto label_746ccc;
        case 0x746cd0u: goto label_746cd0;
        case 0x746cd4u: goto label_746cd4;
        case 0x746cd8u: goto label_746cd8;
        case 0x746cdcu: goto label_746cdc;
        case 0x746ce0u: goto label_746ce0;
        case 0x746ce4u: goto label_746ce4;
        case 0x746ce8u: goto label_746ce8;
        case 0x746cecu: goto label_746cec;
        case 0x746cf0u: goto label_746cf0;
        case 0x746cf4u: goto label_746cf4;
        case 0x746cf8u: goto label_746cf8;
        case 0x746cfcu: goto label_746cfc;
        case 0x746d00u: goto label_746d00;
        case 0x746d04u: goto label_746d04;
        case 0x746d08u: goto label_746d08;
        case 0x746d0cu: goto label_746d0c;
        case 0x746d10u: goto label_746d10;
        case 0x746d14u: goto label_746d14;
        case 0x746d18u: goto label_746d18;
        case 0x746d1cu: goto label_746d1c;
        case 0x746d20u: goto label_746d20;
        case 0x746d24u: goto label_746d24;
        case 0x746d28u: goto label_746d28;
        case 0x746d2cu: goto label_746d2c;
        case 0x746d30u: goto label_746d30;
        case 0x746d34u: goto label_746d34;
        case 0x746d38u: goto label_746d38;
        case 0x746d3cu: goto label_746d3c;
        case 0x746d40u: goto label_746d40;
        case 0x746d44u: goto label_746d44;
        case 0x746d48u: goto label_746d48;
        case 0x746d4cu: goto label_746d4c;
        case 0x746d50u: goto label_746d50;
        case 0x746d54u: goto label_746d54;
        case 0x746d58u: goto label_746d58;
        case 0x746d5cu: goto label_746d5c;
        case 0x746d60u: goto label_746d60;
        case 0x746d64u: goto label_746d64;
        case 0x746d68u: goto label_746d68;
        case 0x746d6cu: goto label_746d6c;
        case 0x746d70u: goto label_746d70;
        case 0x746d74u: goto label_746d74;
        case 0x746d78u: goto label_746d78;
        case 0x746d7cu: goto label_746d7c;
        case 0x746d80u: goto label_746d80;
        case 0x746d84u: goto label_746d84;
        case 0x746d88u: goto label_746d88;
        case 0x746d8cu: goto label_746d8c;
        case 0x746d90u: goto label_746d90;
        case 0x746d94u: goto label_746d94;
        case 0x746d98u: goto label_746d98;
        case 0x746d9cu: goto label_746d9c;
        case 0x746da0u: goto label_746da0;
        case 0x746da4u: goto label_746da4;
        default: break;
    }

    ctx->pc = 0x746cc0u;

label_746cc0:
    // 0x746cc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x746cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_746cc4:
    // 0x746cc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x746cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_746cc8:
    // 0x746cc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x746cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_746ccc:
    // 0x746ccc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x746cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_746cd0:
    // 0x746cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_746cd4:
    // 0x746cd4: 0xc0f484c  jal         func_3D2130
label_746cd8:
    if (ctx->pc == 0x746CD8u) {
        ctx->pc = 0x746CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746CD4u;
        // 0x746cd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746CDCu;
        goto label_746cdc;
    }
    ctx->pc = 0x746CD4u;
    SET_GPR_U32(ctx, 31, 0x746CDCu);
    ctx->pc = 0x746CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746CD4u;
    // 0x746cd8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x746CD4u, 0x746CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746CDCu;
label_746cdc:
    // 0x746cdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x746cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_746ce0:
    // 0x746ce0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746ce4:
    // 0x746ce4: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x746ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_746ce8:
    // 0x746ce8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_746cec:
    if (ctx->pc == 0x746CECu) {
        ctx->pc = 0x746CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746CE8u;
        // 0x746cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746CF0u;
        goto label_746cf0;
    }
    ctx->pc = 0x746CE8u;
    {
        const bool branch_taken_0x746ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x746CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746CE8u;
        // 0x746cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746ce8) {
            ctx->pc = 0x746CF8u;
            goto label_746cf8;
        }
    }
    ctx->pc = 0x746CF0u;
label_746cf0:
    // 0x746cf0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x746cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_746cf4:
    // 0x746cf4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x746cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_746cf8:
    // 0x746cf8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_746cfc:
    if (ctx->pc == 0x746CFCu) {
        ctx->pc = 0x746D00u;
        goto label_746d00;
    }
    ctx->pc = 0x746CF8u;
    {
        const bool branch_taken_0x746cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x746cf8) {
            ctx->pc = 0x746D30u;
            goto label_746d30;
        }
    }
    ctx->pc = 0x746D00u;
label_746d00:
    // 0x746d00: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x746d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_746d04:
    // 0x746d04: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x746d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_746d08:
    // 0x746d08: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x746d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_746d0c:
    // 0x746d0c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x746d0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_746d10:
    // 0x746d10: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_746d14:
    if (ctx->pc == 0x746D14u) {
        ctx->pc = 0x746D18u;
        goto label_746d18;
    }
    ctx->pc = 0x746D10u;
    {
        const bool branch_taken_0x746d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x746d10) {
            ctx->pc = 0x746D30u;
            goto label_746d30;
        }
    }
    ctx->pc = 0x746D18u;
label_746d18:
    // 0x746d18: 0xc1d1d3e  jal         func_7474F8
label_746d1c:
    if (ctx->pc == 0x746D1Cu) {
        ctx->pc = 0x746D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D18u;
        // 0x746d1c: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D20u;
        goto label_746d20;
    }
    ctx->pc = 0x746D18u;
    SET_GPR_U32(ctx, 31, 0x746D20u);
    ctx->pc = 0x746D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746D18u;
    // 0x746d1c: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474F8u, 0x746D18u, 0x746D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746D20u;
label_746d20:
    // 0x746d20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_746d24:
    if (ctx->pc == 0x746D24u) {
        ctx->pc = 0x746D28u;
        goto label_746d28;
    }
    ctx->pc = 0x746D20u;
    {
        const bool branch_taken_0x746d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x746d20) {
            ctx->pc = 0x746D30u;
            goto label_746d30;
        }
    }
    ctx->pc = 0x746D28u;
label_746d28:
    // 0x746d28: 0xc1d1726  jal         func_745C98
label_746d2c:
    if (ctx->pc == 0x746D2Cu) {
        ctx->pc = 0x746D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D28u;
        // 0x746d2c: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D30u;
        goto label_746d30;
    }
    ctx->pc = 0x746D28u;
    SET_GPR_U32(ctx, 31, 0x746D30u);
    ctx->pc = 0x746D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746D28u;
    // 0x746d2c: 0x8f84cd8c  lw          $a0, -0x3274($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745C98u, 0x746D28u, 0x746D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746D30u;
label_746d30:
    // 0x746d30: 0xc1d18de  jal         func_746378
label_746d34:
    if (ctx->pc == 0x746D34u) {
        ctx->pc = 0x746D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D30u;
        // 0x746d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D38u;
        goto label_746d38;
    }
    ctx->pc = 0x746D30u;
    SET_GPR_U32(ctx, 31, 0x746D38u);
    ctx->pc = 0x746D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746D30u;
    // 0x746d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746378u, 0x746D30u, 0x746D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746D38u;
label_746d38:
    // 0x746d38: 0xc1d11b2  jal         func_7446C8
label_746d3c:
    if (ctx->pc == 0x746D3Cu) {
        ctx->pc = 0x746D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D38u;
        // 0x746d3c: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D40u;
        goto label_746d40;
    }
    ctx->pc = 0x746D38u;
    SET_GPR_U32(ctx, 31, 0x746D40u);
    ctx->pc = 0x746D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746D38u;
    // 0x746d3c: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7446C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7446C8u, 0x746D38u, 0x746D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746D40u;
label_746d40:
    // 0x746d40: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x746d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_746d44:
    // 0x746d44: 0x8c84a514  lw          $a0, -0x5AEC($a0)
    ctx->pc = 0x746d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944020)));
label_746d48:
    // 0x746d48: 0xc1d1df0  jal         func_7477C0
label_746d4c:
    if (ctx->pc == 0x746D4Cu) {
        ctx->pc = 0x746D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D48u;
        // 0x746d4c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D50u;
        goto label_746d50;
    }
    ctx->pc = 0x746D48u;
    SET_GPR_U32(ctx, 31, 0x746D50u);
    ctx->pc = 0x746D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746D48u;
    // 0x746d4c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7477C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7477C0u, 0x746D48u, 0x746D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746D50u;
label_746d50:
    // 0x746d50: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x746d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_746d54:
    // 0x746d54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x746d54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_746d58:
    // 0x746d58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x746d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_746d5c:
    // 0x746d5c: 0x84620058  lh          $v0, 0x58($v1)
    ctx->pc = 0x746d5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_746d60:
    // 0x746d60: 0x24660058  addiu       $a2, $v1, 0x58
    ctx->pc = 0x746d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 88));
label_746d64:
    // 0x746d64: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
label_746d68:
    if (ctx->pc == 0x746D68u) {
        ctx->pc = 0x746D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D64u;
        // 0x746d68: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D6Cu;
        goto label_746d6c;
    }
    ctx->pc = 0x746D64u;
    {
        const bool branch_taken_0x746d64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x746D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D64u;
        // 0x746d68: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746d64) {
            ctx->pc = 0x746D70u;
            goto label_746d70;
        }
    }
    ctx->pc = 0x746D6Cu;
label_746d6c:
    // 0x746d6c: 0x11282b  sltu        $a1, $zero, $s1
    ctx->pc = 0x746d6cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_746d70:
    // 0x746d70: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x746d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_746d74:
    // 0x746d74: 0x40f809  jalr        $v0
label_746d78:
    if (ctx->pc == 0x746D78u) {
        ctx->pc = 0x746D7Cu;
        goto label_746d7c;
    }
    ctx->pc = 0x746D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x746D7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746D74u, 0x746D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746D7Cu;
label_746d7c:
    // 0x746d7c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_746d80:
    if (ctx->pc == 0x746D80u) {
        ctx->pc = 0x746D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D7Cu;
        // 0x746d80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D84u;
        goto label_746d84;
    }
    ctx->pc = 0x746D7Cu;
    {
        const bool branch_taken_0x746d7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x746D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D7Cu;
        // 0x746d80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746d7c) {
            ctx->pc = 0x746D8Cu;
            goto label_746d8c;
        }
    }
    ctx->pc = 0x746D84u;
label_746d84:
    // 0x746d84: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_746d88:
    if (ctx->pc == 0x746D88u) {
        ctx->pc = 0x746D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746D84u;
        // 0x746d88: 0x2182b  sltu        $v1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x746D8Cu;
        goto label_746d8c;
    }
    ctx->pc = 0x746D84u;
    {
        const bool branch_taken_0x746d84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x746d84) {
            ctx->pc = 0x746D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x746D84u;
            // 0x746d88: 0x2182b  sltu        $v1, $zero, $v0 (Delay Slot)
            SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x746D8Cu;
            goto label_746d8c;
        }
    }
    ctx->pc = 0x746D8Cu;
label_746d8c:
    // 0x746d8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x746d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_746d90:
    // 0x746d90: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x746d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_746d94:
    // 0x746d94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x746d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_746d98:
    // 0x746d98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x746d98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_746d9c:
    // 0x746d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_746da0:
    // 0x746da0: 0x3e00008  jr          $ra
label_746da4:
    if (ctx->pc == 0x746DA4u) {
        ctx->pc = 0x746DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DA0u;
        // 0x746da4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746DA8u;
        goto label_fallthrough_0x746da0;
    }
    ctx->pc = 0x746DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746DA0u;
        // 0x746da4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x746da0:
    ctx->pc = 0x746DA8u;
}
