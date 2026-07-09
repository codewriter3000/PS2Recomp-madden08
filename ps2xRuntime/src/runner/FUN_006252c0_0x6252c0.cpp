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

// Function: FUN_006252c0
// Address: 0x6252c0 - 0x625880
void FUN_006252c0_0x6252c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006252c0_0x6252c0");
#endif

    switch (ctx->pc) {
        case 0x62530cu: goto label_62530c;
        case 0x62532cu: goto label_62532c;
        case 0x625334u: goto label_625334;
        case 0x62533cu: goto label_62533c;
        case 0x625348u: goto label_625348;
        case 0x625360u: goto label_625360;
        case 0x625370u: goto label_625370;
        case 0x625380u: goto label_625380;
        case 0x625390u: goto label_625390;
        case 0x6253a0u: goto label_6253a0;
        case 0x6253b8u: goto label_6253b8;
        case 0x6253c8u: goto label_6253c8;
        case 0x6253d8u: goto label_6253d8;
        case 0x6253e8u: goto label_6253e8;
        case 0x6253f8u: goto label_6253f8;
        case 0x62542cu: goto label_62542c;
        case 0x625434u: goto label_625434;
        case 0x62546cu: goto label_62546c;
        case 0x625484u: goto label_625484;
        case 0x62549cu: goto label_62549c;
        case 0x6254b4u: goto label_6254b4;
        case 0x6254ccu: goto label_6254cc;
        case 0x6254e4u: goto label_6254e4;
        case 0x625500u: goto label_625500;
        case 0x625544u: goto label_625544;
        case 0x62556cu: goto label_62556c;
        case 0x625594u: goto label_625594;
        case 0x6255c4u: goto label_6255c4;
        case 0x6255f8u: goto label_6255f8;
        case 0x62562cu: goto label_62562c;
        case 0x62565cu: goto label_62565c;
        case 0x62568cu: goto label_62568c;
        case 0x6256ccu: goto label_6256cc;
        case 0x6256f4u: goto label_6256f4;
        case 0x625724u: goto label_625724;
        case 0x625754u: goto label_625754;
        case 0x625770u: goto label_625770;
        case 0x625804u: goto label_625804;
        case 0x625810u: goto label_625810;
        case 0x625824u: goto label_625824;
        case 0x625840u: goto label_625840;
        default: break;
    }

    ctx->pc = 0x6252c0u;

    // 0x6252c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x6252c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x6252c4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x6252c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x6252c8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x6252c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x6252cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6252ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6252d0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x6252d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x6252d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6252d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6252d8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x6252d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x6252dc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x6252dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x6252e0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6252e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6252e4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x6252e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x6252e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6252e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6252ec: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x6252ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x6252f0: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6252f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6252f4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x6252f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x6252f8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6252f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6252fc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x6252fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x625300: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x625300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x625304: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x625304u;
    SET_GPR_U32(ctx, 31, 0x62530Cu);
    ctx->pc = 0x625308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625304u;
    // 0x625308: 0xe7b400f0  swc1        $f20, 0xF0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x625304u, 0x62530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62530Cu;
label_62530c:
    // 0x62530c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x62530cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x625310: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x625310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625314: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x625314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x625318: 0x92420187  lbu         $v0, 0x187($s2)
    ctx->pc = 0x625318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 391)));
    // 0x62531c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62531Cu;
    {
        const bool branch_taken_0x62531c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62531c) {
            ctx->pc = 0x62532Cu;
            goto label_62532c;
        }
    }
    ctx->pc = 0x625324u;
    // 0x625324: 0xc189852  jal         func_626148
    ctx->pc = 0x625324u;
    SET_GPR_U32(ctx, 31, 0x62532Cu);
    ctx->pc = 0x626148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626148u, 0x625324u, 0x62532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62532Cu;
label_62532c:
    // 0x62532c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x62532Cu;
    SET_GPR_U32(ctx, 31, 0x625334u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x62532Cu, 0x625334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625334u;
label_625334:
    // 0x625334: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x625334u;
    SET_GPR_U32(ctx, 31, 0x62533Cu);
    ctx->pc = 0x625338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625334u;
    // 0x625338: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x625334u, 0x62533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62533Cu;
label_62533c:
    // 0x62533c: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x62533cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x625340: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x625340u;
    SET_GPR_U32(ctx, 31, 0x625348u);
    ctx->pc = 0x625344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625340u;
    // 0x625344: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x625340u, 0x625348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625348u;
label_625348:
    // 0x625348: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x625348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x62534c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62534cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x625350: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x625350u;
    {
        const bool branch_taken_0x625350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x625350) {
            ctx->pc = 0x625378u;
            goto label_625378;
        }
    }
    ctx->pc = 0x625358u;
    // 0x625358: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x625358u;
    SET_GPR_U32(ctx, 31, 0x625360u);
    ctx->pc = 0x62535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625358u;
    // 0x62535c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x625358u, 0x625360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625360u;
label_625360:
    // 0x625360: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x625360u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x625364: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x625364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625368: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x625368u;
    SET_GPR_U32(ctx, 31, 0x625370u);
    ctx->pc = 0x62536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625368u;
    // 0x62536c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x625368u, 0x625370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625370u;
label_625370:
    // 0x625370: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x625370u;
    {
        const bool branch_taken_0x625370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625370u;
        // 0x625374: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625370) {
            ctx->pc = 0x625390u;
            goto label_625390;
        }
    }
    ctx->pc = 0x625378u;
label_625378:
    // 0x625378: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x625378u;
    SET_GPR_U32(ctx, 31, 0x625380u);
    ctx->pc = 0x62537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625378u;
    // 0x62537c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x625378u, 0x625380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625380u;
label_625380:
    // 0x625380: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x625380u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x625384: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x625384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625388: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x625388u;
    SET_GPR_U32(ctx, 31, 0x625390u);
    ctx->pc = 0x62538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625388u;
    // 0x62538c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x625388u, 0x625390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625390u;
label_625390:
    // 0x625390: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x625390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x625394: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x625394u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x625398: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x625398u;
    SET_GPR_U32(ctx, 31, 0x6253A0u);
    ctx->pc = 0x62539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625398u;
    // 0x62539c: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x625398u, 0x6253A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6253A0u;
label_6253a0:
    // 0x6253a0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x6253a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x6253a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6253a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6253a8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6253A8u;
    {
        const bool branch_taken_0x6253a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6253a8) {
            ctx->pc = 0x6253D0u;
            goto label_6253d0;
        }
    }
    ctx->pc = 0x6253B0u;
    // 0x6253b0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6253B0u;
    SET_GPR_U32(ctx, 31, 0x6253B8u);
    ctx->pc = 0x6253B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6253B0u;
    // 0x6253b4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6253B0u, 0x6253B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6253B8u;
label_6253b8:
    // 0x6253b8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x6253b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6253bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6253bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6253c0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6253C0u;
    SET_GPR_U32(ctx, 31, 0x6253C8u);
    ctx->pc = 0x6253C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6253C0u;
    // 0x6253c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6253C0u, 0x6253C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6253C8u;
label_6253c8:
    // 0x6253c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6253C8u;
    {
        const bool branch_taken_0x6253c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6253CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6253C8u;
        // 0x6253cc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6253c8) {
            ctx->pc = 0x6253E8u;
            goto label_6253e8;
        }
    }
    ctx->pc = 0x6253D0u;
label_6253d0:
    // 0x6253d0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6253D0u;
    SET_GPR_U32(ctx, 31, 0x6253D8u);
    ctx->pc = 0x6253D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6253D0u;
    // 0x6253d4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6253D0u, 0x6253D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6253D8u;
label_6253d8:
    // 0x6253d8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x6253d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6253dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6253dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6253e0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6253E0u;
    SET_GPR_U32(ctx, 31, 0x6253E8u);
    ctx->pc = 0x6253E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6253E0u;
    // 0x6253e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6253E0u, 0x6253E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6253E8u;
label_6253e8:
    // 0x6253e8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6253e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6253ec: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x6253ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6253f0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6253F0u;
    SET_GPR_U32(ctx, 31, 0x6253F8u);
    ctx->pc = 0x6253F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6253F0u;
    // 0x6253f4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6253F0u, 0x6253F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6253F8u;
label_6253f8:
    // 0x6253f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6253f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6253fc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6253fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x625400: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x625400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x625404: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x625404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x625408: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x625408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x62540c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x62540cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625410: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x625410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x625414: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x625414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x625418: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x625418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x62541c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x62541cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x625420: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x625420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x625424: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x625424u;
    SET_GPR_U32(ctx, 31, 0x62542Cu);
    ctx->pc = 0x625428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625424u;
    // 0x625428: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x625424u, 0x62542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62542Cu;
label_62542c:
    // 0x62542c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x62542Cu;
    SET_GPR_U32(ctx, 31, 0x625434u);
    ctx->pc = 0x625430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62542Cu;
    // 0x625430: 0xc7b40010  lwc1        $f20, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x62542Cu, 0x625434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625434u;
label_625434:
    // 0x625434: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x625434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x625438: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x625438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x62543c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x62543cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x625440: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x625440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x625444: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x625444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x625448: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x625448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x62544c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x62544cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x625450: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x625450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x625454: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x625454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x625458: 0x92420158  lbu         $v0, 0x158($s2)
    ctx->pc = 0x625458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 344)));
    // 0x62545c: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x62545Cu;
    {
        const bool branch_taken_0x62545c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x625460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62545Cu;
        // 0x625460: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62545c) {
            ctx->pc = 0x625470u;
            goto label_625470;
        }
    }
    ctx->pc = 0x625464u;
    // 0x625464: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625464u;
    SET_GPR_U32(ctx, 31, 0x62546Cu);
    ctx->pc = 0x625468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625464u;
    // 0x625468: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625464u, 0x62546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62546Cu;
label_62546c:
    // 0x62546c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x62546cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_625470:
    // 0x625470: 0x92420159  lbu         $v0, 0x159($s2)
    ctx->pc = 0x625470u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 345)));
    // 0x625474: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x625474u;
    {
        const bool branch_taken_0x625474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x625478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625474u;
        // 0x625478: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625474) {
            ctx->pc = 0x625488u;
            goto label_625488;
        }
    }
    ctx->pc = 0x62547Cu;
    // 0x62547c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62547Cu;
    SET_GPR_U32(ctx, 31, 0x625484u);
    ctx->pc = 0x625480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62547Cu;
    // 0x625480: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62547Cu, 0x625484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625484u;
label_625484:
    // 0x625484: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x625484u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_625488:
    // 0x625488: 0x9242015a  lbu         $v0, 0x15A($s2)
    ctx->pc = 0x625488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 346)));
    // 0x62548c: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x62548Cu;
    {
        const bool branch_taken_0x62548c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x625490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62548Cu;
        // 0x625490: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62548c) {
            ctx->pc = 0x6254A0u;
            goto label_6254a0;
        }
    }
    ctx->pc = 0x625494u;
    // 0x625494: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x625494u;
    SET_GPR_U32(ctx, 31, 0x62549Cu);
    ctx->pc = 0x625498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625494u;
    // 0x625498: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x625494u, 0x62549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62549Cu;
label_62549c:
    // 0x62549c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x62549cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6254a0:
    // 0x6254a0: 0x9242015d  lbu         $v0, 0x15D($s2)
    ctx->pc = 0x6254a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 349)));
    // 0x6254a4: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x6254A4u;
    {
        const bool branch_taken_0x6254a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6254A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6254A4u;
        // 0x6254a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6254a4) {
            ctx->pc = 0x6254B8u;
            goto label_6254b8;
        }
    }
    ctx->pc = 0x6254ACu;
    // 0x6254ac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6254ACu;
    SET_GPR_U32(ctx, 31, 0x6254B4u);
    ctx->pc = 0x6254B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6254ACu;
    // 0x6254b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6254ACu, 0x6254B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6254B4u;
label_6254b4:
    // 0x6254b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6254b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6254b8:
    // 0x6254b8: 0x9242015e  lbu         $v0, 0x15E($s2)
    ctx->pc = 0x6254b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 350)));
    // 0x6254bc: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x6254BCu;
    {
        const bool branch_taken_0x6254bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6254C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6254BCu;
        // 0x6254c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6254bc) {
            ctx->pc = 0x6254D0u;
            goto label_6254d0;
        }
    }
    ctx->pc = 0x6254C4u;
    // 0x6254c4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6254C4u;
    SET_GPR_U32(ctx, 31, 0x6254CCu);
    ctx->pc = 0x6254C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6254C4u;
    // 0x6254c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6254C4u, 0x6254CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6254CCu;
label_6254cc:
    // 0x6254cc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x6254ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6254d0:
    // 0x6254d0: 0x9242015f  lbu         $v0, 0x15F($s2)
    ctx->pc = 0x6254d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 351)));
    // 0x6254d4: 0x10540004  beq         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x6254D4u;
    {
        const bool branch_taken_0x6254d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6254D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6254D4u;
        // 0x6254d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6254d4) {
            ctx->pc = 0x6254E8u;
            goto label_6254e8;
        }
    }
    ctx->pc = 0x6254DCu;
    // 0x6254dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6254DCu;
    SET_GPR_U32(ctx, 31, 0x6254E4u);
    ctx->pc = 0x6254E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6254DCu;
    // 0x6254e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6254DCu, 0x6254E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6254E4u;
label_6254e4:
    // 0x6254e4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x6254e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_6254e8:
    // 0x6254e8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x6254e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6254ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6254ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6254f0: 0x14e2000f  bne         $a3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6254F0u;
    {
        const bool branch_taken_0x6254f0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x6254F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6254F0u;
        // 0x6254f4: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6254f0) {
            ctx->pc = 0x625530u;
            goto label_625530;
        }
    }
    ctx->pc = 0x6254F8u;
    // 0x6254f8: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x6254F8u;
    SET_GPR_U32(ctx, 31, 0x625500u);
    ctx->pc = 0x6254FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6254F8u;
    // 0x6254fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x6254F8u, 0x625500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625500u;
label_625500:
    // 0x625500: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x625500u;
    {
        const bool branch_taken_0x625500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625500u;
        // 0x625504: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625500) {
            ctx->pc = 0x625530u;
            goto label_625530;
        }
    }
    ctx->pc = 0x625508u;
    // 0x625508: 0x52e00093  beql        $s7, $zero, . + 4 + (0x93 << 2)
    ctx->pc = 0x625508u;
    {
        const bool branch_taken_0x625508 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x625508) {
            ctx->pc = 0x62550Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625508u;
            // 0x62550c: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625510u;
    // 0x625510: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x625510u;
    {
        const bool branch_taken_0x625510 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x625514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625510u;
        // 0x625514: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625510) {
            ctx->pc = 0x625528u;
            goto label_625528;
        }
    }
    ctx->pc = 0x625518u;
    // 0x625518: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625518u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62551c: 0x0  nop
    ctx->pc = 0x62551cu;
    // NOP
    // 0x625520: 0x4500008d  bc1f        . + 4 + (0x8D << 2)
    ctx->pc = 0x625520u;
    {
        const bool branch_taken_0x625520 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x625524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625520u;
        // 0x625524: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625520) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625528u;
label_625528:
    // 0x625528: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x625528u;
    {
        const bool branch_taken_0x625528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625528u;
        // 0x62552c: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625528) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625530u;
label_625530:
    // 0x625530: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x625530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x625534: 0x1502002b  bne         $t0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x625534u;
    {
        const bool branch_taken_0x625534 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x625538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625534u;
        // 0x625538: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625534) {
            ctx->pc = 0x6255E4u;
            goto label_6255e4;
        }
    }
    ctx->pc = 0x62553Cu;
    // 0x62553c: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x62553Cu;
    SET_GPR_U32(ctx, 31, 0x625544u);
    ctx->pc = 0x625540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62553Cu;
    // 0x625540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x62553Cu, 0x625544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625544u;
label_625544:
    // 0x625544: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x625544u;
    {
        const bool branch_taken_0x625544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625544u;
        // 0x625548: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625544) {
            ctx->pc = 0x6255E4u;
            goto label_6255e4;
        }
    }
    ctx->pc = 0x62554Cu;
    // 0x62554c: 0x13c00009  beqz        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x62554Cu;
    {
        const bool branch_taken_0x62554c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x625550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62554Cu;
        // 0x625550: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62554c) {
            ctx->pc = 0x625574u;
            goto label_625574;
        }
    }
    ctx->pc = 0x625554u;
    // 0x625554: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625554u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625558: 0x0  nop
    ctx->pc = 0x625558u;
    // NOP
    // 0x62555c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x62555Cu;
    {
        const bool branch_taken_0x62555c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62555c) {
            ctx->pc = 0x625574u;
            goto label_625574;
        }
    }
    ctx->pc = 0x625564u;
    // 0x625564: 0xc18909c  jal         func_624270
    ctx->pc = 0x625564u;
    SET_GPR_U32(ctx, 31, 0x62556Cu);
    ctx->pc = 0x625568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625564u;
    // 0x625568: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625564u, 0x62556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62556Cu;
label_62556c:
    // 0x62556c: 0x5040007a  beql        $v0, $zero, . + 4 + (0x7A << 2)
    ctx->pc = 0x62556Cu;
    {
        const bool branch_taken_0x62556c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62556c) {
            ctx->pc = 0x625570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62556Cu;
            // 0x625570: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625574u;
label_625574:
    // 0x625574: 0x12e00009  beqz        $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x625574u;
    {
        const bool branch_taken_0x625574 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x625578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625574u;
        // 0x625578: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625574) {
            ctx->pc = 0x62559Cu;
            goto label_62559c;
        }
    }
    ctx->pc = 0x62557Cu;
    // 0x62557c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62557cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625580: 0x0  nop
    ctx->pc = 0x625580u;
    // NOP
    // 0x625584: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x625584u;
    {
        const bool branch_taken_0x625584 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625584) {
            ctx->pc = 0x62559Cu;
            goto label_62559c;
        }
    }
    ctx->pc = 0x62558Cu;
    // 0x62558c: 0xc18909c  jal         func_624270
    ctx->pc = 0x62558Cu;
    SET_GPR_U32(ctx, 31, 0x625594u);
    ctx->pc = 0x625590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62558Cu;
    // 0x625590: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x62558Cu, 0x625594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625594u;
label_625594:
    // 0x625594: 0x50400070  beql        $v0, $zero, . + 4 + (0x70 << 2)
    ctx->pc = 0x625594u;
    {
        const bool branch_taken_0x625594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x625594) {
            ctx->pc = 0x625598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625594u;
            // 0x625598: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x62559Cu;
label_62559c:
    // 0x62559c: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x62559Cu;
    {
        const bool branch_taken_0x62559c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x62559c) {
            ctx->pc = 0x6255CCu;
            goto label_6255cc;
        }
    }
    ctx->pc = 0x6255A4u;
    // 0x6255a4: 0x17c00009  bnez        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x6255A4u;
    {
        const bool branch_taken_0x6255a4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x6255A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6255A4u;
        // 0x6255a8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6255a4) {
            ctx->pc = 0x6255CCu;
            goto label_6255cc;
        }
    }
    ctx->pc = 0x6255ACu;
    // 0x6255ac: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6255acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6255b0: 0x0  nop
    ctx->pc = 0x6255b0u;
    // NOP
    // 0x6255b4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6255B4u;
    {
        const bool branch_taken_0x6255b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6255b4) {
            ctx->pc = 0x6255CCu;
            goto label_6255cc;
        }
    }
    ctx->pc = 0x6255BCu;
    // 0x6255bc: 0xc18909c  jal         func_624270
    ctx->pc = 0x6255BCu;
    SET_GPR_U32(ctx, 31, 0x6255C4u);
    ctx->pc = 0x6255C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6255BCu;
    // 0x6255c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x6255BCu, 0x6255C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6255C4u;
label_6255c4:
    // 0x6255c4: 0x50400064  beql        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x6255C4u;
    {
        const bool branch_taken_0x6255c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6255c4) {
            ctx->pc = 0x6255C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6255C4u;
            // 0x6255c8: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x6255CCu;
label_6255cc:
    // 0x6255cc: 0x52c00063  beql        $s6, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x6255CCu;
    {
        const bool branch_taken_0x6255cc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x6255cc) {
            ctx->pc = 0x6255D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6255CCu;
            // 0x6255d0: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62575Cu;
            goto label_62575c;
        }
    }
    ctx->pc = 0x6255D4u;
    // 0x6255d4: 0x56e00061  bnel        $s7, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x6255D4u;
    {
        const bool branch_taken_0x6255d4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x6255d4) {
            ctx->pc = 0x6255D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6255D4u;
            // 0x6255d8: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62575Cu;
            goto label_62575c;
        }
    }
    ctx->pc = 0x6255DCu;
    // 0x6255dc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6255DCu;
    {
        const bool branch_taken_0x6255dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6255E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6255DCu;
        // 0x6255e0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6255dc) {
            ctx->pc = 0x62573Cu;
            goto label_62573c;
        }
    }
    ctx->pc = 0x6255E4u;
label_6255e4:
    // 0x6255e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6255e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6255e8: 0x5462005c  bnel        $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x6255E8u;
    {
        const bool branch_taken_0x6255e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6255e8) {
            ctx->pc = 0x6255ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6255E8u;
            // 0x6255ec: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62575Cu;
            goto label_62575c;
        }
    }
    ctx->pc = 0x6255F0u;
    // 0x6255f0: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x6255F0u;
    SET_GPR_U32(ctx, 31, 0x6255F8u);
    ctx->pc = 0x6255F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6255F0u;
    // 0x6255f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x6255F0u, 0x6255F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6255F8u;
label_6255f8:
    // 0x6255f8: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x6255F8u;
    {
        const bool branch_taken_0x6255f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6255FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6255F8u;
        // 0x6255fc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6255f8) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625600u;
    // 0x625600: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x625600u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x625604: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x625604u;
    {
        const bool branch_taken_0x625604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x625604) {
            ctx->pc = 0x6256ACu;
            goto label_6256ac;
        }
    }
    ctx->pc = 0x62560Cu;
    // 0x62560c: 0x13c0000b  beqz        $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x62560Cu;
    {
        const bool branch_taken_0x62560c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x625610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62560Cu;
        // 0x625610: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62560c) {
            ctx->pc = 0x62563Cu;
            goto label_62563c;
        }
    }
    ctx->pc = 0x625614u;
    // 0x625614: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625614u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625618: 0x0  nop
    ctx->pc = 0x625618u;
    // NOP
    // 0x62561c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x62561Cu;
    {
        const bool branch_taken_0x62561c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62561c) {
            ctx->pc = 0x62563Cu;
            goto label_62563c;
        }
    }
    ctx->pc = 0x625624u;
    // 0x625624: 0xc18909c  jal         func_624270
    ctx->pc = 0x625624u;
    SET_GPR_U32(ctx, 31, 0x62562Cu);
    ctx->pc = 0x625628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625624u;
    // 0x625628: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625624u, 0x62562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62562Cu;
label_62562c:
    // 0x62562c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62562Cu;
    {
        const bool branch_taken_0x62562c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62562c) {
            ctx->pc = 0x62563Cu;
            goto label_62563c;
        }
    }
    ctx->pc = 0x625634u;
    // 0x625634: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x625634u;
    {
        const bool branch_taken_0x625634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625634u;
        // 0x625638: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625634) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x62563Cu;
label_62563c:
    // 0x62563c: 0x12e00009  beqz        $s7, . + 4 + (0x9 << 2)
    ctx->pc = 0x62563Cu;
    {
        const bool branch_taken_0x62563c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x625640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62563Cu;
        // 0x625640: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62563c) {
            ctx->pc = 0x625664u;
            goto label_625664;
        }
    }
    ctx->pc = 0x625644u;
    // 0x625644: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x625644u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625648: 0x0  nop
    ctx->pc = 0x625648u;
    // NOP
    // 0x62564c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x62564Cu;
    {
        const bool branch_taken_0x62564c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62564c) {
            ctx->pc = 0x625664u;
            goto label_625664;
        }
    }
    ctx->pc = 0x625654u;
    // 0x625654: 0xc18909c  jal         func_624270
    ctx->pc = 0x625654u;
    SET_GPR_U32(ctx, 31, 0x62565Cu);
    ctx->pc = 0x625658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625654u;
    // 0x625658: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625654u, 0x62565Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62565Cu;
label_62565c:
    // 0x62565c: 0x5040003e  beql        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x62565Cu;
    {
        const bool branch_taken_0x62565c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62565c) {
            ctx->pc = 0x625660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62565Cu;
            // 0x625660: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625664u;
label_625664:
    // 0x625664: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x625664u;
    {
        const bool branch_taken_0x625664 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x625664) {
            ctx->pc = 0x625694u;
            goto label_625694;
        }
    }
    ctx->pc = 0x62566Cu;
    // 0x62566c: 0x17c00009  bnez        $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x62566Cu;
    {
        const bool branch_taken_0x62566c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x625670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62566Cu;
        // 0x625670: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62566c) {
            ctx->pc = 0x625694u;
            goto label_625694;
        }
    }
    ctx->pc = 0x625674u;
    // 0x625674: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x625674u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625678: 0x0  nop
    ctx->pc = 0x625678u;
    // NOP
    // 0x62567c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x62567Cu;
    {
        const bool branch_taken_0x62567c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62567c) {
            ctx->pc = 0x625694u;
            goto label_625694;
        }
    }
    ctx->pc = 0x625684u;
    // 0x625684: 0xc18909c  jal         func_624270
    ctx->pc = 0x625684u;
    SET_GPR_U32(ctx, 31, 0x62568Cu);
    ctx->pc = 0x625688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625684u;
    // 0x625688: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x625684u, 0x62568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62568Cu;
label_62568c:
    // 0x62568c: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x62568Cu;
    {
        const bool branch_taken_0x62568c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62568c) {
            ctx->pc = 0x625690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62568Cu;
            // 0x625690: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625694u;
label_625694:
    // 0x625694: 0x52c00031  beql        $s6, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x625694u;
    {
        const bool branch_taken_0x625694 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x625694) {
            ctx->pc = 0x625698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625694u;
            // 0x625698: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62575Cu;
            goto label_62575c;
        }
    }
    ctx->pc = 0x62569Cu;
    // 0x62569c: 0x56e0002f  bnel        $s7, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x62569Cu;
    {
        const bool branch_taken_0x62569c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x62569c) {
            ctx->pc = 0x6256A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62569Cu;
            // 0x6256a0: 0x92030b30  lbu         $v1, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62575Cu;
            goto label_62575c;
        }
    }
    ctx->pc = 0x6256A4u;
    // 0x6256a4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6256A4u;
    {
        const bool branch_taken_0x6256a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6256A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6256A4u;
        // 0x6256a8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6256a4) {
            ctx->pc = 0x62573Cu;
            goto label_62573c;
        }
    }
    ctx->pc = 0x6256ACu;
label_6256ac:
    // 0x6256ac: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x6256ACu;
    {
        const bool branch_taken_0x6256ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6256B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6256ACu;
        // 0x6256b0: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6256ac) {
            ctx->pc = 0x6256D4u;
            goto label_6256d4;
        }
    }
    ctx->pc = 0x6256B4u;
    // 0x6256b4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6256b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6256b8: 0x0  nop
    ctx->pc = 0x6256b8u;
    // NOP
    // 0x6256bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6256BCu;
    {
        const bool branch_taken_0x6256bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6256bc) {
            ctx->pc = 0x6256D4u;
            goto label_6256d4;
        }
    }
    ctx->pc = 0x6256C4u;
    // 0x6256c4: 0xc18909c  jal         func_624270
    ctx->pc = 0x6256C4u;
    SET_GPR_U32(ctx, 31, 0x6256CCu);
    ctx->pc = 0x6256C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6256C4u;
    // 0x6256c8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x6256C4u, 0x6256CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6256CCu;
label_6256cc:
    // 0x6256cc: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x6256CCu;
    {
        const bool branch_taken_0x6256cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6256cc) {
            ctx->pc = 0x6256D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6256CCu;
            // 0x6256d0: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x6256D4u;
label_6256d4:
    // 0x6256d4: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x6256D4u;
    {
        const bool branch_taken_0x6256d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6256D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6256D4u;
        // 0x6256d8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6256d4) {
            ctx->pc = 0x625704u;
            goto label_625704;
        }
    }
    ctx->pc = 0x6256DCu;
    // 0x6256dc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6256dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6256e0: 0x0  nop
    ctx->pc = 0x6256e0u;
    // NOP
    // 0x6256e4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x6256E4u;
    {
        const bool branch_taken_0x6256e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6256e4) {
            ctx->pc = 0x625704u;
            goto label_625704;
        }
    }
    ctx->pc = 0x6256ECu;
    // 0x6256ec: 0xc18909c  jal         func_624270
    ctx->pc = 0x6256ECu;
    SET_GPR_U32(ctx, 31, 0x6256F4u);
    ctx->pc = 0x6256F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6256ECu;
    // 0x6256f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x6256ECu, 0x6256F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6256F4u;
label_6256f4:
    // 0x6256f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6256F4u;
    {
        const bool branch_taken_0x6256f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6256f4) {
            ctx->pc = 0x625704u;
            goto label_625704;
        }
    }
    ctx->pc = 0x6256FCu;
    // 0x6256fc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6256FCu;
    {
        const bool branch_taken_0x6256fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6256FCu;
        // 0x625700: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6256fc) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625704u;
label_625704:
    // 0x625704: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x625704u;
    {
        const bool branch_taken_0x625704 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x625708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625704u;
        // 0x625708: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625704) {
            ctx->pc = 0x625734u;
            goto label_625734;
        }
    }
    ctx->pc = 0x62570Cu;
    // 0x62570c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x62570cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625710: 0x0  nop
    ctx->pc = 0x625710u;
    // NOP
    // 0x625714: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x625714u;
    {
        const bool branch_taken_0x625714 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625714) {
            ctx->pc = 0x625734u;
            goto label_625734;
        }
    }
    ctx->pc = 0x62571Cu;
    // 0x62571c: 0xc18909c  jal         func_624270
    ctx->pc = 0x62571Cu;
    SET_GPR_U32(ctx, 31, 0x625724u);
    ctx->pc = 0x625720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62571Cu;
    // 0x625720: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x62571Cu, 0x625724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625724u;
label_625724:
    // 0x625724: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x625724u;
    {
        const bool branch_taken_0x625724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x625724) {
            ctx->pc = 0x625734u;
            goto label_625734;
        }
    }
    ctx->pc = 0x62572Cu;
    // 0x62572c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x62572Cu;
    {
        const bool branch_taken_0x62572c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x625730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62572Cu;
        // 0x625730: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62572c) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x625734u;
label_625734:
    // 0x625734: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x625734u;
    {
        const bool branch_taken_0x625734 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x625738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625734u;
        // 0x625738: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x625734) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x62573Cu;
label_62573c:
    // 0x62573c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62573cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625740: 0x0  nop
    ctx->pc = 0x625740u;
    // NOP
    // 0x625744: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x625744u;
    {
        const bool branch_taken_0x625744 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x625748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625744u;
        // 0x625748: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625744) {
            ctx->pc = 0x625758u;
            goto label_625758;
        }
    }
    ctx->pc = 0x62574Cu;
    // 0x62574c: 0xc18909c  jal         func_624270
    ctx->pc = 0x62574Cu;
    SET_GPR_U32(ctx, 31, 0x625754u);
    ctx->pc = 0x625750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62574Cu;
    // 0x625750: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x62574Cu, 0x625754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625754u;
label_625754:
    // 0x625754: 0x2c2880a  movz        $s1, $s6, $v0
    ctx->pc = 0x625754u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 22));
label_625758:
    // 0x625758: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x625758u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_62575c:
    // 0x62575c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x62575cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x625760: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x625760u;
    {
        const bool branch_taken_0x625760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x625764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625760u;
        // 0x625764: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625760) {
            ctx->pc = 0x6257FCu;
            goto label_6257fc;
        }
    }
    ctx->pc = 0x625768u;
    // 0x625768: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x625768u;
    SET_GPR_U32(ctx, 31, 0x625770u);
    ctx->pc = 0x62576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625768u;
    // 0x62576c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x625768u, 0x625770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625770u;
label_625770:
    // 0x625770: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x625770u;
    {
        const bool branch_taken_0x625770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625770u;
        // 0x625774: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625770) {
            ctx->pc = 0x6257FCu;
            goto label_6257fc;
        }
    }
    ctx->pc = 0x625778u;
    // 0x625778: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x625778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62577c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x62577cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x625780: 0x0  nop
    ctx->pc = 0x625780u;
    // NOP
    // 0x625784: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x625784u;
    {
        const bool branch_taken_0x625784 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x625784) {
            ctx->pc = 0x6257BCu;
            goto label_6257bc;
        }
    }
    ctx->pc = 0x62578Cu;
    // 0x62578c: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x62578Cu;
    {
        const bool branch_taken_0x62578c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x625790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62578Cu;
        // 0x625790: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62578c) {
            ctx->pc = 0x6257B0u;
            goto label_6257b0;
        }
    }
    ctx->pc = 0x625794u;
    // 0x625794: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x625794u;
    {
        const bool branch_taken_0x625794 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x625798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625794u;
        // 0x625798: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625794) {
            ctx->pc = 0x6257B4u;
            goto label_6257b4;
        }
    }
    ctx->pc = 0x62579Cu;
    // 0x62579c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x62579cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6257a0: 0x14a00015  bnez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6257A0u;
    {
        const bool branch_taken_0x6257a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6257A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257A0u;
        // 0x6257a4: 0xe7880b  movn        $s1, $a3, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257a0) {
            ctx->pc = 0x6257F8u;
            goto label_6257f8;
        }
    }
    ctx->pc = 0x6257A8u;
    // 0x6257a8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6257A8u;
    {
        const bool branch_taken_0x6257a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6257ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257A8u;
        // 0x6257ac: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257a8) {
            ctx->pc = 0x6257F8u;
            goto label_6257f8;
        }
    }
    ctx->pc = 0x6257B0u;
label_6257b0:
    // 0x6257b0: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x6257b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_6257b4:
    // 0x6257b4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6257B4u;
    {
        const bool branch_taken_0x6257b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6257B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257B4u;
        // 0x6257b8: 0xe7880b  movn        $s1, $a3, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257b4) {
            ctx->pc = 0x6257F8u;
            goto label_6257f8;
        }
    }
    ctx->pc = 0x6257BCu;
label_6257bc:
    // 0x6257bc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6257bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6257c0: 0x0  nop
    ctx->pc = 0x6257c0u;
    // NOP
    // 0x6257c4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x6257C4u;
    {
        const bool branch_taken_0x6257c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6257C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257C4u;
        // 0x6257c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257c4) {
            ctx->pc = 0x6257FCu;
            goto label_6257fc;
        }
    }
    ctx->pc = 0x6257CCu;
    // 0x6257cc: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
    ctx->pc = 0x6257CCu;
    {
        const bool branch_taken_0x6257cc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x6257D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257CCu;
        // 0x6257d0: 0x8fa80044  lw          $t0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257cc) {
            ctx->pc = 0x6257F0u;
            goto label_6257f0;
        }
    }
    ctx->pc = 0x6257D4u;
    // 0x6257d4: 0x15000007  bnez        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6257D4u;
    {
        const bool branch_taken_0x6257d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x6257D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257D4u;
        // 0x6257d8: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257d4) {
            ctx->pc = 0x6257F4u;
            goto label_6257f4;
        }
    }
    ctx->pc = 0x6257DCu;
    // 0x6257dc: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x6257dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6257e0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6257E0u;
    {
        const bool branch_taken_0x6257e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6257E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257E0u;
        // 0x6257e4: 0x63880b  movn        $s1, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257e0) {
            ctx->pc = 0x6257F8u;
            goto label_6257f8;
        }
    }
    ctx->pc = 0x6257E8u;
    // 0x6257e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6257E8u;
    {
        const bool branch_taken_0x6257e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6257ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6257E8u;
        // 0x6257ec: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6257e8) {
            ctx->pc = 0x6257F8u;
            goto label_6257f8;
        }
    }
    ctx->pc = 0x6257F0u;
label_6257f0:
    // 0x6257f0: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x6257f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_6257f4:
    // 0x6257f4: 0x63880b  movn        $s1, $v1, $v1
    ctx->pc = 0x6257f4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_6257f8:
    // 0x6257f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6257f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6257fc:
    // 0x6257fc: 0xc187fda  jal         func_61FF68
    ctx->pc = 0x6257FCu;
    SET_GPR_U32(ctx, 31, 0x625804u);
    ctx->pc = 0x625800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6257FCu;
    // 0x625800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61FF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61FF68u, 0x6257FCu, 0x625804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625804u;
label_625804:
    // 0x625804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x625804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625808: 0xc188000  jal         func_620000
    ctx->pc = 0x625808u;
    SET_GPR_U32(ctx, 31, 0x625810u);
    ctx->pc = 0x62580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x625808u;
    // 0x62580c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x620000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620000u, 0x625808u, 0x625810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625810u;
label_625810:
    // 0x625810: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x625810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x625814: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x625814u;
    {
        const bool branch_taken_0x625814 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x625814) {
            ctx->pc = 0x625818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x625814u;
            // 0x625818: 0x92420189  lbu         $v0, 0x189($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 393)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x625830u;
            goto label_625830;
        }
    }
    ctx->pc = 0x62581Cu;
    // 0x62581c: 0xc18909c  jal         func_624270
    ctx->pc = 0x62581Cu;
    SET_GPR_U32(ctx, 31, 0x625824u);
    ctx->pc = 0x625820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62581Cu;
    // 0x625820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624270u, 0x62581Cu, 0x625824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625824u;
label_625824:
    // 0x625824: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x625824u;
    {
        const bool branch_taken_0x625824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625824u;
        // 0x625828: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625824) {
            ctx->pc = 0x62584Cu;
            goto label_62584c;
        }
    }
    ctx->pc = 0x62582Cu;
    // 0x62582c: 0x92420189  lbu         $v0, 0x189($s2)
    ctx->pc = 0x62582cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 393)));
label_625830:
    // 0x625830: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x625830u;
    {
        const bool branch_taken_0x625830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x625834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625830u;
        // 0x625834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625830) {
            ctx->pc = 0x62584Cu;
            goto label_62584c;
        }
    }
    ctx->pc = 0x625838u;
    // 0x625838: 0xc184010  jal         func_610040
    ctx->pc = 0x625838u;
    SET_GPR_U32(ctx, 31, 0x625840u);
    ctx->pc = 0x610040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610040u, 0x625838u, 0x625840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625840u;
label_625840:
    // 0x625840: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x625840u;
    {
        const bool branch_taken_0x625840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x625844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625840u;
        // 0x625844: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x625840) {
            ctx->pc = 0x62584Cu;
            goto label_62584c;
        }
    }
    ctx->pc = 0x625848u;
    // 0x625848: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x625848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_62584c:
    // 0x62584c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x62584cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x625850: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x625850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x625854: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x625854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x625858: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x625858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62585c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x62585cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x625860: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x625860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x625864: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x625864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x625868: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x625868u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62586c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x62586cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x625870: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x625870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x625874: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x625874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x625878: 0x3e00008  jr          $ra
    ctx->pc = 0x625878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625878u;
        // 0x62587c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x625878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x625880u;
}
