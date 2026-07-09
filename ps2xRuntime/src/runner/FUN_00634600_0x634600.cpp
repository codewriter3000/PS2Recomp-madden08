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

// Function: FUN_00634600
// Address: 0x634600 - 0x634900
void FUN_00634600_0x634600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00634600_0x634600");
#endif

    switch (ctx->pc) {
        case 0x634690u: goto label_634690;
        case 0x6346d0u: goto label_6346d0;
        case 0x634700u: goto label_634700;
        case 0x634714u: goto label_634714;
        case 0x634730u: goto label_634730;
        case 0x634764u: goto label_634764;
        case 0x63476cu: goto label_63476c;
        case 0x63479cu: goto label_63479c;
        case 0x6347a4u: goto label_6347a4;
        case 0x6347b8u: goto label_6347b8;
        case 0x6347d0u: goto label_6347d0;
        case 0x634808u: goto label_634808;
        case 0x634834u: goto label_634834;
        case 0x634840u: goto label_634840;
        case 0x63485cu: goto label_63485c;
        case 0x634874u: goto label_634874;
        case 0x634890u: goto label_634890;
        case 0x6348a8u: goto label_6348a8;
        case 0x6348bcu: goto label_6348bc;
        case 0x6348c4u: goto label_6348c4;
        case 0x6348d0u: goto label_6348d0;
        default: break;
    }

    ctx->pc = 0x634600u;

    // 0x634600: 0x27bdef40  addiu       $sp, $sp, -0x10C0
    ctx->pc = 0x634600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963008));
    // 0x634604: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x634604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x634608: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x634608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63460c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x63460cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x634610: 0x7fbe1030  sq          $fp, 0x1030($sp)
    ctx->pc = 0x634610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4144), GPR_VEC(ctx, 30));
    // 0x634614: 0x309e00ff  andi        $fp, $a0, 0xFF
    ctx->pc = 0x634614u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x634618: 0x7fb71040  sq          $s7, 0x1040($sp)
    ctx->pc = 0x634618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4160), GPR_VEC(ctx, 23));
    // 0x63461c: 0xafa31004  sw          $v1, 0x1004($sp)
    ctx->pc = 0x63461cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4100), GPR_U32(ctx, 3));
    // 0x634620: 0x241703e2  addiu       $s7, $zero, 0x3E2
    ctx->pc = 0x634620u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 994));
    // 0x634624: 0xafa21008  sw          $v0, 0x1008($sp)
    ctx->pc = 0x634624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4104), GPR_U32(ctx, 2));
    // 0x634628: 0x240303e3  addiu       $v1, $zero, 0x3E3
    ctx->pc = 0x634628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 995));
    // 0x63462c: 0x3bc20001  xori        $v0, $fp, 0x1
    ctx->pc = 0x63462cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x634630: 0x7fb61050  sq          $s6, 0x1050($sp)
    ctx->pc = 0x634630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4176), GPR_VEC(ctx, 22));
    // 0x634634: 0x62b80a  movz        $s7, $v1, $v0
    ctx->pc = 0x634634u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
    // 0x634638: 0x27a40fe0  addiu       $a0, $sp, 0xFE0
    ctx->pc = 0x634638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    // 0x63463c: 0x27a21004  addiu       $v0, $sp, 0x1004
    ctx->pc = 0x63463cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4100));
    // 0x634640: 0x27a31008  addiu       $v1, $sp, 0x1008
    ctx->pc = 0x634640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 4104));
    // 0x634644: 0xafa2101c  sw          $v0, 0x101C($sp)
    ctx->pc = 0x634644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4124), GPR_U32(ctx, 2));
    // 0x634648: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x634648u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x63464c: 0x27a2100c  addiu       $v0, $sp, 0x100C
    ctx->pc = 0x63464cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 4108));
    // 0x634650: 0x7fb010b0  sq          $s0, 0x10B0($sp)
    ctx->pc = 0x634650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4272), GPR_VEC(ctx, 16));
    // 0x634654: 0x7fb41070  sq          $s4, 0x1070($sp)
    ctx->pc = 0x634654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4208), GPR_VEC(ctx, 20));
    // 0x634658: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x634658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63465c: 0x7fb110a0  sq          $s1, 0x10A0($sp)
    ctx->pc = 0x63465cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4256), GPR_VEC(ctx, 17));
    // 0x634660: 0x27b40ff0  addiu       $s4, $sp, 0xFF0
    ctx->pc = 0x634660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4080));
    // 0x634664: 0x7fb21090  sq          $s2, 0x1090($sp)
    ctx->pc = 0x634664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4240), GPR_VEC(ctx, 18));
    // 0x634668: 0x36d6ffff  ori         $s6, $s6, 0xFFFF
    ctx->pc = 0x634668u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
    // 0x63466c: 0x7fb31080  sq          $s3, 0x1080($sp)
    ctx->pc = 0x63466cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4224), GPR_VEC(ctx, 19));
    // 0x634670: 0x7fb51060  sq          $s5, 0x1060($sp)
    ctx->pc = 0x634670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4192), GPR_VEC(ctx, 21));
    // 0x634674: 0xffbf1020  sd          $ra, 0x1020($sp)
    ctx->pc = 0x634674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4128), GPR_U64(ctx, 31));
    // 0x634678: 0xafa0100c  sw          $zero, 0x100C($sp)
    ctx->pc = 0x634678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4108), GPR_U32(ctx, 0));
    // 0x63467c: 0xafa31010  sw          $v1, 0x1010($sp)
    ctx->pc = 0x63467cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4112), GPR_U32(ctx, 3));
    // 0x634680: 0xafa41018  sw          $a0, 0x1018($sp)
    ctx->pc = 0x634680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4120), GPR_U32(ctx, 4));
    // 0x634684: 0xafa21014  sw          $v0, 0x1014($sp)
    ctx->pc = 0x634684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4116), GPR_U32(ctx, 2));
    // 0x634688: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x634688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63468c: 0x0  nop
    ctx->pc = 0x63468cu;
    // NOP
label_634690:
    // 0x634690: 0x108840  sll         $s1, $s0, 1
    ctx->pc = 0x634690u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x634694: 0x24638fe8  addiu       $v1, $v1, -0x7018
    ctx->pc = 0x634694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938600));
    // 0x634698: 0xafa00ff0  sw          $zero, 0xFF0($sp)
    ctx->pc = 0x634698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4080), GPR_U32(ctx, 0));
    // 0x63469c: 0xa7a00ff4  sh          $zero, 0xFF4($sp)
    ctx->pc = 0x63469cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4084), (uint16_t)GPR_U32(ctx, 0));
    // 0x6346a0: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x6346a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6346a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6346a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6346a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6346a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6346ac: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x6346acu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6346b0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6346b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6346b4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6346b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6346b8: 0xafb60ff8  sw          $s6, 0xFF8($sp)
    ctx->pc = 0x6346b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4088), GPR_U32(ctx, 22));
    // 0x6346bc: 0x24451fd8  addiu       $a1, $v0, 0x1FD8
    ctx->pc = 0x6346bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8152));
    // 0x6346c0: 0xafa00ffc  sw          $zero, 0xFFC($sp)
    ctx->pc = 0x6346c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4092), GPR_U32(ctx, 0));
    // 0x6346c4: 0x240903f7  addiu       $t1, $zero, 0x3F7
    ctx->pc = 0x6346c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x6346c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6346C8u;
    SET_GPR_U32(ctx, 31, 0x6346D0u);
    ctx->pc = 0x6346CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6346C8u;
    // 0x6346cc: 0x26150001  addiu       $s5, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6346C8u, 0x6346D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6346D0u;
label_6346d0:
    // 0x6346d0: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6346d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6346d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6346d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6346d8: 0x24848fe9  addiu       $a0, $a0, -0x7017
    ctx->pc = 0x6346d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938601));
    // 0x6346dc: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x6346dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x6346e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6346e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6346e4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6346E4u;
    {
        const bool branch_taken_0x6346e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6346E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6346E4u;
        // 0x6346e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6346e4) {
            ctx->pc = 0x634750u;
            goto label_634750;
        }
    }
    ctx->pc = 0x6346ECu;
    // 0x6346ec: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6346ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6346f0: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x6346f0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x6346f4: 0x24428fe9  addiu       $v0, $v0, -0x7017
    ctx->pc = 0x6346f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938601));
    // 0x6346f8: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6346f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6346fc: 0xafa01000  sw          $zero, 0x1000($sp)
    ctx->pc = 0x6346fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4096), GPR_U32(ctx, 0));
label_634700:
    // 0x634700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634704: 0x26652098  addiu       $a1, $s3, 0x2098
    ctx->pc = 0x634704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8344));
    // 0x634708: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x634708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63470c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63470Cu;
    SET_GPR_U32(ctx, 31, 0x634714u);
    ctx->pc = 0x634710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63470Cu;
    // 0x634710: 0x27a71000  addiu       $a3, $sp, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63470Cu, 0x634714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634714u;
label_634714:
    // 0x634714: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x634714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634718: 0x56400009  bnel        $s2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x634718u;
    {
        const bool branch_taken_0x634718 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x634718) {
            ctx->pc = 0x63471Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634718u;
            // 0x63471c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x634740u;
            goto label_634740;
        }
    }
    ctx->pc = 0x634720u;
    // 0x634720: 0x8fa51000  lw          $a1, 0x1000($sp)
    ctx->pc = 0x634720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x634724: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x634724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634728: 0xc06a7a4  jal         func_1A9E90
    ctx->pc = 0x634728u;
    SET_GPR_U32(ctx, 31, 0x634730u);
    ctx->pc = 0x63472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634728u;
    // 0x63472c: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9E90u, 0x634728u, 0x634730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634730u;
label_634730:
    // 0x634730: 0x97a30ff4  lhu         $v1, 0xFF4($sp)
    ctx->pc = 0x634730u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4084)));
    // 0x634734: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x634734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x634738: 0xa7a30ff4  sh          $v1, 0xFF4($sp)
    ctx->pc = 0x634738u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4084), (uint16_t)GPR_U32(ctx, 3));
    // 0x63473c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x63473cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_634740:
    // 0x634740: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x634740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x634744: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x634744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x634748: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x634748u;
    {
        const bool branch_taken_0x634748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x634748) {
            ctx->pc = 0x63474Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634748u;
            // 0x63474c: 0xafa01000  sw          $zero, 0x1000($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4096), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x634700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_634700;
        }
    }
    ctx->pc = 0x634750u;
label_634750:
    // 0x634750: 0x8fa20ff0  lw          $v0, 0xFF0($sp)
    ctx->pc = 0x634750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x634754: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634754u;
    {
        const bool branch_taken_0x634754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x634754) {
            ctx->pc = 0x634764u;
            goto label_634764;
        }
    }
    ctx->pc = 0x63475Cu;
    // 0x63475c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63475Cu;
    SET_GPR_U32(ctx, 31, 0x634764u);
    ctx->pc = 0x634760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63475Cu;
    // 0x634760: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63475Cu, 0x634764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634764u;
label_634764:
    // 0x634764: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x634764u;
    SET_GPR_U32(ctx, 31, 0x63476Cu);
    ctx->pc = 0x634768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634764u;
    // 0x634768: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x634764u, 0x63476Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63476Cu;
label_63476c:
    // 0x63476c: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x63476cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x634770: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x634770u;
    {
        const bool branch_taken_0x634770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x634774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634770u;
        // 0x634774: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634770) {
            ctx->pc = 0x634690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_634690;
        }
    }
    ctx->pc = 0x634778u;
    // 0x634778: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x634778u;
    {
        const bool branch_taken_0x634778 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x634778) {
            ctx->pc = 0x63479Cu;
            goto label_63479c;
        }
    }
    ctx->pc = 0x634780u;
    // 0x634780: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x634780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x634784: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x634784u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x634788: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x634788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63478c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x63478cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x634790: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x634790u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x634794: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x634794u;
    SET_GPR_U32(ctx, 31, 0x63479Cu);
    ctx->pc = 0x634798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634794u;
    // 0x634798: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x634794u, 0x63479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63479Cu;
label_63479c:
    // 0x63479c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x63479Cu;
    SET_GPR_U32(ctx, 31, 0x6347A4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x63479Cu, 0x6347A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6347A4u;
label_6347a4:
    // 0x6347a4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6347a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6347a8: 0x8fa5101c  lw          $a1, 0x101C($sp)
    ctx->pc = 0x6347a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4124)));
    // 0x6347ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6347acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6347b0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x6347B0u;
    SET_GPR_U32(ctx, 31, 0x6347B8u);
    ctx->pc = 0x6347B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6347B0u;
    // 0x6347b4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x6347B0u, 0x6347B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6347B8u;
label_6347b8:
    // 0x6347b8: 0x8fa71010  lw          $a3, 0x1010($sp)
    ctx->pc = 0x6347b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4112)));
    // 0x6347bc: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x6347bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x6347c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6347c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6347c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6347c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6347c8: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x6347C8u;
    SET_GPR_U32(ctx, 31, 0x6347D0u);
    ctx->pc = 0x6347CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6347C8u;
    // 0x6347cc: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x6347C8u, 0x6347D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6347D0u;
label_6347d0:
    // 0x6347d0: 0x8fa31008  lw          $v1, 0x1008($sp)
    ctx->pc = 0x6347d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4104)));
    // 0x6347d4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x6347d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6347d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6347d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6347dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6347dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6347e0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x6347e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x6347e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6347e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6347e8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x6347e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x6347ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6347ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6347f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6347f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6347f4: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x6347f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x6347f8: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x6347f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x6347fc: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x6347fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x634800: 0xc1fe546  jal         func_7F9518
    ctx->pc = 0x634800u;
    SET_GPR_U32(ctx, 31, 0x634808u);
    ctx->pc = 0x634804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634800u;
    // 0x634804: 0x8fa51004  lw          $a1, 0x1004($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9518u, 0x634800u, 0x634808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634808u;
label_634808:
    // 0x634808: 0x8fa41018  lw          $a0, 0x1018($sp)
    ctx->pc = 0x634808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4120)));
    // 0x63480c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63480cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634810: 0xafb00ff8  sw          $s0, 0xFF8($sp)
    ctx->pc = 0x634810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4088), GPR_U32(ctx, 16));
    // 0x634814: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x634814u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634818: 0xafa00ff0  sw          $zero, 0xFF0($sp)
    ctx->pc = 0x634818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4080), GPR_U32(ctx, 0));
    // 0x63481c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x63481cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634820: 0xa7a00ff4  sh          $zero, 0xFF4($sp)
    ctx->pc = 0x634820u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4084), (uint16_t)GPR_U32(ctx, 0));
    // 0x634824: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x634824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634828: 0xafa00ffc  sw          $zero, 0xFFC($sp)
    ctx->pc = 0x634828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4092), GPR_U32(ctx, 0));
    // 0x63482c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63482Cu;
    SET_GPR_U32(ctx, 31, 0x634834u);
    ctx->pc = 0x634830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63482Cu;
    // 0x634830: 0x24a520b8  addiu       $a1, $a1, 0x20B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63482Cu, 0x634834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634834u;
label_634834:
    // 0x634834: 0x97a50fe0  lhu         $a1, 0xFE0($sp)
    ctx->pc = 0x634834u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x634838: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x634838u;
    SET_GPR_U32(ctx, 31, 0x634840u);
    ctx->pc = 0x63483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634838u;
    // 0x63483c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x634838u, 0x634840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634840u;
label_634840:
    // 0x634840: 0x8fa71014  lw          $a3, 0x1014($sp)
    ctx->pc = 0x634840u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4116)));
    // 0x634844: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634848: 0xa7a20ff4  sh          $v0, 0xFF4($sp)
    ctx->pc = 0x634848u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4084), (uint16_t)GPR_U32(ctx, 2));
    // 0x63484c: 0x24a52148  addiu       $a1, $a1, 0x2148
    ctx->pc = 0x63484cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8520));
    // 0x634850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634854u;
    SET_GPR_U32(ctx, 31, 0x63485Cu);
    ctx->pc = 0x634858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634854u;
    // 0x634858: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634854u, 0x63485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63485Cu;
label_63485c:
    // 0x63485c: 0x8fa61004  lw          $a2, 0x1004($sp)
    ctx->pc = 0x63485cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4100)));
    // 0x634860: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634864: 0x8fa7100c  lw          $a3, 0x100C($sp)
    ctx->pc = 0x634864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4108)));
    // 0x634868: 0x24a52168  addiu       $a1, $a1, 0x2168
    ctx->pc = 0x634868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8552));
    // 0x63486c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63486Cu;
    SET_GPR_U32(ctx, 31, 0x634874u);
    ctx->pc = 0x634870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63486Cu;
    // 0x634870: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63486Cu, 0x634874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634874u;
label_634874:
    // 0x634874: 0x8fa61004  lw          $a2, 0x1004($sp)
    ctx->pc = 0x634874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4100)));
    // 0x634878: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63487c: 0x8fa8100c  lw          $t0, 0x100C($sp)
    ctx->pc = 0x63487cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4108)));
    // 0x634880: 0x24a521a0  addiu       $a1, $a1, 0x21A0
    ctx->pc = 0x634880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8608));
    // 0x634884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634888u;
    SET_GPR_U32(ctx, 31, 0x634890u);
    ctx->pc = 0x63488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634888u;
    // 0x63488c: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634888u, 0x634890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634890u;
label_634890:
    // 0x634890: 0x8fa61004  lw          $a2, 0x1004($sp)
    ctx->pc = 0x634890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4100)));
    // 0x634894: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634898: 0x24a521d0  addiu       $a1, $a1, 0x21D0
    ctx->pc = 0x634898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8656));
    // 0x63489c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x63489cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6348a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6348A0u;
    SET_GPR_U32(ctx, 31, 0x6348A8u);
    ctx->pc = 0x6348A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6348A0u;
    // 0x6348a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6348A0u, 0x6348A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6348A8u;
label_6348a8:
    // 0x6348a8: 0x8fa30ff0  lw          $v1, 0xFF0($sp)
    ctx->pc = 0x6348a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x6348ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6348ACu;
    {
        const bool branch_taken_0x6348ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6348ac) {
            ctx->pc = 0x6348BCu;
            goto label_6348bc;
        }
    }
    ctx->pc = 0x6348B4u;
    // 0x6348b4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6348B4u;
    SET_GPR_U32(ctx, 31, 0x6348BCu);
    ctx->pc = 0x6348B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6348B4u;
    // 0x6348b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6348B4u, 0x6348BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6348BCu;
label_6348bc:
    // 0x6348bc: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6348BCu;
    SET_GPR_U32(ctx, 31, 0x6348C4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6348BCu, 0x6348C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6348C4u;
label_6348c4:
    // 0x6348c4: 0x8fa51004  lw          $a1, 0x1004($sp)
    ctx->pc = 0x6348c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4100)));
    // 0x6348c8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6348C8u;
    SET_GPR_U32(ctx, 31, 0x6348D0u);
    ctx->pc = 0x6348CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6348C8u;
    // 0x6348cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6348C8u, 0x6348D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6348D0u;
label_6348d0:
    // 0x6348d0: 0x7bb010b0  lq          $s0, 0x10B0($sp)
    ctx->pc = 0x6348d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4272)));
    // 0x6348d4: 0x7bb110a0  lq          $s1, 0x10A0($sp)
    ctx->pc = 0x6348d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 4256)));
    // 0x6348d8: 0x7bb21090  lq          $s2, 0x1090($sp)
    ctx->pc = 0x6348d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 4240)));
    // 0x6348dc: 0x7bb31080  lq          $s3, 0x1080($sp)
    ctx->pc = 0x6348dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 4224)));
    // 0x6348e0: 0x7bb41070  lq          $s4, 0x1070($sp)
    ctx->pc = 0x6348e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 4208)));
    // 0x6348e4: 0x7bb51060  lq          $s5, 0x1060($sp)
    ctx->pc = 0x6348e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 4192)));
    // 0x6348e8: 0x7bb61050  lq          $s6, 0x1050($sp)
    ctx->pc = 0x6348e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 4176)));
    // 0x6348ec: 0x7bb71040  lq          $s7, 0x1040($sp)
    ctx->pc = 0x6348ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 4160)));
    // 0x6348f0: 0x7bbe1030  lq          $fp, 0x1030($sp)
    ctx->pc = 0x6348f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 4144)));
    // 0x6348f4: 0xdfbf1020  ld          $ra, 0x1020($sp)
    ctx->pc = 0x6348f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4128)));
    // 0x6348f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6348F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6348FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6348F8u;
        // 0x6348fc: 0x27bd10c0  addiu       $sp, $sp, 0x10C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6348F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634900u;
}
