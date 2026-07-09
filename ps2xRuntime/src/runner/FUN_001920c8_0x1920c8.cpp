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

// Function: FUN_001920c8
// Address: 0x1920c8 - 0x192238
void FUN_001920c8_0x1920c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001920c8_0x1920c8");
#endif

    switch (ctx->pc) {
        case 0x192124u: goto label_192124;
        case 0x19212cu: goto label_19212c;
        case 0x192140u: goto label_192140;
        case 0x19215cu: goto label_19215c;
        case 0x19216cu: goto label_19216c;
        case 0x192174u: goto label_192174;
        case 0x192188u: goto label_192188;
        case 0x19219cu: goto label_19219c;
        case 0x1921a8u: goto label_1921a8;
        case 0x1921b4u: goto label_1921b4;
        case 0x1921bcu: goto label_1921bc;
        case 0x1921c4u: goto label_1921c4;
        case 0x1921d0u: goto label_1921d0;
        case 0x1921d8u: goto label_1921d8;
        case 0x1921ecu: goto label_1921ec;
        case 0x192200u: goto label_192200;
        case 0x19220cu: goto label_19220c;
        case 0x192214u: goto label_192214;
        default: break;
    }

    ctx->pc = 0x1920c8u;

    // 0x1920c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1920c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1920cc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1920ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1920d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1920d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1920d4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1920d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1920d8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1920d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1920dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1920dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1920e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1920e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1920e4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1920e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1920e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1920e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1920ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1920ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1920f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1920f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1920f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1920f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1920f8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x1920f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x1920fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1920fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192100: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x192100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x192104: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x192104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x192108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19210c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x19210cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x192110: 0x311200ff  andi        $s2, $t0, 0xFF
    ctx->pc = 0x192110u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x192114: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x192114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x192118: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x192118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19211c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x19211Cu;
    SET_GPR_U32(ctx, 31, 0x192124u);
    ctx->pc = 0x192120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19211Cu;
    // 0x192120: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x19211Cu, 0x192124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192124u;
label_192124:
    // 0x192124: 0xc0647da  jal         func_191F68
    ctx->pc = 0x192124u;
    SET_GPR_U32(ctx, 31, 0x19212Cu);
    ctx->pc = 0x192128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192124u;
    // 0x192128: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191F68u, 0x192124u, 0x19212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19212Cu;
label_19212c:
    // 0x19212c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x19212cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x192130: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x192130u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192134: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x192134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192138: 0xc10e632  jal         func_4398C8
    ctx->pc = 0x192138u;
    SET_GPR_U32(ctx, 31, 0x192140u);
    ctx->pc = 0x19213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192138u;
    // 0x19213c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4398C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4398C8u, 0x192138u, 0x192140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192140u;
label_192140:
    // 0x192140: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x192140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192144: 0x56030007  bnel        $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x192144u;
    {
        const bool branch_taken_0x192144 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x192144) {
            ctx->pc = 0x192148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192144u;
            // 0x192148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192164u;
            goto label_192164;
        }
    }
    ctx->pc = 0x19214Cu;
    // 0x19214c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x19214cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x192150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x192150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192154: 0xc184e18  jal         func_613860
    ctx->pc = 0x192154u;
    SET_GPR_U32(ctx, 31, 0x19215Cu);
    ctx->pc = 0x192158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192154u;
    // 0x192158: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613860u, 0x192154u, 0x19215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19215Cu;
label_19215c:
    // 0x19215c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19215Cu;
    {
        const bool branch_taken_0x19215c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19215Cu;
        // 0x192160: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19215c) {
            ctx->pc = 0x19216Cu;
            goto label_19216c;
        }
    }
    ctx->pc = 0x192164u;
label_192164:
    // 0x192164: 0xc193dba  jal         func_64F6E8
    ctx->pc = 0x192164u;
    SET_GPR_U32(ctx, 31, 0x19216Cu);
    ctx->pc = 0x192168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192164u;
    // 0x192168: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6E8u, 0x192164u, 0x19216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19216Cu;
label_19216c:
    // 0x19216c: 0xc19359a  jal         func_64D668
    ctx->pc = 0x19216Cu;
    SET_GPR_U32(ctx, 31, 0x192174u);
    ctx->pc = 0x192170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19216Cu;
    // 0x192170: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x19216Cu, 0x192174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192174u;
label_192174:
    // 0x192174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x192174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192178: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x192178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19217c: 0x72200a  movz        $a0, $v1, $s2
    ctx->pc = 0x19217cu;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x192180: 0xc1056fc  jal         func_415BF0
    ctx->pc = 0x192180u;
    SET_GPR_U32(ctx, 31, 0x192188u);
    ctx->pc = 0x192184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192180u;
    // 0x192184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415BF0u, 0x192180u, 0x192188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192188u;
label_192188:
    // 0x192188: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x192188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19218c: 0x240603fb  addiu       $a2, $zero, 0x3FB
    ctx->pc = 0x19218cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x192190: 0x240403fa  addiu       $a0, $zero, 0x3FA
    ctx->pc = 0x192190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x192194: 0xc105802  jal         func_416008
    ctx->pc = 0x192194u;
    SET_GPR_U32(ctx, 31, 0x19219Cu);
    ctx->pc = 0x192198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192194u;
    // 0x192198: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x192194u, 0x19219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19219Cu;
label_19219c:
    // 0x19219c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x19219cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1921a0: 0xc10e750  jal         func_439D40
    ctx->pc = 0x1921A0u;
    SET_GPR_U32(ctx, 31, 0x1921A8u);
    ctx->pc = 0x1921A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921A0u;
    // 0x1921a4: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x439D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439D40u, 0x1921A0u, 0x1921A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921A8u;
label_1921a8:
    // 0x1921a8: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1921a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1921ac: 0xc1058c8  jal         func_416320
    ctx->pc = 0x1921ACu;
    SET_GPR_U32(ctx, 31, 0x1921B4u);
    ctx->pc = 0x1921B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921ACu;
    // 0x1921b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416320u, 0x1921ACu, 0x1921B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921B4u;
label_1921b4:
    // 0x1921b4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x1921B4u;
    SET_GPR_U32(ctx, 31, 0x1921BCu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x1921B4u, 0x1921BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921BCu;
label_1921bc:
    // 0x1921bc: 0xc18ddd6  jal         func_637758
    ctx->pc = 0x1921BCu;
    SET_GPR_U32(ctx, 31, 0x1921C4u);
    ctx->pc = 0x637758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637758u, 0x1921BCu, 0x1921C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921C4u;
label_1921c4:
    // 0x1921c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1921c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1921c8: 0xc1050f4  jal         func_4143D0
    ctx->pc = 0x1921C8u;
    SET_GPR_U32(ctx, 31, 0x1921D0u);
    ctx->pc = 0x1921CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921C8u;
    // 0x1921cc: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143D0u, 0x1921C8u, 0x1921D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921D0u;
label_1921d0:
    // 0x1921d0: 0xc105944  jal         func_416510
    ctx->pc = 0x1921D0u;
    SET_GPR_U32(ctx, 31, 0x1921D8u);
    ctx->pc = 0x416510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416510u, 0x1921D0u, 0x1921D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921D8u;
label_1921d8:
    // 0x1921d8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1921d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1921dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1921dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1921e0: 0x2786d6cc  addiu       $a2, $gp, -0x2934
    ctx->pc = 0x1921e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956748));
    // 0x1921e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1921E4u;
    SET_GPR_U32(ctx, 31, 0x1921ECu);
    ctx->pc = 0x1921E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921E4u;
    // 0x1921e8: 0x24a55118  addiu       $a1, $a1, 0x5118 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1921E4u, 0x1921ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1921ECu;
label_1921ec:
    // 0x1921ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1921ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1921f0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1921f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1921f4: 0x24a55140  addiu       $a1, $a1, 0x5140
    ctx->pc = 0x1921f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20800));
    // 0x1921f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1921F8u;
    SET_GPR_U32(ctx, 31, 0x192200u);
    ctx->pc = 0x1921FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1921F8u;
    // 0x1921fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1921F8u, 0x192200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192200u;
label_192200:
    // 0x192200: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x192200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192204: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x192204u;
    SET_GPR_U32(ctx, 31, 0x19220Cu);
    ctx->pc = 0x192208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192204u;
    // 0x192208: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x192204u, 0x19220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19220Cu;
label_19220c:
    // 0x19220c: 0xc1050d6  jal         func_414358
    ctx->pc = 0x19220Cu;
    SET_GPR_U32(ctx, 31, 0x192214u);
    ctx->pc = 0x192210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19220Cu;
    // 0x192210: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414358u, 0x19220Cu, 0x192214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192214u;
label_192214:
    // 0x192214: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x192214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192218: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x192218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19221c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x19221cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x192220: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x192220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x192224: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x192224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192228: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x192228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19222c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19222cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192230: 0x3e00008  jr          $ra
    ctx->pc = 0x192230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192230u;
        // 0x192234: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192238u;
}
