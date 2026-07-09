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

// Function: FUN_00327df0
// Address: 0x327df0 - 0x327e54
void FUN_00327df0_0x327df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327df0_0x327df0");
#endif

    switch (ctx->pc) {
        case 0x327df0u: goto label_327df0;
        case 0x327df4u: goto label_327df4;
        case 0x327df8u: goto label_327df8;
        case 0x327dfcu: goto label_327dfc;
        case 0x327e00u: goto label_327e00;
        case 0x327e04u: goto label_327e04;
        case 0x327e08u: goto label_327e08;
        case 0x327e0cu: goto label_327e0c;
        case 0x327e10u: goto label_327e10;
        case 0x327e14u: goto label_327e14;
        case 0x327e18u: goto label_327e18;
        case 0x327e1cu: goto label_327e1c;
        case 0x327e20u: goto label_327e20;
        case 0x327e24u: goto label_327e24;
        case 0x327e28u: goto label_327e28;
        case 0x327e2cu: goto label_327e2c;
        case 0x327e30u: goto label_327e30;
        case 0x327e34u: goto label_327e34;
        case 0x327e38u: goto label_327e38;
        case 0x327e3cu: goto label_327e3c;
        case 0x327e40u: goto label_327e40;
        case 0x327e44u: goto label_327e44;
        case 0x327e48u: goto label_327e48;
        case 0x327e4cu: goto label_327e4c;
        case 0x327e50u: goto label_327e50;
        default: break;
    }

    ctx->pc = 0x327df0u;

label_327df0:
    // 0x327df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327df4:
    // 0x327df4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327df8:
    // 0x327df8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327dfc:
    // 0x327dfc: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_327e00:
    // 0x327e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327e04:
    // 0x327e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327e08:
    // 0x327e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327e0c:
    // 0x327e0c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_327e10:
    // 0x327e10: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327e14:
    // 0x327e14: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_327e18:
    if (ctx->pc == 0x327E18u) {
        ctx->pc = 0x327E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E14u;
        // 0x327e18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E1Cu;
        goto label_327e1c;
    }
    ctx->pc = 0x327E14u;
    {
        const bool branch_taken_0x327e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E14u;
        // 0x327e18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e14) {
            ctx->pc = 0x327E24u;
            goto label_327e24;
        }
    }
    ctx->pc = 0x327E1Cu;
label_327e1c:
    // 0x327e1c: 0xc0c4480  jal         func_311200
label_327e20:
    if (ctx->pc == 0x327E20u) {
        ctx->pc = 0x327E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E1Cu;
        // 0x327e20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E24u;
        goto label_327e24;
    }
    ctx->pc = 0x327E1Cu;
    SET_GPR_U32(ctx, 31, 0x327E24u);
    ctx->pc = 0x327E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327E1Cu;
    // 0x327e20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327E1Cu, 0x327E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E24u;
label_327e24:
    // 0x327e24: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327e28:
    // 0x327e28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_327e2c:
    if (ctx->pc == 0x327E2Cu) {
        ctx->pc = 0x327E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E28u;
        // 0x327e2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E30u;
        goto label_327e30;
    }
    ctx->pc = 0x327E28u;
    {
        const bool branch_taken_0x327e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E28u;
        // 0x327e2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e28) {
            ctx->pc = 0x327E40u;
            goto label_327e40;
        }
    }
    ctx->pc = 0x327E30u;
label_327e30:
    // 0x327e30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327e34:
    // 0x327e34: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327e38:
    // 0x327e38: 0x60f809  jalr        $v1
label_327e3c:
    if (ctx->pc == 0x327E3Cu) {
        ctx->pc = 0x327E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E38u;
        // 0x327e3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E40u;
        goto label_327e40;
    }
    ctx->pc = 0x327E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327E40u);
        ctx->pc = 0x327E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E38u;
        // 0x327e3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327E38u, 0x327E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327E40u;
label_327e40:
    // 0x327e40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327e44:
    // 0x327e44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327e44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327e48:
    // 0x327e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327e4c:
    // 0x327e4c: 0x3e00008  jr          $ra
label_327e50:
    if (ctx->pc == 0x327E50u) {
        ctx->pc = 0x327E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E4Cu;
        // 0x327e50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E54u;
        goto label_fallthrough_0x327e4c;
    }
    ctx->pc = 0x327E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E4Cu;
        // 0x327e50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327e4c:
    ctx->pc = 0x327E54u;
}
