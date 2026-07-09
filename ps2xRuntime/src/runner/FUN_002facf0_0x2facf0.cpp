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

// Function: FUN_002facf0
// Address: 0x2facf0 - 0x2fad64
void FUN_002facf0_0x2facf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002facf0_0x2facf0");
#endif

    switch (ctx->pc) {
        case 0x2facf0u: goto label_2facf0;
        case 0x2facf4u: goto label_2facf4;
        case 0x2facf8u: goto label_2facf8;
        case 0x2facfcu: goto label_2facfc;
        case 0x2fad00u: goto label_2fad00;
        case 0x2fad04u: goto label_2fad04;
        case 0x2fad08u: goto label_2fad08;
        case 0x2fad0cu: goto label_2fad0c;
        case 0x2fad10u: goto label_2fad10;
        case 0x2fad14u: goto label_2fad14;
        case 0x2fad18u: goto label_2fad18;
        case 0x2fad1cu: goto label_2fad1c;
        case 0x2fad20u: goto label_2fad20;
        case 0x2fad24u: goto label_2fad24;
        case 0x2fad28u: goto label_2fad28;
        case 0x2fad2cu: goto label_2fad2c;
        case 0x2fad30u: goto label_2fad30;
        case 0x2fad34u: goto label_2fad34;
        case 0x2fad38u: goto label_2fad38;
        case 0x2fad3cu: goto label_2fad3c;
        case 0x2fad40u: goto label_2fad40;
        case 0x2fad44u: goto label_2fad44;
        case 0x2fad48u: goto label_2fad48;
        case 0x2fad4cu: goto label_2fad4c;
        case 0x2fad50u: goto label_2fad50;
        case 0x2fad54u: goto label_2fad54;
        case 0x2fad58u: goto label_2fad58;
        case 0x2fad5cu: goto label_2fad5c;
        case 0x2fad60u: goto label_2fad60;
        default: break;
    }

    ctx->pc = 0x2facf0u;

label_2facf0:
    // 0x2facf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2facf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2facf4:
    // 0x2facf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2facf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2facf8:
    // 0x2facf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2facf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2facfc:
    // 0x2facfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2facfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fad00:
    // 0x2fad00: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x2fad00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2fad04:
    // 0x2fad04: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_2fad08:
    if (ctx->pc == 0x2FAD08u) {
        ctx->pc = 0x2FAD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD04u;
        // 0x2fad08: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD0Cu;
        goto label_2fad0c;
    }
    ctx->pc = 0x2FAD04u;
    {
        const bool branch_taken_0x2fad04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fad04) {
            ctx->pc = 0x2FAD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAD04u;
            // 0x2fad08: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAD34u;
            goto label_2fad34;
        }
    }
    ctx->pc = 0x2FAD0Cu;
label_2fad0c:
    // 0x2fad0c: 0x3c02baad  lui         $v0, 0xBAAD
    ctx->pc = 0x2fad0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47789 << 16));
label_2fad10:
    // 0x2fad10: 0x3442f00d  ori         $v0, $v0, 0xF00D
    ctx->pc = 0x2fad10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61453);
label_2fad14:
    // 0x2fad14: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
label_2fad18:
    if (ctx->pc == 0x2FAD18u) {
        ctx->pc = 0x2FAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD14u;
        // 0x2fad18: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD1Cu;
        goto label_2fad1c;
    }
    ctx->pc = 0x2FAD14u;
    {
        const bool branch_taken_0x2fad14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fad14) {
            ctx->pc = 0x2FAD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAD14u;
            // 0x2fad18: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAD34u;
            goto label_2fad34;
        }
    }
    ctx->pc = 0x2FAD1Cu;
label_2fad1c:
    // 0x2fad1c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2fad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2fad20:
    // 0x2fad20: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2fad20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2fad24:
    // 0x2fad24: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2fad24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2fad28:
    // 0x2fad28: 0x60f809  jalr        $v1
label_2fad2c:
    if (ctx->pc == 0x2FAD2Cu) {
        ctx->pc = 0x2FAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD28u;
        // 0x2fad2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD30u;
        goto label_2fad30;
    }
    ctx->pc = 0x2FAD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAD30u);
        ctx->pc = 0x2FAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD28u;
        // 0x2fad2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAD28u, 0x2FAD30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAD30u;
label_2fad30:
    // 0x2fad30: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x2fad30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2fad34:
    // 0x2fad34: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2fad38:
    if (ctx->pc == 0x2FAD38u) {
        ctx->pc = 0x2FAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD34u;
        // 0x2fad38: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD3Cu;
        goto label_2fad3c;
    }
    ctx->pc = 0x2FAD34u;
    {
        const bool branch_taken_0x2fad34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fad34) {
            ctx->pc = 0x2FAD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAD34u;
            // 0x2fad38: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAD54u;
            goto label_2fad54;
        }
    }
    ctx->pc = 0x2FAD3Cu;
label_2fad3c:
    // 0x2fad3c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fad40:
    // 0x2fad40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fad40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fad44:
    // 0x2fad44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fad44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fad48:
    // 0x2fad48: 0x60f809  jalr        $v1
label_2fad4c:
    if (ctx->pc == 0x2FAD4Cu) {
        ctx->pc = 0x2FAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD48u;
        // 0x2fad4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD50u;
        goto label_2fad50;
    }
    ctx->pc = 0x2FAD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAD50u);
        ctx->pc = 0x2FAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD48u;
        // 0x2fad4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAD48u, 0x2FAD50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAD50u;
label_2fad50:
    // 0x2fad50: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x2fad50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_2fad54:
    // 0x2fad54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2fad54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fad58:
    // 0x2fad58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fad58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fad5c:
    // 0x2fad5c: 0x3e00008  jr          $ra
label_2fad60:
    if (ctx->pc == 0x2FAD60u) {
        ctx->pc = 0x2FAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD5Cu;
        // 0x2fad60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD64u;
        goto label_fallthrough_0x2fad5c;
    }
    ctx->pc = 0x2FAD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD5Cu;
        // 0x2fad60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fad5c:
    ctx->pc = 0x2FAD64u;
}
