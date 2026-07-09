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

// Function: FUN_00297010
// Address: 0x297010 - 0x297098
void FUN_00297010_0x297010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00297010_0x297010");
#endif

    switch (ctx->pc) {
        case 0x297038u: goto label_297038;
        case 0x29705cu: goto label_29705c;
        case 0x29706cu: goto label_29706c;
        case 0x297084u: goto label_297084;
        default: break;
    }

    ctx->pc = 0x297010u;

    // 0x297010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x297010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x297014: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x297014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x297018: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x297018u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x29701c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29701cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x297020: 0x8e025fd8  lw          $v0, 0x5FD8($s0)
    ctx->pc = 0x297020u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885FD8u));
    // 0x297024: 0x26115fd8  addiu       $s1, $s0, 0x5FD8
    ctx->pc = 0x297024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24536));
    // 0x297028: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x297028u;
    {
        const bool branch_taken_0x297028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29702Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297028u;
        // 0x29702c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297028) {
            ctx->pc = 0x297054u;
            goto label_297054;
        }
    }
    ctx->pc = 0x297030u;
    // 0x297030: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x297030u;
    SET_GPR_U32(ctx, 31, 0x297038u);
    ctx->pc = 0x297034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297030u;
    // 0x297034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x297030u, 0x297038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297038u;
label_297038:
    // 0x297038: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x297038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29703c: 0xae005fd8  sw          $zero, 0x5FD8($s0)
    ctx->pc = 0x29703cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24536), GPR_U32(ctx, 0));
    // 0x297040: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x297040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x297044: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x297044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x297048: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x297048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x29704c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x29704cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x297050: 0xa780fbb6  sh          $zero, -0x44A($gp)
    ctx->pc = 0x297050u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966198), (uint16_t)GPR_U32(ctx, 0));
label_297054:
    // 0x297054: 0xc1ba544  jal         func_6E9510
    ctx->pc = 0x297054u;
    SET_GPR_U32(ctx, 31, 0x29705Cu);
    ctx->pc = 0x297058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297054u;
    // 0x297058: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9510u, 0x297054u, 0x29705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29705Cu;
label_29705c:
    // 0x29705c: 0x3c05434e  lui         $a1, 0x434E
    ctx->pc = 0x29705cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17230 << 16));
    // 0x297060: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297064: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x297064u;
    SET_GPR_U32(ctx, 31, 0x29706Cu);
    ctx->pc = 0x297068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297064u;
    // 0x297068: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x297064u, 0x29706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29706Cu;
label_29706c:
    // 0x29706c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29706Cu;
    {
        const bool branch_taken_0x29706c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29706Cu;
        // 0x297070: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29706c) {
            ctx->pc = 0x297088u;
            goto label_297088;
        }
    }
    ctx->pc = 0x297074u;
    // 0x297074: 0x3c05434e  lui         $a1, 0x434E
    ctx->pc = 0x297074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17230 << 16));
    // 0x297078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29707c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x29707Cu;
    SET_GPR_U32(ctx, 31, 0x297084u);
    ctx->pc = 0x297080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29707Cu;
    // 0x297080: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x29707Cu, 0x297084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297084u;
label_297084:
    // 0x297084: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x297084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_297088:
    // 0x297088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x297088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29708c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29708cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x297090: 0x3e00008  jr          $ra
    ctx->pc = 0x297090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x297094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297090u;
        // 0x297094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x297090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x297098u;
}
