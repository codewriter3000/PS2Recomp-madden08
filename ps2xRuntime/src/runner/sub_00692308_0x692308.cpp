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

// Function: sub_00692308
// Address: 0x692308 - 0x6924b8
void sub_00692308_0x692308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692308_0x692308");
#endif

    switch (ctx->pc) {
        case 0x692354u: goto label_692354;
        case 0x69238cu: goto label_69238c;
        case 0x69239cu: goto label_69239c;
        case 0x6923a4u: goto label_6923a4;
        case 0x6923b8u: goto label_6923b8;
        case 0x6923c8u: goto label_6923c8;
        case 0x6923d4u: goto label_6923d4;
        case 0x6923ecu: goto label_6923ec;
        case 0x6923fcu: goto label_6923fc;
        case 0x692420u: goto label_692420;
        case 0x69243cu: goto label_69243c;
        case 0x69244cu: goto label_69244c;
        case 0x692464u: goto label_692464;
        case 0x692478u: goto label_692478;
        case 0x69248cu: goto label_69248c;
        default: break;
    }

    ctx->pc = 0x692308u;

    // 0x692308: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x692308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x69230c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x69230cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x692310: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x692310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x692314: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x692314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692318: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x692318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x69231c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x69231cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692320: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x692320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x692324: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x692324u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692328: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x692328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x69232c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x69232cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x692330: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x692330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x692334: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x692334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x692338: 0xa3a00070  sb          $zero, 0x70($sp)
    ctx->pc = 0x692338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 0));
    // 0x69233c: 0xa3a00071  sb          $zero, 0x71($sp)
    ctx->pc = 0x69233cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 113), (uint8_t)GPR_U32(ctx, 0));
    // 0x692340: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x692340u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x692344: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x692344u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x692348: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x692348u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x69234c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69234Cu;
    SET_GPR_U32(ctx, 31, 0x692354u);
    ctx->pc = 0x692350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69234Cu;
    // 0x692350: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69234Cu, 0x692354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692354u;
label_692354:
    // 0x692354: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x692354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692358: 0x8f83b03c  lw          $v1, -0x4FC4($gp)
    ctx->pc = 0x692358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946876)));
    // 0x69235c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x69235cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x692360: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x692360u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x692364: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x692364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x692368: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x692368u;
    {
        const bool branch_taken_0x692368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692368u;
        // 0x69236c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692368) {
            ctx->pc = 0x69244Cu;
            goto label_69244c;
        }
    }
    ctx->pc = 0x692370u;
    // 0x692370: 0x8f88b040  lw          $t0, -0x4FC0($gp)
    ctx->pc = 0x692370u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    // 0x692374: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x692374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x692378: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x692378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x69237c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69237cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692380: 0x24a5dbb8  addiu       $a1, $a1, -0x2448
    ctx->pc = 0x692380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958008));
    // 0x692384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x692384u;
    SET_GPR_U32(ctx, 31, 0x69238Cu);
    ctx->pc = 0x692388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692384u;
    // 0x692388: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x692384u, 0x69238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69238Cu;
label_69238c:
    // 0x69238c: 0x8f84b040  lw          $a0, -0x4FC0($gp)
    ctx->pc = 0x69238cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    // 0x692390: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x692390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x692394: 0xc19939a  jal         func_664E68
    ctx->pc = 0x692394u;
    SET_GPR_U32(ctx, 31, 0x69239Cu);
    ctx->pc = 0x692398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692394u;
    // 0x692398: 0x27a60071  addiu       $a2, $sp, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x692394u, 0x69239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69239Cu;
label_69239c:
    // 0x69239c: 0xc1994c8  jal         func_665320
    ctx->pc = 0x69239Cu;
    SET_GPR_U32(ctx, 31, 0x6923A4u);
    ctx->pc = 0x6923A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69239Cu;
    // 0x6923a0: 0x8f84b040  lw          $a0, -0x4FC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665320u, 0x69239Cu, 0x6923A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6923A4u;
label_6923a4:
    // 0x6923a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6923A4u;
    {
        const bool branch_taken_0x6923a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6923A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6923A4u;
        // 0x6923a8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6923a4) {
            ctx->pc = 0x6923C0u;
            goto label_6923c0;
        }
    }
    ctx->pc = 0x6923ACu;
    // 0x6923ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6923acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6923b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6923B0u;
    SET_GPR_U32(ctx, 31, 0x6923B8u);
    ctx->pc = 0x6923B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6923B0u;
    // 0x6923b4: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6923B0u, 0x6923B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6923B8u;
label_6923b8:
    // 0x6923b8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6923B8u;
    {
        const bool branch_taken_0x6923b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6923BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6923B8u;
        // 0x6923bc: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6923b8) {
            ctx->pc = 0x692440u;
            goto label_692440;
        }
    }
    ctx->pc = 0x6923C0u;
label_6923c0:
    // 0x6923c0: 0xc19911c  jal         func_664470
    ctx->pc = 0x6923C0u;
    SET_GPR_U32(ctx, 31, 0x6923C8u);
    ctx->pc = 0x6923C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6923C0u;
    // 0x6923c4: 0x93a40070  lbu         $a0, 0x70($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664470u, 0x6923C0u, 0x6923C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6923C8u;
label_6923c8:
    // 0x6923c8: 0x93a40070  lbu         $a0, 0x70($sp)
    ctx->pc = 0x6923c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6923cc: 0xc199124  jal         func_664490
    ctx->pc = 0x6923CCu;
    SET_GPR_U32(ctx, 31, 0x6923D4u);
    ctx->pc = 0x6923D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6923CCu;
    // 0x6923d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664490u, 0x6923CCu, 0x6923D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6923D4u;
label_6923d4:
    // 0x6923d4: 0x93a80070  lbu         $t0, 0x70($sp)
    ctx->pc = 0x6923d4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6923d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6923d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6923dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6923dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6923e0: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x6923e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6923e4: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x6923E4u;
    SET_GPR_U32(ctx, 31, 0x6923ECu);
    ctx->pc = 0x6923E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6923E4u;
    // 0x6923e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x6923E4u, 0x6923ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6923ECu;
label_6923ec:
    // 0x6923ec: 0x93a40071  lbu         $a0, 0x71($sp)
    ctx->pc = 0x6923ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 113)));
    // 0x6923f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6923f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6923f4: 0xc19915e  jal         func_664578
    ctx->pc = 0x6923F4u;
    SET_GPR_U32(ctx, 31, 0x6923FCu);
    ctx->pc = 0x6923F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6923F4u;
    // 0x6923f8: 0x93a50070  lbu         $a1, 0x70($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x6923F4u, 0x6923FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6923FCu;
label_6923fc:
    // 0x6923fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6923fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x692400: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x692400u;
    {
        const bool branch_taken_0x692400 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x692404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692400u;
        // 0x692404: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692400) {
            ctx->pc = 0x69243Cu;
            goto label_69243c;
        }
    }
    ctx->pc = 0x692408u;
    // 0x692408: 0x1242000c  beq         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x692408u;
    {
        const bool branch_taken_0x692408 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x69240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692408u;
        // 0x69240c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692408) {
            ctx->pc = 0x69243Cu;
            goto label_69243c;
        }
    }
    ctx->pc = 0x692410u;
    // 0x692410: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x692410u;
    {
        const bool branch_taken_0x692410 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x692414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692410u;
        // 0x692414: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692410) {
            ctx->pc = 0x692440u;
            goto label_692440;
        }
    }
    ctx->pc = 0x692418u;
    // 0x692418: 0xc1994ac  jal         func_6652B0
    ctx->pc = 0x692418u;
    SET_GPR_U32(ctx, 31, 0x692420u);
    ctx->pc = 0x69241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692418u;
    // 0x69241c: 0x8f84b040  lw          $a0, -0x4FC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6652B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6652B0u, 0x692418u, 0x692420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692420u;
label_692420:
    // 0x692420: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x692420u;
    {
        const bool branch_taken_0x692420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x692424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692420u;
        // 0x692424: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692420) {
            ctx->pc = 0x692440u;
            goto label_692440;
        }
    }
    ctx->pc = 0x692428u;
    // 0x692428: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x692428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69242c: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x69242cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x692430: 0x24a5dc18  addiu       $a1, $a1, -0x23E8
    ctx->pc = 0x692430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958104));
    // 0x692434: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x692434u;
    SET_GPR_U32(ctx, 31, 0x69243Cu);
    ctx->pc = 0x692438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692434u;
    // 0x692438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x692434u, 0x69243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69243Cu;
label_69243c:
    // 0x69243c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x69243cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_692440:
    // 0x692440: 0x93a40070  lbu         $a0, 0x70($sp)
    ctx->pc = 0x692440u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x692444: 0xc199264  jal         func_664990
    ctx->pc = 0x692444u;
    SET_GPR_U32(ctx, 31, 0x69244Cu);
    ctx->pc = 0x692448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692444u;
    // 0x692448: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664990u, 0x692444u, 0x69244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69244Cu;
label_69244c:
    // 0x69244c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69244cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x692450: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x692450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692454: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x692454u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692458: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x692458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69245c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69245Cu;
    SET_GPR_U32(ctx, 31, 0x692464u);
    ctx->pc = 0x692460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69245Cu;
    // 0x692460: 0x24a5dc28  addiu       $a1, $a1, -0x23D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69245Cu, 0x692464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692464u;
label_692464:
    // 0x692464: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x692464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x692468: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x692468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69246c: 0x24a5dc38  addiu       $a1, $a1, -0x23C8
    ctx->pc = 0x69246cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958136));
    // 0x692470: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x692470u;
    SET_GPR_U32(ctx, 31, 0x692478u);
    ctx->pc = 0x692474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692470u;
    // 0x692474: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x692470u, 0x692478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692478u;
label_692478:
    // 0x692478: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x692478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69247c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x69247cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692480: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x692480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692484: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x692484u;
    SET_GPR_U32(ctx, 31, 0x69248Cu);
    ctx->pc = 0x692488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692484u;
    // 0x692488: 0x24a5dc48  addiu       $a1, $a1, -0x23B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x692484u, 0x69248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69248Cu;
label_69248c:
    // 0x69248c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x69248cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x692490: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x692490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x692494: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x692494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x692498: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x692498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x69249c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x69249cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6924a0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x6924a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6924a4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x6924a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6924a8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x6924a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6924ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6924ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6924B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6924ACu;
        // 0x6924b0: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6924ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6924B4u;
    // 0x6924b4: 0x0  nop
    ctx->pc = 0x6924b4u;
    // NOP
}
