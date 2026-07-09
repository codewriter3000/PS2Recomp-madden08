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

// Function: sub_00704010
// Address: 0x704010 - 0x704228
void sub_00704010_0x704010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00704010_0x704010");
#endif

    switch (ctx->pc) {
        case 0x704028u: goto label_704028;
        case 0x704068u: goto label_704068;
        case 0x704078u: goto label_704078;
        case 0x704090u: goto label_704090;
        case 0x7040a0u: goto label_7040a0;
        case 0x7040b0u: goto label_7040b0;
        case 0x7040c8u: goto label_7040c8;
        case 0x7040dcu: goto label_7040dc;
        case 0x7040e8u: goto label_7040e8;
        case 0x704124u: goto label_704124;
        case 0x704130u: goto label_704130;
        case 0x704140u: goto label_704140;
        case 0x70414cu: goto label_70414c;
        case 0x70415cu: goto label_70415c;
        case 0x70416cu: goto label_70416c;
        case 0x704184u: goto label_704184;
        case 0x70419cu: goto label_70419c;
        case 0x7041b4u: goto label_7041b4;
        case 0x7041ccu: goto label_7041cc;
        case 0x7041dcu: goto label_7041dc;
        case 0x7041e4u: goto label_7041e4;
        case 0x7041f8u: goto label_7041f8;
        case 0x704210u: goto label_704210;
        default: break;
    }

    ctx->pc = 0x704010u;

    // 0x704010: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x704010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x704014: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x704014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x704018: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x704018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x70401c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x70401cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x704020: 0xc1c0f4c  jal         func_703D30
    ctx->pc = 0x704020u;
    SET_GPR_U32(ctx, 31, 0x704028u);
    ctx->pc = 0x703D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703D30u, 0x704020u, 0x704028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704028u;
label_704028:
    // 0x704028: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x704028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x70402c: 0x8cc62b14  lw          $a2, 0x2B14($a2)
    ctx->pc = 0x70402cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912B14u));
    // 0x704030: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x704030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x704034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x704034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704038: 0x2783c89c  addiu       $v1, $gp, -0x3764
    ctx->pc = 0x704038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953116));
    // 0x70403c: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x70403cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x704040: 0x24428450  addiu       $v0, $v0, -0x7BB0
    ctx->pc = 0x704040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935632));
    // 0x704044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x704044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x704048: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x704048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x70404c: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x70404cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x704050: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x704050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x704054: 0xa045000c  sb          $a1, 0xC($v0)
    ctx->pc = 0x704054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x93845Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93845Cu, _value); } while (0);
    // 0x704058: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x704058u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938458u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938458u, _value); } while (0);
    // 0x70405c: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x70405cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x704060: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x704060u;
    SET_GPR_U32(ctx, 31, 0x704068u);
    ctx->pc = 0x704064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704060u;
    // 0x704064: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x704060u, 0x704068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704068u;
label_704068:
    // 0x704068: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x704068u;
    {
        const bool branch_taken_0x704068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x704068) {
            ctx->pc = 0x704098u;
            goto label_704098;
        }
    }
    ctx->pc = 0x704070u;
    // 0x704070: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x704070u;
    SET_GPR_U32(ctx, 31, 0x704078u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x704070u, 0x704078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704078u;
label_704078:
    // 0x704078: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x704078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x70407c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70407cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704080: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x704080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x704084: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x704084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x704088: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x704088u;
    SET_GPR_U32(ctx, 31, 0x704090u);
    ctx->pc = 0x70408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704088u;
    // 0x70408c: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x704088u, 0x704090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704090u;
label_704090:
    // 0x704090: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x704090u;
    {
        const bool branch_taken_0x704090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704090u;
        // 0x704094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704090) {
            ctx->pc = 0x7040CCu;
            goto label_7040cc;
        }
    }
    ctx->pc = 0x704098u;
label_704098:
    // 0x704098: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x704098u;
    SET_GPR_U32(ctx, 31, 0x7040A0u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x704098u, 0x7040A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7040A0u;
label_7040a0:
    // 0x7040a0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7040A0u;
    {
        const bool branch_taken_0x7040a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7040A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7040A0u;
        // 0x7040a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7040a0) {
            ctx->pc = 0x7040CCu;
            goto label_7040cc;
        }
    }
    ctx->pc = 0x7040A8u;
    // 0x7040a8: 0xc0b4eec  jal         func_2D3BB0
    ctx->pc = 0x7040A8u;
    SET_GPR_U32(ctx, 31, 0x7040B0u);
    ctx->pc = 0x2D3BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3BB0u, 0x7040A8u, 0x7040B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7040B0u;
label_7040b0:
    // 0x7040b0: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x7040b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x7040b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7040b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7040b8: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x7040b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x7040bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7040bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7040c0: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x7040C0u;
    SET_GPR_U32(ctx, 31, 0x7040C8u);
    ctx->pc = 0x7040C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7040C0u;
    // 0x7040c4: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x7040C0u, 0x7040C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7040C8u;
label_7040c8:
    // 0x7040c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7040c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7040cc:
    // 0x7040cc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x7040ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7040d0: 0xa382c8a8  sb          $v0, -0x3758($gp)
    ctx->pc = 0x7040d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953128), (uint8_t)GPR_U32(ctx, 2));
    // 0x7040d4: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x7040D4u;
    SET_GPR_U32(ctx, 31, 0x7040DCu);
    ctx->pc = 0x7040D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7040D4u;
    // 0x7040d8: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x7040D4u, 0x7040DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7040DCu;
label_7040dc:
    // 0x7040dc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x7040dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7040e0: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x7040E0u;
    SET_GPR_U32(ctx, 31, 0x7040E8u);
    ctx->pc = 0x7040E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7040E0u;
    // 0x7040e4: 0xaf80c89c  sw          $zero, -0x3764($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x7040E0u, 0x7040E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7040E8u;
label_7040e8:
    // 0x7040e8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x7040e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7040ec: 0x26038450  addiu       $v1, $s0, -0x7BB0
    ctx->pc = 0x7040ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935632));
    // 0x7040f0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7040f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x7040f4: 0x2483fffb  addiu       $v1, $a0, -0x5
    ctx->pc = 0x7040f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x7040f8: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x7040f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7040fc: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x7040FCu;
    {
        const bool branch_taken_0x7040fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7040FCu;
        // 0x704100: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7040fc) {
            ctx->pc = 0x704210u;
            goto label_704210;
        }
    }
    ctx->pc = 0x704104u;
    // 0x704104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x704104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x704108: 0x24423b20  addiu       $v0, $v0, 0x3B20
    ctx->pc = 0x704108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15136));
    // 0x70410c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x70410cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x704110: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x704110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x704114: 0x800008  jr          $a0
    ctx->pc = 0x704114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x70411Cu: goto label_70411c;
            case 0x704174u: goto label_704174;
            case 0x70418Cu: goto label_70418c;
            case 0x7041A4u: goto label_7041a4;
            case 0x7041BCu: goto label_7041bc;
            case 0x7041D4u: goto label_7041d4;
            case 0x704210u: goto label_704210;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704114u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x70411Cu;
label_70411c:
    // 0x70411c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x70411Cu;
    SET_GPR_U32(ctx, 31, 0x704124u);
    ctx->pc = 0x704120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70411Cu;
    // 0x704120: 0x83a40044  lb          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x70411Cu, 0x704124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704124u;
label_704124:
    // 0x704124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x704124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704128: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x704128u;
    SET_GPR_U32(ctx, 31, 0x704130u);
    ctx->pc = 0x70412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704128u;
    // 0x70412c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x704128u, 0x704130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704130u;
label_704130:
    // 0x704130: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x704130u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x704134: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x704134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x704138: 0xc1f2ad2  jal         func_7CAB48
    ctx->pc = 0x704138u;
    SET_GPR_U32(ctx, 31, 0x704140u);
    ctx->pc = 0x70413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704138u;
    // 0x70413c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB48u, 0x704138u, 0x704140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704140u;
label_704140:
    // 0x704140: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x704140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704144: 0xc193dfc  jal         func_64F7F0
    ctx->pc = 0x704144u;
    SET_GPR_U32(ctx, 31, 0x70414Cu);
    ctx->pc = 0x704148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704144u;
    // 0x704148: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F7F0u, 0x704144u, 0x70414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70414Cu;
label_70414c:
    // 0x70414c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x70414cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x704150: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x704150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x704154: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x704154u;
    SET_GPR_U32(ctx, 31, 0x70415Cu);
    ctx->pc = 0x704158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704154u;
    // 0x704158: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x704154u, 0x70415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70415Cu;
label_70415c:
    // 0x70415c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x70415cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x704160: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x704160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704164: 0xc19bd8a  jal         func_66F628
    ctx->pc = 0x704164u;
    SET_GPR_U32(ctx, 31, 0x70416Cu);
    ctx->pc = 0x704168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704164u;
    // 0x704168: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F628u, 0x704164u, 0x70416Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70416Cu;
label_70416c:
    // 0x70416c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x70416Cu;
    {
        const bool branch_taken_0x70416c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70416Cu;
        // 0x704170: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70416c) {
            ctx->pc = 0x704214u;
            goto label_704214;
        }
    }
    ctx->pc = 0x704174u;
label_704174:
    // 0x704174: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x704174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x704178: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x704178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70417c: 0xc19bf00  jal         func_66FC00
    ctx->pc = 0x70417Cu;
    SET_GPR_U32(ctx, 31, 0x704184u);
    ctx->pc = 0x704180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70417Cu;
    // 0x704180: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FC00u, 0x70417Cu, 0x704184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704184u;
label_704184:
    // 0x704184: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x704184u;
    {
        const bool branch_taken_0x704184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704184u;
        // 0x704188: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704184) {
            ctx->pc = 0x704214u;
            goto label_704214;
        }
    }
    ctx->pc = 0x70418Cu;
label_70418c:
    // 0x70418c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x70418cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x704190: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x704190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704194: 0xc19b8a8  jal         func_66E2A0
    ctx->pc = 0x704194u;
    SET_GPR_U32(ctx, 31, 0x70419Cu);
    ctx->pc = 0x704198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704194u;
    // 0x704198: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E2A0u, 0x704194u, 0x70419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70419Cu;
label_70419c:
    // 0x70419c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x70419Cu;
    {
        const bool branch_taken_0x70419c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7041A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70419Cu;
        // 0x7041a0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70419c) {
            ctx->pc = 0x704214u;
            goto label_704214;
        }
    }
    ctx->pc = 0x7041A4u;
label_7041a4:
    // 0x7041a4: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7041a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7041a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7041a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7041ac: 0xc19b952  jal         func_66E548
    ctx->pc = 0x7041ACu;
    SET_GPR_U32(ctx, 31, 0x7041B4u);
    ctx->pc = 0x7041B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7041ACu;
    // 0x7041b0: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E548u, 0x7041ACu, 0x7041B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7041B4u;
label_7041b4:
    // 0x7041b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7041B4u;
    {
        const bool branch_taken_0x7041b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7041B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7041B4u;
        // 0x7041b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7041b4) {
            ctx->pc = 0x704214u;
            goto label_704214;
        }
    }
    ctx->pc = 0x7041BCu;
label_7041bc:
    // 0x7041bc: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7041bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7041c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7041c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7041c4: 0xc19b9ea  jal         func_66E7A8
    ctx->pc = 0x7041C4u;
    SET_GPR_U32(ctx, 31, 0x7041CCu);
    ctx->pc = 0x7041C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7041C4u;
    // 0x7041c8: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E7A8u, 0x7041C4u, 0x7041CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7041CCu;
label_7041cc:
    // 0x7041cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7041CCu;
    {
        const bool branch_taken_0x7041cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7041D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7041CCu;
        // 0x7041d0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7041cc) {
            ctx->pc = 0x704214u;
            goto label_704214;
        }
    }
    ctx->pc = 0x7041D4u;
label_7041d4:
    // 0x7041d4: 0xc1c0f64  jal         func_703D90
    ctx->pc = 0x7041D4u;
    SET_GPR_U32(ctx, 31, 0x7041DCu);
    ctx->pc = 0x7041D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7041D4u;
    // 0x7041d8: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703D90u, 0x7041D4u, 0x7041DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7041DCu;
label_7041dc:
    // 0x7041dc: 0xc1bbe00  jal         func_6EF800
    ctx->pc = 0x7041DCu;
    SET_GPR_U32(ctx, 31, 0x7041E4u);
    ctx->pc = 0x6EF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF800u, 0x7041DCu, 0x7041E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7041E4u;
label_7041e4:
    // 0x7041e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7041e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7041e8: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7041E8u;
    {
        const bool branch_taken_0x7041e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7041ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7041E8u;
        // 0x7041ec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7041e8) {
            ctx->pc = 0x704214u;
            goto label_704214;
        }
    }
    ctx->pc = 0x7041F0u;
    // 0x7041f0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7041F0u;
    SET_GPR_U32(ctx, 31, 0x7041F8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7041F0u, 0x7041F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7041F8u;
label_7041f8:
    // 0x7041f8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7041F8u;
    {
        const bool branch_taken_0x7041f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7041FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7041F8u;
        // 0x7041fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7041f8) {
            ctx->pc = 0x704214u;
            goto label_704214;
        }
    }
    ctx->pc = 0x704200u;
    // 0x704200: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x704200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x704204: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x704204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704208: 0xc1bafc4  jal         func_6EBF10
    ctx->pc = 0x704208u;
    SET_GPR_U32(ctx, 31, 0x704210u);
    ctx->pc = 0x70420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704208u;
    // 0x70420c: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBF10u, 0x704208u, 0x704210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704210u;
label_704210:
    // 0x704210: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x704210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_704214:
    // 0x704214: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x704214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x704218: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x704218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70421c: 0x3e00008  jr          $ra
    ctx->pc = 0x70421Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70421Cu;
        // 0x704220: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70421Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704224u;
    // 0x704224: 0x0  nop
    ctx->pc = 0x704224u;
    // NOP
}
