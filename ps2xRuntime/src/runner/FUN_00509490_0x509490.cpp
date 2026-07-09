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

// Function: FUN_00509490
// Address: 0x509490 - 0x509624
void FUN_00509490_0x509490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00509490_0x509490");
#endif

    switch (ctx->pc) {
        case 0x5094bcu: goto label_5094bc;
        case 0x5094ccu: goto label_5094cc;
        case 0x509530u: goto label_509530;
        case 0x50953cu: goto label_50953c;
        case 0x509554u: goto label_509554;
        case 0x509578u: goto label_509578;
        case 0x509580u: goto label_509580;
        case 0x5095a8u: goto label_5095a8;
        case 0x5095b4u: goto label_5095b4;
        case 0x5095d4u: goto label_5095d4;
        case 0x5095e0u: goto label_5095e0;
        case 0x509608u: goto label_509608;
        default: break;
    }

    ctx->pc = 0x509490u;

    // 0x509490: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x509490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x509494: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x509494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x509498: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x509498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50949c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x50949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5094a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5094a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5094a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5094a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5094a8: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x5094a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5094ac: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5094acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5094b0: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5094b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5094b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5094B4u;
    SET_GPR_U32(ctx, 31, 0x5094BCu);
    ctx->pc = 0x5094B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5094B4u;
    // 0x5094b8: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5094B4u, 0x5094BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5094BCu;
label_5094bc:
    // 0x5094bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5094bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5094c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5094c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5094c4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5094C4u;
    SET_GPR_U32(ctx, 31, 0x5094CCu);
    ctx->pc = 0x5094C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5094C4u;
    // 0x5094c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5094C4u, 0x5094CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5094CCu;
label_5094cc:
    // 0x5094cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5094ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5094d0: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x5094d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5094d4: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x5094d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x5094d8: 0x2404efff  addiu       $a0, $zero, -0x1001
    ctx->pc = 0x5094d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x5094dc: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x5094dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5094e0: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x5094e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x5094e4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5094e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5094e8: 0x8e26031c  lw          $a2, 0x31C($s1)
    ctx->pc = 0x5094e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5094ec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5094ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5094f0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5094f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5094f4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5094f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5094f8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5094f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5094fc: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x5094fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x509500: 0x10650021  beq         $v1, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x509500u;
    {
        const bool branch_taken_0x509500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x509504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509500u;
        // 0x509504: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509500) {
            ctx->pc = 0x509588u;
            goto label_509588;
        }
    }
    ctx->pc = 0x509508u;
    // 0x509508: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x509508u;
    {
        const bool branch_taken_0x509508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509508u;
        // 0x50950c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509508) {
            ctx->pc = 0x509528u;
            goto label_509528;
        }
    }
    ctx->pc = 0x509510u;
    // 0x509510: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x509510u;
    {
        const bool branch_taken_0x509510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x509510) {
            ctx->pc = 0x509528u;
            goto label_509528;
        }
    }
    ctx->pc = 0x509518u;
    // 0x509518: 0x10670003  beq         $v1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x509518u;
    {
        const bool branch_taken_0x509518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x50951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509518u;
        // 0x50951c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509518) {
            ctx->pc = 0x509528u;
            goto label_509528;
        }
    }
    ctx->pc = 0x509520u;
    // 0x509520: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x509520u;
    {
        const bool branch_taken_0x509520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x509524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509520u;
        // 0x509524: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509520) {
            ctx->pc = 0x509534u;
            goto label_509534;
        }
    }
    ctx->pc = 0x509528u;
label_509528:
    // 0x509528: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x509528u;
    SET_GPR_U32(ctx, 31, 0x509530u);
    ctx->pc = 0x50952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509528u;
    // 0x50952c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x509528u, 0x509530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509530u;
label_509530:
    // 0x509530: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x509530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_509534:
    // 0x509534: 0xc14248c  jal         func_509230
    ctx->pc = 0x509534u;
    SET_GPR_U32(ctx, 31, 0x50953Cu);
    ctx->pc = 0x509538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509534u;
    // 0x509538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509230u, 0x509534u, 0x50953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50953Cu;
label_50953c:
    // 0x50953c: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x50953Cu;
    {
        const bool branch_taken_0x50953c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50953c) {
            ctx->pc = 0x509540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50953Cu;
            // 0x509540: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5095E4u;
            goto label_5095e4;
        }
    }
    ctx->pc = 0x509544u;
    // 0x509544: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x509544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509548: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x509548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50954c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50954Cu;
    SET_GPR_U32(ctx, 31, 0x509554u);
    ctx->pc = 0x509550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50954Cu;
    // 0x509550: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50954Cu, 0x509554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509554u;
label_509554:
    // 0x509554: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x509554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x509558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50955c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50955cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509560: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x509560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509564: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x509564u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x509568: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x509568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50956c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x50956cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x509570: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x509570u;
    SET_GPR_U32(ctx, 31, 0x509578u);
    ctx->pc = 0x509574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509570u;
    // 0x509574: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x509570u, 0x509578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509578u;
label_509578:
    // 0x509578: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x509578u;
    SET_GPR_U32(ctx, 31, 0x509580u);
    ctx->pc = 0x50957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509578u;
    // 0x50957c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x509578u, 0x509580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509580u;
label_509580:
    // 0x509580: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x509580u;
    {
        const bool branch_taken_0x509580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509580u;
        // 0x509584: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509580) {
            ctx->pc = 0x5095E4u;
            goto label_5095e4;
        }
    }
    ctx->pc = 0x509588u;
label_509588:
    // 0x509588: 0x90c30004  lbu         $v1, 0x4($a2)
    ctx->pc = 0x509588u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x50958c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x50958cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x509590: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x509590u;
    {
        const bool branch_taken_0x509590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x509594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509590u;
        // 0x509594: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509590) {
            ctx->pc = 0x5095BCu;
            goto label_5095bc;
        }
    }
    ctx->pc = 0x509598u;
    // 0x509598: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x509598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50959c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50959cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5095a0: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5095A0u;
    SET_GPR_U32(ctx, 31, 0x5095A8u);
    ctx->pc = 0x5095A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5095A0u;
    // 0x5095a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5095A0u, 0x5095A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5095A8u;
label_5095a8:
    // 0x5095a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5095a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5095ac: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x5095ACu;
    SET_GPR_U32(ctx, 31, 0x5095B4u);
    ctx->pc = 0x5095B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5095ACu;
    // 0x5095b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x5095ACu, 0x5095B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5095B4u;
label_5095b4:
    // 0x5095b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5095B4u;
    {
        const bool branch_taken_0x5095b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5095B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5095B4u;
        // 0x5095b8: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5095b4) {
            ctx->pc = 0x5095E4u;
            goto label_5095e4;
        }
    }
    ctx->pc = 0x5095BCu;
label_5095bc:
    // 0x5095bc: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5095BCu;
    {
        const bool branch_taken_0x5095bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5095bc) {
            ctx->pc = 0x5095C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5095BCu;
            // 0x5095c0: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5095E4u;
            goto label_5095e4;
        }
    }
    ctx->pc = 0x5095C4u;
    // 0x5095c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5095c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5095c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5095c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5095cc: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5095CCu;
    SET_GPR_U32(ctx, 31, 0x5095D4u);
    ctx->pc = 0x5095D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5095CCu;
    // 0x5095d0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5095CCu, 0x5095D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5095D4u;
label_5095d4:
    // 0x5095d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5095d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5095d8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x5095D8u;
    SET_GPR_U32(ctx, 31, 0x5095E0u);
    ctx->pc = 0x5095DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5095D8u;
    // 0x5095dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x5095D8u, 0x5095E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5095E0u;
label_5095e0:
    // 0x5095e0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5095e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5095e4:
    // 0x5095e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5095e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5095e8: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x5095e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5095ec: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5095ECu;
    {
        const bool branch_taken_0x5095ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5095F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5095ECu;
        // 0x5095f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5095ec) {
            ctx->pc = 0x509608u;
            goto label_509608;
        }
    }
    ctx->pc = 0x5095F4u;
    // 0x5095f4: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5095F4u;
    {
        const bool branch_taken_0x5095f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5095F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5095F4u;
        // 0x5095f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5095f4) {
            ctx->pc = 0x509608u;
            goto label_509608;
        }
    }
    ctx->pc = 0x5095FCu;
    // 0x5095fc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5095fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x509600: 0xc185da0  jal         func_617680
    ctx->pc = 0x509600u;
    SET_GPR_U32(ctx, 31, 0x509608u);
    ctx->pc = 0x509604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509600u;
    // 0x509604: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x509600u, 0x509608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509608u;
label_509608:
    // 0x509608: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x509608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50960c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50960cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509610: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x509610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x509614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509618: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x509618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50961c: 0x3e00008  jr          $ra
    ctx->pc = 0x50961Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50961Cu;
        // 0x509620: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50961Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509624u;
}
