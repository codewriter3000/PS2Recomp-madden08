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

// Function: FUN_004d4300
// Address: 0x4d4300 - 0x4d4530
void FUN_004d4300_0x4d4300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d4300_0x4d4300");
#endif

    switch (ctx->pc) {
        case 0x4d4348u: goto label_4d4348;
        case 0x4d4358u: goto label_4d4358;
        case 0x4d4368u: goto label_4d4368;
        case 0x4d438cu: goto label_4d438c;
        case 0x4d4398u: goto label_4d4398;
        case 0x4d43a8u: goto label_4d43a8;
        case 0x4d43f0u: goto label_4d43f0;
        case 0x4d43f8u: goto label_4d43f8;
        case 0x4d4404u: goto label_4d4404;
        case 0x4d441cu: goto label_4d441c;
        case 0x4d4438u: goto label_4d4438;
        case 0x4d4488u: goto label_4d4488;
        case 0x4d44dcu: goto label_4d44dc;
        default: break;
    }

    ctx->pc = 0x4d4300u;

    // 0x4d4300: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4d4300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4d4304: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4d4304u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4d4308: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4d4308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4d430c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4d430cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4d4310: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d4310u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4314: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4d4314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4d4318: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d4318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d431c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4d431cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4d4320: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4d4320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4d4324: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4d4324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4d4328: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4d4328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4d432c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4d432cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4d4330: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4d4330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4d4334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d4334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d4338: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4d4338u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4d433c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4d433cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4d4340: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4D4340u;
    SET_GPR_U32(ctx, 31, 0x4D4348u);
    ctx->pc = 0x4D4344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4340u;
    // 0x4d4344: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D4340u, 0x4D4348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4348u;
label_4d4348:
    // 0x4d4348: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x4d4348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x4d434c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4d434cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4350: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d4350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4354: 0x0  nop
    ctx->pc = 0x4d4354u;
    // NOP
label_4d4358:
    // 0x4d4358: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4d4358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d435c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d435cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4360: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4D4360u;
    SET_GPR_U32(ctx, 31, 0x4D4368u);
    ctx->pc = 0x4D4364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4360u;
    // 0x4d4364: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4D4360u, 0x4D4368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4368u;
label_4d4368:
    // 0x4d4368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4d4368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d436c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x4d436cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d4370: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x4D4370u;
    {
        const bool branch_taken_0x4d4370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4370u;
        // 0x4d4374: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4370) {
            ctx->pc = 0x4D44E4u;
            goto label_4d44e4;
        }
    }
    ctx->pc = 0x4D4378u;
    // 0x4d4378: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4d4378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4d437c: 0x50a2005a  beql        $a1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4D437Cu;
    {
        const bool branch_taken_0x4d437c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d437c) {
            ctx->pc = 0x4D4380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D437Cu;
            // 0x4d4380: 0x32d000ff  andi        $s0, $s6, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D44E8u;
            goto label_4d44e8;
        }
    }
    ctx->pc = 0x4D4384u;
    // 0x4d4384: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D4384u;
    SET_GPR_U32(ctx, 31, 0x4D438Cu);
    ctx->pc = 0x4D4388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4384u;
    // 0x4d4388: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4384u, 0x4D438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D438Cu;
label_4d438c:
    // 0x4d438c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4d438cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4390: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D4390u;
    SET_GPR_U32(ctx, 31, 0x4D4398u);
    ctx->pc = 0x4D4394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4390u;
    // 0x4d4394: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D4390u, 0x4D4398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4398u;
label_4d4398:
    // 0x4d4398: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4d4398u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4d439c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d439cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d43a0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D43A0u;
    SET_GPR_U32(ctx, 31, 0x4D43A8u);
    ctx->pc = 0x4D43A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D43A0u;
    // 0x4d43a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D43A0u, 0x4D43A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D43A8u;
label_4d43a8:
    // 0x4d43a8: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x4d43a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x4d43ac: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4d43acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4d43b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d43b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d43b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D43B4u;
    {
        const bool branch_taken_0x4d43b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D43B4u;
        // 0x4d43b8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d43b4) {
            ctx->pc = 0x4D43C4u;
            goto label_4d43c4;
        }
    }
    ctx->pc = 0x4D43BCu;
    // 0x4d43bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D43BCu;
    {
        const bool branch_taken_0x4d43bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d43bc) {
            ctx->pc = 0x4D43D0u;
            goto label_4d43d0;
        }
    }
    ctx->pc = 0x4D43C4u;
label_4d43c4:
    // 0x4d43c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4d43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4d43c8: 0x54620047  bnel        $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4D43C8u;
    {
        const bool branch_taken_0x4d43c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d43c8) {
            ctx->pc = 0x4D43CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D43C8u;
            // 0x4d43cc: 0x32d000ff  andi        $s0, $s6, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D44E8u;
            goto label_4d44e8;
        }
    }
    ctx->pc = 0x4D43D0u;
label_4d43d0:
    // 0x4d43d0: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4d43d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x4d43d4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4d43d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4d43d8: 0x26160001  addiu       $s6, $s0, 0x1
    ctx->pc = 0x4d43d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4d43dc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d43dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d43e0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d43e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d43e4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4d43e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d43e8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4d43e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d43ec: 0x3417ffff  ori         $s7, $zero, 0xFFFF
    ctx->pc = 0x4d43ecu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_4d43f0:
    // 0x4d43f0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D43F0u;
    SET_GPR_U32(ctx, 31, 0x4D43F8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D43F0u, 0x4D43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D43F8u;
label_4d43f8:
    // 0x4d43f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d43f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d43fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4D43FCu;
    SET_GPR_U32(ctx, 31, 0x4D4404u);
    ctx->pc = 0x4D4400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D43FCu;
    // 0x4d4400: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D43FCu, 0x4D4404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4404u;
label_4d4404:
    // 0x4d4404: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d4404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d440c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d440cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d4410: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4d4410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4d4414: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4D4414u;
    SET_GPR_U32(ctx, 31, 0x4D441Cu);
    ctx->pc = 0x4D4418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4414u;
    // 0x4d4418: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D4414u, 0x4D441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D441Cu;
label_4d441c:
    // 0x4d441c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d441cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4420: 0x1217001c  beq         $s0, $s7, . + 4 + (0x1C << 2)
    ctx->pc = 0x4D4420u;
    {
        const bool branch_taken_0x4d4420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        ctx->pc = 0x4D4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4420u;
        // 0x4d4424: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4420) {
            ctx->pc = 0x4D4494u;
            goto label_4d4494;
        }
    }
    ctx->pc = 0x4D4428u;
    // 0x4d4428: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d4428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d442c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d442cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d4430: 0xc189a64  jal         func_626990
    ctx->pc = 0x4D4430u;
    SET_GPR_U32(ctx, 31, 0x4D4438u);
    ctx->pc = 0x4D4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4430u;
    // 0x4d4434: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D4430u, 0x4D4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4438u;
label_4d4438:
    // 0x4d4438: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x4d4438u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4d443c: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4D443Cu;
    {
        const bool branch_taken_0x4d443c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d443c) {
            ctx->pc = 0x4D4440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D443Cu;
            // 0x4d4440: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4498u;
            goto label_4d4498;
        }
    }
    ctx->pc = 0x4D4444u;
    // 0x4d4444: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d4444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4448: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d4448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d444c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d444cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d4450: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d4450u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d4454: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4d4454u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4458: 0x0  nop
    ctx->pc = 0x4d4458u;
    // NOP
    // 0x4d445c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4D445Cu;
    {
        const bool branch_taken_0x4d445c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D445Cu;
        // 0x4d4460: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d445c) {
            ctx->pc = 0x4D4494u;
            goto label_4d4494;
        }
    }
    ctx->pc = 0x4D4464u;
    // 0x4d4464: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d4464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d4468: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d4468u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d446c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d446cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d4470: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d4470u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d4474: 0x0  nop
    ctx->pc = 0x4d4474u;
    // NOP
    // 0x4d4478: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D4478u;
    {
        const bool branch_taken_0x4d4478 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4478u;
        // 0x4d447c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4478) {
            ctx->pc = 0x4D4494u;
            goto label_4d4494;
        }
    }
    ctx->pc = 0x4D4480u;
    // 0x4d4480: 0xc189a64  jal         func_626990
    ctx->pc = 0x4D4480u;
    SET_GPR_U32(ctx, 31, 0x4D4488u);
    ctx->pc = 0x4D4484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4480u;
    // 0x4d4484: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D4480u, 0x4D4488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4488u;
label_4d4488:
    // 0x4d4488: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4d4488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4d448c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D448Cu;
    {
        const bool branch_taken_0x4d448c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D448Cu;
        // 0x4d4490: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d448c) {
            ctx->pc = 0x4D44A8u;
            goto label_4d44a8;
        }
    }
    ctx->pc = 0x4D4494u;
label_4d4494:
    // 0x4d4494: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4d4494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_4d4498:
    // 0x4d4498: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4d4498u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d449c: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x4d449cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4d44a0: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x4D44A0u;
    {
        const bool branch_taken_0x4d44a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d44a0) {
            ctx->pc = 0x4D43F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d43f0;
        }
    }
    ctx->pc = 0x4D44A8u;
label_4d44a8:
    // 0x4d44a8: 0x16a0000f  bnez        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x4D44A8u;
    {
        const bool branch_taken_0x4d44a8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D44ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D44A8u;
        // 0x4d44ac: 0x32d000ff  andi        $s0, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d44a8) {
            ctx->pc = 0x4D44E8u;
            goto label_4d44e8;
        }
    }
    ctx->pc = 0x4D44B0u;
    // 0x4d44b0: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d44b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d44b4: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d44b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d44b8: 0xc7828c5c  lwc1        $f2, -0x73A4($gp)
    ctx->pc = 0x4d44b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d44bc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d44bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d44c0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d44c0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d44c4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d44c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d44c8: 0x0  nop
    ctx->pc = 0x4d44c8u;
    // NOP
    // 0x4d44cc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D44CCu;
    {
        const bool branch_taken_0x4d44cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D44CCu;
        // 0x4d44d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d44cc) {
            ctx->pc = 0x4D44E8u;
            goto label_4d44e8;
        }
    }
    ctx->pc = 0x4D44D4u;
    // 0x4d44d4: 0xc189a64  jal         func_626990
    ctx->pc = 0x4D44D4u;
    SET_GPR_U32(ctx, 31, 0x4D44DCu);
    ctx->pc = 0x4D44D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D44D4u;
    // 0x4d44d8: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D44D4u, 0x4D44DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D44DCu;
label_4d44dc:
    // 0x4d44dc: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4d44dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4d44e0: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4d44e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_4d44e4:
    // 0x4d44e4: 0x32d000ff  andi        $s0, $s6, 0xFF
    ctx->pc = 0x4d44e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_4d44e8:
    // 0x4d44e8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4d44e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4d44ec: 0x1440ff9a  bnez        $v0, . + 4 + (-0x66 << 2)
    ctx->pc = 0x4D44ECu;
    {
        const bool branch_taken_0x4d44ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D44F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D44ECu;
        // 0x4d44f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d44ec) {
            ctx->pc = 0x4D4358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d4358;
        }
    }
    ctx->pc = 0x4D44F4u;
    // 0x4d44f4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4d44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4d44f8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4d44f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d44fc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4d44fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d4500: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4d4500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d4504: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4d4504u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d4508: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4d4508u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d450c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4d450cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d4510: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4d4510u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d4514: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4d4514u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d4518: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4d4518u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d451c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d451cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d4520: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4d4520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4d4524: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4d4524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d4528: 0x3e00008  jr          $ra
    ctx->pc = 0x4D4528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4528u;
        // 0x4d452c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D4528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D4530u;
}
