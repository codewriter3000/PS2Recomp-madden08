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

// Function: FUN_00551690
// Address: 0x551690 - 0x551804
void FUN_00551690_0x551690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551690_0x551690");
#endif

    switch (ctx->pc) {
        case 0x5516ccu: goto label_5516cc;
        case 0x5516e4u: goto label_5516e4;
        case 0x551700u: goto label_551700;
        case 0x55171cu: goto label_55171c;
        case 0x551738u: goto label_551738;
        case 0x551750u: goto label_551750;
        case 0x55176cu: goto label_55176c;
        case 0x55177cu: goto label_55177c;
        case 0x551794u: goto label_551794;
        case 0x5517acu: goto label_5517ac;
        case 0x5517c4u: goto label_5517c4;
        case 0x5517d8u: goto label_5517d8;
        default: break;
    }

    ctx->pc = 0x551690u;

    // 0x551690: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x551690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x551694: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x551694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x551698: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x551698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x55169c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x55169cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5516a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5516a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5516a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5516a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5516ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5516acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5516b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5516b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5516b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5516b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5516b8: 0x12800027  beqz        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x5516B8u;
    {
        const bool branch_taken_0x5516b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5516BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5516B8u;
        // 0x5516bc: 0x8eb20000  lw          $s2, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5516b8) {
            ctx->pc = 0x551758u;
            goto label_551758;
        }
    }
    ctx->pc = 0x5516C0u;
    // 0x5516c0: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x5516c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5516c4: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x5516C4u;
    SET_GPR_U32(ctx, 31, 0x5516CCu);
    ctx->pc = 0x5516C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5516C4u;
    // 0x5516c8: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5516C4u, 0x5516CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5516CCu;
label_5516cc:
    // 0x5516cc: 0x24110030  addiu       $s1, $zero, 0x30
    ctx->pc = 0x5516ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5516d0: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x5516d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5516d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5516d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5516d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5516dc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x5516DCu;
    SET_GPR_U32(ctx, 31, 0x5516E4u);
    ctx->pc = 0x5516E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5516DCu;
    // 0x5516e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5516DCu, 0x5516E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5516E4u;
label_5516e4:
    // 0x5516e4: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x5516e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5516e8: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x5516e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x5516ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x5516ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5516f0: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x5516f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5516f4: 0x3012  mflo        $a2
    ctx->pc = 0x5516f4u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x5516f8: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x5516F8u;
    SET_GPR_U32(ctx, 31, 0x551700u);
    ctx->pc = 0x5516FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5516F8u;
    // 0x5516fc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5516F8u, 0x551700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551700u;
label_551700:
    // 0x551700: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x551700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551704: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x551704u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x551708: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x551708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x55170c: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x55170cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551710: 0x3012  mflo        $a2
    ctx->pc = 0x551710u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551714: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x551714u;
    SET_GPR_U32(ctx, 31, 0x55171Cu);
    ctx->pc = 0x551718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551714u;
    // 0x551718: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551714u, 0x55171Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55171Cu;
label_55171c:
    // 0x55171c: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x55171cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551720: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x551720u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x551724: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x551724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x551728: 0xd10018  mult        $zero, $a2, $s1
    ctx->pc = 0x551728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x55172c: 0x3012  mflo        $a2
    ctx->pc = 0x55172cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551730: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x551730u;
    SET_GPR_U32(ctx, 31, 0x551738u);
    ctx->pc = 0x551734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551730u;
    // 0x551734: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551730u, 0x551738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551738u;
label_551738:
    // 0x551738: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x551738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x55173c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x55173cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x551740: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x551740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x551744: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x551744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x551748: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x551748u;
    SET_GPR_U32(ctx, 31, 0x551750u);
    ctx->pc = 0x55174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551748u;
    // 0x55174c: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551748u, 0x551750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551750u;
label_551750:
    // 0x551750: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x551750u;
    {
        const bool branch_taken_0x551750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x551754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551750u;
        // 0x551754: 0x2629825  or          $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551750) {
            ctx->pc = 0x5517DCu;
            goto label_5517dc;
        }
    }
    ctx->pc = 0x551758u;
label_551758:
    // 0x551758: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x551758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55175c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x55175cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x551760: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x551760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551764: 0xc206886  jal         func_81A218
    ctx->pc = 0x551764u;
    SET_GPR_U32(ctx, 31, 0x55176Cu);
    ctx->pc = 0x551768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551764u;
    // 0x551768: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551764u, 0x55176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55176Cu;
label_55176c:
    // 0x55176c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x55176cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x551770: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551774: 0xc206886  jal         func_81A218
    ctx->pc = 0x551774u;
    SET_GPR_U32(ctx, 31, 0x55177Cu);
    ctx->pc = 0x551778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551774u;
    // 0x551778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551774u, 0x55177Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55177Cu;
label_55177c:
    // 0x55177c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x55177cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x551780: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551784: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x551784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551788: 0x2812  mflo        $a1
    ctx->pc = 0x551788u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x55178c: 0xc206886  jal         func_81A218
    ctx->pc = 0x55178Cu;
    SET_GPR_U32(ctx, 31, 0x551794u);
    ctx->pc = 0x551790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55178Cu;
    // 0x551790: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x55178Cu, 0x551794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551794u;
label_551794:
    // 0x551794: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x551794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x551798: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55179c: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x55179cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5517a0: 0x2812  mflo        $a1
    ctx->pc = 0x5517a0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x5517a4: 0xc206886  jal         func_81A218
    ctx->pc = 0x5517A4u;
    SET_GPR_U32(ctx, 31, 0x5517ACu);
    ctx->pc = 0x5517A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5517A4u;
    // 0x5517a8: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5517A4u, 0x5517ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5517ACu;
label_5517ac:
    // 0x5517ac: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x5517acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5517b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5517b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5517b4: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x5517b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5517b8: 0x2812  mflo        $a1
    ctx->pc = 0x5517b8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x5517bc: 0xc206886  jal         func_81A218
    ctx->pc = 0x5517BCu;
    SET_GPR_U32(ctx, 31, 0x5517C4u);
    ctx->pc = 0x5517C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5517BCu;
    // 0x5517c0: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5517BCu, 0x5517C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5517C4u;
label_5517c4:
    // 0x5517c4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5517c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5517c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5517c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5517cc: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x5517ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x5517d0: 0xc206886  jal         func_81A218
    ctx->pc = 0x5517D0u;
    SET_GPR_U32(ctx, 31, 0x5517D8u);
    ctx->pc = 0x5517D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5517D0u;
    // 0x5517d4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5517D0u, 0x5517D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5517D8u;
label_5517d8:
    // 0x5517d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5517d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5517dc:
    // 0x5517dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5517dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5517e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5517e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5517e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5517e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5517e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5517e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5517ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5517ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5517f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5517f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5517f4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5517f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5517f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5517f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5517fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5517FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5517FCu;
        // 0x551800: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5517FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551804u;
}
