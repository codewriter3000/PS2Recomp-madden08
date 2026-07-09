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

// Function: sub_007154D8
// Address: 0x7154d8 - 0x715790
void sub_007154D8_0x7154d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007154D8_0x7154d8");
#endif

    switch (ctx->pc) {
        case 0x715500u: goto label_715500;
        case 0x715564u: goto label_715564;
        case 0x71556cu: goto label_71556c;
        case 0x71558cu: goto label_71558c;
        case 0x71559cu: goto label_71559c;
        case 0x7155acu: goto label_7155ac;
        case 0x7155bcu: goto label_7155bc;
        case 0x7155ccu: goto label_7155cc;
        case 0x7155dcu: goto label_7155dc;
        case 0x7155ecu: goto label_7155ec;
        case 0x715604u: goto label_715604;
        case 0x715618u: goto label_715618;
        case 0x715628u: goto label_715628;
        case 0x715640u: goto label_715640;
        case 0x715650u: goto label_715650;
        case 0x715664u: goto label_715664;
        case 0x715674u: goto label_715674;
        case 0x715684u: goto label_715684;
        case 0x715694u: goto label_715694;
        case 0x71569cu: goto label_71569c;
        case 0x7156a8u: goto label_7156a8;
        case 0x7156c8u: goto label_7156c8;
        case 0x7156f8u: goto label_7156f8;
        case 0x715708u: goto label_715708;
        case 0x715730u: goto label_715730;
        case 0x71573cu: goto label_71573c;
        case 0x71574cu: goto label_71574c;
        case 0x71575cu: goto label_71575c;
        case 0x715764u: goto label_715764;
        default: break;
    }

    ctx->pc = 0x7154d8u;

    // 0x7154d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7154d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7154dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7154dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7154e0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x7154e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x7154e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7154e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7154e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7154e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7154ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7154ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7154f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7154F0u;
    {
        const bool branch_taken_0x7154f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7154F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7154F0u;
        // 0x7154f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7154f0) {
            ctx->pc = 0x715508u;
            goto label_715508;
        }
    }
    ctx->pc = 0x7154F8u;
    // 0x7154f8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x7154F8u;
    SET_GPR_U32(ctx, 31, 0x715500u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x7154F8u, 0x715500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715500u;
label_715500:
    // 0x715500: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x715500u;
    {
        const bool branch_taken_0x715500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715500u;
        // 0x715504: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715500) {
            ctx->pc = 0x715510u;
            goto label_715510;
        }
    }
    ctx->pc = 0x715508u;
label_715508:
    // 0x715508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x715508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71550c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71550cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_715510:
    // 0x715510: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x715510u;
    {
        const bool branch_taken_0x715510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x715514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715510u;
        // 0x715514: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715510) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x715518u;
    // 0x715518: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x715518u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x71551c: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x71551cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x715520: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x715520u;
    {
        const bool branch_taken_0x715520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x715524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715520u;
        // 0x715524: 0x2862002c  slti        $v0, $v1, 0x2C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)44) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715520) {
            ctx->pc = 0x7155E4u;
            goto label_7155e4;
        }
    }
    ctx->pc = 0x715528u;
    // 0x715528: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x715528u;
    {
        const bool branch_taken_0x715528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715528u;
        // 0x71552c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715528) {
            ctx->pc = 0x715548u;
            goto label_715548;
        }
    }
    ctx->pc = 0x715530u;
    // 0x715530: 0x10620066  beq         $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x715530u;
    {
        const bool branch_taken_0x715530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x715534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715530u;
        // 0x715534: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715530) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x715538u;
    // 0x715538: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x715538u;
    {
        const bool branch_taken_0x715538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x715538) {
            ctx->pc = 0x7155C4u;
            goto label_7155c4;
        }
    }
    ctx->pc = 0x715540u;
    // 0x715540: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x715540u;
    {
        const bool branch_taken_0x715540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715540u;
        // 0x715544: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715540) {
            ctx->pc = 0x7156D0u;
            goto label_7156d0;
        }
    }
    ctx->pc = 0x715548u;
label_715548:
    // 0x715548: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x715548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x71554c: 0x1062003e  beq         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x71554Cu;
    {
        const bool branch_taken_0x71554c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x715550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71554Cu;
        // 0x715550: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71554c) {
            ctx->pc = 0x715648u;
            goto label_715648;
        }
    }
    ctx->pc = 0x715554u;
    // 0x715554: 0x1462005d  bne         $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x715554u;
    {
        const bool branch_taken_0x715554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x715558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715554u;
        // 0x715558: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715554) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x71555Cu;
    // 0x71555c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71555Cu;
    SET_GPR_U32(ctx, 31, 0x715564u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71555Cu, 0x715564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715564u;
label_715564:
    // 0x715564: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x715564u;
    SET_GPR_U32(ctx, 31, 0x71556Cu);
    ctx->pc = 0x715568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715564u;
    // 0x715568: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x715564u, 0x71556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71556Cu;
label_71556c:
    // 0x71556c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x71556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x715570: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x715570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x715574: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x715574u;
    {
        const bool branch_taken_0x715574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x715578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715574u;
        // 0x715578: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715574) {
            ctx->pc = 0x7155A4u;
            goto label_7155a4;
        }
    }
    ctx->pc = 0x71557Cu;
    // 0x71557c: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x71557Cu;
    {
        const bool branch_taken_0x71557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x715580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71557Cu;
        // 0x715580: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71557c) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x715584u;
    // 0x715584: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x715584u;
    SET_GPR_U32(ctx, 31, 0x71558Cu);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x715584u, 0x71558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71558Cu;
label_71558c:
    // 0x71558c: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x71558Cu;
    {
        const bool branch_taken_0x71558c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71558Cu;
        // 0x715590: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71558c) {
            ctx->pc = 0x7156C8u;
            goto label_7156c8;
        }
    }
    ctx->pc = 0x715594u;
    // 0x715594: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715594u;
    SET_GPR_U32(ctx, 31, 0x71559Cu);
    ctx->pc = 0x715598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715594u;
    // 0x715598: 0x24040067  addiu       $a0, $zero, 0x67 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715594u, 0x71559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71559Cu;
label_71559c:
    // 0x71559c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x71559Cu;
    {
        const bool branch_taken_0x71559c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7155A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71559Cu;
        // 0x7155a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71559c) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x7155A4u;
label_7155a4:
    // 0x7155a4: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x7155A4u;
    SET_GPR_U32(ctx, 31, 0x7155ACu);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x7155A4u, 0x7155ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7155ACu;
label_7155ac:
    // 0x7155ac: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x7155ACu;
    {
        const bool branch_taken_0x7155ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7155B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7155ACu;
        // 0x7155b0: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7155ac) {
            ctx->pc = 0x7156C8u;
            goto label_7156c8;
        }
    }
    ctx->pc = 0x7155B4u;
    // 0x7155b4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x7155B4u;
    SET_GPR_U32(ctx, 31, 0x7155BCu);
    ctx->pc = 0x7155B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7155B4u;
    // 0x7155b8: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x7155B4u, 0x7155BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7155BCu;
label_7155bc:
    // 0x7155bc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x7155BCu;
    {
        const bool branch_taken_0x7155bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7155C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7155BCu;
        // 0x7155c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7155bc) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x7155C4u;
label_7155c4:
    // 0x7155c4: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x7155C4u;
    SET_GPR_U32(ctx, 31, 0x7155CCu);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x7155C4u, 0x7155CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7155CCu;
label_7155cc:
    // 0x7155cc: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x7155CCu;
    {
        const bool branch_taken_0x7155cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7155D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7155CCu;
        // 0x7155d0: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7155cc) {
            ctx->pc = 0x7156C8u;
            goto label_7156c8;
        }
    }
    ctx->pc = 0x7155D4u;
    // 0x7155d4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x7155D4u;
    SET_GPR_U32(ctx, 31, 0x7155DCu);
    ctx->pc = 0x7155D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7155D4u;
    // 0x7155d8: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x7155D4u, 0x7155DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7155DCu;
label_7155dc:
    // 0x7155dc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x7155DCu;
    {
        const bool branch_taken_0x7155dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7155E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7155DCu;
        // 0x7155e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7155dc) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x7155E4u;
label_7155e4:
    // 0x7155e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x7155E4u;
    SET_GPR_U32(ctx, 31, 0x7155ECu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x7155E4u, 0x7155ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7155ECu;
label_7155ec:
    // 0x7155ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7155ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7155f0: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7155F0u;
    {
        const bool branch_taken_0x7155f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7155F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7155F0u;
        // 0x7155f4: 0x24040073  addiu       $a0, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7155f0) {
            ctx->pc = 0x71562Cu;
            goto label_71562c;
        }
    }
    ctx->pc = 0x7155F8u;
    // 0x7155f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7155f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7155fc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x7155FCu;
    SET_GPR_U32(ctx, 31, 0x715604u);
    ctx->pc = 0x715600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7155FCu;
    // 0x715600: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x7155FCu, 0x715604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715604u;
label_715604:
    // 0x715604: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x715604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x715608: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x715608u;
    {
        const bool branch_taken_0x715608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71560Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715608u;
        // 0x71560c: 0x24040073  addiu       $a0, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715608) {
            ctx->pc = 0x71562Cu;
            goto label_71562c;
        }
    }
    ctx->pc = 0x715610u;
    // 0x715610: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x715610u;
    SET_GPR_U32(ctx, 31, 0x715618u);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x715610u, 0x715618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715618u;
label_715618:
    // 0x715618: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x715618u;
    {
        const bool branch_taken_0x715618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715618u;
        // 0x71561c: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715618) {
            ctx->pc = 0x715628u;
            goto label_715628;
        }
    }
    ctx->pc = 0x715620u;
    // 0x715620: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715620u;
    SET_GPR_U32(ctx, 31, 0x715628u);
    ctx->pc = 0x715624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715620u;
    // 0x715624: 0x2404006c  addiu       $a0, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715620u, 0x715628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715628u;
label_715628:
    // 0x715628: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x715628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_71562c:
    // 0x71562c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71562cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715630: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x715630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x715634: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x715634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715638: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x715638u;
    SET_GPR_U32(ctx, 31, 0x715640u);
    ctx->pc = 0x71563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715638u;
    // 0x71563c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x715638u, 0x715640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715640u;
label_715640:
    // 0x715640: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x715640u;
    {
        const bool branch_taken_0x715640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715640u;
        // 0x715644: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715640) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x715648u;
label_715648:
    // 0x715648: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x715648u;
    SET_GPR_U32(ctx, 31, 0x715650u);
    ctx->pc = 0x71564Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715648u;
    // 0x71564c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x715648u, 0x715650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715650u;
label_715650:
    // 0x715650: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x715650u;
    {
        const bool branch_taken_0x715650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x715654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715650u;
        // 0x715654: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715650) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x715658u;
    // 0x715658: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x715658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x71565c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x71565Cu;
    SET_GPR_U32(ctx, 31, 0x715664u);
    ctx->pc = 0x715660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71565Cu;
    // 0x715660: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x71565Cu, 0x715664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715664u;
label_715664:
    // 0x715664: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x715664u;
    {
        const bool branch_taken_0x715664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x715664) {
            ctx->pc = 0x71567Cu;
            goto label_71567c;
        }
    }
    ctx->pc = 0x71566Cu;
    // 0x71566c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x71566Cu;
    SET_GPR_U32(ctx, 31, 0x715674u);
    ctx->pc = 0x715670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71566Cu;
    // 0x715670: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x71566Cu, 0x715674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715674u;
label_715674:
    // 0x715674: 0x14500015  bne         $v0, $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x715674u;
    {
        const bool branch_taken_0x715674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x715678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715674u;
        // 0x715678: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715674) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x71567Cu;
label_71567c:
    // 0x71567c: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x71567Cu;
    SET_GPR_U32(ctx, 31, 0x715684u);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x71567Cu, 0x715684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715684u;
label_715684:
    // 0x715684: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x715684u;
    {
        const bool branch_taken_0x715684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715684u;
        // 0x715688: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715684) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x71568Cu;
    // 0x71568c: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x71568Cu;
    SET_GPR_U32(ctx, 31, 0x715694u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x71568Cu, 0x715694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715694u;
label_715694:
    // 0x715694: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x715694u;
    SET_GPR_U32(ctx, 31, 0x71569Cu);
    ctx->pc = 0x715698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715694u;
    // 0x715698: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x715694u, 0x71569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71569Cu;
label_71569c:
    // 0x71569c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71569cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7156a0: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x7156A0u;
    SET_GPR_U32(ctx, 31, 0x7156A8u);
    ctx->pc = 0x7156A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7156A0u;
    // 0x7156a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x7156A0u, 0x7156A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7156A8u;
label_7156a8:
    // 0x7156a8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7156A8u;
    {
        const bool branch_taken_0x7156a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7156ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7156A8u;
        // 0x7156ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7156a8) {
            ctx->pc = 0x7156C8u;
            goto label_7156c8;
        }
    }
    ctx->pc = 0x7156B0u;
    // 0x7156b0: 0x8e0301e0  lw          $v1, 0x1E0($s0)
    ctx->pc = 0x7156b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x7156b4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7156B4u;
    {
        const bool branch_taken_0x7156b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7156B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7156B4u;
        // 0x7156b8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7156b4) {
            ctx->pc = 0x7156CCu;
            goto label_7156cc;
        }
    }
    ctx->pc = 0x7156BCu;
    // 0x7156bc: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x7156bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x7156c0: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x7156C0u;
    SET_GPR_U32(ctx, 31, 0x7156C8u);
    ctx->pc = 0x7156C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7156C0u;
    // 0x7156c4: 0x24040069  addiu       $a0, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x7156C0u, 0x7156C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7156C8u;
label_7156c8:
    // 0x7156c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7156c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7156cc:
    // 0x7156cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7156ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7156d0:
    // 0x7156d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7156d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7156d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7156D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7156D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7156D4u;
        // 0x7156d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7156D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7156DCu;
    // 0x7156dc: 0x0  nop
    ctx->pc = 0x7156dcu;
    // NOP
    // 0x7156e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7156e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7156e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7156e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7156e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7156e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7156ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7156ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7156f0: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x7156F0u;
    SET_GPR_U32(ctx, 31, 0x7156F8u);
    ctx->pc = 0x7156F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7156F0u;
    // 0x7156f4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x7156F0u, 0x7156F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7156F8u;
label_7156f8:
    // 0x7156f8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7156F8u;
    {
        const bool branch_taken_0x7156f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7156f8) {
            ctx->pc = 0x715744u;
            goto label_715744;
        }
    }
    ctx->pc = 0x715700u;
    // 0x715700: 0xc147480  jal         func_51D200
    ctx->pc = 0x715700u;
    SET_GPR_U32(ctx, 31, 0x715708u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x715700u, 0x715708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715708u;
label_715708:
    // 0x715708: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x715708u;
    {
        const bool branch_taken_0x715708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x715708) {
            ctx->pc = 0x715728u;
            goto label_715728;
        }
    }
    ctx->pc = 0x715710u;
    // 0x715710: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x715710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x715714: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x715714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x715718: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x715718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x71571c: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x71571cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x715720: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x715720u;
    {
        const bool branch_taken_0x715720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715720u;
        // 0x715724: 0xc44001b8  lwc1        $f0, 0x1B8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x715720) {
            ctx->pc = 0x715778u;
            goto label_715778;
        }
    }
    ctx->pc = 0x715728u;
label_715728:
    // 0x715728: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x715728u;
    SET_GPR_U32(ctx, 31, 0x715730u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x715728u, 0x715730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715730u;
label_715730:
    // 0x715730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x715730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715734: 0xc14750a  jal         func_51D428
    ctx->pc = 0x715734u;
    SET_GPR_U32(ctx, 31, 0x71573Cu);
    ctx->pc = 0x715738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715734u;
    // 0x715738: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x715734u, 0x71573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71573Cu;
label_71573c:
    // 0x71573c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x71573Cu;
    {
        const bool branch_taken_0x71573c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71573Cu;
        // 0x715740: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71573c) {
            ctx->pc = 0x715780u;
            goto label_715780;
        }
    }
    ctx->pc = 0x715744u;
label_715744:
    // 0x715744: 0xc11f484  jal         func_47D210
    ctx->pc = 0x715744u;
    SET_GPR_U32(ctx, 31, 0x71574Cu);
    ctx->pc = 0x715748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715744u;
    // 0x715748: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D210u, 0x715744u, 0x71574Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71574Cu;
label_71574c:
    // 0x71574c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x71574Cu;
    {
        const bool branch_taken_0x71574c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71574c) {
            ctx->pc = 0x715750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71574Cu;
            // 0x715750: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715780u;
            goto label_715780;
        }
    }
    ctx->pc = 0x715754u;
    // 0x715754: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x715754u;
    SET_GPR_U32(ctx, 31, 0x71575Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x715754u, 0x71575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71575Cu;
label_71575c:
    // 0x71575c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x71575Cu;
    SET_GPR_U32(ctx, 31, 0x715764u);
    ctx->pc = 0x715760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71575Cu;
    // 0x715760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x71575Cu, 0x715764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715764u;
label_715764:
    // 0x715764: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x715764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x715768: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x715768u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x71576c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x71576cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x715770: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x715770u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x715774: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x715774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_715778:
    // 0x715778: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x715778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x71577c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x71577cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_715780:
    // 0x715780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715784: 0x3e00008  jr          $ra
    ctx->pc = 0x715784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715784u;
        // 0x715788: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71578Cu;
    // 0x71578c: 0x0  nop
    ctx->pc = 0x71578cu;
    // NOP
}
