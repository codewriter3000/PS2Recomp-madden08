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

// Function: sub_00627548
// Address: 0x627548 - 0x627a58
void sub_00627548_0x627548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00627548_0x627548");
#endif

    switch (ctx->pc) {
        case 0x627580u: goto label_627580;
        case 0x62758cu: goto label_62758c;
        case 0x627598u: goto label_627598;
        case 0x6275b0u: goto label_6275b0;
        case 0x6275b8u: goto label_6275b8;
        case 0x6275ccu: goto label_6275cc;
        case 0x6275d8u: goto label_6275d8;
        case 0x627614u: goto label_627614;
        case 0x62762cu: goto label_62762c;
        case 0x627640u: goto label_627640;
        case 0x62765cu: goto label_62765c;
        case 0x627674u: goto label_627674;
        case 0x627688u: goto label_627688;
        case 0x62769cu: goto label_62769c;
        case 0x6276b8u: goto label_6276b8;
        case 0x6276c8u: goto label_6276c8;
        case 0x6276e4u: goto label_6276e4;
        case 0x6276f4u: goto label_6276f4;
        case 0x62770cu: goto label_62770c;
        case 0x627728u: goto label_627728;
        case 0x627738u: goto label_627738;
        case 0x627754u: goto label_627754;
        case 0x627770u: goto label_627770;
        case 0x6277acu: goto label_6277ac;
        case 0x6277b8u: goto label_6277b8;
        case 0x627834u: goto label_627834;
        case 0x627844u: goto label_627844;
        case 0x627854u: goto label_627854;
        case 0x627864u: goto label_627864;
        case 0x6278a0u: goto label_6278a0;
        case 0x6278a8u: goto label_6278a8;
        case 0x6278c0u: goto label_6278c0;
        case 0x6278c8u: goto label_6278c8;
        default: break;
    }

    ctx->pc = 0x627548u;

    // 0x627548: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x627548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x62754c: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x62754cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x627550: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x627550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x627554: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x627554u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627558: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x627558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x62755c: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x62755cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x627560: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x627560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x627564: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x627564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x627568: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x627568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x62756c: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x62756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x627570: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x627570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x627574: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x627574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x627578: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x627578u;
    SET_GPR_U32(ctx, 31, 0x627580u);
    ctx->pc = 0x62757Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627578u;
    // 0x62757c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x627578u, 0x627580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627580u;
label_627580:
    // 0x627580: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x627580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x627584: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x627584u;
    SET_GPR_U32(ctx, 31, 0x62758Cu);
    ctx->pc = 0x627588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627584u;
    // 0x627588: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x627584u, 0x62758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62758Cu;
label_62758c:
    // 0x62758c: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x62758cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x627590: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x627590u;
    SET_GPR_U32(ctx, 31, 0x627598u);
    ctx->pc = 0x627594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627590u;
    // 0x627594: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x627590u, 0x627598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627598u;
label_627598:
    // 0x627598: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x627598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x62759c: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x62759cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x6275a0: 0x9062156b  lbu         $v0, 0x156B($v1)
    ctx->pc = 0x6275a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5483)));
    // 0x6275a4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6275a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6275a8: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x6275a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x6275ac: 0x0  nop
    ctx->pc = 0x6275acu;
    // NOP
label_6275b0:
    // 0x6275b0: 0xc16dc0e  jal         func_5B7038
    ctx->pc = 0x6275B0u;
    SET_GPR_U32(ctx, 31, 0x6275B8u);
    ctx->pc = 0x6275B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6275B0u;
    // 0x6275b4: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7038u, 0x6275B0u, 0x6275B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6275B8u;
label_6275b8:
    // 0x6275b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6275b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6275bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6275bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6275c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6275c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6275c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6275C4u;
    SET_GPR_U32(ctx, 31, 0x6275CCu);
    ctx->pc = 0x6275C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6275C4u;
    // 0x6275c8: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6275C4u, 0x6275CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6275CCu;
label_6275cc:
    // 0x6275cc: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x6275ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x6275d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6275D0u;
    SET_GPR_U32(ctx, 31, 0x6275D8u);
    ctx->pc = 0x6275D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6275D0u;
    // 0x6275d4: 0x32e5ffff  andi        $a1, $s7, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6275D0u, 0x6275D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6275D8u;
label_6275d8:
    // 0x6275d8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x6275d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6275dc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6275DCu;
    {
        const bool branch_taken_0x6275dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6275E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6275DCu;
        // 0x6275e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6275dc) {
            ctx->pc = 0x6275F8u;
            goto label_6275f8;
        }
    }
    ctx->pc = 0x6275E4u;
    // 0x6275e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6275e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6275e8: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x6275e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x6275ec: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x6275ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x6275f0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6275F0u;
    {
        const bool branch_taken_0x6275f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6275F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6275F0u;
        // 0x6275f4: 0x23402  srl         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6275f0) {
            ctx->pc = 0x627618u;
            goto label_627618;
        }
    }
    ctx->pc = 0x6275F8u;
label_6275f8:
    // 0x6275f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6275f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6275fc: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x6275fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x627600: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x627600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x627604: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627608: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x627608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x62760c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x62760Cu;
    SET_GPR_U32(ctx, 31, 0x627614u);
    ctx->pc = 0x627610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62760Cu;
    // 0x627610: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x62760Cu, 0x627614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627614u;
label_627614:
    // 0x627614: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x627614u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_627618:
    // 0x627618: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x627618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x62761c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x62761cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x627620: 0x8fa50074  lw          $a1, 0x74($sp)
    ctx->pc = 0x627620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x627624: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x627624u;
    SET_GPR_U32(ctx, 31, 0x62762Cu);
    ctx->pc = 0x627628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627624u;
    // 0x627628: 0x26f60001  addiu       $s6, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x627624u, 0x62762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62762Cu;
label_62762c:
    // 0x62762c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x62762cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627630: 0x92050b30  lbu         $a1, 0xB30($s0)
    ctx->pc = 0x627630u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x627634: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x627634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627638: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x627638u;
    SET_GPR_U32(ctx, 31, 0x627640u);
    ctx->pc = 0x62763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627638u;
    // 0x62763c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x627638u, 0x627640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627640u;
label_627640:
    // 0x627640: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x627640u;
    {
        const bool branch_taken_0x627640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x627644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627640u;
        // 0x627644: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627640) {
            ctx->pc = 0x627888u;
            goto label_627888;
        }
    }
    ctx->pc = 0x627648u;
    // 0x627648: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x627648u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62764c: 0xa3b20010  sb          $s2, 0x10($sp)
    ctx->pc = 0x62764cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 18));
    // 0x627650: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x627650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627654: 0xc189c9c  jal         func_627270
    ctx->pc = 0x627654u;
    SET_GPR_U32(ctx, 31, 0x62765Cu);
    ctx->pc = 0x627658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627654u;
    // 0x627658: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x627270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627270u, 0x627654u, 0x62765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62765Cu;
label_62765c:
    // 0x62765c: 0xa282002c  sb          $v0, 0x2C($s4)
    ctx->pc = 0x62765cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x627660: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x627660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x627664: 0x50400089  beql        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x627664u;
    {
        const bool branch_taken_0x627664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x627664) {
            ctx->pc = 0x627668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627664u;
            // 0x627668: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62788Cu;
            goto label_62788c;
        }
    }
    ctx->pc = 0x62766Cu;
    // 0x62766c: 0xc172058  jal         func_5C8160
    ctx->pc = 0x62766Cu;
    SET_GPR_U32(ctx, 31, 0x627674u);
    ctx->pc = 0x627670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62766Cu;
    // 0x627670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x62766Cu, 0x627674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627674u;
label_627674:
    // 0x627674: 0x54400085  bnel        $v0, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x627674u;
    {
        const bool branch_taken_0x627674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x627674) {
            ctx->pc = 0x627678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627674u;
            // 0x627678: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62788Cu;
            goto label_62788c;
        }
    }
    ctx->pc = 0x62767Cu;
    // 0x62767c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x62767cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x627680: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x627680u;
    SET_GPR_U32(ctx, 31, 0x627688u);
    ctx->pc = 0x627684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627680u;
    // 0x627684: 0x3a0882d  daddu       $s1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x627680u, 0x627688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627688u;
label_627688:
    // 0x627688: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627688u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x62768c: 0x1472000c  bne         $v1, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x62768Cu;
    {
        const bool branch_taken_0x62768c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x62768c) {
            ctx->pc = 0x6276C0u;
            goto label_6276c0;
        }
    }
    ctx->pc = 0x627694u;
    // 0x627694: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x627694u;
    SET_GPR_U32(ctx, 31, 0x62769Cu);
    ctx->pc = 0x627698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627694u;
    // 0x627698: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x627694u, 0x62769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62769Cu;
label_62769c:
    // 0x62769c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x62769cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6276a0: 0x3c0800ff  lui         $t0, 0xFF
    ctx->pc = 0x6276a0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)255 << 16));
    // 0x6276a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6276a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6276a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6276a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6276ac: 0xa82824  and         $a1, $a1, $t0
    ctx->pc = 0x6276acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 8));
    // 0x6276b0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6276B0u;
    SET_GPR_U32(ctx, 31, 0x6276B8u);
    ctx->pc = 0x6276B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6276B0u;
    // 0x6276b4: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6276B0u, 0x6276B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6276B8u;
label_6276b8:
    // 0x6276b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6276B8u;
    {
        const bool branch_taken_0x6276b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6276BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6276B8u;
        // 0x6276bc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6276b8) {
            ctx->pc = 0x6276E4u;
            goto label_6276e4;
        }
    }
    ctx->pc = 0x6276C0u;
label_6276c0:
    // 0x6276c0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6276C0u;
    SET_GPR_U32(ctx, 31, 0x6276C8u);
    ctx->pc = 0x6276C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6276C0u;
    // 0x6276c4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6276C0u, 0x6276C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6276C8u;
label_6276c8:
    // 0x6276c8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6276c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6276cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6276ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6276d0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x6276d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x6276d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6276d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6276d8: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x6276d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x6276dc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6276DCu;
    SET_GPR_U32(ctx, 31, 0x6276E4u);
    ctx->pc = 0x6276E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6276DCu;
    // 0x6276e0: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6276DCu, 0x6276E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6276E4u;
label_6276e4:
    // 0x6276e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x6276e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6276e8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x6276e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x6276ec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6276ECu;
    SET_GPR_U32(ctx, 31, 0x6276F4u);
    ctx->pc = 0x6276F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6276ECu;
    // 0x6276f0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6276ECu, 0x6276F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6276F4u;
label_6276f4:
    // 0x6276f4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x6276f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x6276f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6276f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6276fc: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6276FCu;
    {
        const bool branch_taken_0x6276fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6276fc) {
            ctx->pc = 0x627730u;
            goto label_627730;
        }
    }
    ctx->pc = 0x627704u;
    // 0x627704: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x627704u;
    SET_GPR_U32(ctx, 31, 0x62770Cu);
    ctx->pc = 0x627708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627704u;
    // 0x627708: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x627704u, 0x62770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62770Cu;
label_62770c:
    // 0x62770c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x62770cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x627710: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x627710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x627714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627718: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62771c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x62771cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x627720: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627720u;
    SET_GPR_U32(ctx, 31, 0x627728u);
    ctx->pc = 0x627724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627720u;
    // 0x627724: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627720u, 0x627728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627728u;
label_627728:
    // 0x627728: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x627728u;
    {
        const bool branch_taken_0x627728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627728u;
        // 0x62772c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627728) {
            ctx->pc = 0x627754u;
            goto label_627754;
        }
    }
    ctx->pc = 0x627730u;
label_627730:
    // 0x627730: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x627730u;
    SET_GPR_U32(ctx, 31, 0x627738u);
    ctx->pc = 0x627734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627730u;
    // 0x627734: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x627730u, 0x627738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627738u;
label_627738:
    // 0x627738: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x627738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62773c: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x62773cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x627740: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627744: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x627744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627748: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x627748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x62774c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x62774Cu;
    SET_GPR_U32(ctx, 31, 0x627754u);
    ctx->pc = 0x627750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62774Cu;
    // 0x627750: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x62774Cu, 0x627754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627754u;
label_627754:
    // 0x627754: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x627754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627758: 0x26f60001  addiu       $s6, $s7, 0x1
    ctx->pc = 0x627758u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x62775c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x62775cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x627760: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x627760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627764: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x627764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x627768: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x627768u;
    SET_GPR_U32(ctx, 31, 0x627770u);
    ctx->pc = 0x62776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627768u;
    // 0x62776c: 0x241e0026  addiu       $fp, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x627768u, 0x627770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627770u;
label_627770:
    // 0x627770: 0x24170028  addiu       $s7, $zero, 0x28
    ctx->pc = 0x627770u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x627774: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x627774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x627778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x627778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62777c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x62777cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x627780: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x627780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x627784: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x627784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x627788: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x627788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62778c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x62778cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x627790: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x627790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x627794: 0x6ba80037  ldl         $t0, 0x37($sp)
    ctx->pc = 0x627794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x627798: 0x6fa80030  ldr         $t0, 0x30($sp)
    ctx->pc = 0x627798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x62779c: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x62779cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6277a0: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x6277a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6277a4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x6277A4u;
    SET_GPR_U32(ctx, 31, 0x6277ACu);
    ctx->pc = 0x6277A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6277A4u;
    // 0x6277a8: 0x24110064  addiu       $s1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x6277A4u, 0x6277ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6277ACu;
label_6277ac:
    // 0x6277ac: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x6277acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6277b0: 0xe6800028  swc1        $f0, 0x28($s4)
    ctx->pc = 0x6277b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x6277b4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x6277b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_6277b8:
    // 0x6277b8: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x6277b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x6277bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6277bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6277c0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x6277c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x6277c4: 0x88480003  lwl         $t0, 0x3($v0)
    ctx->pc = 0x6277c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x6277c8: 0x98480000  lwr         $t0, 0x0($v0)
    ctx->pc = 0x6277c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x6277cc: 0xa8880003  swl         $t0, 0x3($a0)
    ctx->pc = 0x6277ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6277d0: 0xb8880000  swr         $t0, 0x0($a0)
    ctx->pc = 0x6277d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6277d4: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x6277d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6277d8: 0x10e00022  beqz        $a3, . + 4 + (0x22 << 2)
    ctx->pc = 0x6277D8u;
    {
        const bool branch_taken_0x6277d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6277DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6277D8u;
        // 0x6277dc: 0x2408ff7f  addiu       $t0, $zero, -0x81 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6277d8) {
            ctx->pc = 0x627864u;
            goto label_627864;
        }
    }
    ctx->pc = 0x6277E0u;
    // 0x6277e0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6277e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6277e4: 0x481824  and         $v1, $v0, $t0
    ctx->pc = 0x6277e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x6277e8: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x6277e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x6277ec: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6277ECu;
    {
        const bool branch_taken_0x6277ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6277F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6277ECu;
        // 0x6277f0: 0x28620028  slti        $v0, $v1, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6277ec) {
            ctx->pc = 0x62784Cu;
            goto label_62784c;
        }
    }
    ctx->pc = 0x6277F4u;
    // 0x6277f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6277F4u;
    {
        const bool branch_taken_0x6277f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6277F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6277F4u;
        // 0x6277f8: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6277f4) {
            ctx->pc = 0x627814u;
            goto label_627814;
        }
    }
    ctx->pc = 0x6277FCu;
    // 0x6277fc: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x6277FCu;
    {
        const bool branch_taken_0x6277fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x6277fc) {
            ctx->pc = 0x62782Cu;
            goto label_62782c;
        }
    }
    ctx->pc = 0x627804u;
    // 0x627804: 0x107e000d  beq         $v1, $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x627804u;
    {
        const bool branch_taken_0x627804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        ctx->pc = 0x627808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627804u;
        // 0x627808: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627804) {
            ctx->pc = 0x62783Cu;
            goto label_62783c;
        }
    }
    ctx->pc = 0x62780Cu;
    // 0x62780c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x62780Cu;
    {
        const bool branch_taken_0x62780c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62780Cu;
        // 0x627810: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62780c) {
            ctx->pc = 0x62786Cu;
            goto label_62786c;
        }
    }
    ctx->pc = 0x627814u;
label_627814:
    // 0x627814: 0x10770011  beq         $v1, $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x627814u;
    {
        const bool branch_taken_0x627814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        if (branch_taken_0x627814) {
            ctx->pc = 0x62785Cu;
            goto label_62785c;
        }
    }
    ctx->pc = 0x62781Cu;
    // 0x62781c: 0x10710007  beq         $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x62781Cu;
    {
        const bool branch_taken_0x62781c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x627820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62781Cu;
        // 0x627820: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62781c) {
            ctx->pc = 0x62783Cu;
            goto label_62783c;
        }
    }
    ctx->pc = 0x627824u;
    // 0x627824: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x627824u;
    {
        const bool branch_taken_0x627824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627824u;
        // 0x627828: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627824) {
            ctx->pc = 0x62786Cu;
            goto label_62786c;
        }
    }
    ctx->pc = 0x62782Cu;
label_62782c:
    // 0x62782c: 0xc138650  jal         func_4E1940
    ctx->pc = 0x62782Cu;
    SET_GPR_U32(ctx, 31, 0x627834u);
    ctx->pc = 0x4E1940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E1940u, 0x62782Cu, 0x627834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627834u;
label_627834:
    // 0x627834: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x627834u;
    {
        const bool branch_taken_0x627834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627834u;
        // 0x627838: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627834) {
            ctx->pc = 0x627868u;
            goto label_627868;
        }
    }
    ctx->pc = 0x62783Cu;
label_62783c:
    // 0x62783c: 0xc138b92  jal         func_4E2E48
    ctx->pc = 0x62783Cu;
    SET_GPR_U32(ctx, 31, 0x627844u);
    ctx->pc = 0x627840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62783Cu;
    // 0x627840: 0x2902021  addu        $a0, $s4, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E2E48u, 0x62783Cu, 0x627844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627844u;
label_627844:
    // 0x627844: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x627844u;
    {
        const bool branch_taken_0x627844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627844u;
        // 0x627848: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627844) {
            ctx->pc = 0x627868u;
            goto label_627868;
        }
    }
    ctx->pc = 0x62784Cu;
label_62784c:
    // 0x62784c: 0xc137458  jal         func_4DD160
    ctx->pc = 0x62784Cu;
    SET_GPR_U32(ctx, 31, 0x627854u);
    ctx->pc = 0x4DD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DD160u, 0x62784Cu, 0x627854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627854u;
label_627854:
    // 0x627854: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x627854u;
    {
        const bool branch_taken_0x627854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627854u;
        // 0x627858: 0x2131821  addu        $v1, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627854) {
            ctx->pc = 0x627868u;
            goto label_627868;
        }
    }
    ctx->pc = 0x62785Cu;
label_62785c:
    // 0x62785c: 0xc138034  jal         func_4E00D0
    ctx->pc = 0x62785Cu;
    SET_GPR_U32(ctx, 31, 0x627864u);
    ctx->pc = 0x4E00D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E00D0u, 0x62785Cu, 0x627864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627864u;
label_627864:
    // 0x627864: 0x2131821  addu        $v1, $s0, $s3
    ctx->pc = 0x627864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_627868:
    // 0x627868: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x627868u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_62786c:
    // 0x62786c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x62786cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x627870: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x627870u;
    {
        const bool branch_taken_0x627870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x627874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627870u;
        // 0x627874: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627870) {
            ctx->pc = 0x627888u;
            goto label_627888;
        }
    }
    ctx->pc = 0x627878u;
    // 0x627878: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x627878u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62787c: 0x2e43000a  sltiu       $v1, $s2, 0xA
    ctx->pc = 0x62787cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x627880: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x627880u;
    {
        const bool branch_taken_0x627880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x627884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627880u;
        // 0x627884: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627880) {
            ctx->pc = 0x6277B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6277b8;
        }
    }
    ctx->pc = 0x627888u;
label_627888:
    // 0x627888: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x627888u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_62788c:
    // 0x62788c: 0x2ee2000b  sltiu       $v0, $s7, 0xB
    ctx->pc = 0x62788cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x627890: 0x1440ff47  bnez        $v0, . + 4 + (-0xB9 << 2)
    ctx->pc = 0x627890u;
    {
        const bool branch_taken_0x627890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x627890) {
            ctx->pc = 0x6275B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6275b0;
        }
    }
    ctx->pc = 0x627898u;
    // 0x627898: 0x12a00062  beqz        $s5, . + 4 + (0x62 << 2)
    ctx->pc = 0x627898u;
    {
        const bool branch_taken_0x627898 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x62789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627898u;
        // 0x62789c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627898) {
            ctx->pc = 0x627A24u;
            goto label_627a24;
        }
    }
    ctx->pc = 0x6278A0u;
label_6278a0:
    // 0x6278a0: 0xc16dc0e  jal         func_5B7038
    ctx->pc = 0x6278A0u;
    SET_GPR_U32(ctx, 31, 0x6278A8u);
    ctx->pc = 0x6278A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6278A0u;
    // 0x6278a4: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7038u, 0x6278A0u, 0x6278A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6278A8u;
label_6278a8:
    // 0x6278a8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6278a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6278ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6278acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6278b0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x6278b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6278b4: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x6278b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x6278b8: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x6278B8u;
    {
        const bool branch_taken_0x6278b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6278BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6278B8u;
        // 0x6278bc: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6278b8) {
            ctx->pc = 0x627A14u;
            goto label_627a14;
        }
    }
    ctx->pc = 0x6278C0u;
label_6278c0:
    // 0x6278c0: 0xc16dc0e  jal         func_5B7038
    ctx->pc = 0x6278C0u;
    SET_GPR_U32(ctx, 31, 0x6278C8u);
    ctx->pc = 0x6278C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6278C0u;
    // 0x6278c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7038u, 0x6278C0u, 0x6278C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6278C8u;
label_6278c8:
    // 0x6278c8: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x6278c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6278cc: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x6278ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6278d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6278d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6278d4: 0x0  nop
    ctx->pc = 0x6278d4u;
    // NOP
    // 0x6278d8: 0x4502004a  bc1fl       . + 4 + (0x4A << 2)
    ctx->pc = 0x6278D8u;
    {
        const bool branch_taken_0x6278d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6278d8) {
            ctx->pc = 0x6278DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6278D8u;
            // 0x6278dc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627A04u;
            goto label_627a04;
        }
    }
    ctx->pc = 0x6278E0u;
    // 0x6278e0: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x6278e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6278e4: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x6278e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6278e8: 0x6847000f  ldl         $a3, 0xF($v0)
    ctx->pc = 0x6278e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6278ec: 0x6c470008  ldr         $a3, 0x8($v0)
    ctx->pc = 0x6278ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6278f0: 0x68480017  ldl         $t0, 0x17($v0)
    ctx->pc = 0x6278f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6278f4: 0x6c480010  ldr         $t0, 0x10($v0)
    ctx->pc = 0x6278f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6278f8: 0x6843001f  ldl         $v1, 0x1F($v0)
    ctx->pc = 0x6278f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6278fc: 0x6c430018  ldr         $v1, 0x18($v0)
    ctx->pc = 0x6278fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x627900: 0xb3a60047  sdl         $a2, 0x47($sp)
    ctx->pc = 0x627900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627904: 0xb7a60040  sdr         $a2, 0x40($sp)
    ctx->pc = 0x627904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627908: 0xb3a7004f  sdl         $a3, 0x4F($sp)
    ctx->pc = 0x627908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62790c: 0xb7a70048  sdr         $a3, 0x48($sp)
    ctx->pc = 0x62790cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627910: 0xb3a80057  sdl         $t0, 0x57($sp)
    ctx->pc = 0x627910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627914: 0xb7a80050  sdr         $t0, 0x50($sp)
    ctx->pc = 0x627914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627918: 0xb3a3005f  sdl         $v1, 0x5F($sp)
    ctx->pc = 0x627918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62791c: 0xb7a30058  sdr         $v1, 0x58($sp)
    ctx->pc = 0x62791cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627920: 0x68460027  ldl         $a2, 0x27($v0)
    ctx->pc = 0x627920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x627924: 0x6c460020  ldr         $a2, 0x20($v0)
    ctx->pc = 0x627924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x627928: 0x6847002f  ldl         $a3, 0x2F($v0)
    ctx->pc = 0x627928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x62792c: 0x6c470028  ldr         $a3, 0x28($v0)
    ctx->pc = 0x62792cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x627930: 0xb3a60067  sdl         $a2, 0x67($sp)
    ctx->pc = 0x627930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627934: 0xb7a60060  sdr         $a2, 0x60($sp)
    ctx->pc = 0x627934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627938: 0xb3a7006f  sdl         $a3, 0x6F($sp)
    ctx->pc = 0x627938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62793c: 0xb7a70068  sdr         $a3, 0x68($sp)
    ctx->pc = 0x62793cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627940: 0x6a240007  ldl         $a0, 0x7($s1)
    ctx->pc = 0x627940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x627944: 0x6e240000  ldr         $a0, 0x0($s1)
    ctx->pc = 0x627944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x627948: 0x6a25000f  ldl         $a1, 0xF($s1)
    ctx->pc = 0x627948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x62794c: 0x6e250008  ldr         $a1, 0x8($s1)
    ctx->pc = 0x62794cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x627950: 0x6a260017  ldl         $a2, 0x17($s1)
    ctx->pc = 0x627950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x627954: 0x6e260010  ldr         $a2, 0x10($s1)
    ctx->pc = 0x627954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x627958: 0x6a27001f  ldl         $a3, 0x1F($s1)
    ctx->pc = 0x627958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x62795c: 0x6e270018  ldr         $a3, 0x18($s1)
    ctx->pc = 0x62795cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x627960: 0xb0440007  sdl         $a0, 0x7($v0)
    ctx->pc = 0x627960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627964: 0xb4440000  sdr         $a0, 0x0($v0)
    ctx->pc = 0x627964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627968: 0xb045000f  sdl         $a1, 0xF($v0)
    ctx->pc = 0x627968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62796c: 0xb4450008  sdr         $a1, 0x8($v0)
    ctx->pc = 0x62796cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627970: 0xb0460017  sdl         $a2, 0x17($v0)
    ctx->pc = 0x627970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627974: 0xb4460010  sdr         $a2, 0x10($v0)
    ctx->pc = 0x627974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627978: 0xb047001f  sdl         $a3, 0x1F($v0)
    ctx->pc = 0x627978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62797c: 0xb4470018  sdr         $a3, 0x18($v0)
    ctx->pc = 0x62797cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627980: 0x6a240027  ldl         $a0, 0x27($s1)
    ctx->pc = 0x627980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x627984: 0x6e240020  ldr         $a0, 0x20($s1)
    ctx->pc = 0x627984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x627988: 0x6a25002f  ldl         $a1, 0x2F($s1)
    ctx->pc = 0x627988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x62798c: 0x6e250028  ldr         $a1, 0x28($s1)
    ctx->pc = 0x62798cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x627990: 0xb0440027  sdl         $a0, 0x27($v0)
    ctx->pc = 0x627990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627994: 0xb4440020  sdr         $a0, 0x20($v0)
    ctx->pc = 0x627994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627998: 0xb045002f  sdl         $a1, 0x2F($v0)
    ctx->pc = 0x627998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x62799c: 0xb4450028  sdr         $a1, 0x28($v0)
    ctx->pc = 0x62799cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279a0: 0x6ba80047  ldl         $t0, 0x47($sp)
    ctx->pc = 0x6279a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6279a4: 0x6fa80040  ldr         $t0, 0x40($sp)
    ctx->pc = 0x6279a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6279a8: 0x6ba2004f  ldl         $v0, 0x4F($sp)
    ctx->pc = 0x6279a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6279ac: 0x6fa20048  ldr         $v0, 0x48($sp)
    ctx->pc = 0x6279acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6279b0: 0x6ba30057  ldl         $v1, 0x57($sp)
    ctx->pc = 0x6279b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6279b4: 0x6fa30050  ldr         $v1, 0x50($sp)
    ctx->pc = 0x6279b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6279b8: 0x6ba4005f  ldl         $a0, 0x5F($sp)
    ctx->pc = 0x6279b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6279bc: 0x6fa40058  ldr         $a0, 0x58($sp)
    ctx->pc = 0x6279bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6279c0: 0xb2280007  sdl         $t0, 0x7($s1)
    ctx->pc = 0x6279c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279c4: 0xb6280000  sdr         $t0, 0x0($s1)
    ctx->pc = 0x6279c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279c8: 0xb222000f  sdl         $v0, 0xF($s1)
    ctx->pc = 0x6279c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279cc: 0xb6220008  sdr         $v0, 0x8($s1)
    ctx->pc = 0x6279ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279d0: 0xb2230017  sdl         $v1, 0x17($s1)
    ctx->pc = 0x6279d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279d4: 0xb6230010  sdr         $v1, 0x10($s1)
    ctx->pc = 0x6279d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279d8: 0xb224001f  sdl         $a0, 0x1F($s1)
    ctx->pc = 0x6279d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279dc: 0xb6240018  sdr         $a0, 0x18($s1)
    ctx->pc = 0x6279dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279e0: 0x6ba80067  ldl         $t0, 0x67($sp)
    ctx->pc = 0x6279e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6279e4: 0x6fa80060  ldr         $t0, 0x60($sp)
    ctx->pc = 0x6279e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6279e8: 0x6ba2006f  ldl         $v0, 0x6F($sp)
    ctx->pc = 0x6279e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6279ec: 0x6fa20068  ldr         $v0, 0x68($sp)
    ctx->pc = 0x6279ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6279f0: 0xb2280027  sdl         $t0, 0x27($s1)
    ctx->pc = 0x6279f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279f4: 0xb6280020  sdr         $t0, 0x20($s1)
    ctx->pc = 0x6279f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279f8: 0xb222002f  sdl         $v0, 0x2F($s1)
    ctx->pc = 0x6279f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6279fc: 0xb6220028  sdr         $v0, 0x28($s1)
    ctx->pc = 0x6279fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x627a00: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x627a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_627a04:
    // 0x627a04: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x627a04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x627a08: 0x215182b  sltu        $v1, $s0, $s5
    ctx->pc = 0x627a08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x627a0c: 0x1460ffac  bnez        $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x627A0Cu;
    {
        const bool branch_taken_0x627a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x627a0c) {
            ctx->pc = 0x6278C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6278c0;
        }
    }
    ctx->pc = 0x627A14u;
label_627a14:
    // 0x627a14: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x627a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627a18: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x627a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x627a1c: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
    ctx->pc = 0x627A1Cu;
    {
        const bool branch_taken_0x627a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x627a1c) {
            ctx->pc = 0x6278A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6278a0;
        }
    }
    ctx->pc = 0x627A24u;
label_627a24:
    // 0x627a24: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x627a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x627a28: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x627a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x627a2c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x627a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x627a30: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x627a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x627a34: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x627a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x627a38: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x627a38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x627a3c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x627a3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x627a40: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x627a40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x627a44: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x627a44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x627a48: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x627a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x627a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x627A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x627A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627A4Cu;
        // 0x627a50: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x627A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x627A54u;
    // 0x627a54: 0x0  nop
    ctx->pc = 0x627a54u;
    // NOP
}
