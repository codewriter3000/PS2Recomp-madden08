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

// Function: sub_007EB110
// Address: 0x7eb110 - 0x7eb188
void sub_007EB110_0x7eb110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB110_0x7eb110");
#endif

    switch (ctx->pc) {
        case 0x7eb130u: goto label_7eb130;
        case 0x7eb144u: goto label_7eb144;
        case 0x7eb160u: goto label_7eb160;
        case 0x7eb168u: goto label_7eb168;
        case 0x7eb174u: goto label_7eb174;
        default: break;
    }

    ctx->pc = 0x7eb110u;

    // 0x7eb110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7eb110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7eb114: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7eb114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7eb118: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7eb118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7eb11c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7eb11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb120: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7eb120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7eb124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eb124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb128: 0xc20f1f8  jal         func_83C7E0
    ctx->pc = 0x7EB128u;
    SET_GPR_U32(ctx, 31, 0x7EB130u);
    ctx->pc = 0x7EB12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB128u;
    // 0x7eb12c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C7E0u, 0x7EB128u, 0x7EB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB130u;
label_7eb130:
    // 0x7eb130: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7EB130u;
    {
        const bool branch_taken_0x7eb130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB130u;
        // 0x7eb134: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb130) {
            ctx->pc = 0x7EB16Cu;
            goto label_7eb16c;
        }
    }
    ctx->pc = 0x7EB138u;
    // 0x7eb138: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7eb138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb13c: 0xc20f290  jal         func_83CA40
    ctx->pc = 0x7EB13Cu;
    SET_GPR_U32(ctx, 31, 0x7EB144u);
    ctx->pc = 0x7EB140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB13Cu;
    // 0x7eb140: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CA40u, 0x7EB13Cu, 0x7EB144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB144u;
label_7eb144:
    // 0x7eb144: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7eb144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb148: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7eb148u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7eb14c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7eb14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7eb150: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EB150u;
    {
        const bool branch_taken_0x7eb150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7eb150) {
            ctx->pc = 0x7EB160u;
            goto label_7eb160;
        }
    }
    ctx->pc = 0x7EB158u;
    // 0x7eb158: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x7EB158u;
    SET_GPR_U32(ctx, 31, 0x7EB160u);
    ctx->pc = 0x7EB15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB158u;
    // 0x7eb15c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7EB158u, 0x7EB160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB160u;
label_7eb160:
    // 0x7eb160: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x7EB160u;
    SET_GPR_U32(ctx, 31, 0x7EB168u);
    ctx->pc = 0x7EB164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB160u;
    // 0x7eb164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x7EB160u, 0x7EB168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB168u;
label_7eb168:
    // 0x7eb168: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7eb168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7eb16c:
    // 0x7eb16c: 0xc20f24a  jal         func_83C928
    ctx->pc = 0x7EB16Cu;
    SET_GPR_U32(ctx, 31, 0x7EB174u);
    ctx->pc = 0x7EB170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB16Cu;
    // 0x7eb170: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C928u, 0x7EB16Cu, 0x7EB174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB174u;
label_7eb174:
    // 0x7eb174: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7eb174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7eb178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb17c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB17Cu;
        // 0x7eb180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB184u;
    // 0x7eb184: 0x0  nop
    ctx->pc = 0x7eb184u;
    // NOP
}
