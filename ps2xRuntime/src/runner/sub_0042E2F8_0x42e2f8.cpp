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

// Function: sub_0042E2F8
// Address: 0x42e2f8 - 0x42e508
void sub_0042E2F8_0x42e2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042E2F8_0x42e2f8");
#endif

    switch (ctx->pc) {
        case 0x42e330u: goto label_42e330;
        case 0x42e338u: goto label_42e338;
        case 0x42e34cu: goto label_42e34c;
        case 0x42e360u: goto label_42e360;
        case 0x42e36cu: goto label_42e36c;
        case 0x42e380u: goto label_42e380;
        case 0x42e3b0u: goto label_42e3b0;
        case 0x42e3b8u: goto label_42e3b8;
        case 0x42e3e0u: goto label_42e3e0;
        case 0x42e3f0u: goto label_42e3f0;
        case 0x42e3fcu: goto label_42e3fc;
        case 0x42e410u: goto label_42e410;
        case 0x42e430u: goto label_42e430;
        case 0x42e448u: goto label_42e448;
        case 0x42e458u: goto label_42e458;
        case 0x42e498u: goto label_42e498;
        case 0x42e4a4u: goto label_42e4a4;
        case 0x42e4acu: goto label_42e4ac;
        case 0x42e4c4u: goto label_42e4c4;
        default: break;
    }

    ctx->pc = 0x42e2f8u;

    // 0x42e2f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x42e2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x42e2fc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x42e2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x42e300: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x42e300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x42e304: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x42e304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x42e308: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x42e308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x42e30c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x42e30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x42e310: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x42e310u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e314: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x42e314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x42e318: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x42e318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x42e31c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x42e31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x42e320: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x42e320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x42e324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42e324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42e328: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42E328u;
    SET_GPR_U32(ctx, 31, 0x42E330u);
    ctx->pc = 0x42E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E328u;
    // 0x42e32c: 0x24150058  addiu       $s5, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42E328u, 0x42E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E330u;
label_42e330:
    // 0x42e330: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42E330u;
    SET_GPR_U32(ctx, 31, 0x42E338u);
    ctx->pc = 0x42E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E330u;
    // 0x42e334: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42E330u, 0x42E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E338u;
label_42e338:
    // 0x42e338: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e33c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42e33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e340: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42e340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42e344: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42E344u;
    SET_GPR_U32(ctx, 31, 0x42E34Cu);
    ctx->pc = 0x42E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E344u;
    // 0x42e348: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42E344u, 0x42E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E34Cu;
label_42e34c:
    // 0x42e34c: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x42e34cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x42e350: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x42e350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x42e354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42e354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e358: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42E358u;
    SET_GPR_U32(ctx, 31, 0x42E360u);
    ctx->pc = 0x42E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E358u;
    // 0x42e35c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42E358u, 0x42E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E360u;
label_42e360:
    // 0x42e360: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42e360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e364: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42E364u;
    SET_GPR_U32(ctx, 31, 0x42E36Cu);
    ctx->pc = 0x42E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E364u;
    // 0x42e368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42E364u, 0x42E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E36Cu;
label_42e36c:
    // 0x42e36c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42e36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e370: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42e370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e374: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42e374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e378: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x42E378u;
    SET_GPR_U32(ctx, 31, 0x42E380u);
    ctx->pc = 0x42E37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E378u;
    // 0x42e37c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x42E378u, 0x42E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E380u;
label_42e380:
    // 0x42e380: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x42e380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42e384: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42e384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42e388: 0x2429018  mult        $s2, $s2, $v0
    ctx->pc = 0x42e388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x42e38c: 0x2471a2b0  addiu       $s1, $v1, -0x5D50
    ctx->pc = 0x42e38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943408));
    // 0x42e390: 0x26220004  addiu       $v0, $s1, 0x4
    ctx->pc = 0x42e390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x42e394: 0x2623000a  addiu       $v1, $s1, 0xA
    ctx->pc = 0x42e394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x42e398: 0x26240002  addiu       $a0, $s1, 0x2
    ctx->pc = 0x42e398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x42e39c: 0x242f021  addu        $fp, $s2, $v0
    ctx->pc = 0x42e39cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x42e3a0: 0x243b821  addu        $s7, $s2, $v1
    ctx->pc = 0x42e3a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x42e3a4: 0x244b021  addu        $s6, $s2, $a0
    ctx->pc = 0x42e3a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x42e3a8: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x42e3a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x42e3ac: 0x0  nop
    ctx->pc = 0x42e3acu;
    // NOP
label_42e3b0:
    // 0x42e3b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42E3B0u;
    SET_GPR_U32(ctx, 31, 0x42E3B8u);
    ctx->pc = 0x42E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E3B0u;
    // 0x42e3b4: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42E3B0u, 0x42E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E3B8u;
label_42e3b8:
    // 0x42e3b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42e3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e3bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x42e3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42e3c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x42e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x42e3c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x42e3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x42e3c8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x42E3C8u;
    {
        const bool branch_taken_0x42e3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42e3c8) {
            ctx->pc = 0x42E3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42E3C8u;
            // 0x42e3cc: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42E418u;
            goto label_42e418;
        }
    }
    ctx->pc = 0x42E3D0u;
    // 0x42e3d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e3d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42e3d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42e3d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42E3D8u;
    SET_GPR_U32(ctx, 31, 0x42E3E0u);
    ctx->pc = 0x42E3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E3D8u;
    // 0x42e3dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42E3D8u, 0x42E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E3E0u;
label_42e3e0:
    // 0x42e3e0: 0xa3b50000  sb          $s5, 0x0($sp)
    ctx->pc = 0x42e3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x42e3e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e3e8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42E3E8u;
    SET_GPR_U32(ctx, 31, 0x42E3F0u);
    ctx->pc = 0x42E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E3E8u;
    // 0x42e3ec: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42E3E8u, 0x42E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E3F0u;
label_42e3f0:
    // 0x42e3f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42e3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e3f4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42E3F4u;
    SET_GPR_U32(ctx, 31, 0x42E3FCu);
    ctx->pc = 0x42E3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E3F4u;
    // 0x42e3f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42E3F4u, 0x42E3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E3FCu;
label_42e3fc:
    // 0x42e3fc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x42e3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x42e400: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42e400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e408: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x42E408u;
    SET_GPR_U32(ctx, 31, 0x42E410u);
    ctx->pc = 0x42E40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E408u;
    // 0x42e40c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x42E408u, 0x42E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E410u;
label_42e410:
    // 0x42e410: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x42E410u;
    {
        const bool branch_taken_0x42e410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E410u;
        // 0x42e414: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e410) {
            ctx->pc = 0x42E4C8u;
            goto label_42e4c8;
        }
    }
    ctx->pc = 0x42E418u;
label_42e418:
    // 0x42e418: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x42E418u;
    {
        const bool branch_taken_0x42e418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E418u;
        // 0x42e41c: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e418) {
            ctx->pc = 0x42E460u;
            goto label_42e460;
        }
    }
    ctx->pc = 0x42E420u;
    // 0x42e420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e424: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42e424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e428: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42E428u;
    SET_GPR_U32(ctx, 31, 0x42E430u);
    ctx->pc = 0x42E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E428u;
    // 0x42e42c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42E428u, 0x42E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E430u;
label_42e430:
    // 0x42e430: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x42e430u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x42e434: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42e434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e438: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42e438u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e43c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e440: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x42E440u;
    SET_GPR_U32(ctx, 31, 0x42E448u);
    ctx->pc = 0x42E444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E440u;
    // 0x42e444: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x42E440u, 0x42E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E448u;
label_42e448:
    // 0x42e448: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e44c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42e44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e450: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42E450u;
    SET_GPR_U32(ctx, 31, 0x42E458u);
    ctx->pc = 0x42E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E450u;
    // 0x42e454: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42E450u, 0x42E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E458u;
label_42e458:
    // 0x42e458: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x42E458u;
    {
        const bool branch_taken_0x42e458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E458u;
        // 0x42e45c: 0xa3b50000  sb          $s5, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e458) {
            ctx->pc = 0x42E4C4u;
            goto label_42e4c4;
        }
    }
    ctx->pc = 0x42E460u;
label_42e460:
    // 0x42e460: 0x96e80000  lhu         $t0, 0x0($s7)
    ctx->pc = 0x42e460u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x42e464: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x42e464u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42e468: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42e468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e46c: 0x96c30000  lhu         $v1, 0x0($s6)
    ctx->pc = 0x42e46cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x42e470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42e470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e474: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x42e474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x42e478: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42e478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42e47c: 0xa6070b9c  sh          $a3, 0xB9C($s0)
    ctx->pc = 0x42e47cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 7));
    // 0x42e480: 0xa6070b9e  sh          $a3, 0xB9E($s0)
    ctx->pc = 0x42e480u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 7));
    // 0x42e484: 0xa6080bb4  sh          $t0, 0xBB4($s0)
    ctx->pc = 0x42e484u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2996), (uint16_t)GPR_U32(ctx, 8));
    // 0x42e488: 0xa6080bb2  sh          $t0, 0xBB2($s0)
    ctx->pc = 0x42e488u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2994), (uint16_t)GPR_U32(ctx, 8));
    // 0x42e48c: 0xa6030b98  sh          $v1, 0xB98($s0)
    ctx->pc = 0x42e48cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 3));
    // 0x42e490: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42E490u;
    SET_GPR_U32(ctx, 31, 0x42E498u);
    ctx->pc = 0x42E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E490u;
    // 0x42e494: 0xa6020ba0  sh          $v0, 0xBA0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42E490u, 0x42E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E498u;
label_42e498:
    // 0x42e498: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x42e498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x42e49c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42E49Cu;
    SET_GPR_U32(ctx, 31, 0x42E4A4u);
    ctx->pc = 0x42E4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E49Cu;
    // 0x42e4a0: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42E49Cu, 0x42E4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E4A4u;
label_42e4a4:
    // 0x42e4a4: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x42E4A4u;
    SET_GPR_U32(ctx, 31, 0x42E4ACu);
    ctx->pc = 0x42E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E4A4u;
    // 0x42e4a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x42E4A4u, 0x42E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E4ACu;
label_42e4ac:
    // 0x42e4ac: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x42e4acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x42e4b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42e4b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e4b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42e4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e4b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42e4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42e4bc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42E4BCu;
    SET_GPR_U32(ctx, 31, 0x42E4C4u);
    ctx->pc = 0x42E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42E4BCu;
    // 0x42e4c0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42E4BCu, 0x42E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42E4C4u;
label_42e4c4:
    // 0x42e4c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x42e4c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_42e4c8:
    // 0x42e4c8: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x42e4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42e4cc: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x42E4CCu;
    {
        const bool branch_taken_0x42e4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E4CCu;
        // 0x42e4d0: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e4cc) {
            ctx->pc = 0x42E3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42e3b0;
        }
    }
    ctx->pc = 0x42E4D4u;
    // 0x42e4d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x42e4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42e4d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x42e4d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42e4dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x42e4dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42e4e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x42e4e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42e4e4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x42e4e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42e4e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x42e4e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42e4ec: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x42e4ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42e4f0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x42e4f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42e4f4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x42e4f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42e4f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42e4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42e4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x42E4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E4FCu;
        // 0x42e500: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E504u;
    // 0x42e504: 0x0  nop
    ctx->pc = 0x42e504u;
    // NOP
}
