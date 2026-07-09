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

// Function: sub_006E9308
// Address: 0x6e9308 - 0x6e93b8
void sub_006E9308_0x6e9308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9308_0x6e9308");
#endif

    switch (ctx->pc) {
        case 0x6e9318u: goto label_6e9318;
        case 0x6e9320u: goto label_6e9320;
        case 0x6e9328u: goto label_6e9328;
        case 0x6e9358u: goto label_6e9358;
        case 0x6e9368u: goto label_6e9368;
        case 0x6e9378u: goto label_6e9378;
        case 0x6e9390u: goto label_6e9390;
        case 0x6e9398u: goto label_6e9398;
        case 0x6e93a0u: goto label_6e93a0;
        case 0x6e93a8u: goto label_6e93a8;
        default: break;
    }

    ctx->pc = 0x6e9308u;

    // 0x6e9308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e930c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e930cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9310: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9310u;
    SET_GPR_U32(ctx, 31, 0x6E9318u);
    ctx->pc = 0x6E9314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9310u;
    // 0x6e9314: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9310u, 0x6E9318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9318u;
label_6e9318:
    // 0x6e9318: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9318u;
    SET_GPR_U32(ctx, 31, 0x6E9320u);
    ctx->pc = 0x6E931Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9318u;
    // 0x6e931c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9318u, 0x6E9320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9320u;
label_6e9320:
    // 0x6e9320: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E9320u;
    SET_GPR_U32(ctx, 31, 0x6E9328u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E9320u, 0x6E9328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9328u;
label_6e9328:
    // 0x6e9328: 0x2443fffd  addiu       $v1, $v0, -0x3
    ctx->pc = 0x6e9328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6e932c: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x6e932cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6e9330: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E9330u;
    {
        const bool branch_taken_0x6e9330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9330u;
        // 0x6e9334: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9330) {
            ctx->pc = 0x6E9378u;
            goto label_6e9378;
        }
    }
    ctx->pc = 0x6E9338u;
    // 0x6e9338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6e9338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6e933c: 0x2442ebc0  addiu       $v0, $v0, -0x1440
    ctx->pc = 0x6e933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962112));
    // 0x6e9340: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e9340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e9344: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e9344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e9348: 0x800008  jr          $a0
    ctx->pc = 0x6E9348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6E9350u: goto label_6e9350;
            case 0x6E9360u: goto label_6e9360;
            case 0x6E9370u: goto label_6e9370;
            case 0x6E9378u: goto label_6e9378;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9348u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6E9350u;
label_6e9350:
    // 0x6e9350: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9350u;
    SET_GPR_U32(ctx, 31, 0x6E9358u);
    ctx->pc = 0x6E9354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9350u;
    // 0x6e9354: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9350u, 0x6E9358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9358u;
label_6e9358:
    // 0x6e9358: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6E9358u;
    {
        const bool branch_taken_0x6e9358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9358u;
        // 0x6e935c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9358) {
            ctx->pc = 0x6E9380u;
            goto label_6e9380;
        }
    }
    ctx->pc = 0x6E9360u;
label_6e9360:
    // 0x6e9360: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9360u;
    SET_GPR_U32(ctx, 31, 0x6E9368u);
    ctx->pc = 0x6E9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9360u;
    // 0x6e9364: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9360u, 0x6E9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9368u;
label_6e9368:
    // 0x6e9368: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E9368u;
    {
        const bool branch_taken_0x6e9368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9368u;
        // 0x6e936c: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9368) {
            ctx->pc = 0x6E9380u;
            goto label_6e9380;
        }
    }
    ctx->pc = 0x6E9370u;
label_6e9370:
    // 0x6e9370: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9370u;
    SET_GPR_U32(ctx, 31, 0x6E9378u);
    ctx->pc = 0x6E9374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9370u;
    // 0x6e9374: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9370u, 0x6E9378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9378u;
label_6e9378:
    // 0x6e9378: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e9378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e937c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6e937cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_6e9380:
    // 0x6e9380: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E9380u;
    {
        const bool branch_taken_0x6e9380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e9380) {
            ctx->pc = 0x6E9390u;
            goto label_6e9390;
        }
    }
    ctx->pc = 0x6E9388u;
    // 0x6e9388: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9388u;
    SET_GPR_U32(ctx, 31, 0x6E9390u);
    ctx->pc = 0x6E938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9388u;
    // 0x6e938c: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9388u, 0x6E9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9390u;
label_6e9390:
    // 0x6e9390: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9390u;
    SET_GPR_U32(ctx, 31, 0x6E9398u);
    ctx->pc = 0x6E9394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9390u;
    // 0x6e9394: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9390u, 0x6E9398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9398u;
label_6e9398:
    // 0x6e9398: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E9398u;
    SET_GPR_U32(ctx, 31, 0x6E93A0u);
    ctx->pc = 0x6E939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9398u;
    // 0x6e939c: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E9398u, 0x6E93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E93A0u;
label_6e93a0:
    // 0x6e93a0: 0xc1ba4ee  jal         func_6E93B8
    ctx->pc = 0x6E93A0u;
    SET_GPR_U32(ctx, 31, 0x6E93A8u);
    ctx->pc = 0x6E93A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E93A0u;
    // 0x6e93a4: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E93B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E93B8u, 0x6E93A0u, 0x6E93A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E93A8u;
label_6e93a8:
    // 0x6e93a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e93a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e93ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6E93ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E93B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E93ACu;
        // 0x6e93b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E93ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E93B4u;
    // 0x6e93b4: 0x0  nop
    ctx->pc = 0x6e93b4u;
    // NOP
}
