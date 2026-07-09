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

// Function: FUN_005bb368
// Address: 0x5bb368 - 0x5bb61c
void FUN_005bb368_0x5bb368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bb368_0x5bb368");
#endif

    switch (ctx->pc) {
        case 0x5bb3c0u: goto label_5bb3c0;
        case 0x5bb3d0u: goto label_5bb3d0;
        case 0x5bb3fcu: goto label_5bb3fc;
        case 0x5bb410u: goto label_5bb410;
        case 0x5bb424u: goto label_5bb424;
        case 0x5bb42cu: goto label_5bb42c;
        case 0x5bb438u: goto label_5bb438;
        case 0x5bb460u: goto label_5bb460;
        case 0x5bb470u: goto label_5bb470;
        case 0x5bb494u: goto label_5bb494;
        case 0x5bb4c4u: goto label_5bb4c4;
        case 0x5bb540u: goto label_5bb540;
        case 0x5bb550u: goto label_5bb550;
        case 0x5bb560u: goto label_5bb560;
        case 0x5bb5a0u: goto label_5bb5a0;
        default: break;
    }

    ctx->pc = 0x5bb368u;

    // 0x5bb368: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x5bb368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x5bb36c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5bb36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5bb370: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x5bb370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x5bb374: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5bb374u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb378: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x5bb378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x5bb37c: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x5bb37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x5bb380: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5bb380u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5bb384: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x5bb384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
    // 0x5bb388: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x5bb388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb38c: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x5bb38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
    // 0x5bb390: 0x2454e3c0  addiu       $s4, $v0, -0x1C40
    ctx->pc = 0x5bb390u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960064));
    // 0x5bb394: 0x7fb50200  sq          $s5, 0x200($sp)
    ctx->pc = 0x5bb394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 21));
    // 0x5bb398: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x5bb398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb39c: 0x7fb601f0  sq          $s6, 0x1F0($sp)
    ctx->pc = 0x5bb39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 22));
    // 0x5bb3a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5bb3a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb3a4: 0xac50e3c0  sw          $s0, -0x1C40($v0)
    ctx->pc = 0x5bb3a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x92E3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C0u, _value); } while (0);
    // 0x5bb3a8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5bb3a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb3ac: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x5bb3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
    // 0x5bb3b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5bb3b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb3b4: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x5bb3b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x92E3C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C4u, _value); } while (0);
    // 0x5bb3b8: 0xc16ec48  jal         func_5BB120
    ctx->pc = 0x5BB3B8u;
    SET_GPR_U32(ctx, 31, 0x5BB3C0u);
    ctx->pc = 0x5BB3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB3B8u;
    // 0x5bb3bc: 0xae920008  sw          $s2, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BB120u, 0x5BB3B8u, 0x5BB3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB3C0u;
label_5bb3c0:
    // 0x5bb3c0: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x5BB3C0u;
    {
        const bool branch_taken_0x5bb3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bb3c0) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3C8u;
    // 0x5bb3c8: 0xc16ebda  jal         func_5BAF68
    ctx->pc = 0x5BB3C8u;
    SET_GPR_U32(ctx, 31, 0x5BB3D0u);
    ctx->pc = 0x5BAF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BAF68u, 0x5BB3C8u, 0x5BB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB3D0u;
label_5bb3d0:
    // 0x5bb3d0: 0x8e62e3c0  lw          $v0, -0x1C40($s3)
    ctx->pc = 0x5bb3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
    // 0x5bb3d4: 0x1050007c  beq         $v0, $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x5BB3D4u;
    {
        const bool branch_taken_0x5bb3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5bb3d4) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3DCu;
    // 0x5bb3dc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x5bb3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x5bb3e0: 0x10510079  beq         $v0, $s1, . + 4 + (0x79 << 2)
    ctx->pc = 0x5BB3E0u;
    {
        const bool branch_taken_0x5bb3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x5bb3e0) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3E8u;
    // 0x5bb3e8: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x5bb3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5bb3ec: 0x10520076  beq         $v0, $s2, . + 4 + (0x76 << 2)
    ctx->pc = 0x5BB3ECu;
    {
        const bool branch_taken_0x5bb3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5bb3ec) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB3F4u;
    // 0x5bb3f4: 0xc16ecb0  jal         func_5BB2C0
    ctx->pc = 0x5BB3F4u;
    SET_GPR_U32(ctx, 31, 0x5BB3FCu);
    ctx->pc = 0x5BB2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BB2C0u, 0x5BB3F4u, 0x5BB3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB3FCu;
label_5bb3fc:
    // 0x5bb3fc: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x5BB3FCu;
    {
        const bool branch_taken_0x5bb3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb3fc) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB404u;
    // 0x5bb404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bb404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb408: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5BB408u;
    SET_GPR_U32(ctx, 31, 0x5BB410u);
    ctx->pc = 0x5BB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB408u;
    // 0x5bb40c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5BB408u, 0x5BB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB410u;
label_5bb410:
    // 0x5bb410: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5bb410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb414: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5bb414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb418: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5bb418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb41c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5BB41Cu;
    SET_GPR_U32(ctx, 31, 0x5BB424u);
    ctx->pc = 0x5BB420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB41Cu;
    // 0x5bb420: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5BB41Cu, 0x5BB424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB424u;
label_5bb424:
    // 0x5bb424: 0xc129bc0  jal         func_4A6F00
    ctx->pc = 0x5BB424u;
    SET_GPR_U32(ctx, 31, 0x5BB42Cu);
    ctx->pc = 0x5BB428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB424u;
    // 0x5bb428: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F00u, 0x5BB424u, 0x5BB42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB42Cu;
label_5bb42c:
    // 0x5bb42c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5bb42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5bb430: 0xc16ee9c  jal         func_5BBA70
    ctx->pc = 0x5BB430u;
    SET_GPR_U32(ctx, 31, 0x5BB438u);
    ctx->pc = 0x5BB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB430u;
    // 0x5bb434: 0xafa201c4  sw          $v0, 0x1C4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA70u, 0x5BB430u, 0x5BB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB438u;
label_5bb438:
    // 0x5bb438: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB438u;
    {
        const bool branch_taken_0x5bb438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb438) {
            ctx->pc = 0x5BB43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB438u;
            // 0x5bb43c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB450u;
            goto label_5bb450;
        }
    }
    ctx->pc = 0x5BB440u;
    // 0x5bb440: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x5bb440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x5bb444: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x5bb444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x5bb448: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x5bb448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x5bb44c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x5bb44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_5bb450:
    // 0x5bb450: 0x9665e3c0  lhu         $a1, -0x1C40($s3)
    ctx->pc = 0x5bb450u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4294960064)));
    // 0x5bb454: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5bb454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5bb458: 0xc129996  jal         func_4A6658
    ctx->pc = 0x5BB458u;
    SET_GPR_U32(ctx, 31, 0x5BB460u);
    ctx->pc = 0x5BB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB458u;
    // 0x5bb45c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6658u, 0x5BB458u, 0x5BB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB460u;
label_5bb460:
    // 0x5bb460: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x5bb460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5bb464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5bb464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb468: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5BB468u;
    SET_GPR_U32(ctx, 31, 0x5BB470u);
    ctx->pc = 0x5BB46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB468u;
    // 0x5bb46c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5BB468u, 0x5BB470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB470u;
label_5bb470:
    // 0x5bb470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bb470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bb474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb478: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5bb478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5bb47c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5bb47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x5bb480: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x5bb480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x5bb484: 0xa3b100e0  sb          $s1, 0xE0($sp)
    ctx->pc = 0x5bb484u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 224), (uint8_t)GPR_U32(ctx, 17));
    // 0x5bb488: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5bb488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5bb48c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5BB48Cu;
    SET_GPR_U32(ctx, 31, 0x5BB494u);
    ctx->pc = 0x5BB490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB48Cu;
    // 0x5bb490: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5BB48Cu, 0x5BB494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB494u;
label_5bb494:
    // 0x5bb494: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x5bb494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5bb498: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5bb498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5bb49c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bb49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb4a0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x5bb4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5bb4a4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x5bb4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5bb4a8: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x5bb4a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb4ac: 0xafa500e4  sw          $a1, 0xE4($sp)
    ctx->pc = 0x5bb4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 5));
    // 0x5bb4b0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x5bb4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5bb4b4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x5bb4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5bb4b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5bb4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5bb4bc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5BB4BCu;
    SET_GPR_U32(ctx, 31, 0x5BB4C4u);
    ctx->pc = 0x5BB4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB4BCu;
    // 0x5bb4c0: 0x94450002  lhu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5BB4BCu, 0x5BB4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB4C4u;
label_5bb4c4:
    // 0x5bb4c4: 0x8e64e3c0  lw          $a0, -0x1C40($s3)
    ctx->pc = 0x5bb4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
    // 0x5bb4c8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5bb4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5bb4cc: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BB4CCu;
    {
        const bool branch_taken_0x5bb4cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4CCu;
        // 0x5bb4d0: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4cc) {
            ctx->pc = 0x5BB4E8u;
            goto label_5bb4e8;
        }
    }
    ctx->pc = 0x5BB4D4u;
    // 0x5bb4d4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x5bb4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x5bb4d8: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB4D8u;
    {
        const bool branch_taken_0x5bb4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5BB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4D8u;
        // 0x5bb4dc: 0x8e62e3c0  lw          $v0, -0x1C40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4d8) {
            ctx->pc = 0x5BB4ECu;
            goto label_5bb4ec;
        }
    }
    ctx->pc = 0x5BB4E0u;
    // 0x5bb4e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5BB4E0u;
    {
        const bool branch_taken_0x5bb4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4E0u;
        // 0x5bb4e4: 0xafa000e8  sw          $zero, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4e0) {
            ctx->pc = 0x5BB524u;
            goto label_5bb524;
        }
    }
    ctx->pc = 0x5BB4E8u;
label_5bb4e8:
    // 0x5bb4e8: 0x8e62e3c0  lw          $v0, -0x1C40($s3)
    ctx->pc = 0x5bb4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960064)));
label_5bb4ec:
    // 0x5bb4ec: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5BB4ECu;
    {
        const bool branch_taken_0x5bb4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4ECu;
        // 0x5bb4f0: 0x2663e3c0  addiu       $v1, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4ec) {
            ctx->pc = 0x5BB524u;
            goto label_5bb524;
        }
    }
    ctx->pc = 0x5BB4F4u;
    // 0x5bb4f4: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x5bb4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5bb4f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5bb4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5bb4fc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5BB4FCu;
    {
        const bool branch_taken_0x5bb4fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BB500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB4FCu;
        // 0x5bb500: 0x2662e3c0  addiu       $v0, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb4fc) {
            ctx->pc = 0x5BB528u;
            goto label_5bb528;
        }
    }
    ctx->pc = 0x5BB504u;
    // 0x5bb504: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x5bb504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x5bb508: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BB508u;
    {
        const bool branch_taken_0x5bb508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5BB50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB508u;
        // 0x5bb50c: 0x2662e3c0  addiu       $v0, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb508) {
            ctx->pc = 0x5BB528u;
            goto label_5bb528;
        }
    }
    ctx->pc = 0x5BB510u;
    // 0x5bb510: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x5bb510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x5bb514: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB514u;
    {
        const bool branch_taken_0x5bb514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB514u;
        // 0x5bb518: 0x2662e3c0  addiu       $v0, $s3, -0x1C40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb514) {
            ctx->pc = 0x5BB528u;
            goto label_5bb528;
        }
    }
    ctx->pc = 0x5BB51Cu;
    // 0x5bb51c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bb51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb520: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x5bb520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
label_5bb524:
    // 0x5bb524: 0x2662e3c0  addiu       $v0, $s3, -0x1C40
    ctx->pc = 0x5bb524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
label_5bb528:
    // 0x5bb528: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x5bb528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5bb52c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x5bb52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5bb530: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB530u;
    {
        const bool branch_taken_0x5bb530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x5bb530) {
            ctx->pc = 0x5BB534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB530u;
            // 0x5bb534: 0xafa001ac  sw          $zero, 0x1AC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB544u;
            goto label_5bb544;
        }
    }
    ctx->pc = 0x5BB538u;
    // 0x5bb538: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x5BB538u;
    SET_GPR_U32(ctx, 31, 0x5BB540u);
    ctx->pc = 0x5BB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB538u;
    // 0x5bb53c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x5BB538u, 0x5BB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB540u;
label_5bb540:
    // 0x5bb540: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x5bb540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
label_5bb544:
    // 0x5bb544: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5bb544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb548: 0xc16ec66  jal         func_5BB198
    ctx->pc = 0x5BB548u;
    SET_GPR_U32(ctx, 31, 0x5BB550u);
    ctx->pc = 0x5BB54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB548u;
    // 0x5bb54c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BB198u, 0x5BB548u, 0x5BB550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB550u;
label_5bb550:
    // 0x5bb550: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5BB550u;
    {
        const bool branch_taken_0x5bb550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bb550) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB558u;
    // 0x5bb558: 0xc12a41c  jal         func_4A9070
    ctx->pc = 0x5BB558u;
    SET_GPR_U32(ctx, 31, 0x5BB560u);
    ctx->pc = 0x5BB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB558u;
    // 0x5bb55c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9070u, 0x5BB558u, 0x5BB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB560u;
label_5bb560:
    // 0x5bb560: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x5bb560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5bb564: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x5bb564u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5bb568: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5bb568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb56c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5BB56Cu;
    {
        const bool branch_taken_0x5bb56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB56Cu;
        // 0x5bb570: 0xa2a00001  sb          $zero, 0x1($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb56c) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB574u;
    // 0x5bb574: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5bb574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5bb578: 0x8c8357a8  lw          $v1, 0x57A8($a0)
    ctx->pc = 0x5bb578u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8657A8u));
    // 0x5bb57c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5bb57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5bb580: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BB580u;
    {
        const bool branch_taken_0x5bb580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB580u;
        // 0x5bb584: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb580) {
            ctx->pc = 0x5BB5C8u;
            goto label_5bb5c8;
        }
    }
    ctx->pc = 0x5BB588u;
    // 0x5bb588: 0x248357a8  addiu       $v1, $a0, 0x57A8
    ctx->pc = 0x5bb588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22440));
    // 0x5bb58c: 0x87a50000  lh          $a1, 0x0($sp)
    ctx->pc = 0x5bb58cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb590: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5bb590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5bb594: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5bb594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb598: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5bb598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5bb59c: 0x0  nop
    ctx->pc = 0x5bb59cu;
    // NOP
label_5bb5a0:
    // 0x5bb5a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5bb5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb5a4: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB5A4u;
    {
        const bool branch_taken_0x5bb5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x5bb5a4) {
            ctx->pc = 0x5BB5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB5A4u;
            // 0x5bb5a8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB5BCu;
            goto label_5bb5bc;
        }
    }
    ctx->pc = 0x5BB5ACu;
    // 0x5bb5ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5bb5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5bb5b0: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5BB5B0u;
    {
        const bool branch_taken_0x5bb5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x5bb5b0) {
            ctx->pc = 0x5BB5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB5B0u;
            // 0x5bb5b4: 0xa0670008  sb          $a3, 0x8($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB5B8u;
            goto label_5bb5b8;
        }
    }
    ctx->pc = 0x5BB5B8u;
label_5bb5b8:
    // 0x5bb5b8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x5bb5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
label_5bb5bc:
    // 0x5bb5bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5bb5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bb5c0: 0x1446fff7  bne         $v0, $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5BB5C0u;
    {
        const bool branch_taken_0x5bb5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x5bb5c0) {
            ctx->pc = 0x5BB5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bb5a0;
        }
    }
    ctx->pc = 0x5BB5C8u;
label_5bb5c8:
    // 0x5bb5c8: 0x16c0000a  bnez        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x5BB5C8u;
    {
        const bool branch_taken_0x5bb5c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB5C8u;
        // 0x5bb5cc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb5c8) {
            ctx->pc = 0x5BB5F4u;
            goto label_5bb5f4;
        }
    }
    ctx->pc = 0x5BB5D0u;
    // 0x5bb5d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5bb5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb5d4: 0x2664e3c0  addiu       $a0, $s3, -0x1C40
    ctx->pc = 0x5bb5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960064));
    // 0x5bb5d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5bb5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5bb5dc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x5bb5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb5e0: 0xae62e3c0  sw          $v0, -0x1C40($s3)
    ctx->pc = 0x5bb5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294960064), GPR_U32(ctx, 2));
    // 0x5bb5e4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x5bb5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb5e8: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x5bb5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x5bb5ec: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x5bb5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x5bb5f0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5bb5f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5bb5f4:
    // 0x5bb5f4: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x5bb5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5bb5f8: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x5bb5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5bb5fc: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x5bb5fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5bb600: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x5bb600u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5bb604: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x5bb604u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5bb608: 0x7bb50200  lq          $s5, 0x200($sp)
    ctx->pc = 0x5bb608u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5bb60c: 0x7bb601f0  lq          $s6, 0x1F0($sp)
    ctx->pc = 0x5bb60cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5bb610: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x5bb610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5bb614: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB614u;
        // 0x5bb618: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB61Cu;
}
