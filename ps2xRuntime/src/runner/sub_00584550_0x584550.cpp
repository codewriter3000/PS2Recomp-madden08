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

// Function: sub_00584550
// Address: 0x584550 - 0x584618
void sub_00584550_0x584550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00584550_0x584550");
#endif

    switch (ctx->pc) {
        case 0x5845a4u: goto label_5845a4;
        case 0x5845b4u: goto label_5845b4;
        case 0x5845ccu: goto label_5845cc;
        case 0x5845dcu: goto label_5845dc;
        case 0x5845f4u: goto label_5845f4;
        case 0x584604u: goto label_584604;
        default: break;
    }

    ctx->pc = 0x584550u;

    // 0x584550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x584550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x584554: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x584554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x584558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x584558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58455c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58455cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584560: 0x8e0201b0  lw          $v0, 0x1B0($s0)
    ctx->pc = 0x584560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x584564: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x584564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x584568: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x584568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x58456c: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x58456cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x584570: 0x2c620044  sltiu       $v0, $v1, 0x44
    ctx->pc = 0x584570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)68) ? 1 : 0);
    // 0x584574: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x584574u;
    {
        const bool branch_taken_0x584574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584574u;
        // 0x584578: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584574) {
            ctx->pc = 0x584604u;
            goto label_584604;
        }
    }
    ctx->pc = 0x58457Cu;
    // 0x58457c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x58457cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x584580: 0x24427e40  addiu       $v0, $v0, 0x7E40
    ctx->pc = 0x584580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32320));
    // 0x584584: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x584584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x584588: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x584588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58458c: 0x800008  jr          $a0
    ctx->pc = 0x58458Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x584594u: goto label_584594;
            case 0x5845BCu: goto label_5845bc;
            case 0x5845E4u: goto label_5845e4;
            case 0x584604u: goto label_584604;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58458Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x584594u;
label_584594:
    // 0x584594: 0x26040540  addiu       $a0, $s0, 0x540
    ctx->pc = 0x584594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1344));
    // 0x584598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x584598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58459c: 0xc204702  jal         func_811C08
    ctx->pc = 0x58459Cu;
    SET_GPR_U32(ctx, 31, 0x5845A4u);
    ctx->pc = 0x5845A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58459Cu;
    // 0x5845a0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x58459Cu, 0x5845A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5845A4u;
label_5845a4:
    // 0x5845a4: 0x26040614  addiu       $a0, $s0, 0x614
    ctx->pc = 0x5845a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1556));
    // 0x5845a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5845a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5845ac: 0xc204702  jal         func_811C08
    ctx->pc = 0x5845ACu;
    SET_GPR_U32(ctx, 31, 0x5845B4u);
    ctx->pc = 0x5845B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5845ACu;
    // 0x5845b0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5845ACu, 0x5845B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5845B4u;
label_5845b4:
    // 0x5845b4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5845B4u;
    {
        const bool branch_taken_0x5845b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5845B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5845B4u;
        // 0x5845b8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5845b4) {
            ctx->pc = 0x584608u;
            goto label_584608;
        }
    }
    ctx->pc = 0x5845BCu;
label_5845bc:
    // 0x5845bc: 0x26040540  addiu       $a0, $s0, 0x540
    ctx->pc = 0x5845bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1344));
    // 0x5845c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5845c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5845c4: 0xc204702  jal         func_811C08
    ctx->pc = 0x5845C4u;
    SET_GPR_U32(ctx, 31, 0x5845CCu);
    ctx->pc = 0x5845C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5845C4u;
    // 0x5845c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5845C4u, 0x5845CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5845CCu;
label_5845cc:
    // 0x5845cc: 0x26040614  addiu       $a0, $s0, 0x614
    ctx->pc = 0x5845ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1556));
    // 0x5845d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5845d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5845d4: 0xc204702  jal         func_811C08
    ctx->pc = 0x5845D4u;
    SET_GPR_U32(ctx, 31, 0x5845DCu);
    ctx->pc = 0x5845D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5845D4u;
    // 0x5845d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5845D4u, 0x5845DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5845DCu;
label_5845dc:
    // 0x5845dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5845DCu;
    {
        const bool branch_taken_0x5845dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5845E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5845DCu;
        // 0x5845e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5845dc) {
            ctx->pc = 0x584608u;
            goto label_584608;
        }
    }
    ctx->pc = 0x5845E4u;
label_5845e4:
    // 0x5845e4: 0x26040540  addiu       $a0, $s0, 0x540
    ctx->pc = 0x5845e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1344));
    // 0x5845e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5845e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5845ec: 0xc204702  jal         func_811C08
    ctx->pc = 0x5845ECu;
    SET_GPR_U32(ctx, 31, 0x5845F4u);
    ctx->pc = 0x5845F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5845ECu;
    // 0x5845f0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5845ECu, 0x5845F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5845F4u;
label_5845f4:
    // 0x5845f4: 0x26040614  addiu       $a0, $s0, 0x614
    ctx->pc = 0x5845f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1556));
    // 0x5845f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5845f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5845fc: 0xc204702  jal         func_811C08
    ctx->pc = 0x5845FCu;
    SET_GPR_U32(ctx, 31, 0x584604u);
    ctx->pc = 0x584600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5845FCu;
    // 0x584600: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5845FCu, 0x584604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584604u;
label_584604:
    // 0x584604: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x584604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_584608:
    // 0x584608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x584608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58460c: 0x3e00008  jr          $ra
    ctx->pc = 0x58460Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58460Cu;
        // 0x584610: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58460Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584614u;
    // 0x584614: 0x0  nop
    ctx->pc = 0x584614u;
    // NOP
}
