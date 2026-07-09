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

// Function: sub_007114B0
// Address: 0x7114b0 - 0x711620
void sub_007114B0_0x7114b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007114B0_0x7114b0");
#endif

    switch (ctx->pc) {
        case 0x7114e8u: goto label_7114e8;
        case 0x71155cu: goto label_71155c;
        case 0x711570u: goto label_711570;
        case 0x71158cu: goto label_71158c;
        case 0x7115a4u: goto label_7115a4;
        case 0x7115b4u: goto label_7115b4;
        case 0x7115ccu: goto label_7115cc;
        case 0x7115e8u: goto label_7115e8;
        default: break;
    }

    ctx->pc = 0x7114b0u;

    // 0x7114b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7114b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7114b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7114b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7114b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7114b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7114bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7114bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7114c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7114c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7114c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7114c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7114c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7114c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7114cc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7114ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7114d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7114d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7114d4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7114d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7114d8: 0x10430048  beq         $v0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x7114D8u;
    {
        const bool branch_taken_0x7114d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7114DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7114D8u;
        // 0x7114dc: 0x3c140094  lui         $s4, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7114d8) {
            ctx->pc = 0x7115FCu;
            goto label_7115fc;
        }
    }
    ctx->pc = 0x7114E0u;
    // 0x7114e0: 0x26938748  addiu       $s3, $s4, -0x78B8
    ctx->pc = 0x7114e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4294936392));
    // 0x7114e4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7114e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7114e8:
    // 0x7114e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7114e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7114ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7114ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7114f0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7114F0u;
    {
        const bool branch_taken_0x7114f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7114F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7114F0u;
        // 0x7114f4: 0x8e918748  lw          $s1, -0x78B8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294936392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7114f0) {
            ctx->pc = 0x7114FCu;
            goto label_7114fc;
        }
    }
    ctx->pc = 0x7114F8u;
    // 0x7114f8: 0x8e710004  lw          $s1, 0x4($s3)
    ctx->pc = 0x7114f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_7114fc:
    // 0x7114fc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7114fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x711500: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x711500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x711504: 0x50720029  beql        $v1, $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x711504u;
    {
        const bool branch_taken_0x711504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x711504) {
            ctx->pc = 0x711508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711504u;
            // 0x711508: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7115ACu;
            goto label_7115ac;
        }
    }
    ctx->pc = 0x71150Cu;
    // 0x71150c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x71150Cu;
    {
        const bool branch_taken_0x71150c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x711510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71150Cu;
        // 0x711510: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71150c) {
            ctx->pc = 0x71152Cu;
            goto label_71152c;
        }
    }
    ctx->pc = 0x711514u;
    // 0x711514: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x711514u;
    {
        const bool branch_taken_0x711514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x711518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711514u;
        // 0x711518: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711514) {
            ctx->pc = 0x7115BCu;
            goto label_7115bc;
        }
    }
    ctx->pc = 0x71151Cu;
    // 0x71151c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x71151Cu;
    {
        const bool branch_taken_0x71151c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x711520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71151Cu;
        // 0x711520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71151c) {
            ctx->pc = 0x7115D4u;
            goto label_7115d4;
        }
    }
    ctx->pc = 0x711524u;
    // 0x711524: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x711524u;
    {
        const bool branch_taken_0x711524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711524u;
        // 0x711528: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711524) {
            ctx->pc = 0x7115ECu;
            goto label_7115ec;
        }
    }
    ctx->pc = 0x71152Cu;
label_71152c:
    // 0x71152c: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x71152cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x711530: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x711530u;
    {
        const bool branch_taken_0x711530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711530u;
        // 0x711534: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711530) {
            ctx->pc = 0x711594u;
            goto label_711594;
        }
    }
    ctx->pc = 0x711538u;
    // 0x711538: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x711538u;
    {
        const bool branch_taken_0x711538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711538u;
        // 0x71153c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711538) {
            ctx->pc = 0x71154Cu;
            goto label_71154c;
        }
    }
    ctx->pc = 0x711540u;
    // 0x711540: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x711540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x711544: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x711544u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711548: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x711548u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_71154c:
    // 0x71154c: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x71154Cu;
    {
        const bool branch_taken_0x71154c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71154c) {
            ctx->pc = 0x711550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71154Cu;
            // 0x711550: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711598u;
            goto label_711598;
        }
    }
    ctx->pc = 0x711554u;
    // 0x711554: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x711554u;
    SET_GPR_U32(ctx, 31, 0x71155Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x711554u, 0x71155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71155Cu;
label_71155c:
    // 0x71155c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x71155cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x711560: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x711560u;
    {
        const bool branch_taken_0x711560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x711560) {
            ctx->pc = 0x711564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711560u;
            // 0x711564: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711598u;
            goto label_711598;
        }
    }
    ctx->pc = 0x711568u;
    // 0x711568: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x711568u;
    SET_GPR_U32(ctx, 31, 0x711570u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x711568u, 0x711570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711570u;
label_711570:
    // 0x711570: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x711570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x711574: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x711574u;
    {
        const bool branch_taken_0x711574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x711578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711574u;
        // 0x711578: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711574) {
            ctx->pc = 0x711594u;
            goto label_711594;
        }
    }
    ctx->pc = 0x71157Cu;
    // 0x71157c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x71157cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x711580: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x711580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x711584: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x711584u;
    SET_GPR_U32(ctx, 31, 0x71158Cu);
    ctx->pc = 0x711588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711584u;
    // 0x711588: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x711584u, 0x71158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71158Cu;
label_71158c:
    // 0x71158c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x71158Cu;
    {
        const bool branch_taken_0x71158c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71158Cu;
        // 0x711590: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71158c) {
            ctx->pc = 0x7115ECu;
            goto label_7115ec;
        }
    }
    ctx->pc = 0x711594u;
label_711594:
    // 0x711594: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x711594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_711598:
    // 0x711598: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x711598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71159c: 0xc1c45ac  jal         func_7116B0
    ctx->pc = 0x71159Cu;
    SET_GPR_U32(ctx, 31, 0x7115A4u);
    ctx->pc = 0x7115A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71159Cu;
    // 0x7115a0: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7116B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7116B0u, 0x71159Cu, 0x7115A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7115A4u;
label_7115a4:
    // 0x7115a4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7115A4u;
    {
        const bool branch_taken_0x7115a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7115A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7115A4u;
        // 0x7115a8: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7115a4) {
            ctx->pc = 0x7115ECu;
            goto label_7115ec;
        }
    }
    ctx->pc = 0x7115ACu;
label_7115ac:
    // 0x7115ac: 0xc1c4866  jal         func_712198
    ctx->pc = 0x7115ACu;
    SET_GPR_U32(ctx, 31, 0x7115B4u);
    ctx->pc = 0x7115B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7115ACu;
    // 0x7115b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712198u, 0x7115ACu, 0x7115B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7115B4u;
label_7115b4:
    // 0x7115b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7115B4u;
    {
        const bool branch_taken_0x7115b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7115B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7115B4u;
        // 0x7115b8: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7115b4) {
            ctx->pc = 0x7115ECu;
            goto label_7115ec;
        }
    }
    ctx->pc = 0x7115BCu;
label_7115bc:
    // 0x7115bc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7115bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7115c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7115c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7115c4: 0xc1f74c2  jal         func_7DD308
    ctx->pc = 0x7115C4u;
    SET_GPR_U32(ctx, 31, 0x7115CCu);
    ctx->pc = 0x7115C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7115C4u;
    // 0x7115c8: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD308u, 0x7115C4u, 0x7115CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7115CCu;
label_7115cc:
    // 0x7115cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7115CCu;
    {
        const bool branch_taken_0x7115cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7115D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7115CCu;
        // 0x7115d0: 0xa2720025  sb          $s2, 0x25($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 37), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7115cc) {
            ctx->pc = 0x7115E8u;
            goto label_7115e8;
        }
    }
    ctx->pc = 0x7115D4u;
label_7115d4:
    // 0x7115d4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7115d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7115d8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x7115d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7115dc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7115dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7115e0: 0xc1f75a4  jal         func_7DD690
    ctx->pc = 0x7115E0u;
    SET_GPR_U32(ctx, 31, 0x7115E8u);
    ctx->pc = 0x7115E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7115E0u;
    // 0x7115e4: 0x8e08000c  lw          $t0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD690u, 0x7115E0u, 0x7115E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7115E8u;
label_7115e8:
    // 0x7115e8: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x7115e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_7115ec:
    // 0x7115ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7115ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7115f0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7115f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7115f4: 0x5443ffbc  bnel        $v0, $v1, . + 4 + (-0x44 << 2)
    ctx->pc = 0x7115F4u;
    {
        const bool branch_taken_0x7115f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7115f4) {
            ctx->pc = 0x7115F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7115F4u;
            // 0x7115f8: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7114E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7114e8;
        }
    }
    ctx->pc = 0x7115FCu;
label_7115fc:
    // 0x7115fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7115fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x711600: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x711600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x711604: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x711604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711608: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x711608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71160c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x71160cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x711610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x711610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711614: 0x3e00008  jr          $ra
    ctx->pc = 0x711614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711614u;
        // 0x711618: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71161Cu;
    // 0x71161c: 0x0  nop
    ctx->pc = 0x71161cu;
    // NOP
}
