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

// Function: sub_0024F0C8
// Address: 0x24f0c8 - 0x24f188
void sub_0024F0C8_0x24f0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F0C8_0x24f0c8");
#endif

    switch (ctx->pc) {
        case 0x24f110u: goto label_24f110;
        case 0x24f120u: goto label_24f120;
        case 0x24f130u: goto label_24f130;
        case 0x24f140u: goto label_24f140;
        case 0x24f150u: goto label_24f150;
        case 0x24f160u: goto label_24f160;
        default: break;
    }

    ctx->pc = 0x24f0c8u;

    // 0x24f0c8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24f0cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24f0ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24f0d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24f0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24f0d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24f0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24f0d8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24f0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24f0dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f0e0: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x24f0e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x24f0e4: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x24F0E4u;
    {
        const bool branch_taken_0x24f0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F0E4u;
        // 0x24f0e8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f0e4) {
            ctx->pc = 0x24F168u;
            goto label_24f168;
        }
    }
    ctx->pc = 0x24F0ECu;
    // 0x24f0ec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24f0f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24f0f4: 0x24422390  addiu       $v0, $v0, 0x2390
    ctx->pc = 0x24f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9104));
    // 0x24f0f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f0fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24f0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f100: 0x800008  jr          $a0
    ctx->pc = 0x24F100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24F108u: goto label_24f108;
            case 0x24F118u: goto label_24f118;
            case 0x24F128u: goto label_24f128;
            case 0x24F138u: goto label_24f138;
            case 0x24F148u: goto label_24f148;
            case 0x24F158u: goto label_24f158;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F100u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24F108u;
label_24f108:
    // 0x24f108: 0xc093bd8  jal         func_24EF60
    ctx->pc = 0x24F108u;
    SET_GPR_U32(ctx, 31, 0x24F110u);
    ctx->pc = 0x24F10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F108u;
    // 0x24f10c: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EF60u, 0x24F108u, 0x24F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F110u;
label_24f110:
    // 0x24f110: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x24F110u;
    {
        const bool branch_taken_0x24f110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F110u;
        // 0x24f114: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f110) {
            ctx->pc = 0x24F170u;
            goto label_24f170;
        }
    }
    ctx->pc = 0x24F118u;
label_24f118:
    // 0x24f118: 0xc093bce  jal         func_24EF38
    ctx->pc = 0x24F118u;
    SET_GPR_U32(ctx, 31, 0x24F120u);
    ctx->pc = 0x24EF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EF38u, 0x24F118u, 0x24F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F120u;
label_24f120:
    // 0x24f120: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24F120u;
    {
        const bool branch_taken_0x24f120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F120u;
        // 0x24f124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f120) {
            ctx->pc = 0x24F174u;
            goto label_24f174;
        }
    }
    ctx->pc = 0x24F128u;
label_24f128:
    // 0x24f128: 0xc093bd6  jal         func_24EF58
    ctx->pc = 0x24F128u;
    SET_GPR_U32(ctx, 31, 0x24F130u);
    ctx->pc = 0x24EF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EF58u, 0x24F128u, 0x24F130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F130u;
label_24f130:
    // 0x24f130: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24F130u;
    {
        const bool branch_taken_0x24f130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F130u;
        // 0x24f134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f130) {
            ctx->pc = 0x24F174u;
            goto label_24f174;
        }
    }
    ctx->pc = 0x24F138u;
label_24f138:
    // 0x24f138: 0xc093bc2  jal         func_24EF08
    ctx->pc = 0x24F138u;
    SET_GPR_U32(ctx, 31, 0x24F140u);
    ctx->pc = 0x24EF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EF08u, 0x24F138u, 0x24F140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F140u;
label_24f140:
    // 0x24f140: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24F140u;
    {
        const bool branch_taken_0x24f140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F140u;
        // 0x24f144: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f140) {
            ctx->pc = 0x24F170u;
            goto label_24f170;
        }
    }
    ctx->pc = 0x24F148u;
label_24f148:
    // 0x24f148: 0xc093bf2  jal         func_24EFC8
    ctx->pc = 0x24F148u;
    SET_GPR_U32(ctx, 31, 0x24F150u);
    ctx->pc = 0x24EFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EFC8u, 0x24F148u, 0x24F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F150u;
label_24f150:
    // 0x24f150: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24F150u;
    {
        const bool branch_taken_0x24f150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F150u;
        // 0x24f154: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f150) {
            ctx->pc = 0x24F170u;
            goto label_24f170;
        }
    }
    ctx->pc = 0x24F158u;
label_24f158:
    // 0x24f158: 0xc093c0e  jal         func_24F038
    ctx->pc = 0x24F158u;
    SET_GPR_U32(ctx, 31, 0x24F160u);
    ctx->pc = 0x24F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F038u, 0x24F158u, 0x24F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F160u;
label_24f160:
    // 0x24f160: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24F160u;
    {
        const bool branch_taken_0x24f160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F160u;
        // 0x24f164: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f160) {
            ctx->pc = 0x24F170u;
            goto label_24f170;
        }
    }
    ctx->pc = 0x24F168u;
label_24f168:
    // 0x24f168: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24F168u;
    {
        const bool branch_taken_0x24f168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F168u;
        // 0x24f16c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f168) {
            ctx->pc = 0x24F174u;
            goto label_24f174;
        }
    }
    ctx->pc = 0x24F170u;
label_24f170:
    // 0x24f170: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f174:
    // 0x24f174: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24f174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f17c: 0x3e00008  jr          $ra
    ctx->pc = 0x24F17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F17Cu;
        // 0x24f180: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F184u;
    // 0x24f184: 0x0  nop
    ctx->pc = 0x24f184u;
    // NOP
}
