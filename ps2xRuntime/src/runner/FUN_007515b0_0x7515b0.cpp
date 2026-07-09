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

// Function: FUN_007515b0
// Address: 0x7515b0 - 0x75173c
void FUN_007515b0_0x7515b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007515b0_0x7515b0");
#endif

    switch (ctx->pc) {
        case 0x7515e0u: goto label_7515e0;
        case 0x7515e8u: goto label_7515e8;
        case 0x7515f0u: goto label_7515f0;
        case 0x7515f8u: goto label_7515f8;
        case 0x751630u: goto label_751630;
        case 0x751664u: goto label_751664;
        case 0x75169cu: goto label_75169c;
        case 0x7516bcu: goto label_7516bc;
        case 0x7516ccu: goto label_7516cc;
        case 0x7516e4u: goto label_7516e4;
        case 0x7516f4u: goto label_7516f4;
        case 0x7516fcu: goto label_7516fc;
        case 0x751704u: goto label_751704;
        case 0x75170cu: goto label_75170c;
        case 0x751710u: goto label_751710;
        default: break;
    }

    ctx->pc = 0x7515b0u;

    // 0x7515b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7515b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7515b4: 0x9383cf90  lbu         $v1, -0x3070($gp)
    ctx->pc = 0x7515b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954896)));
    // 0x7515b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7515b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7515bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7515bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7515c0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7515c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7515c4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x7515C4u;
    {
        const bool branch_taken_0x7515c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7515C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7515C4u;
        // 0x7515c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7515c4) {
            ctx->pc = 0x75172Cu;
            goto label_75172c;
        }
    }
    ctx->pc = 0x7515CCu;
    // 0x7515cc: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7515ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7515d0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7515D0u;
    {
        const bool branch_taken_0x7515d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7515D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7515D0u;
        // 0x7515d4: 0x306200fd  andi        $v0, $v1, 0xFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7515d0) {
            ctx->pc = 0x75167Cu;
            goto label_75167c;
        }
    }
    ctx->pc = 0x7515D8u;
    // 0x7515d8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7515D8u;
    SET_GPR_U32(ctx, 31, 0x7515E0u);
    ctx->pc = 0x7515DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7515D8u;
    // 0x7515dc: 0xa382cf90  sb          $v0, -0x3070($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954896), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7515D8u, 0x7515E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515E0u;
label_7515e0:
    // 0x7515e0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7515E0u;
    SET_GPR_U32(ctx, 31, 0x7515E8u);
    ctx->pc = 0x7515E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7515E0u;
    // 0x7515e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7515E0u, 0x7515E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515E8u;
label_7515e8:
    // 0x7515e8: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x7515E8u;
    SET_GPR_U32(ctx, 31, 0x7515F0u);
    ctx->pc = 0x7515ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7515E8u;
    // 0x7515ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x7515E8u, 0x7515F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515F0u;
label_7515f0:
    // 0x7515f0: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x7515F0u;
    SET_GPR_U32(ctx, 31, 0x7515F8u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x7515F0u, 0x7515F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7515F8u;
label_7515f8:
    // 0x7515f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7515f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7515fc: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x7515fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x751600: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x751600u;
    {
        const bool branch_taken_0x751600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x751600) {
            ctx->pc = 0x751604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751600u;
            // 0x751604: 0x3c0201fb  lui         $v0, 0x1FB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)507 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751608u;
            goto label_751608;
        }
    }
    ctx->pc = 0x751608u;
label_751608:
    // 0x751608: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x75160c: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x75160cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x751610: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x751610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x751614: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x751614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x751618: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x751618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x75161c: 0xa78255b0  sh          $v0, 0x55B0($gp)
    ctx->pc = 0x75161cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 21936), (uint16_t)GPR_U32(ctx, 2));
    // 0x751620: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x751620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x751624: 0xa78355b2  sh          $v1, 0x55B2($gp)
    ctx->pc = 0x751624u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 21938), (uint16_t)GPR_U32(ctx, 3));
    // 0x751628: 0xc1d4240  jal         func_750900
    ctx->pc = 0x751628u;
    SET_GPR_U32(ctx, 31, 0x751630u);
    ctx->pc = 0x75162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751628u;
    // 0x75162c: 0x24060096  addiu       $a2, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750900u, 0x751628u, 0x751630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751630u;
label_751630:
    // 0x751630: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x751630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x751634: 0x3403b800  ori         $v1, $zero, 0xB800
    ctx->pc = 0x751634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)47104);
    // 0x751638: 0x31c78  dsll        $v1, $v1, 17
    ctx->pc = 0x751638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 17);
    // 0x75163c: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x75163cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x751640: 0x8c45a3e0  lw          $a1, -0x5C20($v0)
    ctx->pc = 0x751640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294943712)));
    // 0x751644: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x751644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x751648: 0x8cc62d24  lw          $a2, 0x2D24($a2)
    ctx->pc = 0x751648u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D24u));
    // 0x75164c: 0x2442a3e0  addiu       $v0, $v0, -0x5C20
    ctx->pc = 0x75164cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943712));
    // 0x751650: 0x30a57fff  andi        $a1, $a1, 0x7FFF
    ctx->pc = 0x751650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32767);
    // 0x751654: 0xfc430050  sd          $v1, 0x50($v0)
    ctx->pc = 0x751654u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 3));
    // 0x751658: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x751658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75165c: 0xc1d42ec  jal         func_750BB0
    ctx->pc = 0x75165Cu;
    SET_GPR_U32(ctx, 31, 0x751664u);
    ctx->pc = 0x751660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75165Cu;
    // 0x751660: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750BB0u, 0x75165Cu, 0x751664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751664u;
label_751664:
    // 0x751664: 0x978455b0  lhu         $a0, 0x55B0($gp)
    ctx->pc = 0x751664u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21936)));
    // 0x751668: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x751668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75166c: 0x978555b2  lhu         $a1, 0x55B2($gp)
    ctx->pc = 0x75166cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21938)));
    // 0x751670: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x751670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751674: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x751674u;
    {
        const bool branch_taken_0x751674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x751678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751674u;
        // 0x751678: 0xaf8255b4  sw          $v0, 0x55B4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21940), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751674) {
            ctx->pc = 0x751694u;
            goto label_751694;
        }
    }
    ctx->pc = 0x75167Cu;
label_75167c:
    // 0x75167c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x75167Cu;
    {
        const bool branch_taken_0x75167c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x751680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75167Cu;
        // 0x751680: 0x978455b0  lhu         $a0, 0x55B0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75167c) {
            ctx->pc = 0x7516B4u;
            goto label_7516b4;
        }
    }
    ctx->pc = 0x751684u;
    // 0x751684: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x751684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751688: 0x978555b2  lhu         $a1, 0x55B2($gp)
    ctx->pc = 0x751688u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21938)));
    // 0x75168c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x75168cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751690: 0x8ce72d24  lw          $a3, 0x2D24($a3)
    ctx->pc = 0x751690u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D24u));
label_751694:
    // 0x751694: 0xc1d424a  jal         func_750928
    ctx->pc = 0x751694u;
    SET_GPR_U32(ctx, 31, 0x75169Cu);
    ctx->pc = 0x750928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750928u, 0x751694u, 0x75169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75169Cu;
label_75169c:
    // 0x75169c: 0x978355b2  lhu         $v1, 0x55B2($gp)
    ctx->pc = 0x75169cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 21938)));
    // 0x7516a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7516a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7516a4: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x7516a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x7516a8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7516a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x7516ac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x7516ACu;
    {
        const bool branch_taken_0x7516ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7516B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7516ACu;
        // 0x7516b0: 0xa78355b2  sh          $v1, 0x55B2($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 21938), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7516ac) {
            ctx->pc = 0x75172Cu;
            goto label_75172c;
        }
    }
    ctx->pc = 0x7516B4u;
label_7516b4:
    // 0x7516b4: 0xc1ecc88  jal         func_7B3220
    ctx->pc = 0x7516B4u;
    SET_GPR_U32(ctx, 31, 0x7516BCu);
    ctx->pc = 0x7516B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516B4u;
    // 0x7516b8: 0x8f8455b4  lw          $a0, 0x55B4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3220u, 0x7516B4u, 0x7516BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516BCu;
label_7516bc:
    // 0x7516bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7516bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7516c0: 0xac222d24  sw          $v0, 0x2D24($at)
    ctx->pc = 0x7516c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D24u, _value); } while (0);
    // 0x7516c4: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7516C4u;
    SET_GPR_U32(ctx, 31, 0x7516CCu);
    ctx->pc = 0x7516C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516C4u;
    // 0x7516c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7516C4u, 0x7516CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516CCu;
label_7516cc:
    // 0x7516cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7516ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7516d0: 0x8ca5f3b0  lw          $a1, -0xC50($a1)
    ctx->pc = 0x7516d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x7516d4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7516D4u;
    {
        const bool branch_taken_0x7516d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7516D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7516D4u;
        // 0x7516d8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7516d4) {
            ctx->pc = 0x7516ECu;
            goto label_7516ec;
        }
    }
    ctx->pc = 0x7516DCu;
    // 0x7516dc: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7516DCu;
    SET_GPR_U32(ctx, 31, 0x7516E4u);
    ctx->pc = 0x7516E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516DCu;
    // 0x7516e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7516DCu, 0x7516E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516E4u;
label_7516e4:
    // 0x7516e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7516E4u;
    {
        const bool branch_taken_0x7516e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7516e4) {
            ctx->pc = 0x7516F4u;
            goto label_7516f4;
        }
    }
    ctx->pc = 0x7516ECu;
label_7516ec:
    // 0x7516ec: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x7516ECu;
    SET_GPR_U32(ctx, 31, 0x7516F4u);
    ctx->pc = 0x7516F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516ECu;
    // 0x7516f0: 0x3c0501fb  lui         $a1, 0x1FB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)507 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x7516ECu, 0x7516F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516F4u;
label_7516f4:
    // 0x7516f4: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7516F4u;
    SET_GPR_U32(ctx, 31, 0x7516FCu);
    ctx->pc = 0x7516F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7516F4u;
    // 0x7516f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7516F4u, 0x7516FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7516FCu;
label_7516fc:
    // 0x7516fc: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x7516FCu;
    SET_GPR_U32(ctx, 31, 0x751704u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x7516FCu, 0x751704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751704u;
label_751704:
    // 0x751704: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x751704u;
    SET_GPR_U32(ctx, 31, 0x75170Cu);
    ctx->pc = 0x751708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751704u;
    // 0x751708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x751704u, 0x75170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75170Cu;
label_75170c:
    // 0x75170c: 0x0  nop
    ctx->pc = 0x75170cu;
    // NOP
label_751710:
    // 0x751710: 0x0  nop
    ctx->pc = 0x751710u;
    // NOP
    // 0x751714: 0x0  nop
    ctx->pc = 0x751714u;
    // NOP
    // 0x751718: 0x0  nop
    ctx->pc = 0x751718u;
    // NOP
    // 0x75171c: 0x0  nop
    ctx->pc = 0x75171cu;
    // NOP
    // 0x751720: 0x0  nop
    ctx->pc = 0x751720u;
    // NOP
    // 0x751724: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x751724u;
    {
        const bool branch_taken_0x751724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x751724) {
            ctx->pc = 0x751710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_751710;
        }
    }
    ctx->pc = 0x75172Cu;
label_75172c:
    // 0x75172c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75172cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x751730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751734: 0x3e00008  jr          $ra
    ctx->pc = 0x751734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751734u;
        // 0x751738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75173Cu;
}
