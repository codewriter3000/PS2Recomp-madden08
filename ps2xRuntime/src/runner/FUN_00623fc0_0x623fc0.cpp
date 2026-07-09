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

// Function: FUN_00623fc0
// Address: 0x623fc0 - 0x624160
void FUN_00623fc0_0x623fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00623fc0_0x623fc0");
#endif

    switch (ctx->pc) {
        case 0x623ff8u: goto label_623ff8;
        case 0x624008u: goto label_624008;
        case 0x624010u: goto label_624010;
        case 0x624020u: goto label_624020;
        case 0x624028u: goto label_624028;
        case 0x624038u: goto label_624038;
        case 0x624040u: goto label_624040;
        case 0x624050u: goto label_624050;
        case 0x624068u: goto label_624068;
        case 0x624078u: goto label_624078;
        case 0x624084u: goto label_624084;
        case 0x624094u: goto label_624094;
        case 0x6240a0u: goto label_6240a0;
        case 0x6240b8u: goto label_6240b8;
        case 0x6240d8u: goto label_6240d8;
        case 0x6240f0u: goto label_6240f0;
        case 0x624120u: goto label_624120;
        case 0x624128u: goto label_624128;
        case 0x624138u: goto label_624138;
        case 0x624140u: goto label_624140;
        default: break;
    }

    ctx->pc = 0x623fc0u;

    // 0x623fc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x623fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x623fc4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x623fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x623fc8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x623fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x623fcc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x623fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x623fd0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x623fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x623fd4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x623fd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623fd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x623fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x623fdc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x623fdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x623fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x623fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x623fe4: 0x26700b98  addiu       $s0, $s3, 0xB98
    ctx->pc = 0x623fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2968));
    // 0x623fe8: 0x26910b98  addiu       $s1, $s4, 0xB98
    ctx->pc = 0x623fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 2968));
    // 0x623fec: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x623fecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x623ff0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x623FF0u;
    SET_GPR_U32(ctx, 31, 0x623FF8u);
    ctx->pc = 0x623FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x623FF0u;
    // 0x623ff4: 0x92720b30  lbu         $s2, 0xB30($s3) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x623FF0u, 0x623FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x623FF8u;
label_623ff8:
    // 0x623ff8: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x623ff8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x623ffc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x623ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624000: 0xc16819a  jal         func_5A0668
    ctx->pc = 0x624000u;
    SET_GPR_U32(ctx, 31, 0x624008u);
    ctx->pc = 0x624004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624000u;
    // 0x624004: 0x92860002  lbu         $a2, 0x2($s4) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0668u, 0x624000u, 0x624008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624008u;
label_624008:
    // 0x624008: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x624008u;
    SET_GPR_U32(ctx, 31, 0x624010u);
    ctx->pc = 0x62400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624008u;
    // 0x62400c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x624008u, 0x624010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624010u;
label_624010:
    // 0x624010: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x624010u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x624014: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x624014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624018: 0xc16819a  jal         func_5A0668
    ctx->pc = 0x624018u;
    SET_GPR_U32(ctx, 31, 0x624020u);
    ctx->pc = 0x62401Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624018u;
    // 0x62401c: 0x92860002  lbu         $a2, 0x2($s4) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0668u, 0x624018u, 0x624020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624020u;
label_624020:
    // 0x624020: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x624020u;
    SET_GPR_U32(ctx, 31, 0x624028u);
    ctx->pc = 0x624024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624020u;
    // 0x624024: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x624020u, 0x624028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624028u;
label_624028:
    // 0x624028: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x624028u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x62402c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624030: 0xc16898c  jal         func_5A2630
    ctx->pc = 0x624030u;
    SET_GPR_U32(ctx, 31, 0x624038u);
    ctx->pc = 0x624034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624030u;
    // 0x624034: 0x92860002  lbu         $a2, 0x2($s4) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2630u, 0x624030u, 0x624038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624038u;
label_624038:
    // 0x624038: 0xc16a4be  jal         func_5A92F8
    ctx->pc = 0x624038u;
    SET_GPR_U32(ctx, 31, 0x624040u);
    ctx->pc = 0x62403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624038u;
    // 0x62403c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92F8u, 0x624038u, 0x624040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624040u;
label_624040:
    // 0x624040: 0x92860002  lbu         $a2, 0x2($s4)
    ctx->pc = 0x624040u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x624044: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x624044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624048: 0xc16898c  jal         func_5A2630
    ctx->pc = 0x624048u;
    SET_GPR_U32(ctx, 31, 0x624050u);
    ctx->pc = 0x62404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624048u;
    // 0x62404c: 0x92650002  lbu         $a1, 0x2($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2630u, 0x624048u, 0x624050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624050u;
label_624050:
    // 0x624050: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x624050u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x624054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x624054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624058: 0x26650bc6  addiu       $a1, $s3, 0xBC6
    ctx->pc = 0x624058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3014));
    // 0x62405c: 0xa2620b30  sb          $v0, 0xB30($s3)
    ctx->pc = 0x62405cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2864), (uint8_t)GPR_U32(ctx, 2));
    // 0x624060: 0xc15064e  jal         func_541938
    ctx->pc = 0x624060u;
    SET_GPR_U32(ctx, 31, 0x624068u);
    ctx->pc = 0x624064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624060u;
    // 0x624064: 0xa2920b30  sb          $s2, 0xB30($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 2864), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x624060u, 0x624068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624068u;
label_624068:
    // 0x624068: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x624068u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x62406c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62406cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624070: 0xc15055e  jal         func_541578
    ctx->pc = 0x624070u;
    SET_GPR_U32(ctx, 31, 0x624078u);
    ctx->pc = 0x624074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624070u;
    // 0x624074: 0x26660b14  addiu       $a2, $s3, 0xB14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x624070u, 0x624078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624078u;
label_624078:
    // 0x624078: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x624078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62407c: 0xc15064e  jal         func_541938
    ctx->pc = 0x62407Cu;
    SET_GPR_U32(ctx, 31, 0x624084u);
    ctx->pc = 0x624080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62407Cu;
    // 0x624080: 0x26850bc6  addiu       $a1, $s4, 0xBC6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 3014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x62407Cu, 0x624084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624084u;
label_624084:
    // 0x624084: 0x92850001  lbu         $a1, 0x1($s4)
    ctx->pc = 0x624084u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x624088: 0x26860b14  addiu       $a2, $s4, 0xB14
    ctx->pc = 0x624088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 2836));
    // 0x62408c: 0xc15055e  jal         func_541578
    ctx->pc = 0x62408Cu;
    SET_GPR_U32(ctx, 31, 0x624094u);
    ctx->pc = 0x624090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62408Cu;
    // 0x624090: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x62408Cu, 0x624094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624094u;
label_624094:
    // 0x624094: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x624094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624098: 0xc168916  jal         func_5A2458
    ctx->pc = 0x624098u;
    SET_GPR_U32(ctx, 31, 0x6240A0u);
    ctx->pc = 0x62409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624098u;
    // 0x62409c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x624098u, 0x6240A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6240A0u;
label_6240a0:
    // 0x6240a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6240a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240a4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x6240a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6240a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6240a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6240acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240b0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6240B0u;
    SET_GPR_U32(ctx, 31, 0x6240B8u);
    ctx->pc = 0x6240B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6240B0u;
    // 0x6240b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6240B0u, 0x6240B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6240B8u;
label_6240b8:
    // 0x6240b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6240b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6240bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6240bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6240c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6240c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6240c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6240c8: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x6240c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6240cc: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x6240ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x6240d0: 0xc168916  jal         func_5A2458
    ctx->pc = 0x6240D0u;
    SET_GPR_U32(ctx, 31, 0x6240D8u);
    ctx->pc = 0x6240D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6240D0u;
    // 0x6240d4: 0xa0430002  sb          $v1, 0x2($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x6240D0u, 0x6240D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6240D8u;
label_6240d8:
    // 0x6240d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6240d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6240dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6240e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240e4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x6240e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6240e8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6240E8u;
    SET_GPR_U32(ctx, 31, 0x6240F0u);
    ctx->pc = 0x6240ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6240E8u;
    // 0x6240ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6240E8u, 0x6240F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6240F0u;
label_6240f0:
    // 0x6240f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6240f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6240f4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6240f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6240f8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6240F8u;
    {
        const bool branch_taken_0x6240f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6240FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6240F8u;
        // 0x6240fc: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6240f8) {
            ctx->pc = 0x624110u;
            goto label_624110;
        }
    }
    ctx->pc = 0x624100u;
    // 0x624100: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x624100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x624104: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x624104u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x624108: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x624108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x62410c: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x62410cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_624110:
    // 0x624110: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x624110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x624114: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x624114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624118: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x624118u;
    SET_GPR_U32(ctx, 31, 0x624120u);
    ctx->pc = 0x62411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624118u;
    // 0x62411c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x624118u, 0x624120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624120u;
label_624120:
    // 0x624120: 0xc1684d2  jal         func_5A1348
    ctx->pc = 0x624120u;
    SET_GPR_U32(ctx, 31, 0x624128u);
    ctx->pc = 0x624124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624120u;
    // 0x624124: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1348u, 0x624120u, 0x624128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624128u;
label_624128:
    // 0x624128: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x624128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x62412c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x62412cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624130: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x624130u;
    SET_GPR_U32(ctx, 31, 0x624138u);
    ctx->pc = 0x624134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624130u;
    // 0x624134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x624130u, 0x624138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624138u;
label_624138:
    // 0x624138: 0xc1684d2  jal         func_5A1348
    ctx->pc = 0x624138u;
    SET_GPR_U32(ctx, 31, 0x624140u);
    ctx->pc = 0x62413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624138u;
    // 0x62413c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1348u, 0x624138u, 0x624140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624140u;
label_624140:
    // 0x624140: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x624140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x624144: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x624144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x624148: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x624148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62414c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x62414cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x624150: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x624150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x624154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x624154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x624158: 0x3e00008  jr          $ra
    ctx->pc = 0x624158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624158u;
        // 0x62415c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x624158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x624160u;
}
