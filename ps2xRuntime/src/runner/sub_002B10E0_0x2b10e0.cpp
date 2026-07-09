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

// Function: sub_002B10E0
// Address: 0x2b10e0 - 0x2b1208
void sub_002B10E0_0x2b10e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B10E0_0x2b10e0");
#endif

    switch (ctx->pc) {
        case 0x2b112cu: goto label_2b112c;
        case 0x2b113cu: goto label_2b113c;
        case 0x2b114cu: goto label_2b114c;
        case 0x2b1168u: goto label_2b1168;
        case 0x2b1178u: goto label_2b1178;
        case 0x2b1188u: goto label_2b1188;
        case 0x2b119cu: goto label_2b119c;
        case 0x2b11c0u: goto label_2b11c0;
        case 0x2b11e0u: goto label_2b11e0;
        default: break;
    }

    ctx->pc = 0x2b10e0u;

    // 0x2b10e0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2b10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2b10e4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b10e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b10e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b10e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b10ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b10ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b10f0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b10f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b10f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b10f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b10f8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2b10f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b10fc: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x2b10fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2b1100: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x2B1100u;
    {
        const bool branch_taken_0x2b1100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1100u;
        // 0x2b1104: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1100) {
            ctx->pc = 0x2B11E8u;
            goto label_2b11e8;
        }
    }
    ctx->pc = 0x2B1108u;
    // 0x2b1108: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b1108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b110c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b110cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b1110: 0x24421570  addiu       $v0, $v0, 0x1570
    ctx->pc = 0x2b1110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5488));
    // 0x2b1114: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b1114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b1118: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b1118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b111c: 0x800008  jr          $a0
    ctx->pc = 0x2B111Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B1124u: goto label_2b1124;
            case 0x2B1134u: goto label_2b1134;
            case 0x2B1144u: goto label_2b1144;
            case 0x2B1154u: goto label_2b1154;
            case 0x2B1170u: goto label_2b1170;
            case 0x2B1180u: goto label_2b1180;
            case 0x2B1190u: goto label_2b1190;
            case 0x2B11A4u: goto label_2b11a4;
            case 0x2B11C8u: goto label_2b11c8;
            case 0x2B11E8u: goto label_2b11e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B111Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B1124u;
label_2b1124:
    // 0x2b1124: 0xc0ac2d4  jal         func_2B0B50
    ctx->pc = 0x2B1124u;
    SET_GPR_U32(ctx, 31, 0x2B112Cu);
    ctx->pc = 0x2B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0B50u, 0x2B1124u, 0x2B112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B112Cu;
label_2b112c:
    // 0x2b112c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2B112Cu;
    {
        const bool branch_taken_0x2b112c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B112Cu;
        // 0x2b1130: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b112c) {
            ctx->pc = 0x2B11F4u;
            goto label_2b11f4;
        }
    }
    ctx->pc = 0x2B1134u;
label_2b1134:
    // 0x2b1134: 0xc0ac2e4  jal         func_2B0B90
    ctx->pc = 0x2B1134u;
    SET_GPR_U32(ctx, 31, 0x2B113Cu);
    ctx->pc = 0x2B0B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0B90u, 0x2B1134u, 0x2B113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B113Cu;
label_2b113c:
    // 0x2b113c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2B113Cu;
    {
        const bool branch_taken_0x2b113c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B113Cu;
        // 0x2b1140: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b113c) {
            ctx->pc = 0x2B11F4u;
            goto label_2b11f4;
        }
    }
    ctx->pc = 0x2B1144u;
label_2b1144:
    // 0x2b1144: 0xc0ac328  jal         func_2B0CA0
    ctx->pc = 0x2B1144u;
    SET_GPR_U32(ctx, 31, 0x2B114Cu);
    ctx->pc = 0x2B0CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0CA0u, 0x2B1144u, 0x2B114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B114Cu;
label_2b114c:
    // 0x2b114c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B114Cu;
    {
        const bool branch_taken_0x2b114c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B114Cu;
        // 0x2b1150: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b114c) {
            ctx->pc = 0x2B11F0u;
            goto label_2b11f0;
        }
    }
    ctx->pc = 0x2B1154u;
label_2b1154:
    // 0x2b1154: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2b1154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b1158: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b1158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b115c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b115cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b1160: 0xc0ac3b4  jal         func_2B0ED0
    ctx->pc = 0x2B1160u;
    SET_GPR_U32(ctx, 31, 0x2B1168u);
    ctx->pc = 0x2B1164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1160u;
    // 0x2b1164: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0ED0u, 0x2B1160u, 0x2B1168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1168u;
label_2b1168:
    // 0x2b1168: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2B1168u;
    {
        const bool branch_taken_0x2b1168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1168u;
        // 0x2b116c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1168) {
            ctx->pc = 0x2B11F4u;
            goto label_2b11f4;
        }
    }
    ctx->pc = 0x2B1170u;
label_2b1170:
    // 0x2b1170: 0xc0ac3d6  jal         func_2B0F58
    ctx->pc = 0x2B1170u;
    SET_GPR_U32(ctx, 31, 0x2B1178u);
    ctx->pc = 0x2B1174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1170u;
    // 0x2b1174: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0F58u, 0x2B1170u, 0x2B1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1178u;
label_2b1178:
    // 0x2b1178: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2B1178u;
    {
        const bool branch_taken_0x2b1178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1178u;
        // 0x2b117c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1178) {
            ctx->pc = 0x2B11F0u;
            goto label_2b11f0;
        }
    }
    ctx->pc = 0x2B1180u;
label_2b1180:
    // 0x2b1180: 0xc0ac3e6  jal         func_2B0F98
    ctx->pc = 0x2B1180u;
    SET_GPR_U32(ctx, 31, 0x2B1188u);
    ctx->pc = 0x2B1184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1180u;
    // 0x2b1184: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0F98u, 0x2B1180u, 0x2B1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1188u;
label_2b1188:
    // 0x2b1188: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2B1188u;
    {
        const bool branch_taken_0x2b1188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1188u;
        // 0x2b118c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1188) {
            ctx->pc = 0x2B11F0u;
            goto label_2b11f0;
        }
    }
    ctx->pc = 0x2B1190u;
label_2b1190:
    // 0x2b1190: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b1190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b1194: 0xc0ac3e8  jal         func_2B0FA0
    ctx->pc = 0x2B1194u;
    SET_GPR_U32(ctx, 31, 0x2B119Cu);
    ctx->pc = 0x2B1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1194u;
    // 0x2b1198: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0FA0u, 0x2B1194u, 0x2B119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B119Cu;
label_2b119c:
    // 0x2b119c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B119Cu;
    {
        const bool branch_taken_0x2b119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B11A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B119Cu;
        // 0x2b11a0: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b119c) {
            ctx->pc = 0x2B11F0u;
            goto label_2b11f0;
        }
    }
    ctx->pc = 0x2B11A4u;
label_2b11a4:
    // 0x2b11a4: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x2b11a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2b11a8: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x2b11a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b11ac: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2b11acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b11b0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b11b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b11b4: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b11b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b11b8: 0xc0ac3fa  jal         func_2B0FE8
    ctx->pc = 0x2B11B8u;
    SET_GPR_U32(ctx, 31, 0x2B11C0u);
    ctx->pc = 0x2B11BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B11B8u;
    // 0x2b11bc: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0FE8u, 0x2B11B8u, 0x2B11C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B11C0u;
label_2b11c0:
    // 0x2b11c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B11C0u;
    {
        const bool branch_taken_0x2b11c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B11C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B11C0u;
        // 0x2b11c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b11c0) {
            ctx->pc = 0x2B11F4u;
            goto label_2b11f4;
        }
    }
    ctx->pc = 0x2B11C8u;
label_2b11c8:
    // 0x2b11c8: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2b11c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2b11cc: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2b11ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2b11d0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2b11d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b11d4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2b11d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2b11d8: 0xc0ac418  jal         func_2B1060
    ctx->pc = 0x2B11D8u;
    SET_GPR_U32(ctx, 31, 0x2B11E0u);
    ctx->pc = 0x2B11DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B11D8u;
    // 0x2b11dc: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1060u, 0x2B11D8u, 0x2B11E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B11E0u;
label_2b11e0:
    // 0x2b11e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B11E0u;
    {
        const bool branch_taken_0x2b11e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B11E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B11E0u;
        // 0x2b11e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b11e0) {
            ctx->pc = 0x2B11F4u;
            goto label_2b11f4;
        }
    }
    ctx->pc = 0x2B11E8u;
label_2b11e8:
    // 0x2b11e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B11E8u;
    {
        const bool branch_taken_0x2b11e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B11ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B11E8u;
        // 0x2b11ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b11e8) {
            ctx->pc = 0x2B11F4u;
            goto label_2b11f4;
        }
    }
    ctx->pc = 0x2B11F0u;
label_2b11f0:
    // 0x2b11f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b11f4:
    // 0x2b11f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b11f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b11f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b11f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b11fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B11FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B11FCu;
        // 0x2b1200: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B11FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1204u;
    // 0x2b1204: 0x0  nop
    ctx->pc = 0x2b1204u;
    // NOP
}
