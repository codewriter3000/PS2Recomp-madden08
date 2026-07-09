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

// Function: sub_0040B4D8
// Address: 0x40b4d8 - 0x40b5e8
void sub_0040B4D8_0x40b4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040B4D8_0x40b4d8");
#endif

    switch (ctx->pc) {
        case 0x40b500u: goto label_40b500;
        case 0x40b548u: goto label_40b548;
        case 0x40b550u: goto label_40b550;
        case 0x40b578u: goto label_40b578;
        case 0x40b580u: goto label_40b580;
        default: break;
    }

    ctx->pc = 0x40b4d8u;

    // 0x40b4d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x40b4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x40b4dc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40b4dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40b4e0: 0x8c625100  lw          $v0, 0x5100($v1)
    ctx->pc = 0x40b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x895100u));
    // 0x40b4e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40b4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40b4e8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x40b4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x40b4ec: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x40B4ECu;
    {
        const bool branch_taken_0x40b4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B4ECu;
        // 0x40b4f0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b4ec) {
            ctx->pc = 0x40B5ACu;
            goto label_40b5ac;
        }
    }
    ctx->pc = 0x40B4F4u;
    // 0x40b4f4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x40b4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40b4f8: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x40B4F8u;
    SET_GPR_U32(ctx, 31, 0x40B500u);
    ctx->pc = 0x40B4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B4F8u;
    // 0x40b4fc: 0xac715100  sw          $s1, 0x5100($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20736), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x40B4F8u, 0x40B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B500u;
label_40b500:
    // 0x40b500: 0x3c070098  lui         $a3, 0x98
    ctx->pc = 0x40b500u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)152 << 16));
    // 0x40b504: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x40b504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x40b508: 0x24e3fc40  addiu       $v1, $a3, -0x3C0
    ctx->pc = 0x40b508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966336));
    // 0x40b50c: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x40b50cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x40b510: 0x2610f440  addiu       $s0, $s0, -0xBC0
    ctx->pc = 0x40b510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964288));
    // 0x40b514: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x40b514u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x97FC48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97FC48u, _value); } while (0);
    // 0x40b518: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x40b518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x40b51c: 0xacf1fc40  sw          $s1, -0x3C0($a3)
    ctx->pc = 0x40b51cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x97FC40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97FC40u, _value); } while (0);
    // 0x40b520: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x40b520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x40b524: 0x3c050041  lui         $a1, 0x41
    ctx->pc = 0x40b524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65 << 16));
    // 0x40b528: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40b528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40b52c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x40b52cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x97FC44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97FC44u, _value); } while (0);
    // 0x40b530: 0x24a5b6e0  addiu       $a1, $a1, -0x4920
    ctx->pc = 0x40b530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948576));
    // 0x40b534: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x40b534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b538: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x40b538u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x97FC4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97FC4Cu, _value); } while (0);
    // 0x40b53c: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x40b53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x40b540: 0xc20846c  jal         func_8211B0
    ctx->pc = 0x40B540u;
    SET_GPR_U32(ctx, 31, 0x40B548u);
    ctx->pc = 0x40B544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B540u;
    // 0x40b544: 0xac600010  sw          $zero, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8211B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8211B0u, 0x40B540u, 0x40B548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B548u;
label_40b548:
    // 0x40b548: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x40B548u;
    SET_GPR_U32(ctx, 31, 0x40B550u);
    ctx->pc = 0x40B54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B548u;
    // 0x40b54c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x40B548u, 0x40B550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B550u;
label_40b550:
    // 0x40b550: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40b550u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40b554: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x40b554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x40b558: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40b558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b55c: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x40b55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x40b560: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x40b560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x40b564: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x40b564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x40b568: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40b568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b56c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x40b56cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b570: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x40B570u;
    SET_GPR_U32(ctx, 31, 0x40B578u);
    ctx->pc = 0x40B574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B570u;
    // 0x40b574: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x40B570u, 0x40B578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B578u;
label_40b578:
    // 0x40b578: 0xc2083a8  jal         func_820EA0
    ctx->pc = 0x40B578u;
    SET_GPR_U32(ctx, 31, 0x40B580u);
    ctx->pc = 0x40B57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B578u;
    // 0x40b57c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820EA0u, 0x40B578u, 0x40B580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B580u;
label_40b580:
    // 0x40b580: 0x1040fffd  beqz        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x40B580u;
    {
        const bool branch_taken_0x40b580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B580u;
        // 0x40b584: 0x3c050041  lui         $a1, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b580) {
            ctx->pc = 0x40B578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40b578;
        }
    }
    ctx->pc = 0x40B588u;
    // 0x40b588: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x40b588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x40b58c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40b58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40b590: 0x24a5b5c0  addiu       $a1, $a1, -0x4A40
    ctx->pc = 0x40b590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948288));
    // 0x40b594: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x40b594u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40b598: 0x34840014  ori         $a0, $a0, 0x14
    ctx->pc = 0x40b598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    // 0x40b59c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x40b59cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40b5a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40b5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b5a4: 0x82098d8  j           func_826360
    ctx->pc = 0x40B5A4u;
    ctx->pc = 0x40B5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B5A4u;
    // 0x40b5a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826360u;
    FUN_00826360_0x826360(rdram, ctx, runtime); return;
    ctx->pc = 0x40B5ACu;
label_40b5ac:
    // 0x40b5ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40b5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40b5b0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x40b5b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40b5b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x40b5b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40b5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x40B5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B5B8u;
        // 0x40b5bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B5C0u;
    // 0x40b5c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40b5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40b5c4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40B5C4u;
    {
        const bool branch_taken_0x40b5c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x40B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B5C4u;
        // 0x40b5c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b5c4) {
            ctx->pc = 0x40B5DCu;
            goto label_40b5dc;
        }
    }
    ctx->pc = 0x40B5CCu;
    // 0x40b5cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40b5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40b5d0: 0xac405100  sw          $zero, 0x5100($v0)
    ctx->pc = 0x40b5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20736), GPR_U32(ctx, 0));
    // 0x40b5d4: 0x82083ae  j           func_820EB8
    ctx->pc = 0x40B5D4u;
    ctx->pc = 0x40B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B5D4u;
    // 0x40b5d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820EB8u, 0x40B5D4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x40B5DCu;
label_40b5dc:
    // 0x40b5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x40B5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B5E4u;
    // 0x40b5e4: 0x0  nop
    ctx->pc = 0x40b5e4u;
    // NOP
}
