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

// Function: sub_001C1ED0
// Address: 0x1c1ed0 - 0x1c1f68
void sub_001C1ED0_0x1c1ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1ED0_0x1c1ed0");
#endif

    switch (ctx->pc) {
        case 0x1c1ed0u: goto label_1c1ed0;
        case 0x1c1ed4u: goto label_1c1ed4;
        case 0x1c1ed8u: goto label_1c1ed8;
        case 0x1c1edcu: goto label_1c1edc;
        case 0x1c1ee0u: goto label_1c1ee0;
        case 0x1c1ee4u: goto label_1c1ee4;
        case 0x1c1ee8u: goto label_1c1ee8;
        case 0x1c1eecu: goto label_1c1eec;
        case 0x1c1ef0u: goto label_1c1ef0;
        case 0x1c1ef4u: goto label_1c1ef4;
        case 0x1c1ef8u: goto label_1c1ef8;
        case 0x1c1efcu: goto label_1c1efc;
        case 0x1c1f00u: goto label_1c1f00;
        case 0x1c1f04u: goto label_1c1f04;
        case 0x1c1f08u: goto label_1c1f08;
        case 0x1c1f0cu: goto label_1c1f0c;
        case 0x1c1f10u: goto label_1c1f10;
        case 0x1c1f14u: goto label_1c1f14;
        case 0x1c1f18u: goto label_1c1f18;
        case 0x1c1f1cu: goto label_1c1f1c;
        case 0x1c1f20u: goto label_1c1f20;
        case 0x1c1f24u: goto label_1c1f24;
        case 0x1c1f28u: goto label_1c1f28;
        case 0x1c1f2cu: goto label_1c1f2c;
        case 0x1c1f30u: goto label_1c1f30;
        case 0x1c1f34u: goto label_1c1f34;
        case 0x1c1f38u: goto label_1c1f38;
        case 0x1c1f3cu: goto label_1c1f3c;
        case 0x1c1f40u: goto label_1c1f40;
        case 0x1c1f44u: goto label_1c1f44;
        case 0x1c1f48u: goto label_1c1f48;
        case 0x1c1f4cu: goto label_1c1f4c;
        case 0x1c1f50u: goto label_1c1f50;
        case 0x1c1f54u: goto label_1c1f54;
        case 0x1c1f58u: goto label_1c1f58;
        case 0x1c1f5cu: goto label_1c1f5c;
        case 0x1c1f60u: goto label_1c1f60;
        case 0x1c1f64u: goto label_1c1f64;
        default: break;
    }

    ctx->pc = 0x1c1ed0u;

label_1c1ed0:
    // 0x1c1ed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c1ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c1ed4:
    // 0x1c1ed4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c1ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1c1ed8:
    // 0x1c1ed8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c1ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c1edc:
    // 0x1c1edc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c1edcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ee0:
    // 0x1c1ee0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1c1ee4:
    // 0x1c1ee4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c1ee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ee8:
    // 0x1c1ee8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c1ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c1eec:
    // 0x1c1eec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1ef0:
    // 0x1c1ef0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1c1ef4:
    // 0x1c1ef4: 0xc1ff91c  jal         func_7FE470
label_1c1ef8:
    if (ctx->pc == 0x1C1EF8u) {
        ctx->pc = 0x1C1EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EF4u;
        // 0x1c1ef8: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EFCu;
        goto label_1c1efc;
    }
    ctx->pc = 0x1C1EF4u;
    SET_GPR_U32(ctx, 31, 0x1C1EFCu);
    ctx->pc = 0x1C1EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1EF4u;
    // 0x1c1ef8: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1EF4u, 0x1C1EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1EFCu;
label_1c1efc:
    // 0x1c1efc: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_1c1f00:
    if (ctx->pc == 0x1C1F00u) {
        ctx->pc = 0x1C1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EFCu;
        // 0x1c1f00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F04u;
        goto label_1c1f04;
    }
    ctx->pc = 0x1C1EFCu;
    {
        const bool branch_taken_0x1c1efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1efc) {
            ctx->pc = 0x1C1F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1EFCu;
            // 0x1c1f00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F4Cu;
            goto label_1c1f4c;
        }
    }
    ctx->pc = 0x1C1F04u;
label_1c1f04:
    // 0x1c1f04: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1c1f04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1f08:
    // 0x1c1f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1f0c:
    // 0x1c1f0c: 0xc0704a6  jal         func_1C1298
label_1c1f10:
    if (ctx->pc == 0x1C1F10u) {
        ctx->pc = 0x1C1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F0Cu;
        // 0x1c1f10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F14u;
        goto label_1c1f14;
    }
    ctx->pc = 0x1C1F0Cu;
    SET_GPR_U32(ctx, 31, 0x1C1F14u);
    ctx->pc = 0x1C1F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F0Cu;
    // 0x1c1f10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1298u, 0x1C1F0Cu, 0x1C1F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F14u;
label_1c1f14:
    // 0x1c1f14: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1c1f18:
    if (ctx->pc == 0x1C1F18u) {
        ctx->pc = 0x1C1F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F14u;
        // 0x1c1f18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F1Cu;
        goto label_1c1f1c;
    }
    ctx->pc = 0x1C1F14u;
    {
        const bool branch_taken_0x1c1f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1f14) {
            ctx->pc = 0x1C1F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1F14u;
            // 0x1c1f18: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F4Cu;
            goto label_1c1f4c;
        }
    }
    ctx->pc = 0x1C1F1Cu;
label_1c1f1c:
    // 0x1c1f1c: 0x8f83d78c  lw          $v1, -0x2874($gp)
    ctx->pc = 0x1c1f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956940)));
label_1c1f20:
    // 0x1c1f20: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1c1f24:
    if (ctx->pc == 0x1C1F24u) {
        ctx->pc = 0x1C1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F20u;
        // 0x1c1f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F28u;
        goto label_1c1f28;
    }
    ctx->pc = 0x1C1F20u;
    {
        const bool branch_taken_0x1c1f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F20u;
        // 0x1c1f24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f20) {
            ctx->pc = 0x1C1F34u;
            goto label_1c1f34;
        }
    }
    ctx->pc = 0x1C1F28u;
label_1c1f28:
    // 0x1c1f28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c1f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c1f2c:
    // 0x1c1f2c: 0x60f809  jalr        $v1
label_1c1f30:
    if (ctx->pc == 0x1C1F30u) {
        ctx->pc = 0x1C1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F2Cu;
        // 0x1c1f30: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F34u;
        goto label_1c1f34;
    }
    ctx->pc = 0x1C1F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C1F34u);
        ctx->pc = 0x1C1F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F2Cu;
        // 0x1c1f30: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1F2Cu, 0x1C1F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1F34u;
label_1c1f34:
    // 0x1c1f34: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1c1f38:
    if (ctx->pc == 0x1C1F38u) {
        ctx->pc = 0x1C1F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F34u;
        // 0x1c1f38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F3Cu;
        goto label_1c1f3c;
    }
    ctx->pc = 0x1C1F34u;
    {
        const bool branch_taken_0x1c1f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1f34) {
            ctx->pc = 0x1C1F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1F34u;
            // 0x1c1f38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1F4Cu;
            goto label_1c1f4c;
        }
    }
    ctx->pc = 0x1C1F3Cu;
label_1c1f3c:
    // 0x1c1f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1f40:
    // 0x1c1f40: 0xc0704f4  jal         func_1C13D0
label_1c1f44:
    if (ctx->pc == 0x1C1F44u) {
        ctx->pc = 0x1C1F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F40u;
        // 0x1c1f44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F48u;
        goto label_1c1f48;
    }
    ctx->pc = 0x1C1F40u;
    SET_GPR_U32(ctx, 31, 0x1C1F48u);
    ctx->pc = 0x1C1F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1F40u;
    // 0x1c1f44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C13D0u, 0x1C1F40u, 0x1C1F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F48u;
label_1c1f48:
    // 0x1c1f48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c1f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c1f4c:
    // 0x1c1f4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c1f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1f50:
    // 0x1c1f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1f54:
    // 0x1c1f54: 0x3e00008  jr          $ra
label_1c1f58:
    if (ctx->pc == 0x1C1F58u) {
        ctx->pc = 0x1C1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F54u;
        // 0x1c1f58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1F5Cu;
        goto label_1c1f5c;
    }
    ctx->pc = 0x1C1F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F54u;
        // 0x1c1f58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1F5Cu;
label_1c1f5c:
    // 0x1c1f5c: 0x0  nop
    ctx->pc = 0x1c1f5cu;
    // NOP
label_1c1f60:
    // 0x1c1f60: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c1f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c1f64:
    // 0x1c1f64: 0x0  nop
    ctx->pc = 0x1c1f64u;
    // NOP
}
