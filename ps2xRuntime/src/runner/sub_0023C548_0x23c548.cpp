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

// Function: sub_0023C548
// Address: 0x23c548 - 0x23c5e0
void sub_0023C548_0x23c548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C548_0x23c548");
#endif

    switch (ctx->pc) {
        case 0x23c55cu: goto label_23c55c;
        case 0x23c570u: goto label_23c570;
        case 0x23c580u: goto label_23c580;
        case 0x23c5a0u: goto label_23c5a0;
        case 0x23c5b0u: goto label_23c5b0;
        case 0x23c5b8u: goto label_23c5b8;
        case 0x23c5c0u: goto label_23c5c0;
        case 0x23c5c8u: goto label_23c5c8;
        case 0x23c5d0u: goto label_23c5d0;
        default: break;
    }

    ctx->pc = 0x23c548u;

    // 0x23c548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c54c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c550: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23c550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c554: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x23C554u;
    SET_GPR_U32(ctx, 31, 0x23C55Cu);
    ctx->pc = 0x23C558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C554u;
    // 0x23c558: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x23C554u, 0x23C55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C55Cu;
label_23c55c:
    // 0x23c55c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x23c55cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c560: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23C560u;
    {
        const bool branch_taken_0x23c560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c560) {
            ctx->pc = 0x23C578u;
            goto label_23c578;
        }
    }
    ctx->pc = 0x23C568u;
    // 0x23c568: 0xc06480a  jal         func_192028
    ctx->pc = 0x23C568u;
    SET_GPR_U32(ctx, 31, 0x23C570u);
    ctx->pc = 0x192028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192028u, 0x23C568u, 0x23C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C570u;
label_23c570:
    // 0x23c570: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23C570u;
    {
        const bool branch_taken_0x23c570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C570u;
        // 0x23c574: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c570) {
            ctx->pc = 0x23C584u;
            goto label_23c584;
        }
    }
    ctx->pc = 0x23C578u;
label_23c578:
    // 0x23c578: 0xc109276  jal         func_4249D8
    ctx->pc = 0x23C578u;
    SET_GPR_U32(ctx, 31, 0x23C580u);
    ctx->pc = 0x4249D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4249D8u, 0x23C578u, 0x23C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C580u;
label_23c580:
    // 0x23c580: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23c580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_23c584:
    // 0x23c584: 0x2786dec0  addiu       $a2, $gp, -0x2140
    ctx->pc = 0x23c584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958784));
    // 0x23c588: 0x24a5ae20  addiu       $a1, $a1, -0x51E0
    ctx->pc = 0x23c588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946336));
    // 0x23c58c: 0x2787dec4  addiu       $a3, $gp, -0x213C
    ctx->pc = 0x23c58cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958788));
    // 0x23c590: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x23c590u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x23c594: 0x2789decc  addiu       $t1, $gp, -0x2134
    ctx->pc = 0x23c594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958796));
    // 0x23c598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23C598u;
    SET_GPR_U32(ctx, 31, 0x23C5A0u);
    ctx->pc = 0x23C59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C598u;
    // 0x23c59c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23C598u, 0x23C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5A0u;
label_23c5a0:
    // 0x23c5a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23c5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23c5a4: 0x8f84dec4  lw          $a0, -0x213C($gp)
    ctx->pc = 0x23c5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958788)));
    // 0x23c5a8: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x23C5A8u;
    SET_GPR_U32(ctx, 31, 0x23C5B0u);
    ctx->pc = 0x23C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5A8u;
    // 0x23c5ac: 0xaf83dec8  sw          $v1, -0x2138($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958792), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x23C5A8u, 0x23C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5B0u;
label_23c5b0:
    // 0x23c5b0: 0xc0997bc  jal         func_265EF0
    ctx->pc = 0x23C5B0u;
    SET_GPR_U32(ctx, 31, 0x23C5B8u);
    ctx->pc = 0x23C5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5B0u;
    // 0x23c5b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF0u, 0x23C5B0u, 0x23C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5B8u;
label_23c5b8:
    // 0x23c5b8: 0xc099512  jal         func_265448
    ctx->pc = 0x23C5B8u;
    SET_GPR_U32(ctx, 31, 0x23C5C0u);
    ctx->pc = 0x23C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5B8u;
    // 0x23c5bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x23C5B8u, 0x23C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5C0u;
label_23c5c0:
    // 0x23c5c0: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x23C5C0u;
    SET_GPR_U32(ctx, 31, 0x23C5C8u);
    ctx->pc = 0x23C5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5C0u;
    // 0x23c5c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x23C5C0u, 0x23C5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5C8u;
label_23c5c8:
    // 0x23c5c8: 0xc099296  jal         func_264A58
    ctx->pc = 0x23C5C8u;
    SET_GPR_U32(ctx, 31, 0x23C5D0u);
    ctx->pc = 0x23C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5C8u;
    // 0x23c5cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264A58u, 0x23C5C8u, 0x23C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5D0u;
label_23c5d0:
    // 0x23c5d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x23C5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C5D4u;
        // 0x23c5d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C5DCu;
    // 0x23c5dc: 0x0  nop
    ctx->pc = 0x23c5dcu;
    // NOP
}
