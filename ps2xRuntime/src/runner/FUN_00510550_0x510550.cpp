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

// Function: FUN_00510550
// Address: 0x510550 - 0x510710
void FUN_00510550_0x510550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00510550_0x510550");
#endif

    switch (ctx->pc) {
        case 0x510578u: goto label_510578;
        case 0x510588u: goto label_510588;
        case 0x51059cu: goto label_51059c;
        case 0x5105dcu: goto label_5105dc;
        case 0x5105ecu: goto label_5105ec;
        case 0x510620u: goto label_510620;
        case 0x510634u: goto label_510634;
        case 0x510648u: goto label_510648;
        case 0x510658u: goto label_510658;
        case 0x5106a4u: goto label_5106a4;
        case 0x5106c0u: goto label_5106c0;
        case 0x5106dcu: goto label_5106dc;
        default: break;
    }

    ctx->pc = 0x510550u;

    // 0x510550: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x510550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x510554: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x510554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x510558: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x510558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51055c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51055cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510560: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x510560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x510564: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x510564u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510568: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x510568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51056c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51056cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x510570: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x510570u;
    SET_GPR_U32(ctx, 31, 0x510578u);
    ctx->pc = 0x510574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510570u;
    // 0x510574: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x510570u, 0x510578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510578u;
label_510578:
    // 0x510578: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x510578u;
    {
        const bool branch_taken_0x510578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510578u;
        // 0x51057c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510578) {
            ctx->pc = 0x5106F4u;
            goto label_5106f4;
        }
    }
    ctx->pc = 0x510580u;
    // 0x510580: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x510580u;
    SET_GPR_U32(ctx, 31, 0x510588u);
    ctx->pc = 0x510584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510580u;
    // 0x510584: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x510580u, 0x510588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510588u;
label_510588:
    // 0x510588: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x510588u;
    {
        const bool branch_taken_0x510588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510588u;
        // 0x51058c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510588) {
            ctx->pc = 0x5106F4u;
            goto label_5106f4;
        }
    }
    ctx->pc = 0x510590u;
    // 0x510590: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x510590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x510594: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x510594u;
    SET_GPR_U32(ctx, 31, 0x51059Cu);
    ctx->pc = 0x510598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510594u;
    // 0x510598: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x510594u, 0x51059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51059Cu;
label_51059c:
    // 0x51059c: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x51059Cu;
    {
        const bool branch_taken_0x51059c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5105A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51059Cu;
        // 0x5105a0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51059c) {
            ctx->pc = 0x5106F4u;
            goto label_5106f4;
        }
    }
    ctx->pc = 0x5105A4u;
    // 0x5105a4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5105a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5105a8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5105a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5105ac: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x5105ACu;
    {
        const bool branch_taken_0x5105ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5105ac) {
            ctx->pc = 0x5105B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5105ACu;
            // 0x5105b0: 0x92220214  lbu         $v0, 0x214($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51066Cu;
            goto label_51066c;
        }
    }
    ctx->pc = 0x5105B4u;
    // 0x5105b4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5105b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5105b8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5105b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5105bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5105bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5105c0: 0x0  nop
    ctx->pc = 0x5105c0u;
    // NOP
    // 0x5105c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5105c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5105c8: 0x0  nop
    ctx->pc = 0x5105c8u;
    // NOP
    // 0x5105cc: 0x45020027  bc1fl       . + 4 + (0x27 << 2)
    ctx->pc = 0x5105CCu;
    {
        const bool branch_taken_0x5105cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5105cc) {
            ctx->pc = 0x5105D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5105CCu;
            // 0x5105d0: 0x92220214  lbu         $v0, 0x214($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51066Cu;
            goto label_51066c;
        }
    }
    ctx->pc = 0x5105D4u;
    // 0x5105d4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5105D4u;
    SET_GPR_U32(ctx, 31, 0x5105DCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5105D4u, 0x5105DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5105DCu;
label_5105dc:
    // 0x5105dc: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x5105DCu;
    {
        const bool branch_taken_0x5105dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5105dc) {
            ctx->pc = 0x5105E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5105DCu;
            // 0x5105e0: 0xa2200214  sb          $zero, 0x214($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510668u;
            goto label_510668;
        }
    }
    ctx->pc = 0x5105E4u;
    // 0x5105e4: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5105E4u;
    SET_GPR_U32(ctx, 31, 0x5105ECu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5105E4u, 0x5105ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5105ECu;
label_5105ec:
    // 0x5105ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5105ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5105f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5105f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5105f4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5105F4u;
    {
        const bool branch_taken_0x5105f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5105F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5105F4u;
        // 0x5105f8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5105f4) {
            ctx->pc = 0x510618u;
            goto label_510618;
        }
    }
    ctx->pc = 0x5105FCu;
    // 0x5105fc: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5105FCu;
    {
        const bool branch_taken_0x5105fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5105fc) {
            ctx->pc = 0x510600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5105FCu;
            // 0x510600: 0xa2200214  sb          $zero, 0x214($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510668u;
            goto label_510668;
        }
    }
    ctx->pc = 0x510604u;
    // 0x510604: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x510604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x510608: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x510608u;
    {
        const bool branch_taken_0x510608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510608u;
        // 0x51060c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x510608) {
            ctx->pc = 0x510664u;
            goto label_510664;
        }
    }
    ctx->pc = 0x510610u;
    // 0x510610: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x510610u;
    {
        const bool branch_taken_0x510610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x510610) {
            ctx->pc = 0x510614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510610u;
            // 0x510614: 0xa2200214  sb          $zero, 0x214($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510668u;
            goto label_510668;
        }
    }
    ctx->pc = 0x510618u;
label_510618:
    // 0x510618: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x510618u;
    SET_GPR_U32(ctx, 31, 0x510620u);
    ctx->pc = 0x51061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510618u;
    // 0x51061c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x510618u, 0x510620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510620u;
label_510620:
    // 0x510620: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x510620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x510624: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x510624u;
    {
        const bool branch_taken_0x510624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510624) {
            ctx->pc = 0x510628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510624u;
            // 0x510628: 0xa2200214  sb          $zero, 0x214($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510668u;
            goto label_510668;
        }
    }
    ctx->pc = 0x51062Cu;
    // 0x51062c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x51062Cu;
    SET_GPR_U32(ctx, 31, 0x510634u);
    ctx->pc = 0x510630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51062Cu;
    // 0x510630: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x51062Cu, 0x510634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510634u;
label_510634:
    // 0x510634: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x510634u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x510638: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x510638u;
    {
        const bool branch_taken_0x510638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510638) {
            ctx->pc = 0x51063Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510638u;
            // 0x51063c: 0x92220214  lbu         $v0, 0x214($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51066Cu;
            goto label_51066c;
        }
    }
    ctx->pc = 0x510640u;
    // 0x510640: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x510640u;
    SET_GPR_U32(ctx, 31, 0x510648u);
    ctx->pc = 0x510644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510640u;
    // 0x510644: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x510640u, 0x510648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510648u;
label_510648:
    // 0x510648: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x510648u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x51064c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51064cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510650: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x510650u;
    SET_GPR_U32(ctx, 31, 0x510658u);
    ctx->pc = 0x510654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510650u;
    // 0x510654: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x510650u, 0x510658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510658u;
label_510658:
    // 0x510658: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x510658u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51065c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x51065Cu;
    {
        const bool branch_taken_0x51065c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x51065c) {
            ctx->pc = 0x510660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51065Cu;
            // 0x510660: 0x92220214  lbu         $v0, 0x214($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51066Cu;
            goto label_51066c;
        }
    }
    ctx->pc = 0x510664u;
label_510664:
    // 0x510664: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x510664u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_510668:
    // 0x510668: 0x92220214  lbu         $v0, 0x214($s1)
    ctx->pc = 0x510668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 532)));
label_51066c:
    // 0x51066c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x51066Cu;
    {
        const bool branch_taken_0x51066c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51066Cu;
        // 0x510670: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51066c) {
            ctx->pc = 0x5106F4u;
            goto label_5106f4;
        }
    }
    ctx->pc = 0x510674u;
    // 0x510674: 0x92420033  lbu         $v0, 0x33($s2)
    ctx->pc = 0x510674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 51)));
    // 0x510678: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x510678u;
    {
        const bool branch_taken_0x510678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510678u;
        // 0x51067c: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x510678) {
            ctx->pc = 0x510688u;
            goto label_510688;
        }
    }
    ctx->pc = 0x510680u;
    // 0x510680: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x510680u;
    {
        const bool branch_taken_0x510680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x510684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510680u;
        // 0x510684: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510680) {
            ctx->pc = 0x5106ECu;
            goto label_5106ec;
        }
    }
    ctx->pc = 0x510688u;
label_510688:
    // 0x510688: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x510688u;
    {
        const bool branch_taken_0x510688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510688u;
        // 0x51068c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510688) {
            ctx->pc = 0x5106E4u;
            goto label_5106e4;
        }
    }
    ctx->pc = 0x510690u;
    // 0x510690: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x510690u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x510694: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x510694u;
    {
        const bool branch_taken_0x510694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x510698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510694u;
        // 0x510698: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510694) {
            ctx->pc = 0x5106B0u;
            goto label_5106b0;
        }
    }
    ctx->pc = 0x51069Cu;
    // 0x51069c: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x51069Cu;
    SET_GPR_U32(ctx, 31, 0x5106A4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x51069Cu, 0x5106A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5106A4u;
label_5106a4:
    // 0x5106a4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5106a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5106a8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5106A8u;
    {
        const bool branch_taken_0x5106a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5106ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5106A8u;
        // 0x5106ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5106a8) {
            ctx->pc = 0x5106E4u;
            goto label_5106e4;
        }
    }
    ctx->pc = 0x5106B0u;
label_5106b0:
    // 0x5106b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5106b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5106b4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5106b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5106b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5106B8u;
    SET_GPR_U32(ctx, 31, 0x5106C0u);
    ctx->pc = 0x5106BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5106B8u;
    // 0x5106bc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5106B8u, 0x5106C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5106C0u;
label_5106c0:
    // 0x5106c0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x5106c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x5106c4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5106c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5106c8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5106c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5106cc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5106ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5106d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5106d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5106d4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5106D4u;
    SET_GPR_U32(ctx, 31, 0x5106DCu);
    ctx->pc = 0x5106D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5106D4u;
    // 0x5106d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5106D4u, 0x5106DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5106DCu;
label_5106dc:
    // 0x5106dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5106DCu;
    {
        const bool branch_taken_0x5106dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5106E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5106DCu;
        // 0x5106e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5106dc) {
            ctx->pc = 0x5106F4u;
            goto label_5106f4;
        }
    }
    ctx->pc = 0x5106E4u;
label_5106e4:
    // 0x5106e4: 0x92420033  lbu         $v0, 0x33($s2)
    ctx->pc = 0x5106e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 51)));
    // 0x5106e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5106e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_5106ec:
    // 0x5106ec: 0xa2420033  sb          $v0, 0x33($s2)
    ctx->pc = 0x5106ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 51), (uint8_t)GPR_U32(ctx, 2));
    // 0x5106f0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5106f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5106f4:
    // 0x5106f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5106f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5106f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5106f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5106fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5106fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x510700: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x510700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x510704: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x510704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x510708: 0x3e00008  jr          $ra
    ctx->pc = 0x510708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510708u;
        // 0x51070c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510710u;
}
