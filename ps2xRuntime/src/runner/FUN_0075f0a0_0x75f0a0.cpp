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

// Function: FUN_0075f0a0
// Address: 0x75f0a0 - 0x75f378
void FUN_0075f0a0_0x75f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075f0a0_0x75f0a0");
#endif

    switch (ctx->pc) {
        case 0x75f0f0u: goto label_75f0f0;
        case 0x75f0fcu: goto label_75f0fc;
        case 0x75f10cu: goto label_75f10c;
        case 0x75f118u: goto label_75f118;
        case 0x75f128u: goto label_75f128;
        case 0x75f134u: goto label_75f134;
        case 0x75f144u: goto label_75f144;
        case 0x75f154u: goto label_75f154;
        case 0x75f164u: goto label_75f164;
        case 0x75f174u: goto label_75f174;
        case 0x75f19cu: goto label_75f19c;
        case 0x75f1b8u: goto label_75f1b8;
        case 0x75f1c8u: goto label_75f1c8;
        case 0x75f1e0u: goto label_75f1e0;
        case 0x75f1fcu: goto label_75f1fc;
        case 0x75f20cu: goto label_75f20c;
        case 0x75f218u: goto label_75f218;
        case 0x75f230u: goto label_75f230;
        case 0x75f248u: goto label_75f248;
        case 0x75f254u: goto label_75f254;
        case 0x75f260u: goto label_75f260;
        case 0x75f270u: goto label_75f270;
        case 0x75f27cu: goto label_75f27c;
        case 0x75f288u: goto label_75f288;
        case 0x75f298u: goto label_75f298;
        case 0x75f2a4u: goto label_75f2a4;
        case 0x75f2b0u: goto label_75f2b0;
        case 0x75f2c4u: goto label_75f2c4;
        case 0x75f2d0u: goto label_75f2d0;
        case 0x75f2e0u: goto label_75f2e0;
        case 0x75f2ecu: goto label_75f2ec;
        case 0x75f308u: goto label_75f308;
        case 0x75f318u: goto label_75f318;
        case 0x75f340u: goto label_75f340;
        case 0x75f354u: goto label_75f354;
        default: break;
    }

    ctx->pc = 0x75f0a0u;

    // 0x75f0a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x75f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x75f0a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x75f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75f0a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x75f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x75f0ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x75f0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x75f0b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x75f0b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f0b4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x75f0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x75f0b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x75f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x75f0bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x75f0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x75f0c0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x75f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x75f0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75f0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75f0c8: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x75f0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x75f0cc: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x75F0CCu;
    {
        const bool branch_taken_0x75f0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x75F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F0CCu;
        // 0x75f0d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f0cc) {
            ctx->pc = 0x75F17Cu;
            goto label_75f17c;
        }
    }
    ctx->pc = 0x75F0D4u;
    // 0x75f0d4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x75f0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x75f0d8: 0xae800090  sw          $zero, 0x90($s4)
    ctx->pc = 0x75f0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 144), GPR_U32(ctx, 0));
    // 0x75f0dc: 0x2610aae8  addiu       $s0, $s0, -0x5518
    ctx->pc = 0x75f0dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945512));
    // 0x75f0e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x75f0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75f0e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f0e8: 0xc205048  jal         func_814120
    ctx->pc = 0x75F0E8u;
    SET_GPR_U32(ctx, 31, 0x75F0F0u);
    ctx->pc = 0x75F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F0E8u;
    // 0x75f0ec: 0x269504b8  addiu       $s5, $s4, 0x4B8 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x75F0E8u, 0x75F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F0F0u;
label_75f0f0:
    // 0x75f0f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75f0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f0f4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x75F0F4u;
    SET_GPR_U32(ctx, 31, 0x75F0FCu);
    ctx->pc = 0x75F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F0F4u;
    // 0x75f0f8: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x75F0F4u, 0x75F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F0FCu;
label_75f0fc:
    // 0x75f0fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x75f0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f104: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x75F104u;
    SET_GPR_U32(ctx, 31, 0x75F10Cu);
    ctx->pc = 0x75F108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F104u;
    // 0x75f108: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x75F104u, 0x75F10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F10Cu;
label_75f10c:
    // 0x75f10c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75f10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f110: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x75F110u;
    SET_GPR_U32(ctx, 31, 0x75F118u);
    ctx->pc = 0x75F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F110u;
    // 0x75f114: 0x24050300  addiu       $a1, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x75F110u, 0x75F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F118u;
label_75f118:
    // 0x75f118: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x75f118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f11c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f120: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x75F120u;
    SET_GPR_U32(ctx, 31, 0x75F128u);
    ctx->pc = 0x75F124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F120u;
    // 0x75f124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x75F120u, 0x75F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F128u;
label_75f128:
    // 0x75f128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75f128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f12c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x75F12Cu;
    SET_GPR_U32(ctx, 31, 0x75F134u);
    ctx->pc = 0x75F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F12Cu;
    // 0x75f130: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x75F12Cu, 0x75F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F134u;
label_75f134:
    // 0x75f134: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x75f134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f138: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f13c: 0xc204da8  jal         func_8136A0
    ctx->pc = 0x75F13Cu;
    SET_GPR_U32(ctx, 31, 0x75F144u);
    ctx->pc = 0x75F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F13Cu;
    // 0x75f140: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136A0u, 0x75F13Cu, 0x75F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F144u;
label_75f144:
    // 0x75f144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f148: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f14c: 0xc2050a0  jal         func_814280
    ctx->pc = 0x75F14Cu;
    SET_GPR_U32(ctx, 31, 0x75F154u);
    ctx->pc = 0x75F150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F14Cu;
    // 0x75f150: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x75F14Cu, 0x75F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F154u;
label_75f154:
    // 0x75f154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f158: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x75f158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75f15c: 0xc2050a0  jal         func_814280
    ctx->pc = 0x75F15Cu;
    SET_GPR_U32(ctx, 31, 0x75F164u);
    ctx->pc = 0x75F160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F15Cu;
    // 0x75f160: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x75F15Cu, 0x75F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F164u;
label_75f164:
    // 0x75f164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f168: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x75f168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75f16c: 0xc2050a0  jal         func_814280
    ctx->pc = 0x75F16Cu;
    SET_GPR_U32(ctx, 31, 0x75F174u);
    ctx->pc = 0x75F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F16Cu;
    // 0x75f170: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x75F16Cu, 0x75F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F174u;
label_75f174:
    // 0x75f174: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x75F174u;
    {
        const bool branch_taken_0x75f174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F174u;
        // 0x75f178: 0x8e830020  lw          $v1, 0x20($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f174) {
            ctx->pc = 0x75F1E4u;
            goto label_75f1e4;
        }
    }
    ctx->pc = 0x75F17Cu;
label_75f17c:
    // 0x75f17c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x75f17cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x75f180: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x75f180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x75f184: 0x2484aa30  addiu       $a0, $a0, -0x55D0
    ctx->pc = 0x75f184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945328));
    // 0x75f188: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f18c: 0x269104b8  addiu       $s1, $s4, 0x4B8
    ctx->pc = 0x75f18cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1208));
    // 0x75f190: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x75f190u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f194: 0xc204876  jal         func_8121D8
    ctx->pc = 0x75F194u;
    SET_GPR_U32(ctx, 31, 0x75F19Cu);
    ctx->pc = 0x75F198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F194u;
    // 0x75f198: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x75F194u, 0x75F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F19Cu;
label_75f19c:
    // 0x75f19c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x75f19cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x75f1a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x75f1a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f1a4: 0x26107d58  addiu       $s0, $s0, 0x7D58
    ctx->pc = 0x75f1a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32088));
    // 0x75f1a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75f1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f1ac: 0xae900090  sw          $s0, 0x90($s4)
    ctx->pc = 0x75f1acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 144), GPR_U32(ctx, 16));
    // 0x75f1b0: 0xc205048  jal         func_814120
    ctx->pc = 0x75F1B0u;
    SET_GPR_U32(ctx, 31, 0x75F1B8u);
    ctx->pc = 0x75F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F1B0u;
    // 0x75f1b4: 0x8e450030  lw          $a1, 0x30($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x75F1B0u, 0x75F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F1B8u;
label_75f1b8:
    // 0x75f1b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x75f1b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f1bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x75f1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f1c0: 0xc204d0c  jal         func_813430
    ctx->pc = 0x75F1C0u;
    SET_GPR_U32(ctx, 31, 0x75F1C8u);
    ctx->pc = 0x75F1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F1C0u;
    // 0x75f1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x75F1C0u, 0x75F1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F1C8u;
label_75f1c8:
    // 0x75f1c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75f1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f1cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f1d0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x75f1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75f1d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75f1d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f1d8: 0xc2050ba  jal         func_8142E8
    ctx->pc = 0x75F1D8u;
    SET_GPR_U32(ctx, 31, 0x75F1E0u);
    ctx->pc = 0x75F1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F1D8u;
    // 0x75f1dc: 0x2408ffcb  addiu       $t0, $zero, -0x35 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967243));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142E8u, 0x75F1D8u, 0x75F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F1E0u;
label_75f1e0:
    // 0x75f1e0: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x75f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_75f1e4:
    // 0x75f1e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x75f1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75f1e8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x75F1E8u;
    {
        const bool branch_taken_0x75f1e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x75F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F1E8u;
        // 0x75f1ec: 0x26900094  addiu       $s0, $s4, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f1e8) {
            ctx->pc = 0x75F220u;
            goto label_75f220;
        }
    }
    ctx->pc = 0x75F1F0u;
    // 0x75f1f0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x75f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x75f1f4: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75F1F4u;
    SET_GPR_U32(ctx, 31, 0x75F1FCu);
    ctx->pc = 0x75F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F1F4u;
    // 0x75f1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75F1F4u, 0x75F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F1FCu;
label_75f1fc:
    // 0x75f1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f204: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75F204u;
    SET_GPR_U32(ctx, 31, 0x75F20Cu);
    ctx->pc = 0x75F208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F204u;
    // 0x75f208: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75F204u, 0x75F20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F20Cu;
label_75f20c:
    // 0x75f20c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f210: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75F210u;
    SET_GPR_U32(ctx, 31, 0x75F218u);
    ctx->pc = 0x75F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F210u;
    // 0x75f214: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75F210u, 0x75F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F218u;
label_75f218:
    // 0x75f218: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x75F218u;
    {
        const bool branch_taken_0x75f218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F218u;
        // 0x75f21c: 0x269003e4  addiu       $s0, $s4, 0x3E4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 996));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f218) {
            ctx->pc = 0x75F2D4u;
            goto label_75f2d4;
        }
    }
    ctx->pc = 0x75F220u;
label_75f220:
    // 0x75f220: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x75f220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x75f224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f228: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75F228u;
    SET_GPR_U32(ctx, 31, 0x75F230u);
    ctx->pc = 0x75F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F228u;
    // 0x75f22c: 0x26910168  addiu       $s1, $s4, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75F228u, 0x75F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F230u;
label_75f230:
    // 0x75f230: 0x2692023c  addiu       $s2, $s4, 0x23C
    ctx->pc = 0x75f230u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 572));
    // 0x75f234: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x75f234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f23c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f240: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75F240u;
    SET_GPR_U32(ctx, 31, 0x75F248u);
    ctx->pc = 0x75F244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F240u;
    // 0x75f244: 0x26930310  addiu       $s3, $s4, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75F240u, 0x75F248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F248u;
label_75f248:
    // 0x75f248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f24c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75F24Cu;
    SET_GPR_U32(ctx, 31, 0x75F254u);
    ctx->pc = 0x75F250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F24Cu;
    // 0x75f250: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75F24Cu, 0x75F254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F254u;
label_75f254:
    // 0x75f254: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75f254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f258: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75F258u;
    SET_GPR_U32(ctx, 31, 0x75F260u);
    ctx->pc = 0x75F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F258u;
    // 0x75f25c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75F258u, 0x75F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F260u;
label_75f260:
    // 0x75f260: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x75f260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f264: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75f264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f268: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75F268u;
    SET_GPR_U32(ctx, 31, 0x75F270u);
    ctx->pc = 0x75F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F268u;
    // 0x75f26c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75F268u, 0x75F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F270u;
label_75f270:
    // 0x75f270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75f270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f274: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75F274u;
    SET_GPR_U32(ctx, 31, 0x75F27Cu);
    ctx->pc = 0x75F278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F274u;
    // 0x75f278: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75F274u, 0x75F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F27Cu;
label_75f27c:
    // 0x75f27c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75f27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f280: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75F280u;
    SET_GPR_U32(ctx, 31, 0x75F288u);
    ctx->pc = 0x75F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F280u;
    // 0x75f284: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75F280u, 0x75F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F288u;
label_75f288:
    // 0x75f288: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x75f288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f28c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75f28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f290: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75F290u;
    SET_GPR_U32(ctx, 31, 0x75F298u);
    ctx->pc = 0x75F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F290u;
    // 0x75f294: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75F290u, 0x75F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F298u;
label_75f298:
    // 0x75f298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75f298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f29c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75F29Cu;
    SET_GPR_U32(ctx, 31, 0x75F2A4u);
    ctx->pc = 0x75F2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F29Cu;
    // 0x75f2a0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75F29Cu, 0x75F2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F2A4u;
label_75f2a4:
    // 0x75f2a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x75f2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f2a8: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75F2A8u;
    SET_GPR_U32(ctx, 31, 0x75F2B0u);
    ctx->pc = 0x75F2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F2A8u;
    // 0x75f2ac: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75F2A8u, 0x75F2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F2B0u;
label_75f2b0:
    // 0x75f2b0: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x75f2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x75f2b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x75f2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f2b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f2bc: 0xc20569a  jal         func_815A68
    ctx->pc = 0x75F2BCu;
    SET_GPR_U32(ctx, 31, 0x75F2C4u);
    ctx->pc = 0x75F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F2BCu;
    // 0x75f2c0: 0x24c6aae8  addiu       $a2, $a2, -0x5518 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x75F2BCu, 0x75F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F2C4u;
label_75f2c4:
    // 0x75f2c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x75f2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f2c8: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75F2C8u;
    SET_GPR_U32(ctx, 31, 0x75F2D0u);
    ctx->pc = 0x75F2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F2C8u;
    // 0x75f2cc: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75F2C8u, 0x75F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F2D0u;
label_75f2d0:
    // 0x75f2d0: 0x269003e4  addiu       $s0, $s4, 0x3E4
    ctx->pc = 0x75f2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 996));
label_75f2d4:
    // 0x75f2d4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x75f2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x75f2d8: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x75F2D8u;
    SET_GPR_U32(ctx, 31, 0x75F2E0u);
    ctx->pc = 0x75F2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F2D8u;
    // 0x75f2dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x75F2D8u, 0x75F2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F2E0u;
label_75f2e0:
    // 0x75f2e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75f2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f2e4: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x75F2E4u;
    SET_GPR_U32(ctx, 31, 0x75F2ECu);
    ctx->pc = 0x75F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F2E4u;
    // 0x75f2e8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x75F2E4u, 0x75F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F2ECu;
label_75f2ec:
    // 0x75f2ec: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x75f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x75f2f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x75f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75f2f4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x75F2F4u;
    {
        const bool branch_taken_0x75f2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x75F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F2F4u;
        // 0x75f2f8: 0x268400ac  addiu       $a0, $s4, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f2f4) {
            ctx->pc = 0x75F31Cu;
            goto label_75f31c;
        }
    }
    ctx->pc = 0x75F2FCu;
    // 0x75f2fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x75f2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f300: 0xc204702  jal         func_811C08
    ctx->pc = 0x75F300u;
    SET_GPR_U32(ctx, 31, 0x75F308u);
    ctx->pc = 0x75F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F300u;
    // 0x75f304: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75F300u, 0x75F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F308u;
label_75f308:
    // 0x75f308: 0x268403fc  addiu       $a0, $s4, 0x3FC
    ctx->pc = 0x75f308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1020));
    // 0x75f30c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75f30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f310: 0xc204702  jal         func_811C08
    ctx->pc = 0x75F310u;
    SET_GPR_U32(ctx, 31, 0x75F318u);
    ctx->pc = 0x75F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F310u;
    // 0x75f314: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75F310u, 0x75F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F318u;
label_75f318:
    // 0x75f318: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x75f318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_75f31c:
    // 0x75f31c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75f320: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x75F320u;
    {
        const bool branch_taken_0x75f320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x75f320) {
            ctx->pc = 0x75F324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75F320u;
            // 0x75f324: 0x8e860024  lw          $a2, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75F348u;
            goto label_75f348;
        }
    }
    ctx->pc = 0x75F328u;
    // 0x75f328: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x75F328u;
    {
        const bool branch_taken_0x75f328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x75F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F328u;
        // 0x75f32c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f328) {
            ctx->pc = 0x75F358u;
            goto label_75f358;
        }
    }
    ctx->pc = 0x75F330u;
    // 0x75f330: 0x8e860024  lw          $a2, 0x24($s4)
    ctx->pc = 0x75f330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x75f334: 0x268400ac  addiu       $a0, $s4, 0xAC
    ctx->pc = 0x75f334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 172));
    // 0x75f338: 0xc204702  jal         func_811C08
    ctx->pc = 0x75F338u;
    SET_GPR_U32(ctx, 31, 0x75F340u);
    ctx->pc = 0x75F33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F338u;
    // 0x75f33c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75F338u, 0x75F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F340u;
label_75f340:
    // 0x75f340: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x75F340u;
    {
        const bool branch_taken_0x75f340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75F344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F340u;
        // 0x75f344: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f340) {
            ctx->pc = 0x75F358u;
            goto label_75f358;
        }
    }
    ctx->pc = 0x75F348u;
label_75f348:
    // 0x75f348: 0x268400ac  addiu       $a0, $s4, 0xAC
    ctx->pc = 0x75f348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 172));
    // 0x75f34c: 0xc204702  jal         func_811C08
    ctx->pc = 0x75F34Cu;
    SET_GPR_U32(ctx, 31, 0x75F354u);
    ctx->pc = 0x75F350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F34Cu;
    // 0x75f350: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x75F34Cu, 0x75F354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F354u;
label_75f354:
    // 0x75f354: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x75f354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_75f358:
    // 0x75f358: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x75f358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75f35c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x75f35cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75f360: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x75f360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75f364: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x75f364u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75f368: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x75f368u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75f36c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75f36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75f370: 0x3e00008  jr          $ra
    ctx->pc = 0x75F370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F370u;
        // 0x75f374: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75F370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75F378u;
}
