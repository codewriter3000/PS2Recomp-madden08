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

// Function: FUN_005e9338
// Address: 0x5e9338 - 0x5e9430
void FUN_005e9338_0x5e9338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e9338_0x5e9338");
#endif

    switch (ctx->pc) {
        case 0x5e9368u: goto label_5e9368;
        case 0x5e9374u: goto label_5e9374;
        case 0x5e937cu: goto label_5e937c;
        case 0x5e9380u: goto label_5e9380;
        case 0x5e9388u: goto label_5e9388;
        case 0x5e93e4u: goto label_5e93e4;
        case 0x5e93ecu: goto label_5e93ec;
        case 0x5e93fcu: goto label_5e93fc;
        case 0x5e940cu: goto label_5e940c;
        case 0x5e941cu: goto label_5e941c;
        default: break;
    }

    ctx->pc = 0x5e9338u;

    // 0x5e9338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e9338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e933c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e933cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e9340: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e9340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e9344: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e9344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e9348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e9348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e934c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x5e934cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5e9350: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x5e9350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5e9354: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5e9354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5e9358: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5E9358u;
    {
        const bool branch_taken_0x5e9358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e9358) {
            ctx->pc = 0x5E9414u;
            goto label_5e9414;
        }
    }
    ctx->pc = 0x5E9360u;
    // 0x5e9360: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E9360u;
    SET_GPR_U32(ctx, 31, 0x5E9368u);
    ctx->pc = 0x5E9364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9360u;
    // 0x5e9364: 0x24100076  addiu       $s0, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E9360u, 0x5E9368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9368u;
label_5e9368:
    // 0x5e9368: 0x96250024  lhu         $a1, 0x24($s1)
    ctx->pc = 0x5e9368u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5e936c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E936Cu;
    SET_GPR_U32(ctx, 31, 0x5E9374u);
    ctx->pc = 0x5E9370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E936Cu;
    // 0x5e9370: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E936Cu, 0x5E9374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9374u;
label_5e9374:
    // 0x5e9374: 0xc1248dc  jal         func_492370
    ctx->pc = 0x5E9374u;
    SET_GPR_U32(ctx, 31, 0x5E937Cu);
    ctx->pc = 0x5E9378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9374u;
    // 0x5e9378: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492370u, 0x5E9374u, 0x5E937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E937Cu;
label_5e937c:
    // 0x5e937c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e937cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e9380:
    // 0x5e9380: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5E9380u;
    SET_GPR_U32(ctx, 31, 0x5E9388u);
    ctx->pc = 0x5E9384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9380u;
    // 0x5e9384: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5E9380u, 0x5E9388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E9388u;
label_5e9388:
    // 0x5e9388: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5e9388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5e938c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5e938cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5e9390: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E9390u;
    {
        const bool branch_taken_0x5e9390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9390u;
        // 0x5e9394: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e9390) {
            ctx->pc = 0x5E93CCu;
            goto label_5e93cc;
        }
    }
    ctx->pc = 0x5E9398u;
    // 0x5e9398: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5e9398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5e939c: 0x2442da90  addiu       $v0, $v0, -0x2570
    ctx->pc = 0x5e939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957712));
    // 0x5e93a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e93a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e93a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5e93a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5e93a8: 0x800008  jr          $a0
    ctx->pc = 0x5E93A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5E93B0u: goto label_5e93b0;
            case 0x5E93B8u: goto label_5e93b8;
            case 0x5E93C0u: goto label_5e93c0;
            case 0x5E93C8u: goto label_5e93c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E93A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5E93B0u;
label_5e93b0:
    // 0x5e93b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5E93B0u;
    {
        const bool branch_taken_0x5e93b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E93B0u;
        // 0x5e93b4: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e93b0) {
            ctx->pc = 0x5E93CCu;
            goto label_5e93cc;
        }
    }
    ctx->pc = 0x5E93B8u;
label_5e93b8:
    // 0x5e93b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E93B8u;
    {
        const bool branch_taken_0x5e93b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E93BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E93B8u;
        // 0x5e93bc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e93b8) {
            ctx->pc = 0x5E93CCu;
            goto label_5e93cc;
        }
    }
    ctx->pc = 0x5E93C0u;
label_5e93c0:
    // 0x5e93c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E93C0u;
    {
        const bool branch_taken_0x5e93c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E93C0u;
        // 0x5e93c4: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e93c0) {
            ctx->pc = 0x5E93CCu;
            goto label_5e93cc;
        }
    }
    ctx->pc = 0x5E93C8u;
label_5e93c8:
    // 0x5e93c8: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x5e93c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_5e93cc:
    // 0x5e93cc: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x5e93ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x5e93d0: 0x1050ffeb  beq         $v0, $s0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5E93D0u;
    {
        const bool branch_taken_0x5e93d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5E93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E93D0u;
        // 0x5e93d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e93d0) {
            ctx->pc = 0x5E9380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e9380;
        }
    }
    ctx->pc = 0x5E93D8u;
    // 0x5e93d8: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x5e93d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
    // 0x5e93dc: 0xc1248e0  jal         func_492380
    ctx->pc = 0x5E93DCu;
    SET_GPR_U32(ctx, 31, 0x5E93E4u);
    ctx->pc = 0x5E93E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E93DCu;
    // 0x5e93e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492380u, 0x5E93DCu, 0x5E93E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E93E4u;
label_5e93e4:
    // 0x5e93e4: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E93E4u;
    SET_GPR_U32(ctx, 31, 0x5E93ECu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E93E4u, 0x5E93ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E93ECu;
label_5e93ec:
    // 0x5e93ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E93ECu;
    {
        const bool branch_taken_0x5e93ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e93ec) {
            ctx->pc = 0x5E9404u;
            goto label_5e9404;
        }
    }
    ctx->pc = 0x5E93F4u;
    // 0x5e93f4: 0xc124890  jal         func_492240
    ctx->pc = 0x5E93F4u;
    SET_GPR_U32(ctx, 31, 0x5E93FCu);
    ctx->pc = 0x5E93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E93F4u;
    // 0x5e93f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E93F4u, 0x5E93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E93FCu;
label_5e93fc:
    // 0x5e93fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E93FCu;
    {
        const bool branch_taken_0x5e93fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E93FCu;
        // 0x5e9400: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e93fc) {
            ctx->pc = 0x5E9420u;
            goto label_5e9420;
        }
    }
    ctx->pc = 0x5E9404u;
label_5e9404:
    // 0x5e9404: 0xc124890  jal         func_492240
    ctx->pc = 0x5E9404u;
    SET_GPR_U32(ctx, 31, 0x5E940Cu);
    ctx->pc = 0x5E9408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9404u;
    // 0x5e9408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E9404u, 0x5E940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E940Cu;
label_5e940c:
    // 0x5e940c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E940Cu;
    {
        const bool branch_taken_0x5e940c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E9410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E940Cu;
        // 0x5e9410: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e940c) {
            ctx->pc = 0x5E9420u;
            goto label_5e9420;
        }
    }
    ctx->pc = 0x5E9414u;
label_5e9414:
    // 0x5e9414: 0xc124890  jal         func_492240
    ctx->pc = 0x5E9414u;
    SET_GPR_U32(ctx, 31, 0x5E941Cu);
    ctx->pc = 0x5E9418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E9414u;
    // 0x5e9418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5E9414u, 0x5E941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E941Cu;
label_5e941c:
    // 0x5e941c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e941cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e9420:
    // 0x5e9420: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e9420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e9424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e9424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e9428: 0x3e00008  jr          $ra
    ctx->pc = 0x5E9428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E9428u;
        // 0x5e942c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E9428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E9430u;
}
