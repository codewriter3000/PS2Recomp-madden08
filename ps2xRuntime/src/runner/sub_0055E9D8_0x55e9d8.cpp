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

// Function: sub_0055E9D8
// Address: 0x55e9d8 - 0x55ea78
void sub_0055E9D8_0x55e9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055E9D8_0x55e9d8");
#endif

    switch (ctx->pc) {
        case 0x55e9f4u: goto label_55e9f4;
        case 0x55ea04u: goto label_55ea04;
        case 0x55ea1cu: goto label_55ea1c;
        case 0x55ea28u: goto label_55ea28;
        case 0x55ea38u: goto label_55ea38;
        case 0x55ea44u: goto label_55ea44;
        case 0x55ea54u: goto label_55ea54;
        case 0x55ea60u: goto label_55ea60;
        default: break;
    }

    ctx->pc = 0x55e9d8u;

    // 0x55e9d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x55e9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55e9dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x55e9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x55e9e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x55e9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x55e9e4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x55e9e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55e9e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55e9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55e9ec: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55E9ECu;
    SET_GPR_U32(ctx, 31, 0x55E9F4u);
    ctx->pc = 0x55E9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E9ECu;
    // 0x55e9f0: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55E9ECu, 0x55E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E9F4u;
label_55e9f4:
    // 0x55e9f4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55E9F4u;
    {
        const bool branch_taken_0x55e9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E9F4u;
        // 0x55e9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e9f4) {
            ctx->pc = 0x55EA4Cu;
            goto label_55ea4c;
        }
    }
    ctx->pc = 0x55E9FCu;
    // 0x55e9fc: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x55E9FCu;
    SET_GPR_U32(ctx, 31, 0x55EA04u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x55E9FCu, 0x55EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EA04u;
label_55ea04:
    // 0x55ea04: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x55ea04u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x55ea08: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x55ea08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x55ea0c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55EA0Cu;
    {
        const bool branch_taken_0x55ea0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x55EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EA0Cu;
        // 0x55ea10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ea0c) {
            ctx->pc = 0x55EA30u;
            goto label_55ea30;
        }
    }
    ctx->pc = 0x55EA14u;
    // 0x55ea14: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x55EA14u;
    SET_GPR_U32(ctx, 31, 0x55EA1Cu);
    ctx->pc = 0x55EA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EA14u;
    // 0x55ea18: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x55EA14u, 0x55EA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EA1Cu;
label_55ea1c:
    // 0x55ea1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55ea1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ea20: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x55EA20u;
    SET_GPR_U32(ctx, 31, 0x55EA28u);
    ctx->pc = 0x55EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EA20u;
    // 0x55ea24: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x55EA20u, 0x55EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EA28u;
label_55ea28:
    // 0x55ea28: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x55EA28u;
    {
        const bool branch_taken_0x55ea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EA28u;
        // 0x55ea2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ea28) {
            ctx->pc = 0x55EA64u;
            goto label_55ea64;
        }
    }
    ctx->pc = 0x55EA30u;
label_55ea30:
    // 0x55ea30: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x55EA30u;
    SET_GPR_U32(ctx, 31, 0x55EA38u);
    ctx->pc = 0x55EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EA30u;
    // 0x55ea34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x55EA30u, 0x55EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EA38u;
label_55ea38:
    // 0x55ea38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ea3c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x55EA3Cu;
    SET_GPR_U32(ctx, 31, 0x55EA44u);
    ctx->pc = 0x55EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EA3Cu;
    // 0x55ea40: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x55EA3Cu, 0x55EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EA44u;
label_55ea44:
    // 0x55ea44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x55EA44u;
    {
        const bool branch_taken_0x55ea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EA44u;
        // 0x55ea48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ea44) {
            ctx->pc = 0x55EA64u;
            goto label_55ea64;
        }
    }
    ctx->pc = 0x55EA4Cu;
label_55ea4c:
    // 0x55ea4c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x55EA4Cu;
    SET_GPR_U32(ctx, 31, 0x55EA54u);
    ctx->pc = 0x55EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EA4Cu;
    // 0x55ea50: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x55EA4Cu, 0x55EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EA54u;
label_55ea54:
    // 0x55ea54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55ea54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ea58: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x55EA58u;
    SET_GPR_U32(ctx, 31, 0x55EA60u);
    ctx->pc = 0x55EA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55EA58u;
    // 0x55ea5c: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x55EA58u, 0x55EA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55EA60u;
label_55ea60:
    // 0x55ea60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x55ea60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55ea64:
    // 0x55ea64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x55ea64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55ea68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ea68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55ea6c: 0x3e00008  jr          $ra
    ctx->pc = 0x55EA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EA6Cu;
        // 0x55ea70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55EA74u;
    // 0x55ea74: 0x0  nop
    ctx->pc = 0x55ea74u;
    // NOP
}
