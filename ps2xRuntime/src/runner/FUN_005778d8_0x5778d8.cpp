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

// Function: FUN_005778d8
// Address: 0x5778d8 - 0x577aa8
void FUN_005778d8_0x5778d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005778d8_0x5778d8");
#endif

    switch (ctx->pc) {
        case 0x577904u: goto label_577904;
        case 0x577910u: goto label_577910;
        case 0x577918u: goto label_577918;
        case 0x577938u: goto label_577938;
        case 0x577958u: goto label_577958;
        case 0x577968u: goto label_577968;
        case 0x577980u: goto label_577980;
        case 0x577998u: goto label_577998;
        case 0x5779acu: goto label_5779ac;
        case 0x5779c0u: goto label_5779c0;
        case 0x5779d4u: goto label_5779d4;
        case 0x5779e8u: goto label_5779e8;
        case 0x5779f8u: goto label_5779f8;
        case 0x577a08u: goto label_577a08;
        case 0x577a18u: goto label_577a18;
        case 0x577a40u: goto label_577a40;
        case 0x577a58u: goto label_577a58;
        case 0x577a74u: goto label_577a74;
        case 0x577a8cu: goto label_577a8c;
        default: break;
    }

    ctx->pc = 0x5778d8u;

    // 0x5778d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5778d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5778dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5778dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5778e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5778e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5778e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5778e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5778e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5778e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5778ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5778ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5778f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5778f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5778f4: 0x10c00065  beqz        $a2, . + 4 + (0x65 << 2)
    ctx->pc = 0x5778F4u;
    {
        const bool branch_taken_0x5778f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5778F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5778F4u;
        // 0x5778f8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5778f4) {
            ctx->pc = 0x577A8Cu;
            goto label_577a8c;
        }
    }
    ctx->pc = 0x5778FCu;
    // 0x5778fc: 0xc1472fc  jal         func_51CBF0
    ctx->pc = 0x5778FCu;
    SET_GPR_U32(ctx, 31, 0x577904u);
    ctx->pc = 0x51CBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBF0u, 0x5778FCu, 0x577904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577904u;
label_577904:
    // 0x577904: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x577904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577908: 0xc14745a  jal         func_51D168
    ctx->pc = 0x577908u;
    SET_GPR_U32(ctx, 31, 0x577910u);
    ctx->pc = 0x57790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577908u;
    // 0x57790c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x577908u, 0x577910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577910u;
label_577910:
    // 0x577910: 0xc147460  jal         func_51D180
    ctx->pc = 0x577910u;
    SET_GPR_U32(ctx, 31, 0x577918u);
    ctx->pc = 0x577914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577910u;
    // 0x577914: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x577910u, 0x577918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577918u;
label_577918:
    // 0x577918: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x577918u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57791c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57791cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577920: 0x8f8292ec  lw          $v0, -0x6D14($gp)
    ctx->pc = 0x577920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939372)));
    // 0x577924: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x577924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577928: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x577928u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x57792c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x57792cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x577930: 0xc1d2590  jal         func_749640
    ctx->pc = 0x577930u;
    SET_GPR_U32(ctx, 31, 0x577938u);
    ctx->pc = 0x577934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577930u;
    // 0x577934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x577930u, 0x577938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577938u;
label_577938:
    // 0x577938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x577938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57793c: 0x16020027  bne         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x57793Cu;
    {
        const bool branch_taken_0x57793c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x577940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57793Cu;
        // 0x577940: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57793c) {
            ctx->pc = 0x5779DCu;
            goto label_5779dc;
        }
    }
    ctx->pc = 0x577944u;
    // 0x577944: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x577944u;
    {
        const bool branch_taken_0x577944 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x577948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577944u;
        // 0x577948: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577944) {
            ctx->pc = 0x5779DCu;
            goto label_5779dc;
        }
    }
    ctx->pc = 0x57794Cu;
    // 0x57794c: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x57794cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x577950: 0xc14df54  jal         func_537D50
    ctx->pc = 0x577950u;
    SET_GPR_U32(ctx, 31, 0x577958u);
    ctx->pc = 0x577954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577950u;
    // 0x577954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x577950u, 0x577958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577958u;
label_577958:
    // 0x577958: 0x9fa50000  lwu         $a1, 0x0($sp)
    ctx->pc = 0x577958u;
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57795c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57795cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577960: 0xc1d2590  jal         func_749640
    ctx->pc = 0x577960u;
    SET_GPR_U32(ctx, 31, 0x577968u);
    ctx->pc = 0x577964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577960u;
    // 0x577964: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x577960u, 0x577968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577968u;
label_577968:
    // 0x577968: 0x86050032  lh          $a1, 0x32($s0)
    ctx->pc = 0x577968u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x57796c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57796cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577970: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x577970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x577974: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x577974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x577978: 0xc1d2590  jal         func_749640
    ctx->pc = 0x577978u;
    SET_GPR_U32(ctx, 31, 0x577980u);
    ctx->pc = 0x57797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577978u;
    // 0x57797c: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x577978u, 0x577980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577980u;
label_577980:
    // 0x577980: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x577980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x577984: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x577984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x577988: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x577988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x57798c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57798cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577990: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x577990u;
    SET_GPR_U32(ctx, 31, 0x577998u);
    ctx->pc = 0x577994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577990u;
    // 0x577994: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x577990u, 0x577998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577998u;
label_577998:
    // 0x577998: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x577998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x57799c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57799cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5779a0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5779a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5779a4: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5779A4u;
    SET_GPR_U32(ctx, 31, 0x5779ACu);
    ctx->pc = 0x5779A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5779A4u;
    // 0x5779a8: 0x52b3b  dsra        $a1, $a1, 12 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> 12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5779A4u, 0x5779ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5779ACu;
label_5779ac:
    // 0x5779ac: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x5779acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x5779b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5779b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5779b4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5779b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5779b8: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5779B8u;
    SET_GPR_U32(ctx, 31, 0x5779C0u);
    ctx->pc = 0x5779BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5779B8u;
    // 0x5779bc: 0x52b3b  dsra        $a1, $a1, 12 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> 12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5779B8u, 0x5779C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5779C0u;
label_5779c0:
    // 0x5779c0: 0x8e050058  lw          $a1, 0x58($s0)
    ctx->pc = 0x5779c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x5779c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5779c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5779c8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5779c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5779cc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5779CCu;
    SET_GPR_U32(ctx, 31, 0x5779D4u);
    ctx->pc = 0x5779D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5779CCu;
    // 0x5779d0: 0x52b3b  dsra        $a1, $a1, 12 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> 12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5779CCu, 0x5779D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5779D4u;
label_5779d4:
    // 0x5779d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5779D4u;
    {
        const bool branch_taken_0x5779d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5779D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5779D4u;
        // 0x5779d8: 0x92630098  lbu         $v1, 0x98($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5779d4) {
            ctx->pc = 0x577A1Cu;
            goto label_577a1c;
        }
    }
    ctx->pc = 0x5779DCu;
label_5779dc:
    // 0x5779dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5779dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5779e0: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5779E0u;
    SET_GPR_U32(ctx, 31, 0x5779E8u);
    ctx->pc = 0x5779E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5779E0u;
    // 0x5779e4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5779E0u, 0x5779E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5779E8u;
label_5779e8:
    // 0x5779e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5779e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5779ec: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5779ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5779f0: 0xc1d2590  jal         func_749640
    ctx->pc = 0x5779F0u;
    SET_GPR_U32(ctx, 31, 0x5779F8u);
    ctx->pc = 0x5779F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5779F0u;
    // 0x5779f4: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x5779F0u, 0x5779F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5779F8u;
label_5779f8:
    // 0x5779f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5779f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5779fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5779fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577a00: 0xc1d2590  jal         func_749640
    ctx->pc = 0x577A00u;
    SET_GPR_U32(ctx, 31, 0x577A08u);
    ctx->pc = 0x577A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577A00u;
    // 0x577a04: 0x24060027  addiu       $a2, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x577A00u, 0x577A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577A08u;
label_577a08:
    // 0x577a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577a0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x577a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577a10: 0xc1d2590  jal         func_749640
    ctx->pc = 0x577A10u;
    SET_GPR_U32(ctx, 31, 0x577A18u);
    ctx->pc = 0x577A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577A10u;
    // 0x577a14: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x577A10u, 0x577A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577A18u;
label_577a18:
    // 0x577a18: 0x92630098  lbu         $v1, 0x98($s3)
    ctx->pc = 0x577a18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 152)));
label_577a1c:
    // 0x577a1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x577a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577a20: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x577A20u;
    {
        const bool branch_taken_0x577a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x577A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577A20u;
        // 0x577a24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577a20) {
            ctx->pc = 0x577A60u;
            goto label_577a60;
        }
    }
    ctx->pc = 0x577A28u;
    // 0x577a28: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x577a28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x577a2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x577a2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x577a30: 0xa2600098  sb          $zero, 0x98($s3)
    ctx->pc = 0x577a30u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 152), (uint8_t)GPR_U32(ctx, 0));
    // 0x577a34: 0x2665007c  addiu       $a1, $s3, 0x7C
    ctx->pc = 0x577a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
    // 0x577a38: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x577A38u;
    SET_GPR_U32(ctx, 31, 0x577A40u);
    ctx->pc = 0x577A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577A38u;
    // 0x577a3c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x577A38u, 0x577A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577A40u;
label_577a40:
    // 0x577a40: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x577a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x577a44: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x577a44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x577a48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577a4c: 0x26650088  addiu       $a1, $s3, 0x88
    ctx->pc = 0x577a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 136));
    // 0x577a50: 0xc11f23c  jal         func_47C8F0
    ctx->pc = 0x577A50u;
    SET_GPR_U32(ctx, 31, 0x577A58u);
    ctx->pc = 0x577A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577A50u;
    // 0x577a54: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C8F0u, 0x577A50u, 0x577A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577A58u;
label_577a58:
    // 0x577a58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x577A58u;
    {
        const bool branch_taken_0x577a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x577A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577A58u;
        // 0x577a5c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577a58) {
            ctx->pc = 0x577A90u;
            goto label_577a90;
        }
    }
    ctx->pc = 0x577A60u;
label_577a60:
    // 0x577a60: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x577a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x577a64: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x577a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x577a68: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x577a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x577a6c: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x577A6Cu;
    SET_GPR_U32(ctx, 31, 0x577A74u);
    ctx->pc = 0x577A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577A6Cu;
    // 0x577a70: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x577A6Cu, 0x577A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577A74u;
label_577a74:
    // 0x577a74: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x577a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x577a78: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x577a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x577a7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577a80: 0x2665006c  addiu       $a1, $s3, 0x6C
    ctx->pc = 0x577a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 108));
    // 0x577a84: 0xc11f23c  jal         func_47C8F0
    ctx->pc = 0x577A84u;
    SET_GPR_U32(ctx, 31, 0x577A8Cu);
    ctx->pc = 0x577A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577A84u;
    // 0x577a88: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C8F0u, 0x577A84u, 0x577A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577A8Cu;
label_577a8c:
    // 0x577a8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x577a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_577a90:
    // 0x577a90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x577a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x577a94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x577a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x577a98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x577a98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x577a9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x577a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x577AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577AA0u;
        // 0x577aa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577AA8u;
}
