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

// Function: sub_0068BA00
// Address: 0x68ba00 - 0x68bab8
void sub_0068BA00_0x68ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068BA00_0x68ba00");
#endif

    switch (ctx->pc) {
        case 0x68ba68u: goto label_68ba68;
        case 0x68ba70u: goto label_68ba70;
        case 0x68ba80u: goto label_68ba80;
        case 0x68ba88u: goto label_68ba88;
        case 0x68ba98u: goto label_68ba98;
        case 0x68baa0u: goto label_68baa0;
        default: break;
    }

    ctx->pc = 0x68ba00u;

    // 0x68ba00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68ba04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68ba08: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x68ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68ba0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68ba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68ba10: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x68ba10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ba14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68ba14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ba18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68ba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68ba1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68BA1Cu;
    {
        const bool branch_taken_0x68ba1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BA1Cu;
        // 0x68ba20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ba1c) {
            ctx->pc = 0x68BA30u;
            goto label_68ba30;
        }
    }
    ctx->pc = 0x68BA24u;
    // 0x68ba24: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x68ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x68ba28: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x68ba28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ba2c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x68ba2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_68ba30:
    // 0x68ba30: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68BA30u;
    {
        const bool branch_taken_0x68ba30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BA30u;
        // 0x68ba34: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ba30) {
            ctx->pc = 0x68BA40u;
            goto label_68ba40;
        }
    }
    ctx->pc = 0x68BA38u;
    // 0x68ba38: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x68ba38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x68ba3c: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x68ba3cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_68ba40:
    // 0x68ba40: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x68BA40u;
    {
        const bool branch_taken_0x68ba40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BA40u;
        // 0x68ba44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ba40) {
            ctx->pc = 0x68BAA0u;
            goto label_68baa0;
        }
    }
    ctx->pc = 0x68BA48u;
    // 0x68ba48: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68BA48u;
    {
        const bool branch_taken_0x68ba48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BA48u;
        // 0x68ba4c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ba48) {
            ctx->pc = 0x68BA60u;
            goto label_68ba60;
        }
    }
    ctx->pc = 0x68BA50u;
    // 0x68ba50: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x68BA50u;
    {
        const bool branch_taken_0x68ba50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x68ba50) {
            ctx->pc = 0x68BA78u;
            goto label_68ba78;
        }
    }
    ctx->pc = 0x68BA58u;
    // 0x68ba58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x68BA58u;
    {
        const bool branch_taken_0x68ba58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68ba58) {
            ctx->pc = 0x68BA90u;
            goto label_68ba90;
        }
    }
    ctx->pc = 0x68BA60u;
label_68ba60:
    // 0x68ba60: 0xc184d4e  jal         func_613538
    ctx->pc = 0x68BA60u;
    SET_GPR_U32(ctx, 31, 0x68BA68u);
    ctx->pc = 0x68BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BA60u;
    // 0x68ba64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613538u, 0x68BA60u, 0x68BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BA68u;
label_68ba68:
    // 0x68ba68: 0xc184d52  jal         func_613548
    ctx->pc = 0x68BA68u;
    SET_GPR_U32(ctx, 31, 0x68BA70u);
    ctx->pc = 0x68BA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BA68u;
    // 0x68ba6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613548u, 0x68BA68u, 0x68BA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BA70u;
label_68ba70:
    // 0x68ba70: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x68BA70u;
    {
        const bool branch_taken_0x68ba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BA70u;
        // 0x68ba74: 0xaf90ae5c  sw          $s0, -0x51A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946396), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ba70) {
            ctx->pc = 0x68BAA4u;
            goto label_68baa4;
        }
    }
    ctx->pc = 0x68BA78u;
label_68ba78:
    // 0x68ba78: 0xc184d4e  jal         func_613538
    ctx->pc = 0x68BA78u;
    SET_GPR_U32(ctx, 31, 0x68BA80u);
    ctx->pc = 0x68BA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BA78u;
    // 0x68ba7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613538u, 0x68BA78u, 0x68BA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BA80u;
label_68ba80:
    // 0x68ba80: 0xc184d52  jal         func_613548
    ctx->pc = 0x68BA80u;
    SET_GPR_U32(ctx, 31, 0x68BA88u);
    ctx->pc = 0x68BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BA80u;
    // 0x68ba84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613548u, 0x68BA80u, 0x68BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BA88u;
label_68ba88:
    // 0x68ba88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68BA88u;
    {
        const bool branch_taken_0x68ba88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BA88u;
        // 0x68ba8c: 0xaf90ae5c  sw          $s0, -0x51A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946396), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ba88) {
            ctx->pc = 0x68BAA4u;
            goto label_68baa4;
        }
    }
    ctx->pc = 0x68BA90u;
label_68ba90:
    // 0x68ba90: 0xc184d4e  jal         func_613538
    ctx->pc = 0x68BA90u;
    SET_GPR_U32(ctx, 31, 0x68BA98u);
    ctx->pc = 0x68BA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BA90u;
    // 0x68ba94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613538u, 0x68BA90u, 0x68BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BA98u;
label_68ba98:
    // 0x68ba98: 0xc184d52  jal         func_613548
    ctx->pc = 0x68BA98u;
    SET_GPR_U32(ctx, 31, 0x68BAA0u);
    ctx->pc = 0x68BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BA98u;
    // 0x68ba9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613548u, 0x68BA98u, 0x68BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BAA0u;
label_68baa0:
    // 0x68baa0: 0xaf90ae5c  sw          $s0, -0x51A4($gp)
    ctx->pc = 0x68baa0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946396), GPR_U32(ctx, 16));
label_68baa4:
    // 0x68baa4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68baa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68baa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68baa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68baac: 0x3e00008  jr          $ra
    ctx->pc = 0x68BAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BAACu;
        // 0x68bab0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68BAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68BAB4u;
    // 0x68bab4: 0x0  nop
    ctx->pc = 0x68bab4u;
    // NOP
}
