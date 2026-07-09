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

// Function: FUN_00312ee0
// Address: 0x312ee0 - 0x312f3c
void FUN_00312ee0_0x312ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312ee0_0x312ee0");
#endif

    switch (ctx->pc) {
        case 0x312ee0u: goto label_312ee0;
        case 0x312ee4u: goto label_312ee4;
        case 0x312ee8u: goto label_312ee8;
        case 0x312eecu: goto label_312eec;
        case 0x312ef0u: goto label_312ef0;
        case 0x312ef4u: goto label_312ef4;
        case 0x312ef8u: goto label_312ef8;
        case 0x312efcu: goto label_312efc;
        case 0x312f00u: goto label_312f00;
        case 0x312f04u: goto label_312f04;
        case 0x312f08u: goto label_312f08;
        case 0x312f0cu: goto label_312f0c;
        case 0x312f10u: goto label_312f10;
        case 0x312f14u: goto label_312f14;
        case 0x312f18u: goto label_312f18;
        case 0x312f1cu: goto label_312f1c;
        case 0x312f20u: goto label_312f20;
        case 0x312f24u: goto label_312f24;
        case 0x312f28u: goto label_312f28;
        case 0x312f2cu: goto label_312f2c;
        case 0x312f30u: goto label_312f30;
        case 0x312f34u: goto label_312f34;
        case 0x312f38u: goto label_312f38;
        default: break;
    }

    ctx->pc = 0x312ee0u;

label_312ee0:
    // 0x312ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x312ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_312ee4:
    // 0x312ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x312ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_312ee8:
    // 0x312ee8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x312ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_312eec:
    // 0x312eec: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x312eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_312ef0:
    // 0x312ef0: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x312ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_312ef4:
    // 0x312ef4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_312ef8:
    if (ctx->pc == 0x312EF8u) {
        ctx->pc = 0x312EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312EF4u;
        // 0x312ef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312EFCu;
        goto label_312efc;
    }
    ctx->pc = 0x312EF4u;
    {
        const bool branch_taken_0x312ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x312EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312EF4u;
        // 0x312ef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312ef4) {
            ctx->pc = 0x312F04u;
            goto label_312f04;
        }
    }
    ctx->pc = 0x312EFCu;
label_312efc:
    // 0x312efc: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x312efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_312f00:
    // 0x312f00: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x312f00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_312f04:
    // 0x312f04: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_312f08:
    if (ctx->pc == 0x312F08u) {
        ctx->pc = 0x312F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F04u;
        // 0x312f08: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F0Cu;
        goto label_312f0c;
    }
    ctx->pc = 0x312F04u;
    {
        const bool branch_taken_0x312f04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F04u;
        // 0x312f08: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f04) {
            ctx->pc = 0x312F2Cu;
            goto label_312f2c;
        }
    }
    ctx->pc = 0x312F0Cu;
label_312f0c:
    // 0x312f0c: 0x8c860020  lw          $a2, 0x20($a0)
    ctx->pc = 0x312f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_312f10:
    // 0x312f10: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_312f14:
    if (ctx->pc == 0x312F14u) {
        ctx->pc = 0x312F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F10u;
        // 0x312f14: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F18u;
        goto label_312f18;
    }
    ctx->pc = 0x312F10u;
    {
        const bool branch_taken_0x312f10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x312F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F10u;
        // 0x312f14: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312f10) {
            ctx->pc = 0x312F2Cu;
            goto label_312f2c;
        }
    }
    ctx->pc = 0x312F18u;
label_312f18:
    // 0x312f18: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x312f18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_312f1c:
    // 0x312f1c: 0x8c4330b4  lw          $v1, 0x30B4($v0)
    ctx->pc = 0x312f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12468)));
label_312f20:
    // 0x312f20: 0x60f809  jalr        $v1
label_312f24:
    if (ctx->pc == 0x312F24u) {
        ctx->pc = 0x312F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F20u;
        // 0x312f24: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F28u;
        goto label_312f28;
    }
    ctx->pc = 0x312F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x312F28u);
        ctx->pc = 0x312F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F20u;
        // 0x312f24: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312F20u, 0x312F28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x312F28u;
label_312f28:
    // 0x312f28: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x312f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_312f2c:
    // 0x312f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x312f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_312f30:
    // 0x312f30: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x312f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_312f34:
    // 0x312f34: 0x3e00008  jr          $ra
label_312f38:
    if (ctx->pc == 0x312F38u) {
        ctx->pc = 0x312F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F34u;
        // 0x312f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x312F3Cu;
        goto label_fallthrough_0x312f34;
    }
    ctx->pc = 0x312F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312F34u;
        // 0x312f38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x312f34:
    ctx->pc = 0x312F3Cu;
}
