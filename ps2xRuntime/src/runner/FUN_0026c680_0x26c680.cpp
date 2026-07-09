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

// Function: FUN_0026c680
// Address: 0x26c680 - 0x26ca70
void FUN_0026c680_0x26c680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026c680_0x26c680");
#endif

    switch (ctx->pc) {
        case 0x26c6ecu: goto label_26c6ec;
        case 0x26c704u: goto label_26c704;
        case 0x26c71cu: goto label_26c71c;
        case 0x26c734u: goto label_26c734;
        case 0x26c740u: goto label_26c740;
        case 0x26c74cu: goto label_26c74c;
        case 0x26c760u: goto label_26c760;
        case 0x26c7b0u: goto label_26c7b0;
        case 0x26c7f0u: goto label_26c7f0;
        case 0x26c810u: goto label_26c810;
        case 0x26c820u: goto label_26c820;
        case 0x26c834u: goto label_26c834;
        case 0x26c868u: goto label_26c868;
        case 0x26c888u: goto label_26c888;
        case 0x26c898u: goto label_26c898;
        case 0x26c8acu: goto label_26c8ac;
        case 0x26c8d4u: goto label_26c8d4;
        case 0x26c8dcu: goto label_26c8dc;
        case 0x26c8f8u: goto label_26c8f8;
        case 0x26c908u: goto label_26c908;
        case 0x26c914u: goto label_26c914;
        case 0x26c924u: goto label_26c924;
        case 0x26c950u: goto label_26c950;
        case 0x26c984u: goto label_26c984;
        case 0x26c9b0u: goto label_26c9b0;
        case 0x26c9dcu: goto label_26c9dc;
        case 0x26c9f0u: goto label_26c9f0;
        case 0x26ca10u: goto label_26ca10;
        case 0x26ca20u: goto label_26ca20;
        case 0x26ca40u: goto label_26ca40;
        default: break;
    }

    ctx->pc = 0x26c680u;

    // 0x26c680: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x26c680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x26c684: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26c684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26c688: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26c688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x26c68c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26c68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x26c690: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26c690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x26c694: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x26c694u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26c698: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26c698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26c69c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26c69cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6a0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26c6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x26c6a4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x26c6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26c6a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x26c6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x26c6ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x26c6acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6b0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x26c6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x26c6b4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x26c6b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26c6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x26c6bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26c6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26c6c4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26c6c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6c8: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x26c6c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x26c6cc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x26c6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26c6d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26c6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26c6d4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26c6d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26c6d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26c6dc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26c6e0: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x26c6e0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26c6e4: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26C6E4u;
    SET_GPR_U32(ctx, 31, 0x26C6ECu);
    ctx->pc = 0x26C6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C6E4u;
    // 0x26c6e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26C6E4u, 0x26C6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C6ECu;
label_26c6ec:
    // 0x26c6ec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x26c6ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6f0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x26c6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x26c6f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c6f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c6fc: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26C6FCu;
    SET_GPR_U32(ctx, 31, 0x26C704u);
    ctx->pc = 0x26C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C6FCu;
    // 0x26c700: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26C6FCu, 0x26C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C704u;
label_26c704:
    // 0x26c704: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x26c704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26c708: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26c708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c70c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26c70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c710: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x26c710u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c714: 0xc1b0a9e  jal         func_6C2A78
    ctx->pc = 0x26C714u;
    SET_GPR_U32(ctx, 31, 0x26C71Cu);
    ctx->pc = 0x26C718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C714u;
    // 0x26c718: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2A78u, 0x26C714u, 0x26C71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C71Cu;
label_26c71c:
    // 0x26c71c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x26c71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x26c720: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26c720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c728: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26c728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c72c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x26C72Cu;
    SET_GPR_U32(ctx, 31, 0x26C734u);
    ctx->pc = 0x26C730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C72Cu;
    // 0x26c730: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26C72Cu, 0x26C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C734u;
label_26c734:
    // 0x26c734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26c734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c738: 0xc150df6  jal         func_5437D8
    ctx->pc = 0x26C738u;
    SET_GPR_U32(ctx, 31, 0x26C740u);
    ctx->pc = 0x26C73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C738u;
    // 0x26c73c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437D8u, 0x26C738u, 0x26C740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C740u;
label_26c740:
    // 0x26c740: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26c740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26c744: 0xc150df6  jal         func_5437D8
    ctx->pc = 0x26C744u;
    SET_GPR_U32(ctx, 31, 0x26C74Cu);
    ctx->pc = 0x26C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C744u;
    // 0x26c748: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437D8u, 0x26C744u, 0x26C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C74Cu;
label_26c74c:
    // 0x26c74c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x26c74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26c750: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c754: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26c754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c758: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26C758u;
    SET_GPR_U32(ctx, 31, 0x26C760u);
    ctx->pc = 0x26C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C758u;
    // 0x26c75c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26C758u, 0x26C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C760u;
label_26c760:
    // 0x26c760: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x26c760u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c764: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x26c764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x26c768: 0x12020057  beq         $s0, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x26C768u;
    {
        const bool branch_taken_0x26c768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C768u;
        // 0x26c76c: 0x2a020005  slti        $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c768) {
            ctx->pc = 0x26C8C8u;
            goto label_26c8c8;
        }
    }
    ctx->pc = 0x26C770u;
    // 0x26c770: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26C770u;
    {
        const bool branch_taken_0x26c770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C770u;
        // 0x26c774: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c770) {
            ctx->pc = 0x26C788u;
            goto label_26c788;
        }
    }
    ctx->pc = 0x26C778u;
    // 0x26c778: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26C778u;
    {
        const bool branch_taken_0x26c778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C778u;
        // 0x26c77c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c778) {
            ctx->pc = 0x26C7A0u;
            goto label_26c7a0;
        }
    }
    ctx->pc = 0x26C780u;
    // 0x26c780: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x26C780u;
    {
        const bool branch_taken_0x26c780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C780u;
        // 0x26c784: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c780) {
            ctx->pc = 0x26C948u;
            goto label_26c948;
        }
    }
    ctx->pc = 0x26C788u;
label_26c788:
    // 0x26c788: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x26C788u;
    {
        const bool branch_taken_0x26c788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C788u;
        // 0x26c78c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c788) {
            ctx->pc = 0x26C7D4u;
            goto label_26c7d4;
        }
    }
    ctx->pc = 0x26C790u;
    // 0x26c790: 0x1202002f  beq         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x26C790u;
    {
        const bool branch_taken_0x26c790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x26C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C790u;
        // 0x26c794: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c790) {
            ctx->pc = 0x26C850u;
            goto label_26c850;
        }
    }
    ctx->pc = 0x26C798u;
    // 0x26c798: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x26C798u;
    {
        const bool branch_taken_0x26c798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C798u;
        // 0x26c79c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c798) {
            ctx->pc = 0x26C948u;
            goto label_26c948;
        }
    }
    ctx->pc = 0x26C7A0u;
label_26c7a0:
    // 0x26c7a0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x26c7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26c7a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c7a8: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C7A8u;
    SET_GPR_U32(ctx, 31, 0x26C7B0u);
    ctx->pc = 0x26C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C7A8u;
    // 0x26c7ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C7A8u, 0x26C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C7B0u;
label_26c7b0:
    // 0x26c7b0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c7b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c7b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c7b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c7b8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c7bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c7c0: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c7c4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c7c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c7c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c7c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26c7cc: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x26C7CCu;
    {
        const bool branch_taken_0x26c7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C7CCu;
        // 0x26c7d0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c7cc) {
            ctx->pc = 0x26C97Cu;
            goto label_26c97c;
        }
    }
    ctx->pc = 0x26C7D4u;
label_26c7d4:
    // 0x26c7d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x26c7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c7d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c7dc: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c7e0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c7e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c7e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26c7e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26c7e8: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C7E8u;
    SET_GPR_U32(ctx, 31, 0x26C7F0u);
    ctx->pc = 0x26C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C7E8u;
    // 0x26c7ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C7E8u, 0x26C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C7F0u;
label_26c7f0:
    // 0x26c7f0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c7f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c7f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c7f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c7f8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c7fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c7fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26c800: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c804: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c808: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C808u;
    SET_GPR_U32(ctx, 31, 0x26C810u);
    ctx->pc = 0x26C80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C808u;
    // 0x26c80c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C808u, 0x26C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C810u;
label_26c810:
    // 0x26c810: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x26c810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26c814: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c818: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C818u;
    SET_GPR_U32(ctx, 31, 0x26C820u);
    ctx->pc = 0x26C81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C818u;
    // 0x26c81c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C818u, 0x26C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C820u;
label_26c820:
    // 0x26c820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26c820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c824: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26c824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c828: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c82c: 0xc1b0af8  jal         func_6C2BE0
    ctx->pc = 0x26C82Cu;
    SET_GPR_U32(ctx, 31, 0x26C834u);
    ctx->pc = 0x26C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C82Cu;
    // 0x26c830: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2BE0u, 0x26C82Cu, 0x26C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C834u;
label_26c834:
    // 0x26c834: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c834u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c838: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c83c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c83cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c840: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c840u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26c844: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c848: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x26C848u;
    {
        const bool branch_taken_0x26c848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C848u;
        // 0x26c84c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c848) {
            ctx->pc = 0x26C97Cu;
            goto label_26c97c;
        }
    }
    ctx->pc = 0x26C850u;
label_26c850:
    // 0x26c850: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c854: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c858: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c858u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c85c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26c85cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26c860: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C860u;
    SET_GPR_U32(ctx, 31, 0x26C868u);
    ctx->pc = 0x26C864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C860u;
    // 0x26c864: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C860u, 0x26C868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C868u;
label_26c868:
    // 0x26c868: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c868u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c86c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c86cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c870: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c874: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c874u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26c878: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c87c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c880: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C880u;
    SET_GPR_U32(ctx, 31, 0x26C888u);
    ctx->pc = 0x26C884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C880u;
    // 0x26c884: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C880u, 0x26C888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C888u;
label_26c888:
    // 0x26c888: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x26c888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x26c88c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c890: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C890u;
    SET_GPR_U32(ctx, 31, 0x26C898u);
    ctx->pc = 0x26C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C890u;
    // 0x26c894: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C890u, 0x26C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C898u;
label_26c898:
    // 0x26c898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26c898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c89c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26c89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8a4: 0xc1b0af8  jal         func_6C2BE0
    ctx->pc = 0x26C8A4u;
    SET_GPR_U32(ctx, 31, 0x26C8ACu);
    ctx->pc = 0x26C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C8A4u;
    // 0x26c8a8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2BE0u, 0x26C8A4u, 0x26C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8ACu;
label_26c8ac:
    // 0x26c8ac: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c8acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c8b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c8b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8b4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c8b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c8b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26c8bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8c0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x26C8C0u;
    {
        const bool branch_taken_0x26c8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C8C0u;
        // 0x26c8c4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c8c0) {
            ctx->pc = 0x26C97Cu;
            goto label_26c97c;
        }
    }
    ctx->pc = 0x26C8C8u;
label_26c8c8:
    // 0x26c8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26c8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8cc: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x26C8CCu;
    SET_GPR_U32(ctx, 31, 0x26C8D4u);
    ctx->pc = 0x26C8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C8CCu;
    // 0x26c8d0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x26C8CCu, 0x26C8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8D4u;
label_26c8d4:
    // 0x26c8d4: 0xc1b0d32  jal         func_6C34C8
    ctx->pc = 0x26C8D4u;
    SET_GPR_U32(ctx, 31, 0x26C8DCu);
    ctx->pc = 0x26C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C8D4u;
    // 0x26c8d8: 0x2444ffad  addiu       $a0, $v0, -0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34C8u, 0x26C8D4u, 0x26C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8DCu;
label_26c8dc:
    // 0x26c8dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26c8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26c8e0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x26c8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x26c8e4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x26c8e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x26c8e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26c8e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8f0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x26C8F0u;
    SET_GPR_U32(ctx, 31, 0x26C8F8u);
    ctx->pc = 0x26C8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C8F0u;
    // 0x26c8f4: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26C8F0u, 0x26C8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8F8u;
label_26c8f8:
    // 0x26c8f8: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x26c8f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26c8fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26c8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c900: 0xc150df6  jal         func_5437D8
    ctx->pc = 0x26C900u;
    SET_GPR_U32(ctx, 31, 0x26C908u);
    ctx->pc = 0x26C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C900u;
    // 0x26c904: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437D8u, 0x26C900u, 0x26C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C908u;
label_26c908:
    // 0x26c908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26c908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c90c: 0xc150df6  jal         func_5437D8
    ctx->pc = 0x26C90Cu;
    SET_GPR_U32(ctx, 31, 0x26C914u);
    ctx->pc = 0x26C910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C90Cu;
    // 0x26c910: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437D8u, 0x26C90Cu, 0x26C914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C914u;
label_26c914:
    // 0x26c914: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x26c914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26c918: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c91c: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C91Cu;
    SET_GPR_U32(ctx, 31, 0x26C924u);
    ctx->pc = 0x26C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C91Cu;
    // 0x26c920: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C91Cu, 0x26C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C924u;
label_26c924:
    // 0x26c924: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c924u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c928: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x26c928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c92c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c92cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c930: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c934: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c938: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c938u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c93c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c93cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26c940: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26C940u;
    {
        const bool branch_taken_0x26c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C940u;
        // 0x26c944: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c940) {
            ctx->pc = 0x26C97Cu;
            goto label_26c97c;
        }
    }
    ctx->pc = 0x26C948u;
label_26c948:
    // 0x26c948: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C948u;
    SET_GPR_U32(ctx, 31, 0x26C950u);
    ctx->pc = 0x26C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C948u;
    // 0x26c94c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C948u, 0x26C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C950u;
label_26c950:
    // 0x26c950: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26c950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c954: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26c954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26c958: 0x1682000c  bne         $s4, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x26C958u;
    {
        const bool branch_taken_0x26c958 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x26C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C958u;
        // 0x26c95c: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c958) {
            ctx->pc = 0x26C98Cu;
            goto label_26c98c;
        }
    }
    ctx->pc = 0x26C960u;
    // 0x26c960: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c964: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c964u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c968: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c96c: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c96cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c970: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c970u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c974: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26c978: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x26c978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_26c97c:
    // 0x26c97c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C97Cu;
    SET_GPR_U32(ctx, 31, 0x26C984u);
    ctx->pc = 0x26C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C97Cu;
    // 0x26c980: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C97Cu, 0x26C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C984u;
label_26c984:
    // 0x26c984: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26C984u;
    {
        const bool branch_taken_0x26c984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C984u;
        // 0x26c988: 0x2a820003  slti        $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c984) {
            ctx->pc = 0x26C9B4u;
            goto label_26c9b4;
        }
    }
    ctx->pc = 0x26C98Cu;
label_26c98c:
    // 0x26c98c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c990: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c994: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26c994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c998: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c99c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c99cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c9a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x26c9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x26c9a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26c9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c9a8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C9A8u;
    SET_GPR_U32(ctx, 31, 0x26C9B0u);
    ctx->pc = 0x26C9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C9A8u;
    // 0x26c9ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C9A8u, 0x26C9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C9B0u;
label_26c9b0:
    // 0x26c9b0: 0x2a820003  slti        $v0, $s4, 0x3
    ctx->pc = 0x26c9b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
label_26c9b4:
    // 0x26c9b4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x26C9B4u;
    {
        const bool branch_taken_0x26c9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C9B4u;
        // 0x26c9b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c9b4) {
            ctx->pc = 0x26CA44u;
            goto label_26ca44;
        }
    }
    ctx->pc = 0x26C9BCu;
    // 0x26c9bc: 0x1a800021  blez        $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x26C9BCu;
    {
        const bool branch_taken_0x26c9bc = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x26C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C9BCu;
        // 0x26c9c0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c9bc) {
            ctx->pc = 0x26CA44u;
            goto label_26ca44;
        }
    }
    ctx->pc = 0x26C9C4u;
    // 0x26c9c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26c9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c9c8: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c9cc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c9ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c9d0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26c9d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26c9d4: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26C9D4u;
    SET_GPR_U32(ctx, 31, 0x26C9DCu);
    ctx->pc = 0x26C9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C9D4u;
    // 0x26c9d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26C9D4u, 0x26C9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C9DCu;
label_26c9dc:
    // 0x26c9dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26c9dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c9e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c9e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26c9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c9e8: 0xc1b0b0e  jal         func_6C2C38
    ctx->pc = 0x26C9E8u;
    SET_GPR_U32(ctx, 31, 0x26C9F0u);
    ctx->pc = 0x26C9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C9E8u;
    // 0x26c9ec: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C38u, 0x26C9E8u, 0x26C9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C9F0u;
label_26c9f0:
    // 0x26c9f0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26c9f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26c9f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c9f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c9f8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26c9f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c9fc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c9fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26ca00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26ca00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26ca04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca08: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CA08u;
    SET_GPR_U32(ctx, 31, 0x26CA10u);
    ctx->pc = 0x26CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CA08u;
    // 0x26ca0c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CA08u, 0x26CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CA10u;
label_26ca10:
    // 0x26ca10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26ca10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca14: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x26ca14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca18: 0xc1b0b1e  jal         func_6C2C78
    ctx->pc = 0x26CA18u;
    SET_GPR_U32(ctx, 31, 0x26CA20u);
    ctx->pc = 0x26CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CA18u;
    // 0x26ca1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C78u, 0x26CA18u, 0x26CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CA20u;
label_26ca20:
    // 0x26ca20: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26ca20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26ca24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26ca24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca28: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26ca28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ca2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ca2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26ca30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26ca34: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x26ca34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26ca38: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CA38u;
    SET_GPR_U32(ctx, 31, 0x26CA40u);
    ctx->pc = 0x26CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CA38u;
    // 0x26ca3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CA38u, 0x26CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CA40u;
label_26ca40:
    // 0x26ca40: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26ca40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_26ca44:
    // 0x26ca44: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26ca44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26ca48: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26ca48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26ca4c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26ca4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26ca50: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26ca50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26ca54: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x26ca54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26ca58: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x26ca58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26ca5c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x26ca5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ca60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26ca60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ca64: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x26ca64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26ca68: 0x3e00008  jr          $ra
    ctx->pc = 0x26CA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CA68u;
        // 0x26ca6c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CA70u;
}
