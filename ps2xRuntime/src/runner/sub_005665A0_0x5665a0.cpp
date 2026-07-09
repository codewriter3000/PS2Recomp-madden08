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

// Function: sub_005665A0
// Address: 0x5665a0 - 0x566658
void sub_005665A0_0x5665a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005665A0_0x5665a0");
#endif

    switch (ctx->pc) {
        case 0x5665c0u: goto label_5665c0;
        case 0x5665d4u: goto label_5665d4;
        case 0x566604u: goto label_566604;
        case 0x566614u: goto label_566614;
        case 0x56661cu: goto label_56661c;
        case 0x56662cu: goto label_56662c;
        case 0x566634u: goto label_566634;
        default: break;
    }

    ctx->pc = 0x5665a0u;

    // 0x5665a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5665a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5665a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5665a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5665a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5665a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5665ac: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5665acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5665b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5665b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5665b4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5665b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5665b8: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5665B8u;
    SET_GPR_U32(ctx, 31, 0x5665C0u);
    ctx->pc = 0x5665BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5665B8u;
    // 0x5665bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5665B8u, 0x5665C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5665C0u;
label_5665c0:
    // 0x5665c0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x5665c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5665c4: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x5665C4u;
    {
        const bool branch_taken_0x5665c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5665c4) {
            ctx->pc = 0x5665C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5665C4u;
            // 0x5665c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x566644u;
            goto label_566644;
        }
    }
    ctx->pc = 0x5665CCu;
    // 0x5665cc: 0xc186744  jal         func_619D10
    ctx->pc = 0x5665CCu;
    SET_GPR_U32(ctx, 31, 0x5665D4u);
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x5665CCu, 0x5665D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5665D4u;
label_5665d4:
    // 0x5665d4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5665D4u;
    {
        const bool branch_taken_0x5665d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5665D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5665D4u;
        // 0x5665d8: 0x93829180  lbu         $v0, -0x6E80($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5665d4) {
            ctx->pc = 0x566634u;
            goto label_566634;
        }
    }
    ctx->pc = 0x5665DCu;
    // 0x5665dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5665DCu;
    {
        const bool branch_taken_0x5665dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5665E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5665DCu;
        // 0x5665e0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5665dc) {
            ctx->pc = 0x5665F4u;
            goto label_5665f4;
        }
    }
    ctx->pc = 0x5665E4u;
    // 0x5665e4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5665e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5665e8: 0x904268f1  lbu         $v0, 0x68F1($v0)
    ctx->pc = 0x5665e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9068F1u));
    // 0x5665ec: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5665ECu;
    {
        const bool branch_taken_0x5665ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5665F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5665ECu;
        // 0x5665f0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5665ec) {
            ctx->pc = 0x566634u;
            goto label_566634;
        }
    }
    ctx->pc = 0x5665F4u;
label_5665f4:
    // 0x5665f4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5665F4u;
    {
        const bool branch_taken_0x5665f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5665f4) {
            ctx->pc = 0x566634u;
            goto label_566634;
        }
    }
    ctx->pc = 0x5665FCu;
    // 0x5665fc: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x5665FCu;
    SET_GPR_U32(ctx, 31, 0x566604u);
    ctx->pc = 0x566600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5665FCu;
    // 0x566600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x5665FCu, 0x566604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566604u;
label_566604:
    // 0x566604: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x566604u;
    {
        const bool branch_taken_0x566604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x566604) {
            ctx->pc = 0x566624u;
            goto label_566624;
        }
    }
    ctx->pc = 0x56660Cu;
    // 0x56660c: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x56660Cu;
    SET_GPR_U32(ctx, 31, 0x566614u);
    ctx->pc = 0x566610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56660Cu;
    // 0x566610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x56660Cu, 0x566614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566614u;
label_566614:
    // 0x566614: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x566614u;
    SET_GPR_U32(ctx, 31, 0x56661Cu);
    ctx->pc = 0x566618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566614u;
    // 0x566618: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x566614u, 0x56661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56661Cu;
label_56661c:
    // 0x56661c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x56661Cu;
    {
        const bool branch_taken_0x56661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56661c) {
            ctx->pc = 0x566634u;
            goto label_566634;
        }
    }
    ctx->pc = 0x566624u;
label_566624:
    // 0x566624: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x566624u;
    SET_GPR_U32(ctx, 31, 0x56662Cu);
    ctx->pc = 0x566628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x566624u;
    // 0x566628: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x566624u, 0x56662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56662Cu;
label_56662c:
    // 0x56662c: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x56662Cu;
    SET_GPR_U32(ctx, 31, 0x566634u);
    ctx->pc = 0x566630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56662Cu;
    // 0x566630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x56662Cu, 0x566634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566634u;
label_566634:
    // 0x566634: 0x27829190  addiu       $v0, $gp, -0x6E70
    ctx->pc = 0x566634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939024));
    // 0x566638: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x566638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x56663c: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x56663cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x566640: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x566640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_566644:
    // 0x566644: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x566644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x566648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x566648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56664c: 0x3e00008  jr          $ra
    ctx->pc = 0x56664Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x566650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56664Cu;
        // 0x566650: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56664Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566654u;
    // 0x566654: 0x0  nop
    ctx->pc = 0x566654u;
    // NOP
}
