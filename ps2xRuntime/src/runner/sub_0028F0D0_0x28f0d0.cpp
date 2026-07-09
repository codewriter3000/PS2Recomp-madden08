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

// Function: sub_0028F0D0
// Address: 0x28f0d0 - 0x28f188
void sub_0028F0D0_0x28f0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028F0D0_0x28f0d0");
#endif

    switch (ctx->pc) {
        case 0x28f0e0u: goto label_28f0e0;
        case 0x28f124u: goto label_28f124;
        case 0x28f158u: goto label_28f158;
        case 0x28f168u: goto label_28f168;
        case 0x28f170u: goto label_28f170;
        case 0x28f178u: goto label_28f178;
        default: break;
    }

    ctx->pc = 0x28f0d0u;

    // 0x28f0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28f0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28f0d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28f0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28f0d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28F0D8u;
    SET_GPR_U32(ctx, 31, 0x28F0E0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28F0D8u, 0x28F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F0E0u;
label_28f0e0:
    // 0x28f0e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x28f0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x28f0e4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x28f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28f0e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28f0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28f0ec: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28F0ECu;
    {
        const bool branch_taken_0x28f0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28F0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F0ECu;
        // 0x28f0f0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f0ec) {
            ctx->pc = 0x28F12Cu;
            goto label_28f12c;
        }
    }
    ctx->pc = 0x28F0F4u;
    // 0x28f0f4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x28F0F4u;
    {
        const bool branch_taken_0x28f0f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F0F4u;
        // 0x28f0f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f0f4) {
            ctx->pc = 0x28F12Cu;
            goto label_28f12c;
        }
    }
    ctx->pc = 0x28F0FCu;
    // 0x28f0fc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x28F0FCu;
    {
        const bool branch_taken_0x28f0fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F0FCu;
        // 0x28f100: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f0fc) {
            ctx->pc = 0x28F12Cu;
            goto label_28f12c;
        }
    }
    ctx->pc = 0x28F104u;
    // 0x28f104: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28F104u;
    {
        const bool branch_taken_0x28f104 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F104u;
        // 0x28f108: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f104) {
            ctx->pc = 0x28F12Cu;
            goto label_28f12c;
        }
    }
    ctx->pc = 0x28F10Cu;
    // 0x28f10c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28F10Cu;
    {
        const bool branch_taken_0x28f10c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F10Cu;
        // 0x28f110: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f10c) {
            ctx->pc = 0x28F12Cu;
            goto label_28f12c;
        }
    }
    ctx->pc = 0x28F114u;
    // 0x28f114: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28F114u;
    {
        const bool branch_taken_0x28f114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F114u;
        // 0x28f118: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f114) {
            ctx->pc = 0x28F12Cu;
            goto label_28f12c;
        }
    }
    ctx->pc = 0x28F11Cu;
    // 0x28f11c: 0xc075d0c  jal         func_1D7430
    ctx->pc = 0x28F11Cu;
    SET_GPR_U32(ctx, 31, 0x28F124u);
    ctx->pc = 0x28F120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F11Cu;
    // 0x28f120: 0x24845be8  addiu       $a0, $a0, 0x5BE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7430u, 0x28F11Cu, 0x28F124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F124u;
label_28f124:
    // 0x28f124: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x28F124u;
    {
        const bool branch_taken_0x28f124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f124) {
            ctx->pc = 0x28F170u;
            goto label_28f170;
        }
    }
    ctx->pc = 0x28F12Cu;
label_28f12c:
    // 0x28f12c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28f130: 0x8f84f8f0  lw          $a0, -0x710($gp)
    ctx->pc = 0x28f130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965488)));
    // 0x28f134: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28f134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28f138: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x28F138u;
    {
        const bool branch_taken_0x28f138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F138u;
        // 0x28f13c: 0x8f83f8b0  lw          $v1, -0x750($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f138) {
            ctx->pc = 0x28F170u;
            goto label_28f170;
        }
    }
    ctx->pc = 0x28F140u;
    // 0x28f140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28f140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28f144: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28F144u;
    {
        const bool branch_taken_0x28f144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28f144) {
            ctx->pc = 0x28F160u;
            goto label_28f160;
        }
    }
    ctx->pc = 0x28F14Cu;
    // 0x28f14c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28f14cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28f150: 0xc07919c  jal         func_1E4670
    ctx->pc = 0x28F150u;
    SET_GPR_U32(ctx, 31, 0x28F158u);
    ctx->pc = 0x28F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F150u;
    // 0x28f154: 0x24845be8  addiu       $a0, $a0, 0x5BE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4670u, 0x28F150u, 0x28F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F158u;
label_28f158:
    // 0x28f158: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28F158u;
    {
        const bool branch_taken_0x28f158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28f158) {
            ctx->pc = 0x28F168u;
            goto label_28f168;
        }
    }
    ctx->pc = 0x28F160u;
label_28f160:
    // 0x28f160: 0xc075cf0  jal         func_1D73C0
    ctx->pc = 0x28F160u;
    SET_GPR_U32(ctx, 31, 0x28F168u);
    ctx->pc = 0x1D73C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D73C0u, 0x28F160u, 0x28F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F168u;
label_28f168:
    // 0x28f168: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x28F168u;
    SET_GPR_U32(ctx, 31, 0x28F170u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x28F168u, 0x28F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F170u;
label_28f170:
    // 0x28f170: 0xc0a3bea  jal         func_28EFA8
    ctx->pc = 0x28F170u;
    SET_GPR_U32(ctx, 31, 0x28F178u);
    ctx->pc = 0x28EFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EFA8u, 0x28F170u, 0x28F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F178u;
label_28f178:
    // 0x28f178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28f178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f17c: 0x3e00008  jr          $ra
    ctx->pc = 0x28F17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F17Cu;
        // 0x28f180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F184u;
    // 0x28f184: 0x0  nop
    ctx->pc = 0x28f184u;
    // NOP
}
