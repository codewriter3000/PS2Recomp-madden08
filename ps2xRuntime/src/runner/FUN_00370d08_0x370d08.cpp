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

// Function: FUN_00370d08
// Address: 0x370d08 - 0x370d80
void FUN_00370d08_0x370d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00370d08_0x370d08");
#endif

    switch (ctx->pc) {
        case 0x370d08u: goto label_370d08;
        case 0x370d0cu: goto label_370d0c;
        case 0x370d10u: goto label_370d10;
        case 0x370d14u: goto label_370d14;
        case 0x370d18u: goto label_370d18;
        case 0x370d1cu: goto label_370d1c;
        case 0x370d20u: goto label_370d20;
        case 0x370d24u: goto label_370d24;
        case 0x370d28u: goto label_370d28;
        case 0x370d2cu: goto label_370d2c;
        case 0x370d30u: goto label_370d30;
        case 0x370d34u: goto label_370d34;
        case 0x370d38u: goto label_370d38;
        case 0x370d3cu: goto label_370d3c;
        case 0x370d40u: goto label_370d40;
        case 0x370d44u: goto label_370d44;
        case 0x370d48u: goto label_370d48;
        case 0x370d4cu: goto label_370d4c;
        case 0x370d50u: goto label_370d50;
        case 0x370d54u: goto label_370d54;
        case 0x370d58u: goto label_370d58;
        case 0x370d5cu: goto label_370d5c;
        case 0x370d60u: goto label_370d60;
        case 0x370d64u: goto label_370d64;
        case 0x370d68u: goto label_370d68;
        case 0x370d6cu: goto label_370d6c;
        case 0x370d70u: goto label_370d70;
        case 0x370d74u: goto label_370d74;
        case 0x370d78u: goto label_370d78;
        case 0x370d7cu: goto label_370d7c;
        default: break;
    }

    ctx->pc = 0x370d08u;

label_370d08:
    // 0x370d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_370d0c:
    // 0x370d0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x370d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370d10:
    // 0x370d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370d14:
    // 0x370d14: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370d18:
    // 0x370d18: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370d18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370d1c:
    // 0x370d1c: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_370d20:
    if (ctx->pc == 0x370D20u) {
        ctx->pc = 0x370D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D1Cu;
        // 0x370d20: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D24u;
        goto label_370d24;
    }
    ctx->pc = 0x370D1Cu;
    {
        const bool branch_taken_0x370d1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D1Cu;
        // 0x370d20: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d1c) {
            ctx->pc = 0x370D6Cu;
            goto label_370d6c;
        }
    }
    ctx->pc = 0x370D24u;
label_370d24:
    // 0x370d24: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_370d28:
    if (ctx->pc == 0x370D28u) {
        ctx->pc = 0x370D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D24u;
        // 0x370d28: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D2Cu;
        goto label_370d2c;
    }
    ctx->pc = 0x370D24u;
    {
        const bool branch_taken_0x370d24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x370D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D24u;
        // 0x370d28: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d24) {
            ctx->pc = 0x370D3Cu;
            goto label_370d3c;
        }
    }
    ctx->pc = 0x370D2Cu;
label_370d2c:
    // 0x370d2c: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_370d30:
    if (ctx->pc == 0x370D30u) {
        ctx->pc = 0x370D34u;
        goto label_370d34;
    }
    ctx->pc = 0x370D2Cu;
    {
        const bool branch_taken_0x370d2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370d2c) {
            ctx->pc = 0x370D58u;
            goto label_370d58;
        }
    }
    ctx->pc = 0x370D34u;
label_370d34:
    // 0x370d34: 0x10000002  b           . + 4 + (0x2 << 2)
label_370d38:
    if (ctx->pc == 0x370D38u) {
        ctx->pc = 0x370D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D34u;
        // 0x370d38: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D3Cu;
        goto label_370d3c;
    }
    ctx->pc = 0x370D34u;
    {
        const bool branch_taken_0x370d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D34u;
        // 0x370d38: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d34) {
            ctx->pc = 0x370D40u;
            goto label_370d40;
        }
    }
    ctx->pc = 0x370D3Cu;
label_370d3c:
    // 0x370d3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370d40:
    // 0x370d40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370d40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370d44:
    // 0x370d44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370d48:
    // 0x370d48: 0x60f809  jalr        $v1
label_370d4c:
    if (ctx->pc == 0x370D4Cu) {
        ctx->pc = 0x370D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D48u;
        // 0x370d4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D50u;
        goto label_370d50;
    }
    ctx->pc = 0x370D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370D50u);
        ctx->pc = 0x370D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D48u;
        // 0x370d4c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370D48u, 0x370D50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370D50u;
label_370d50:
    // 0x370d50: 0x10000007  b           . + 4 + (0x7 << 2)
label_370d54:
    if (ctx->pc == 0x370D54u) {
        ctx->pc = 0x370D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D50u;
        // 0x370d54: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D58u;
        goto label_370d58;
    }
    ctx->pc = 0x370D50u;
    {
        const bool branch_taken_0x370d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D50u;
        // 0x370d54: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370d50) {
            ctx->pc = 0x370D70u;
            goto label_370d70;
        }
    }
    ctx->pc = 0x370D58u;
label_370d58:
    // 0x370d58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370d5c:
    // 0x370d5c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370d60:
    // 0x370d60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370d64:
    // 0x370d64: 0x60f809  jalr        $v1
label_370d68:
    if (ctx->pc == 0x370D68u) {
        ctx->pc = 0x370D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D64u;
        // 0x370d68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D6Cu;
        goto label_370d6c;
    }
    ctx->pc = 0x370D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370D6Cu);
        ctx->pc = 0x370D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D64u;
        // 0x370d68: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370D64u, 0x370D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370D6Cu;
label_370d6c:
    // 0x370d6c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370d70:
    // 0x370d70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370d74:
    // 0x370d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370d78:
    // 0x370d78: 0x3e00008  jr          $ra
label_370d7c:
    if (ctx->pc == 0x370D7Cu) {
        ctx->pc = 0x370D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D78u;
        // 0x370d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370D80u;
        goto label_fallthrough_0x370d78;
    }
    ctx->pc = 0x370D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370D78u;
        // 0x370d7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370d78:
    ctx->pc = 0x370D80u;
}
