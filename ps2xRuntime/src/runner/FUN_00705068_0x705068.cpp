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

// Function: FUN_00705068
// Address: 0x705068 - 0x7051d0
void FUN_00705068_0x705068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00705068_0x705068");
#endif

    switch (ctx->pc) {
        case 0x705080u: goto label_705080;
        case 0x7050c8u: goto label_7050c8;
        case 0x7050e0u: goto label_7050e0;
        case 0x7050f0u: goto label_7050f0;
        case 0x7050f8u: goto label_7050f8;
        case 0x705180u: goto label_705180;
        case 0x7051bcu: goto label_7051bc;
        default: break;
    }

    ctx->pc = 0x705068u;

    // 0x705068: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x705068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70506c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x70506cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x705070: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x705070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x705074: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x705074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x705078: 0xc1c13aa  jal         func_704EA8
    ctx->pc = 0x705078u;
    SET_GPR_U32(ctx, 31, 0x705080u);
    ctx->pc = 0x70507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705078u;
    // 0x70507c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x704EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704EA8u, 0x705078u, 0x705080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705080u;
label_705080:
    // 0x705080: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x705080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x705084: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x705084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x705088: 0x8c842b18  lw          $a0, 0x2B18($a0)
    ctx->pc = 0x705088u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B18u));
    // 0x70508c: 0x24508480  addiu       $s0, $v0, -0x7B80
    ctx->pc = 0x70508cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935680));
    // 0x705090: 0x2783c8c0  addiu       $v1, $gp, -0x3740
    ctx->pc = 0x705090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953152));
    // 0x705094: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x705094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x705098: 0x9385c8d4  lbu         $a1, -0x372C($gp)
    ctx->pc = 0x705098u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953172)));
    // 0x70509c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x70509cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7050a0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7050a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x7050a4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7050a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7050a8: 0xa3b10010  sb          $s1, 0x10($sp)
    ctx->pc = 0x7050a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 17));
    // 0x7050ac: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x7050acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x7050b0: 0xaf80c8c0  sw          $zero, -0x3740($gp)
    ctx->pc = 0x7050b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953152), GPR_U32(ctx, 0));
    // 0x7050b4: 0xa211000c  sb          $s1, 0xC($s0)
    ctx->pc = 0x7050b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x93848Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93848Cu, _value); } while (0);
    // 0x7050b8: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7050B8u;
    {
        const bool branch_taken_0x7050b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7050BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7050B8u;
        // 0x7050bc: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7050b8) {
            ctx->pc = 0x7050E4u;
            goto label_7050e4;
        }
    }
    ctx->pc = 0x7050C0u;
    // 0x7050c0: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x7050C0u;
    SET_GPR_U32(ctx, 31, 0x7050C8u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x7050C0u, 0x7050C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7050C8u;
label_7050c8:
    // 0x7050c8: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x7050c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x7050cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7050ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7050d0: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x7050d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x7050d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7050d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7050d8: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x7050D8u;
    SET_GPR_U32(ctx, 31, 0x7050E0u);
    ctx->pc = 0x7050DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7050D8u;
    // 0x7050dc: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x7050D8u, 0x7050E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7050E0u;
label_7050e0:
    // 0x7050e0: 0xa391c8d4  sb          $s1, -0x372C($gp)
    ctx->pc = 0x7050e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953172), (uint8_t)GPR_U32(ctx, 17));
label_7050e4:
    // 0x7050e4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7050e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7050e8: 0xc1c2510  jal         func_709440
    ctx->pc = 0x7050E8u;
    SET_GPR_U32(ctx, 31, 0x7050F0u);
    ctx->pc = 0x7050ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7050E8u;
    // 0x7050ec: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x7050E8u, 0x7050F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7050F0u;
label_7050f0:
    // 0x7050f0: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x7050F0u;
    SET_GPR_U32(ctx, 31, 0x7050F8u);
    ctx->pc = 0x7050F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7050F0u;
    // 0x7050f4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x7050F0u, 0x7050F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7050F8u;
label_7050f8:
    // 0x7050f8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x7050f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7050fc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7050fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x705100: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x705100u;
    {
        const bool branch_taken_0x705100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x705104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705100u;
        // 0x705104: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705100) {
            ctx->pc = 0x70514Cu;
            goto label_70514c;
        }
    }
    ctx->pc = 0x705108u;
    // 0x705108: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x705108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x70510c: 0x5482002c  bnel        $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x70510Cu;
    {
        const bool branch_taken_0x70510c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x70510c) {
            ctx->pc = 0x705110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70510Cu;
            // 0x705110: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7051C0u;
            goto label_7051c0;
        }
    }
    ctx->pc = 0x705114u;
    // 0x705114: 0x9382c8c5  lbu         $v0, -0x373B($gp)
    ctx->pc = 0x705114u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953157)));
    // 0x705118: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x705118u;
    {
        const bool branch_taken_0x705118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705118u;
        // 0x70511c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705118) {
            ctx->pc = 0x705158u;
            goto label_705158;
        }
    }
    ctx->pc = 0x705120u;
    // 0x705120: 0x8f82c8c8  lw          $v0, -0x3738($gp)
    ctx->pc = 0x705120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953160)));
    // 0x705124: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x705124u;
    {
        const bool branch_taken_0x705124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x705124) {
            ctx->pc = 0x705128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x705124u;
            // 0x705128: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705130u;
            goto label_705130;
        }
    }
    ctx->pc = 0x70512Cu;
    // 0x70512c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x70512cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_705130:
    // 0x705130: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x705130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x705134: 0xac222b1c  sw          $v0, 0x2B1C($at)
    ctx->pc = 0x705134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B1Cu, _value); } while (0);
    // 0x705138: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x705138u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x70513c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70513cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x705140: 0x24842b1c  addiu       $a0, $a0, 0x2B1C
    ctx->pc = 0x705140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11036));
    // 0x705144: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x705144u;
    {
        const bool branch_taken_0x705144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705144u;
        // 0x705148: 0x24c60ff8  addiu       $a2, $a2, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705144) {
            ctx->pc = 0x705174u;
            goto label_705174;
        }
    }
    ctx->pc = 0x70514Cu;
label_70514c:
    // 0x70514c: 0x9382c8c5  lbu         $v0, -0x373B($gp)
    ctx->pc = 0x70514cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953157)));
    // 0x705150: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x705150u;
    {
        const bool branch_taken_0x705150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x705154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705150u;
        // 0x705154: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705150) {
            ctx->pc = 0x705188u;
            goto label_705188;
        }
    }
    ctx->pc = 0x705158u;
label_705158:
    // 0x705158: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x705158u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x70515c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x70515cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x705160: 0xac222b1c  sw          $v0, 0x2B1C($at)
    ctx->pc = 0x705160u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B1Cu, _value); } while (0);
    // 0x705164: 0x24c60ff8  addiu       $a2, $a2, 0xFF8
    ctx->pc = 0x705164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4088));
    // 0x705168: 0xaf80c8cc  sw          $zero, -0x3734($gp)
    ctx->pc = 0x705168u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 0));
    // 0x70516c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x70516cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x705170: 0x24842b1c  addiu       $a0, $a0, 0x2B1C
    ctx->pc = 0x705170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11036));
label_705174:
    // 0x705174: 0x2787c8c4  addiu       $a3, $gp, -0x373C
    ctx->pc = 0x705174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953156));
    // 0x705178: 0xc070c18  jal         func_1C3060
    ctx->pc = 0x705178u;
    SET_GPR_U32(ctx, 31, 0x705180u);
    ctx->pc = 0x70517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705178u;
    // 0x70517c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3060u, 0x705178u, 0x705180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705180u;
label_705180:
    // 0x705180: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x705180u;
    {
        const bool branch_taken_0x705180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x705184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705180u;
        // 0x705184: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705180) {
            ctx->pc = 0x7051C0u;
            goto label_7051c0;
        }
    }
    ctx->pc = 0x705188u;
label_705188:
    // 0x705188: 0x8f82c8c8  lw          $v0, -0x3738($gp)
    ctx->pc = 0x705188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953160)));
    // 0x70518c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x70518Cu;
    {
        const bool branch_taken_0x70518c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70518c) {
            ctx->pc = 0x705190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70518Cu;
            // 0x705190: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
            ctx->in_delay_slot = false;
            ctx->pc = 0x705198u;
            goto label_705198;
        }
    }
    ctx->pc = 0x705194u;
    // 0x705194: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x705194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_705198:
    // 0x705198: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x705198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x70519c: 0xac222b1c  sw          $v0, 0x2B1C($at)
    ctx->pc = 0x70519cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B1Cu, _value); } while (0);
    // 0x7051a0: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x7051a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x7051a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7051a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7051a8: 0x24842b1c  addiu       $a0, $a0, 0x2B1C
    ctx->pc = 0x7051a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11036));
    // 0x7051ac: 0x24c60ff8  addiu       $a2, $a2, 0xFF8
    ctx->pc = 0x7051acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4088));
    // 0x7051b0: 0x2787c8c4  addiu       $a3, $gp, -0x373C
    ctx->pc = 0x7051b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953156));
    // 0x7051b4: 0xc070c18  jal         func_1C3060
    ctx->pc = 0x7051B4u;
    SET_GPR_U32(ctx, 31, 0x7051BCu);
    ctx->pc = 0x7051B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7051B4u;
    // 0x7051b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3060u, 0x7051B4u, 0x7051BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7051BCu;
label_7051bc:
    // 0x7051bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7051bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7051c0:
    // 0x7051c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7051c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7051c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7051c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7051c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7051C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7051CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7051C8u;
        // 0x7051cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7051C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7051D0u;
}
