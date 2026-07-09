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

// Function: sub_00415DF0
// Address: 0x415df0 - 0x415e68
void sub_00415DF0_0x415df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415DF0_0x415df0");
#endif

    switch (ctx->pc) {
        case 0x415df0u: goto label_415df0;
        case 0x415df4u: goto label_415df4;
        case 0x415df8u: goto label_415df8;
        case 0x415dfcu: goto label_415dfc;
        case 0x415e00u: goto label_415e00;
        case 0x415e04u: goto label_415e04;
        case 0x415e08u: goto label_415e08;
        case 0x415e0cu: goto label_415e0c;
        case 0x415e10u: goto label_415e10;
        case 0x415e14u: goto label_415e14;
        case 0x415e18u: goto label_415e18;
        case 0x415e1cu: goto label_415e1c;
        case 0x415e20u: goto label_415e20;
        case 0x415e24u: goto label_415e24;
        case 0x415e28u: goto label_415e28;
        case 0x415e2cu: goto label_415e2c;
        case 0x415e30u: goto label_415e30;
        case 0x415e34u: goto label_415e34;
        case 0x415e38u: goto label_415e38;
        case 0x415e3cu: goto label_415e3c;
        case 0x415e40u: goto label_415e40;
        case 0x415e44u: goto label_415e44;
        case 0x415e48u: goto label_415e48;
        case 0x415e4cu: goto label_415e4c;
        case 0x415e50u: goto label_415e50;
        case 0x415e54u: goto label_415e54;
        case 0x415e58u: goto label_415e58;
        case 0x415e5cu: goto label_415e5c;
        case 0x415e60u: goto label_415e60;
        case 0x415e64u: goto label_415e64;
        default: break;
    }

    ctx->pc = 0x415df0u;

label_415df0:
    // 0x415df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x415df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_415df4:
    // 0x415df4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x415df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_415df8:
    // 0x415df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_415dfc:
    // 0x415dfc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x415dfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_415e00:
    // 0x415e00: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x415e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_415e04:
    // 0x415e04: 0x18a0000c  blez        $a1, . + 4 + (0xC << 2)
label_415e08:
    if (ctx->pc == 0x415E08u) {
        ctx->pc = 0x415E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E04u;
        // 0x415e08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415E0Cu;
        goto label_415e0c;
    }
    ctx->pc = 0x415E04u;
    {
        const bool branch_taken_0x415e04 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x415E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E04u;
        // 0x415e08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415e04) {
            ctx->pc = 0x415E38u;
            goto label_415e38;
        }
    }
    ctx->pc = 0x415E0Cu;
label_415e0c:
    // 0x415e0c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x415e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_415e10:
    // 0x415e10: 0x24447d30  addiu       $a0, $v0, 0x7D30
    ctx->pc = 0x415e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
label_415e14:
    // 0x415e14: 0x8c820198  lw          $v0, 0x198($a0)
    ctx->pc = 0x415e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 408)));
label_415e18:
    // 0x415e18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_415e1c:
    if (ctx->pc == 0x415E1Cu) {
        ctx->pc = 0x415E20u;
        goto label_415e20;
    }
    ctx->pc = 0x415E18u;
    {
        const bool branch_taken_0x415e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x415e18) {
            ctx->pc = 0x415E30u;
            goto label_415e30;
        }
    }
    ctx->pc = 0x415E20u;
label_415e20:
    // 0x415e20: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x415e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_415e24:
    // 0x415e24: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x415e24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_415e28:
    // 0x415e28: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x415e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_415e2c:
    // 0x415e2c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x415e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_415e30:
    // 0x415e30: 0x40f809  jalr        $v0
label_415e34:
    if (ctx->pc == 0x415E34u) {
        ctx->pc = 0x415E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E30u;
        // 0x415e34: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415E38u;
        goto label_415e38;
    }
    ctx->pc = 0x415E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x415E38u);
        ctx->pc = 0x415E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E30u;
        // 0x415e34: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415E30u, 0x415E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x415E38u;
label_415e38:
    // 0x415e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_415e3c:
    // 0x415e3c: 0x3e00008  jr          $ra
label_415e40:
    if (ctx->pc == 0x415E40u) {
        ctx->pc = 0x415E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E3Cu;
        // 0x415e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415E44u;
        goto label_415e44;
    }
    ctx->pc = 0x415E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E3Cu;
        // 0x415e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415E44u;
label_415e44:
    // 0x415e44: 0x0  nop
    ctx->pc = 0x415e44u;
    // NOP
label_415e48:
    // 0x415e48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x415e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_415e4c:
    // 0x415e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x415e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_415e50:
    // 0x415e50: 0xc10577c  jal         func_415DF0
label_415e54:
    if (ctx->pc == 0x415E54u) {
        ctx->pc = 0x415E58u;
        goto label_415e58;
    }
    ctx->pc = 0x415E50u;
    SET_GPR_U32(ctx, 31, 0x415E58u);
    ctx->pc = 0x415DF0u;
    goto label_415df0;
    ctx->pc = 0x415E58u;
label_415e58:
    // 0x415e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_415e5c:
    // 0x415e5c: 0x3e00008  jr          $ra
label_415e60:
    if (ctx->pc == 0x415E60u) {
        ctx->pc = 0x415E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E5Cu;
        // 0x415e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x415E64u;
        goto label_415e64;
    }
    ctx->pc = 0x415E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415E5Cu;
        // 0x415e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415E64u;
label_415e64:
    // 0x415e64: 0x0  nop
    ctx->pc = 0x415e64u;
    // NOP
}
