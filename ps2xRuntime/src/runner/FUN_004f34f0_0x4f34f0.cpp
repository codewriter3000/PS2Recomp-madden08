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

// Function: FUN_004f34f0
// Address: 0x4f34f0 - 0x4f3934
void FUN_004f34f0_0x4f34f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f34f0_0x4f34f0");
#endif

    switch (ctx->pc) {
        case 0x4f352cu: goto label_4f352c;
        case 0x4f3538u: goto label_4f3538;
        case 0x4f354cu: goto label_4f354c;
        case 0x4f3560u: goto label_4f3560;
        case 0x4f3584u: goto label_4f3584;
        case 0x4f35f0u: goto label_4f35f0;
        case 0x4f362cu: goto label_4f362c;
        case 0x4f3760u: goto label_4f3760;
        case 0x4f3768u: goto label_4f3768;
        case 0x4f3774u: goto label_4f3774;
        case 0x4f3788u: goto label_4f3788;
        case 0x4f3790u: goto label_4f3790;
        case 0x4f3878u: goto label_4f3878;
        case 0x4f3888u: goto label_4f3888;
        case 0x4f38c0u: goto label_4f38c0;
        case 0x4f38d8u: goto label_4f38d8;
        default: break;
    }

    ctx->pc = 0x4f34f0u;

    // 0x4f34f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4f34f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4f34f4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4f34f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4f34f8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4f34f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4f34fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f34fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3500: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4f3500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4f3504: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4f3504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4f3508: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4f3508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4f350c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4f350cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4f3510: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4f3510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4f3514: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4f3514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4f3518: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4f3518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4f351c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4f351cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4f3520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f3520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f3524: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F3524u;
    SET_GPR_U32(ctx, 31, 0x4F352Cu);
    ctx->pc = 0x4F3528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3524u;
    // 0x4f3528: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F3524u, 0x4F352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F352Cu;
label_4f352c:
    // 0x4f352c: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x4f352cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f3530: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4F3530u;
    SET_GPR_U32(ctx, 31, 0x4F3538u);
    ctx->pc = 0x4F3534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3530u;
    // 0x4f3534: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4F3530u, 0x4F3538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3538u;
label_4f3538:
    // 0x4f3538: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f3538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f353c: 0x144300f0  bne         $v0, $v1, . + 4 + (0xF0 << 2)
    ctx->pc = 0x4F353Cu;
    {
        const bool branch_taken_0x4f353c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F3540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F353Cu;
        // 0x4f3540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f353c) {
            ctx->pc = 0x4F3900u;
            goto label_4f3900;
        }
    }
    ctx->pc = 0x4F3544u;
    // 0x4f3544: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F3544u;
    SET_GPR_U32(ctx, 31, 0x4F354Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F3544u, 0x4F354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F354Cu;
label_4f354c:
    // 0x4f354c: 0x162200ec  bne         $s1, $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x4F354Cu;
    {
        const bool branch_taken_0x4f354c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F354Cu;
        // 0x4f3550: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f354c) {
            ctx->pc = 0x4F3900u;
            goto label_4f3900;
        }
    }
    ctx->pc = 0x4F3554u;
    // 0x4f3554: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4f3554u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f3558: 0xc16c35e  jal         func_5B0D78
    ctx->pc = 0x4F3558u;
    SET_GPR_U32(ctx, 31, 0x4F3560u);
    ctx->pc = 0x4F355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3558u;
    // 0x4f355c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0D78u, 0x4F3558u, 0x4F3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3560u;
label_4f3560:
    // 0x4f3560: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f3560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f3564: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x4f3564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4f3568: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4f3568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f356c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f356cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f3570: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4f3570u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f3574: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f3574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3578: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4f3578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4f357c: 0xc18ca6a  jal         func_6329A8
    ctx->pc = 0x4F357Cu;
    SET_GPR_U32(ctx, 31, 0x4F3584u);
    ctx->pc = 0x4F3580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F357Cu;
    // 0x4f3580: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6329A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6329A8u, 0x4F357Cu, 0x4F3584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3584u;
label_4f3584:
    // 0x4f3584: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f3584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f3588: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4f3588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4f358c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F358Cu;
    {
        const bool branch_taken_0x4f358c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F358Cu;
        // 0x4f3590: 0xa6630010  sh          $v1, 0x10($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f358c) {
            ctx->pc = 0x4F35A0u;
            goto label_4f35a0;
        }
    }
    ctx->pc = 0x4F3594u;
    // 0x4f3594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3598: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F3598u;
    {
        const bool branch_taken_0x4f3598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3598u;
        // 0x4f359c: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3598) {
            ctx->pc = 0x4F35A4u;
            goto label_4f35a4;
        }
    }
    ctx->pc = 0x4F35A0u;
label_4f35a0:
    // 0x4f35a0: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x4f35a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
label_4f35a4:
    // 0x4f35a4: 0xa200000d  sb          $zero, 0xD($s0)
    ctx->pc = 0x4f35a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f35a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f35a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f35ac: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x4f35acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f35b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f35b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f35b4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4f35b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4f35b8: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x4f35b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f35bc: 0xa2620016  sb          $v0, 0x16($s3)
    ctx->pc = 0x4f35bcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f35c0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x4f35c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f35c4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f35c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f35c8: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4f35c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4f35cc: 0xa2630014  sb          $v1, 0x14($s3)
    ctx->pc = 0x4f35ccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f35d0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f35d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f35d4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4f35d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4f35d8: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x4f35d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x4f35dc: 0xa2630015  sb          $v1, 0x15($s3)
    ctx->pc = 0x4f35dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f35e0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x4f35e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x4f35e4: 0xa2600017  sb          $zero, 0x17($s3)
    ctx->pc = 0x4f35e4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f35e8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4F35E8u;
    SET_GPR_U32(ctx, 31, 0x4F35F0u);
    ctx->pc = 0x4F35ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F35E8u;
    // 0x4f35ec: 0xa2000011  sb          $zero, 0x11($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4F35E8u, 0x4F35F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F35F0u;
label_4f35f0:
    // 0x4f35f0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f35f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f35f4: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4f35f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4f35f8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4f35f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f35fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f35fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f3600: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4f3600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4f3604: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4f3604u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4f3608: 0x10720091  beq         $v1, $s2, . + 4 + (0x91 << 2)
    ctx->pc = 0x4F3608u;
    {
        const bool branch_taken_0x4f3608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x4F360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3608u;
        // 0x4f360c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3608) {
            ctx->pc = 0x4F3850u;
            goto label_4f3850;
        }
    }
    ctx->pc = 0x4F3610u;
    // 0x4f3610: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x4F3610u;
    {
        const bool branch_taken_0x4f3610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3610u;
        // 0x4f3614: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3610) {
            ctx->pc = 0x4F3850u;
            goto label_4f3850;
        }
    }
    ctx->pc = 0x4F3618u;
    // 0x4f3618: 0x8e2301d0  lw          $v1, 0x1D0($s1)
    ctx->pc = 0x4f3618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4f361c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f361cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f3620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3624: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4F3624u;
    SET_GPR_U32(ctx, 31, 0x4F362Cu);
    ctx->pc = 0x4F3628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3624u;
    // 0x4f3628: 0x628024  and         $s0, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4F3624u, 0x4F362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F362Cu;
label_4f362c:
    // 0x4f362c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4F362Cu;
    {
        const bool branch_taken_0x4f362c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F362Cu;
        // 0x4f3630: 0x3c02ffe0  lui         $v0, 0xFFE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65504 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f362c) {
            ctx->pc = 0x4F36A8u;
            goto label_4f36a8;
        }
    }
    ctx->pc = 0x4F3634u;
    // 0x4f3634: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x4f3634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x4f3638: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f363c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f363cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f3640: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3644: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3644u;
    {
        const bool branch_taken_0x4f3644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3644u;
        // 0x4f3648: 0x3c02ffa0  lui         $v0, 0xFFA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3644) {
            ctx->pc = 0x4F3654u;
            goto label_4f3654;
        }
    }
    ctx->pc = 0x4F364Cu;
    // 0x4f364c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x4F364Cu;
    {
        const bool branch_taken_0x4f364c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F364Cu;
        // 0x4f3650: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f364c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3654u;
label_4f3654:
    // 0x4f3654: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3658: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3658u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f365c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F365Cu;
    {
        const bool branch_taken_0x4f365c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F365Cu;
        // 0x4f3660: 0x3c02ff60  lui         $v0, 0xFF60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65376 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f365c) {
            ctx->pc = 0x4F367Cu;
            goto label_4f367c;
        }
    }
    ctx->pc = 0x4F3664u;
    // 0x4f3664: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4f3664u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f3668: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f366c: 0x14620079  bne         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x4F366Cu;
    {
        const bool branch_taken_0x4f366c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F366Cu;
        // 0x4f3670: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f366c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3674u;
    // 0x4f3674: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4F3674u;
    {
        const bool branch_taken_0x4f3674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3674u;
        // 0x4f3678: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3674) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F367Cu;
label_4f367c:
    // 0x4f367c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3680: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3684: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3684u;
    {
        const bool branch_taken_0x4f3684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f3684) {
            ctx->pc = 0x4F3688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3684u;
            // 0x4f3688: 0x92230b2f  lbu         $v1, 0xB2F($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3694u;
            goto label_4f3694;
        }
    }
    ctx->pc = 0x4F368Cu;
    // 0x4f368c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x4F368Cu;
    {
        const bool branch_taken_0x4f368c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F368Cu;
        // 0x4f3690: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f368c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3694u;
label_4f3694:
    // 0x4f3694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3698: 0x1462006e  bne         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x4F3698u;
    {
        const bool branch_taken_0x4f3698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3698u;
        // 0x4f369c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3698) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F36A0u;
    // 0x4f36a0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x4F36A0u;
    {
        const bool branch_taken_0x4f36a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36A0u;
        // 0x4f36a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36a0) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F36A8u;
label_4f36a8:
    // 0x4f36a8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4f36a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4f36ac: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4f36acu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f36b0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4f36b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4f36b4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4f36b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4f36b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f36b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f36bc: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4f36bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f36c0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4f36c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4f36c4: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4f36c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4f36c8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4f36c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4f36cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f36ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f36d0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4f36d0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4f36d4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4f36d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f36d8: 0x0  nop
    ctx->pc = 0x4f36d8u;
    // NOP
    // 0x4f36dc: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x4F36DCu;
    {
        const bool branch_taken_0x4f36dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F36E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36DCu;
        // 0x4f36e0: 0x3c04003f  lui         $a0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36dc) {
            ctx->pc = 0x4F3848u;
            goto label_4f3848;
        }
    }
    ctx->pc = 0x4F36E4u;
    // 0x4f36e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f36e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f36e8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f36e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f36ec: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f36ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f36f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F36F0u;
    {
        const bool branch_taken_0x4f36f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36F0u;
        // 0x4f36f4: 0x3c02ffa0  lui         $v0, 0xFFA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36f0) {
            ctx->pc = 0x4F3700u;
            goto label_4f3700;
        }
    }
    ctx->pc = 0x4F36F8u;
    // 0x4f36f8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4F36F8u;
    {
        const bool branch_taken_0x4f36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F36F8u;
        // 0x4f36fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f36f8) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3700u;
label_4f3700:
    // 0x4f3700: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3704: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3708: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F3708u;
    {
        const bool branch_taken_0x4f3708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3708u;
        // 0x4f370c: 0x3c02ff60  lui         $v0, 0xFF60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65376 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3708) {
            ctx->pc = 0x4F3730u;
            goto label_4f3730;
        }
    }
    ctx->pc = 0x4F3710u;
    // 0x4f3710: 0x92220318  lbu         $v0, 0x318($s1)
    ctx->pc = 0x4f3710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x4f3714: 0x10520046  beq         $v0, $s2, . + 4 + (0x46 << 2)
    ctx->pc = 0x4F3714u;
    {
        const bool branch_taken_0x4f3714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4F3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3714u;
        // 0x4f3718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3714) {
            ctx->pc = 0x4F3830u;
            goto label_4f3830;
        }
    }
    ctx->pc = 0x4F371Cu;
    // 0x4f371c: 0x92230b2f  lbu         $v1, 0xB2F($s1)
    ctx->pc = 0x4f371cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x4f3720: 0x1462004c  bne         $v1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x4F3720u;
    {
        const bool branch_taken_0x4f3720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3720u;
        // 0x4f3724: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3720) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3728u;
    // 0x4f3728: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4F3728u;
    {
        const bool branch_taken_0x4f3728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3728u;
        // 0x4f372c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3728) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3730u;
label_4f3730:
    // 0x4f3730: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4f3730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4f3734: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4f3734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4f3738: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x4F3738u;
    {
        const bool branch_taken_0x4f3738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f3738) {
            ctx->pc = 0x4F373Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3738u;
            // 0x4f373c: 0x92220318  lbu         $v0, 0x318($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3824u;
            goto label_4f3824;
        }
    }
    ctx->pc = 0x4F3740u;
    // 0x4f3740: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f3740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f3744: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f3744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f3748: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4f3748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f374c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4f374cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3750: 0x263501b0  addiu       $s5, $s1, 0x1B0
    ctx->pc = 0x4f3750u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4f3754: 0x241e0048  addiu       $fp, $zero, 0x48
    ctx->pc = 0x4f3754u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4f3758: 0x24170020  addiu       $s7, $zero, 0x20
    ctx->pc = 0x4f3758u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4f375c: 0x24160059  addiu       $s6, $zero, 0x59
    ctx->pc = 0x4f375cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_4f3760:
    // 0x4f3760: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F3760u;
    SET_GPR_U32(ctx, 31, 0x4F3768u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F3760u, 0x4F3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3768u;
label_4f3768:
    // 0x4f3768: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f3768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f376c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F376Cu;
    SET_GPR_U32(ctx, 31, 0x4F3774u);
    ctx->pc = 0x4F3770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F376Cu;
    // 0x4f3770: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F376Cu, 0x4F3774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3774u;
label_4f3774:
    // 0x4f3774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f3774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3778: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f3778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f377c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4f377cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f3780: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F3780u;
    SET_GPR_U32(ctx, 31, 0x4F3788u);
    ctx->pc = 0x4F3784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3780u;
    // 0x4f3784: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F3780u, 0x4F3788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3788u;
label_4f3788:
    // 0x4f3788: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F3788u;
    SET_GPR_U32(ctx, 31, 0x4F3790u);
    ctx->pc = 0x4F378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3788u;
    // 0x4f378c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F3788u, 0x4F3790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3790u;
label_4f3790:
    // 0x4f3790: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f3790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f3794: 0x0  nop
    ctx->pc = 0x4f3794u;
    // NOP
    // 0x4f3798: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4F3798u;
    {
        const bool branch_taken_0x4f3798 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3798u;
        // 0x4f379c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3798) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37A0u;
    // 0x4f37a0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4f37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f37a4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x4f37a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f37a8: 0x28a30012  slti        $v1, $a1, 0x12
    ctx->pc = 0x4f37a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x4f37ac: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F37ACu;
    {
        const bool branch_taken_0x4f37ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37ACu;
        // 0x4f37b0: 0x28a20010  slti        $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37ac) {
            ctx->pc = 0x4F37D4u;
            goto label_4f37d4;
        }
    }
    ctx->pc = 0x4F37B4u;
    // 0x4f37b4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F37B4u;
    {
        const bool branch_taken_0x4f37b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37B4u;
        // 0x4f37b8: 0x28a2000c  slti        $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37b4) {
            ctx->pc = 0x4F3800u;
            goto label_4f3800;
        }
    }
    ctx->pc = 0x4F37BCu;
    // 0x4f37bc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F37BCu;
    {
        const bool branch_taken_0x4f37bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37BCu;
        // 0x4f37c0: 0x28a2000a  slti        $v0, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37bc) {
            ctx->pc = 0x4F37FCu;
            goto label_4f37fc;
        }
    }
    ctx->pc = 0x4F37C4u;
    // 0x4f37c4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4F37C4u;
    {
        const bool branch_taken_0x4f37c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f37c4) {
            ctx->pc = 0x4F37C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F37C4u;
            // 0x4f37c8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3800u;
            goto label_4f3800;
        }
    }
    ctx->pc = 0x4F37CCu;
    // 0x4f37cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F37CCu;
    {
        const bool branch_taken_0x4f37cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37CCu;
        // 0x4f37d0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37cc) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37D4u;
label_4f37d4:
    // 0x4f37d4: 0x10be000a  beq         $a1, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x4F37D4u;
    {
        const bool branch_taken_0x4f37d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x4F37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37D4u;
        // 0x4f37d8: 0x28a20049  slti        $v0, $a1, 0x49 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)73) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37d4) {
            ctx->pc = 0x4F3800u;
            goto label_4f3800;
        }
    }
    ctx->pc = 0x4F37DCu;
    // 0x4f37dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F37DCu;
    {
        const bool branch_taken_0x4f37dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f37dc) {
            ctx->pc = 0x4F37F4u;
            goto label_4f37f4;
        }
    }
    ctx->pc = 0x4F37E4u;
    // 0x4f37e4: 0x10b70007  beq         $a1, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F37E4u;
    {
        const bool branch_taken_0x4f37e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        ctx->pc = 0x4F37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37E4u;
        // 0x4f37e8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37e4) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37ECu;
    // 0x4f37ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F37ECu;
    {
        const bool branch_taken_0x4f37ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F37F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37ECu;
        // 0x4f37f0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37ec) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37F4u;
label_4f37f4:
    // 0x4f37f4: 0x10b60003  beq         $a1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F37F4u;
    {
        const bool branch_taken_0x4f37f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        ctx->pc = 0x4F37F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F37F4u;
        // 0x4f37f8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f37f4) {
            ctx->pc = 0x4F3804u;
            goto label_4f3804;
        }
    }
    ctx->pc = 0x4F37FCu;
label_4f37fc:
    // 0x4f37fc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4f37fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3800:
    // 0x4f3800: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4f3800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4f3804:
    // 0x4f3804: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4f3804u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f3808: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x4f3808u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f380c: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x4F380Cu;
    {
        const bool branch_taken_0x4f380c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f380c) {
            ctx->pc = 0x4F3760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f3760;
        }
    }
    ctx->pc = 0x4F3814u;
    // 0x4f3814: 0x1680000f  bnez        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x4F3814u;
    {
        const bool branch_taken_0x4f3814 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3814u;
        // 0x4f3818: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3814) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F381Cu;
    // 0x4f381c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4F381Cu;
    {
        const bool branch_taken_0x4f381c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F381Cu;
        // 0x4f3820: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f381c) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3824u;
label_4f3824:
    // 0x4f3824: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f3824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f3828: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3828u;
    {
        const bool branch_taken_0x4f3828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f3828) {
            ctx->pc = 0x4F382Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F3828u;
            // 0x4f382c: 0x92220b2f  lbu         $v0, 0xB2F($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F3838u;
            goto label_4f3838;
        }
    }
    ctx->pc = 0x4F3830u;
label_4f3830:
    // 0x4f3830: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4F3830u;
    {
        const bool branch_taken_0x4f3830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3830u;
        // 0x4f3834: 0xa23403fc  sb          $s4, 0x3FC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3830) {
            ctx->pc = 0x4F3858u;
            goto label_4f3858;
        }
    }
    ctx->pc = 0x4F3838u;
label_4f3838:
    // 0x4f3838: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F3838u;
    {
        const bool branch_taken_0x4f3838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3838u;
        // 0x4f383c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3838) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3840u;
    // 0x4f3840: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F3840u;
    {
        const bool branch_taken_0x4f3840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3840u;
        // 0x4f3844: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3840) {
            ctx->pc = 0x4F3854u;
            goto label_4f3854;
        }
    }
    ctx->pc = 0x4F3848u;
label_4f3848:
    // 0x4f3848: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F3848u;
    {
        const bool branch_taken_0x4f3848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3848u;
        // 0x4f384c: 0xa23203fc  sb          $s2, 0x3FC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3848) {
            ctx->pc = 0x4F3858u;
            goto label_4f3858;
        }
    }
    ctx->pc = 0x4F3850u;
label_4f3850:
    // 0x4f3850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f3850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f3854:
    // 0x4f3854: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x4f3854u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
label_4f3858:
    // 0x4f3858: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4f3858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4f385c: 0x24070045  addiu       $a3, $zero, 0x45
    ctx->pc = 0x4f385cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4f3860: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4f3860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4f3864: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4f3864u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f3868: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f3868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f386c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f386cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f3870: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4F3870u;
    SET_GPR_U32(ctx, 31, 0x4F3878u);
    ctx->pc = 0x4F3874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3870u;
    // 0x4f3874: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4F3870u, 0x4F3878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3878u;
label_4f3878:
    // 0x4f3878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f3878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f387c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4f387cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f3880: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x4F3880u;
    SET_GPR_U32(ctx, 31, 0x4F3888u);
    ctx->pc = 0x4F3884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3880u;
    // 0x4f3884: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x4F3880u, 0x4F3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F3888u;
label_4f3888:
    // 0x4f3888: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4f3888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f388c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x4f388cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4f3890: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x4f3890u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4f3894: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F3894u;
    {
        const bool branch_taken_0x4f3894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3894u;
        // 0x4f3898: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f3894) {
            ctx->pc = 0x4F38FCu;
            goto label_4f38fc;
        }
    }
    ctx->pc = 0x4F389Cu;
    // 0x4f389c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4f389cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4f38a0: 0x244215e0  addiu       $v0, $v0, 0x15E0
    ctx->pc = 0x4f38a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5600));
    // 0x4f38a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f38a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f38a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f38a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f38ac: 0x800008  jr          $a0
    ctx->pc = 0x4F38ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F38B4u: goto label_4f38b4;
            case 0x4F38E8u: goto label_4f38e8;
            case 0x4F38FCu: goto label_4f38fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F38ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F38B4u;
label_4f38b4:
    // 0x4f38b4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f38b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f38b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F38B8u;
    SET_GPR_U32(ctx, 31, 0x4F38C0u);
    ctx->pc = 0x4F38BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F38B8u;
    // 0x4f38bc: 0x92650014  lbu         $a1, 0x14($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F38B8u, 0x4F38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F38C0u;
label_4f38c0:
    // 0x4f38c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f38c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f38c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f38c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f38c8: 0x26670008  addiu       $a3, $s3, 0x8
    ctx->pc = 0x4f38c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x4f38cc: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4f38ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f38d0: 0xc13c3fa  jal         func_4F0FE8
    ctx->pc = 0x4F38D0u;
    SET_GPR_U32(ctx, 31, 0x4F38D8u);
    ctx->pc = 0x4F38D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F38D0u;
    // 0x4f38d4: 0x26660004  addiu       $a2, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0FE8u, 0x4F38D0u, 0x4F38D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F38D8u;
label_4f38d8:
    // 0x4f38d8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4f38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4f38dc: 0x8c4275e4  lw          $v0, 0x75E4($v0)
    ctx->pc = 0x4f38dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f38e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F38E0u;
    {
        const bool branch_taken_0x4f38e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F38E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F38E0u;
        // 0x4f38e4: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f38e0) {
            ctx->pc = 0x4F38FCu;
            goto label_4f38fc;
        }
    }
    ctx->pc = 0x4F38E8u;
label_4f38e8:
    // 0x4f38e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f38e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f38ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f38ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f38f0: 0x0  nop
    ctx->pc = 0x4f38f0u;
    // NOP
    // 0x4f38f4: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x4f38f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x4f38f8: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4f38f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_4f38fc:
    // 0x4f38fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f38fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f3900:
    // 0x4f3900: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4f3900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f3904: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4f3904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f3908: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4f3908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f390c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4f390cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f3910: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4f3910u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f3914: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4f3914u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f3918: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4f3918u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f391c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4f391cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f3920: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4f3920u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f3924: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f3924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3928: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4f3928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f392c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F392Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F392Cu;
        // 0x4f3930: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F392Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F3934u;
}
