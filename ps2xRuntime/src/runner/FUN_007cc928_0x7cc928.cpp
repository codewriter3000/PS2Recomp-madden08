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

// Function: FUN_007cc928
// Address: 0x7cc928 - 0x7ccaa0
void FUN_007cc928_0x7cc928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cc928_0x7cc928");
#endif

    switch (ctx->pc) {
        case 0x7cc95cu: goto label_7cc95c;
        case 0x7cc968u: goto label_7cc968;
        case 0x7cc978u: goto label_7cc978;
        case 0x7cc984u: goto label_7cc984;
        case 0x7cc990u: goto label_7cc990;
        case 0x7cc9a0u: goto label_7cc9a0;
        case 0x7cc9a8u: goto label_7cc9a8;
        case 0x7cc9b4u: goto label_7cc9b4;
        case 0x7cc9c0u: goto label_7cc9c0;
        case 0x7cc9d0u: goto label_7cc9d0;
        case 0x7cc9dcu: goto label_7cc9dc;
        case 0x7cca7cu: goto label_7cca7c;
        default: break;
    }

    ctx->pc = 0x7cc928u;

    // 0x7cc928: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7cc928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7cc92c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7cc92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7cc930: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7cc930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7cc934: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7cc934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc938: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7cc938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7cc93c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7cc93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7cc940: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7cc940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7cc944: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7cc944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7cc948: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7cc948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc94c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7cc94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7cc950: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7cc950u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc954: 0xc1f3202  jal         func_7CC808
    ctx->pc = 0x7CC954u;
    SET_GPR_U32(ctx, 31, 0x7CC95Cu);
    ctx->pc = 0x7CC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC954u;
    // 0x7cc958: 0x9204000d  lbu         $a0, 0xD($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC808u, 0x7CC954u, 0x7CC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC95Cu;
label_7cc95c:
    // 0x7cc95c: 0x9204000c  lbu         $a0, 0xC($s0)
    ctx->pc = 0x7cc95cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7cc960: 0xc1f3202  jal         func_7CC808
    ctx->pc = 0x7CC960u;
    SET_GPR_U32(ctx, 31, 0x7CC968u);
    ctx->pc = 0x7CC964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC960u;
    // 0x7cc964: 0xa3a20026  sb          $v0, 0x26($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 38), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC808u, 0x7CC960u, 0x7CC968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC968u;
label_7cc968:
    // 0x7cc968: 0x9604000e  lhu         $a0, 0xE($s0)
    ctx->pc = 0x7cc968u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7cc96c: 0xa3a20025  sb          $v0, 0x25($sp)
    ctx->pc = 0x7cc96cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cc970: 0xc1f3202  jal         func_7CC808
    ctx->pc = 0x7CC970u;
    SET_GPR_U32(ctx, 31, 0x7CC978u);
    ctx->pc = 0x7CC974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC970u;
    // 0x7cc974: 0x2484f830  addiu       $a0, $a0, -0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC808u, 0x7CC970u, 0x7CC978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC978u;
label_7cc978:
    // 0x7cc978: 0x9204000b  lbu         $a0, 0xB($s0)
    ctx->pc = 0x7cc978u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x7cc97c: 0xc1f3202  jal         func_7CC808
    ctx->pc = 0x7CC97Cu;
    SET_GPR_U32(ctx, 31, 0x7CC984u);
    ctx->pc = 0x7CC980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC97Cu;
    // 0x7cc980: 0xa3a20027  sb          $v0, 0x27($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 39), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC808u, 0x7CC97Cu, 0x7CC984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC984u;
label_7cc984:
    // 0x7cc984: 0x9204000a  lbu         $a0, 0xA($s0)
    ctx->pc = 0x7cc984u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7cc988: 0xc1f3202  jal         func_7CC808
    ctx->pc = 0x7CC988u;
    SET_GPR_U32(ctx, 31, 0x7CC990u);
    ctx->pc = 0x7CC98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC988u;
    // 0x7cc98c: 0xa3a20023  sb          $v0, 0x23($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC808u, 0x7CC988u, 0x7CC990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC990u;
label_7cc990:
    // 0x7cc990: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7cc990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7cc994: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x7cc994u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cc998: 0xc20c4d8  jal         func_831360
    ctx->pc = 0x7CC998u;
    SET_GPR_U32(ctx, 31, 0x7CC9A0u);
    ctx->pc = 0x7CC99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC998u;
    // 0x7cc99c: 0xa3a00021  sb          $zero, 0x21($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831360u, 0x7CC998u, 0x7CC9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC9A0u;
label_7cc9a0:
    // 0x7cc9a0: 0xc1f31fa  jal         func_7CC7E8
    ctx->pc = 0x7CC9A0u;
    SET_GPR_U32(ctx, 31, 0x7CC9A8u);
    ctx->pc = 0x7CC9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC9A0u;
    // 0x7cc9a4: 0x93a40026  lbu         $a0, 0x26($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC7E8u, 0x7CC9A0u, 0x7CC9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC9A8u;
label_7cc9a8:
    // 0x7cc9a8: 0x93a40025  lbu         $a0, 0x25($sp)
    ctx->pc = 0x7cc9a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 37)));
    // 0x7cc9ac: 0xc1f31fa  jal         func_7CC7E8
    ctx->pc = 0x7CC9ACu;
    SET_GPR_U32(ctx, 31, 0x7CC9B4u);
    ctx->pc = 0x7CC9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC9ACu;
    // 0x7cc9b0: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC7E8u, 0x7CC9ACu, 0x7CC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC9B4u;
label_7cc9b4:
    // 0x7cc9b4: 0x93a40027  lbu         $a0, 0x27($sp)
    ctx->pc = 0x7cc9b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 39)));
    // 0x7cc9b8: 0xc1f31fa  jal         func_7CC7E8
    ctx->pc = 0x7CC9B8u;
    SET_GPR_U32(ctx, 31, 0x7CC9C0u);
    ctx->pc = 0x7CC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC9B8u;
    // 0x7cc9bc: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC7E8u, 0x7CC9B8u, 0x7CC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC9C0u;
label_7cc9c0:
    // 0x7cc9c0: 0x93a40023  lbu         $a0, 0x23($sp)
    ctx->pc = 0x7cc9c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    // 0x7cc9c4: 0x244207d0  addiu       $v0, $v0, 0x7D0
    ctx->pc = 0x7cc9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2000));
    // 0x7cc9c8: 0xc1f31fa  jal         func_7CC7E8
    ctx->pc = 0x7CC9C8u;
    SET_GPR_U32(ctx, 31, 0x7CC9D0u);
    ctx->pc = 0x7CC9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC9C8u;
    // 0x7cc9cc: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC7E8u, 0x7CC9C8u, 0x7CC9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC9D0u;
label_7cc9d0:
    // 0x7cc9d0: 0x93a40022  lbu         $a0, 0x22($sp)
    ctx->pc = 0x7cc9d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x7cc9d4: 0xc1f31fa  jal         func_7CC7E8
    ctx->pc = 0x7CC9D4u;
    SET_GPR_U32(ctx, 31, 0x7CC9DCu);
    ctx->pc = 0x7CC9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC9D4u;
    // 0x7cc9d8: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC7E8u, 0x7CC9D4u, 0x7CC9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC9DCu;
label_7cc9dc:
    // 0x7cc9dc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CC9DCu;
    {
        const bool branch_taken_0x7cc9dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CC9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC9DCu;
        // 0x7cc9e0: 0x304bffff  andi        $t3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc9dc) {
            ctx->pc = 0x7CC9FCu;
            goto label_7cc9fc;
        }
    }
    ctx->pc = 0x7CC9E4u;
    // 0x7cc9e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7cc9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7cc9e8: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x7cc9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7cc9ec: 0x2443f530  addiu       $v1, $v0, -0xAD0
    ctx->pc = 0x7cc9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964528));
    // 0x7cc9f0: 0x9444f530  lhu         $a0, -0xAD0($v0)
    ctx->pc = 0x7cc9f0u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x90F530u));
    // 0x7cc9f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7CC9F4u;
    {
        const bool branch_taken_0x7cc9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CC9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC9F4u;
        // 0x7cc9f8: 0x90650002  lbu         $a1, 0x2($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cc9f4) {
            ctx->pc = 0x7CCA48u;
            goto label_7cca48;
        }
    }
    ctx->pc = 0x7CC9FCu;
label_7cc9fc:
    // 0x7cc9fc: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x7cc9fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7cca00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CCA00u;
    {
        const bool branch_taken_0x7cca00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCA00u;
        // 0x7cca04: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cca00) {
            ctx->pc = 0x7CCA18u;
            goto label_7cca18;
        }
    }
    ctx->pc = 0x7CCA08u;
    // 0x7cca08: 0x2443f530  addiu       $v1, $v0, -0xAD0
    ctx->pc = 0x7cca08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964528));
    // 0x7cca0c: 0x9444f530  lhu         $a0, -0xAD0($v0)
    ctx->pc = 0x7cca0cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294964528)));
    // 0x7cca10: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7CCA10u;
    {
        const bool branch_taken_0x7cca10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCA10u;
        // 0x7cca14: 0x90650002  lbu         $a1, 0x2($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cca10) {
            ctx->pc = 0x7CCA48u;
            goto label_7cca48;
        }
    }
    ctx->pc = 0x7CCA18u;
label_7cca18:
    // 0x7cca18: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7cca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7cca1c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CCA1Cu;
    {
        const bool branch_taken_0x7cca1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CCA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCA1Cu;
        // 0x7cca20: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cca1c) {
            ctx->pc = 0x7CCA34u;
            goto label_7cca34;
        }
    }
    ctx->pc = 0x7CCA24u;
    // 0x7cca24: 0x2443f538  addiu       $v1, $v0, -0xAC8
    ctx->pc = 0x7cca24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964536));
    // 0x7cca28: 0x9444f538  lhu         $a0, -0xAC8($v0)
    ctx->pc = 0x7cca28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294964536)));
    // 0x7cca2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7CCA2Cu;
    {
        const bool branch_taken_0x7cca2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCA2Cu;
        // 0x7cca30: 0x90650002  lbu         $a1, 0x2($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cca2c) {
            ctx->pc = 0x7CCA48u;
            goto label_7cca48;
        }
    }
    ctx->pc = 0x7CCA34u;
label_7cca34:
    // 0x7cca34: 0x2606fff4  addiu       $a2, $s0, -0xC
    ctx->pc = 0x7cca34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x7cca38: 0x2443f538  addiu       $v1, $v0, -0xAC8
    ctx->pc = 0x7cca38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964536));
    // 0x7cca3c: 0x9444f538  lhu         $a0, -0xAC8($v0)
    ctx->pc = 0x7cca3cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294964536)));
    // 0x7cca40: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x7cca40u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7cca44: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x7cca44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_7cca48:
    // 0x7cca48: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x7cca48u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x7cca4c: 0xa3a50012  sb          $a1, 0x12($sp)
    ctx->pc = 0x7cca4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x7cca50: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x7cca50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7cca54: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7cca54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7cca58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7cca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cca5c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7cca5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cca60: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7cca60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cca64: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7cca64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cca68: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7cca68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cca6c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x7cca6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cca70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7cca70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7cca74: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7CCA74u;
    SET_GPR_U32(ctx, 31, 0x7CCA7Cu);
    ctx->pc = 0x7CCA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCA74u;
    // 0x7cca78: 0x24c60f48  addiu       $a2, $a2, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7CCA74u, 0x7CCA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCA7Cu;
label_7cca7c:
    // 0x7cca7c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7cca7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7cca80: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7cca80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7cca84: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7cca84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7cca88: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7cca88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7cca8c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7cca8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7cca90: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7cca90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cca94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7cca94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cca98: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCA98u;
        // 0x7cca9c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCAA0u;
}
