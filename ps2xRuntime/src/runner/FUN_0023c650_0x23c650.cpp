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

// Function: FUN_0023c650
// Address: 0x23c650 - 0x23c780
void FUN_0023c650_0x23c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023c650_0x23c650");
#endif

    switch (ctx->pc) {
        case 0x23c670u: goto label_23c670;
        case 0x23c680u: goto label_23c680;
        case 0x23c68cu: goto label_23c68c;
        case 0x23c698u: goto label_23c698;
        case 0x23c6d8u: goto label_23c6d8;
        case 0x23c740u: goto label_23c740;
        default: break;
    }

    ctx->pc = 0x23c650u;

    // 0x23c650: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23c650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23c654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23c654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c658: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23c658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23c65c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23c65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23c660: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23c660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23c668: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x23C668u;
    SET_GPR_U32(ctx, 31, 0x23C670u);
    ctx->pc = 0x23C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C668u;
    // 0x23c66c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x23C668u, 0x23C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C670u;
label_23c670:
    // 0x23c670: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23c670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c674: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23c674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c678: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x23C678u;
    SET_GPR_U32(ctx, 31, 0x23C680u);
    ctx->pc = 0x23C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C678u;
    // 0x23c67c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x23C678u, 0x23C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C680u;
label_23c680:
    // 0x23c680: 0x8f84dec8  lw          $a0, -0x2138($gp)
    ctx->pc = 0x23c680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
    // 0x23c684: 0xc10e57c  jal         func_4395F0
    ctx->pc = 0x23C684u;
    SET_GPR_U32(ctx, 31, 0x23C68Cu);
    ctx->pc = 0x23C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C684u;
    // 0x23c688: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4395F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4395F0u, 0x23C684u, 0x23C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C68Cu;
label_23c68c:
    // 0x23c68c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x23c68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c690: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x23C690u;
    SET_GPR_U32(ctx, 31, 0x23C698u);
    ctx->pc = 0x23C694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C690u;
    // 0x23c694: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x23C690u, 0x23C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C698u;
label_23c698:
    // 0x23c698: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x23c698u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c69c: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x23C69Cu;
    {
        const bool branch_taken_0x23c69c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C69Cu;
        // 0x23c6a0: 0x8f82dec8  lw          $v0, -0x2138($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c69c) {
            ctx->pc = 0x23C708u;
            goto label_23c708;
        }
    }
    ctx->pc = 0x23C6A4u;
    // 0x23c6a4: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23c6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23c6a8: 0x113100  sll         $a2, $s1, 4
    ctx->pc = 0x23c6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x23c6ac: 0x2467ba48  addiu       $a3, $v1, -0x45B8
    ctx->pc = 0x23c6acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949448));
    // 0x23c6b0: 0x229c0  sll         $a1, $v0, 7
    ctx->pc = 0x23c6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x23c6b4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x23c6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23c6b8: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x23c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x23c6bc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x23c6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x23c6c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c6c4: 0x10640029  beq         $v1, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x23C6C4u;
    {
        const bool branch_taken_0x23c6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x23C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6C4u;
        // 0x23c6c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6c4) {
            ctx->pc = 0x23C76Cu;
            goto label_23c76c;
        }
    }
    ctx->pc = 0x23C6CCu;
    // 0x23c6cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23c6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c6d0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x23c6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23c6d4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x23c6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_23c6d8:
    // 0x23c6d8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x23c6d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23c6dc: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x23c6dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x23c6e0: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x23C6E0u;
    {
        const bool branch_taken_0x23c6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6E0u;
        // 0x23c6e4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6e0) {
            ctx->pc = 0x23C768u;
            goto label_23c768;
        }
    }
    ctx->pc = 0x23C6E8u;
    // 0x23c6e8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x23c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x23c6ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23c6f0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x23c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x23c6f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c6f8: 0x1465fff7  bne         $v1, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23C6F8u;
    {
        const bool branch_taken_0x23c6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x23C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6F8u;
        // 0x23c6fc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6f8) {
            ctx->pc = 0x23C6D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23c6d8;
        }
    }
    ctx->pc = 0x23C700u;
    // 0x23c700: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x23C700u;
    {
        const bool branch_taken_0x23c700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C700u;
        // 0x23c704: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c700) {
            ctx->pc = 0x23C76Cu;
            goto label_23c76c;
        }
    }
    ctx->pc = 0x23C708u;
label_23c708:
    // 0x23c708: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x23c708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x23c70c: 0x113100  sll         $a2, $s1, 4
    ctx->pc = 0x23c70cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x23c710: 0x2467b048  addiu       $a3, $v1, -0x4FB8
    ctx->pc = 0x23c710u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946888));
    // 0x23c714: 0x229c0  sll         $a1, $v0, 7
    ctx->pc = 0x23c714u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x23c718: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x23c718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23c71c: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x23c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x23c720: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x23c720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x23c724: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c728: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23C728u;
    {
        const bool branch_taken_0x23c728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x23C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C728u;
        // 0x23c72c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c728) {
            ctx->pc = 0x23C76Cu;
            goto label_23c76c;
        }
    }
    ctx->pc = 0x23C730u;
    // 0x23c730: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23c730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c734: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x23c734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23c738: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x23c738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23c73c: 0x0  nop
    ctx->pc = 0x23c73cu;
    // NOP
label_23c740:
    // 0x23c740: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x23c740u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23c744: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x23c744u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x23c748: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23C748u;
    {
        const bool branch_taken_0x23c748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C748u;
        // 0x23c74c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c748) {
            ctx->pc = 0x23C768u;
            goto label_23c768;
        }
    }
    ctx->pc = 0x23C750u;
    // 0x23c750: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x23c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x23c754: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23c754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x23c758: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x23c758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x23c75c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23c75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c760: 0x1465fff7  bne         $v1, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x23C760u;
    {
        const bool branch_taken_0x23c760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x23C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C760u;
        // 0x23c764: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c760) {
            ctx->pc = 0x23C740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23c740;
        }
    }
    ctx->pc = 0x23C768u;
label_23c768:
    // 0x23c768: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23c768u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23c76c:
    // 0x23c76c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23c76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c770: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23c770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23c774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c778: 0x3e00008  jr          $ra
    ctx->pc = 0x23C778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C778u;
        // 0x23c77c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C780u;
}
