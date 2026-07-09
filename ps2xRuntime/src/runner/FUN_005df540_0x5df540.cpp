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

// Function: FUN_005df540
// Address: 0x5df540 - 0x5df608
void FUN_005df540_0x5df540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df540_0x5df540");
#endif

    switch (ctx->pc) {
        case 0x5df550u: goto label_5df550;
        case 0x5df5bcu: goto label_5df5bc;
        case 0x5df5e0u: goto label_5df5e0;
        case 0x5df5fcu: goto label_5df5fc;
        default: break;
    }

    ctx->pc = 0x5df540u;

    // 0x5df540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5df540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5df544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5df544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5df548: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5DF548u;
    SET_GPR_U32(ctx, 31, 0x5DF550u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5DF548u, 0x5DF550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF550u;
label_5df550:
    // 0x5df550: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5df550u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df554: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5DF554u;
    {
        const bool branch_taken_0x5df554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF554u;
        // 0x5df558: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df554) {
            ctx->pc = 0x5DF598u;
            goto label_5df598;
        }
    }
    ctx->pc = 0x5DF55Cu;
    // 0x5df55c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5df55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5df560: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5DF560u;
    {
        const bool branch_taken_0x5df560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF560u;
        // 0x5df564: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df560) {
            ctx->pc = 0x5DF598u;
            goto label_5df598;
        }
    }
    ctx->pc = 0x5DF568u;
    // 0x5df568: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DF568u;
    {
        const bool branch_taken_0x5df568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF568u;
        // 0x5df56c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df568) {
            ctx->pc = 0x5DF598u;
            goto label_5df598;
        }
    }
    ctx->pc = 0x5DF570u;
    // 0x5df570: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DF570u;
    {
        const bool branch_taken_0x5df570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF570u;
        // 0x5df574: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df570) {
            ctx->pc = 0x5DF598u;
            goto label_5df598;
        }
    }
    ctx->pc = 0x5DF578u;
    // 0x5df578: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DF578u;
    {
        const bool branch_taken_0x5df578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF578u;
        // 0x5df57c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df578) {
            ctx->pc = 0x5DF598u;
            goto label_5df598;
        }
    }
    ctx->pc = 0x5DF580u;
    // 0x5df580: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DF580u;
    {
        const bool branch_taken_0x5df580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF580u;
        // 0x5df584: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df580) {
            ctx->pc = 0x5DF598u;
            goto label_5df598;
        }
    }
    ctx->pc = 0x5DF588u;
    // 0x5df588: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DF588u;
    {
        const bool branch_taken_0x5df588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF588u;
        // 0x5df58c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df588) {
            ctx->pc = 0x5DF598u;
            goto label_5df598;
        }
    }
    ctx->pc = 0x5DF590u;
    // 0x5df590: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DF590u;
    {
        const bool branch_taken_0x5df590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DF594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF590u;
        // 0x5df594: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df590) {
            ctx->pc = 0x5DF5C0u;
            goto label_5df5c0;
        }
    }
    ctx->pc = 0x5DF598u;
label_5df598:
    // 0x5df598: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5df598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5df59c: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x5df59cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x5df5a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DF5A0u;
    {
        const bool branch_taken_0x5df5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DF5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF5A0u;
        // 0x5df5a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df5a0) {
            ctx->pc = 0x5DF5C0u;
            goto label_5df5c0;
        }
    }
    ctx->pc = 0x5DF5A8u;
    // 0x5df5a8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5df5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5df5ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df5b0: 0x24a5d138  addiu       $a1, $a1, -0x2EC8
    ctx->pc = 0x5df5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    // 0x5df5b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5DF5B4u;
    SET_GPR_U32(ctx, 31, 0x5DF5BCu);
    ctx->pc = 0x5DF5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF5B4u;
    // 0x5df5b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5DF5B4u, 0x5DF5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF5BCu;
label_5df5bc:
    // 0x5df5bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5df5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5df5c0:
    // 0x5df5c0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DF5C0u;
    {
        const bool branch_taken_0x5df5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DF5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF5C0u;
        // 0x5df5c4: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df5c0) {
            ctx->pc = 0x5DF5E8u;
            goto label_5df5e8;
        }
    }
    ctx->pc = 0x5DF5C8u;
    // 0x5df5c8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5df5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5df5cc: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5df5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5df5d0: 0x2445ee08  addiu       $a1, $v0, -0x11F8
    ctx->pc = 0x5df5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5df5d4: 0xac40ee08  sw          $zero, -0x11F8($v0)
    ctx->pc = 0x5df5d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x92EE08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92EE08u, _value); } while (0);
    // 0x5df5d8: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5DF5D8u;
    SET_GPR_U32(ctx, 31, 0x5DF5E0u);
    ctx->pc = 0x5DF5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF5D8u;
    // 0x5df5dc: 0x34845347  ori         $a0, $a0, 0x5347 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5DF5D8u, 0x5DF5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF5E0u;
label_5df5e0:
    // 0x5df5e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5DF5E0u;
    {
        const bool branch_taken_0x5df5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF5E0u;
        // 0x5df5e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df5e0) {
            ctx->pc = 0x5DF600u;
            goto label_5df600;
        }
    }
    ctx->pc = 0x5DF5E8u;
label_5df5e8:
    // 0x5df5e8: 0x3c060093  lui         $a2, 0x93
    ctx->pc = 0x5df5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
    // 0x5df5ec: 0x24a5d570  addiu       $a1, $a1, -0x2A90
    ctx->pc = 0x5df5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956400));
    // 0x5df5f0: 0x24c6ee08  addiu       $a2, $a2, -0x11F8
    ctx->pc = 0x5df5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962696));
    // 0x5df5f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5DF5F4u;
    SET_GPR_U32(ctx, 31, 0x5DF5FCu);
    ctx->pc = 0x5DF5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF5F4u;
    // 0x5df5f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5DF5F4u, 0x5DF5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF5FCu;
label_5df5fc:
    // 0x5df5fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5df5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_5df600:
    // 0x5df600: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF600u;
        // 0x5df604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF608u;
}
