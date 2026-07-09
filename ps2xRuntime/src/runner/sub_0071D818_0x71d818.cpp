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

// Function: sub_0071D818
// Address: 0x71d818 - 0x71de30
void sub_0071D818_0x71d818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071D818_0x71d818");
#endif

    switch (ctx->pc) {
        case 0x71d858u: goto label_71d858;
        case 0x71d868u: goto label_71d868;
        case 0x71d924u: goto label_71d924;
        case 0x71da94u: goto label_71da94;
        case 0x71dab0u: goto label_71dab0;
        case 0x71daf0u: goto label_71daf0;
        case 0x71db0cu: goto label_71db0c;
        case 0x71db30u: goto label_71db30;
        case 0x71db3cu: goto label_71db3c;
        case 0x71db4cu: goto label_71db4c;
        case 0x71db5cu: goto label_71db5c;
        case 0x71dbbcu: goto label_71dbbc;
        case 0x71dc18u: goto label_71dc18;
        case 0x71dc7cu: goto label_71dc7c;
        case 0x71dcdcu: goto label_71dcdc;
        case 0x71dcf8u: goto label_71dcf8;
        case 0x71dd14u: goto label_71dd14;
        case 0x71dd30u: goto label_71dd30;
        case 0x71dd4cu: goto label_71dd4c;
        case 0x71dd78u: goto label_71dd78;
        case 0x71dda4u: goto label_71dda4;
        case 0x71ddd4u: goto label_71ddd4;
        default: break;
    }

    ctx->pc = 0x71d818u;

    // 0x71d818: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x71d818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x71d81c: 0x2c82001b  sltiu       $v0, $a0, 0x1B
    ctx->pc = 0x71d81cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x71d820: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71d820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x71d824: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x71d824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x71d828: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x71d828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x71d82c: 0x10400178  beqz        $v0, . + 4 + (0x178 << 2)
    ctx->pc = 0x71D82Cu;
    {
        const bool branch_taken_0x71d82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D82Cu;
        // 0x71d830: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d82c) {
            ctx->pc = 0x71DE10u;
            goto label_71de10;
        }
    }
    ctx->pc = 0x71D834u;
    // 0x71d834: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71d834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71d838: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x71d838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x71d83c: 0x24426f00  addiu       $v0, $v0, 0x6F00
    ctx->pc = 0x71d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28416));
    // 0x71d840: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71d840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71d844: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71d844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x71d848: 0x800008  jr          $a0
    ctx->pc = 0x71D848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71D850u: goto label_71d850;
            case 0x71D860u: goto label_71d860;
            case 0x71D870u: goto label_71d870;
            case 0x71D8BCu: goto label_71d8bc;
            case 0x71D8ECu: goto label_71d8ec;
            case 0x71D934u: goto label_71d934;
            case 0x71D958u: goto label_71d958;
            case 0x71D9B4u: goto label_71d9b4;
            case 0x71DA18u: goto label_71da18;
            case 0x71DA7Cu: goto label_71da7c;
            case 0x71DAD8u: goto label_71dad8;
            case 0x71DB28u: goto label_71db28;
            case 0x71DB70u: goto label_71db70;
            case 0x71DBD0u: goto label_71dbd0;
            case 0x71DC2Cu: goto label_71dc2c;
            case 0x71DC90u: goto label_71dc90;
            case 0x71DCF0u: goto label_71dcf0;
            case 0x71DD0Cu: goto label_71dd0c;
            case 0x71DD28u: goto label_71dd28;
            case 0x71DD44u: goto label_71dd44;
            case 0x71DD60u: goto label_71dd60;
            case 0x71DD8Cu: goto label_71dd8c;
            case 0x71DDFCu: goto label_71ddfc;
            case 0x71DE10u: goto label_71de10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D848u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71D850u;
label_71d850:
    // 0x71d850: 0xc1c74d8  jal         func_71D360
    ctx->pc = 0x71D850u;
    SET_GPR_U32(ctx, 31, 0x71D858u);
    ctx->pc = 0x71D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D360u, 0x71D850u, 0x71D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D858u;
label_71d858:
    // 0x71d858: 0x1000016f  b           . + 4 + (0x16F << 2)
    ctx->pc = 0x71D858u;
    {
        const bool branch_taken_0x71d858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D858u;
        // 0x71d85c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d858) {
            ctx->pc = 0x71DE18u;
            goto label_71de18;
        }
    }
    ctx->pc = 0x71D860u;
label_71d860:
    // 0x71d860: 0xc1c74c2  jal         func_71D308
    ctx->pc = 0x71D860u;
    SET_GPR_U32(ctx, 31, 0x71D868u);
    ctx->pc = 0x71D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D308u, 0x71D860u, 0x71D868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D868u;
label_71d868:
    // 0x71d868: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x71D868u;
    {
        const bool branch_taken_0x71d868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D868u;
        // 0x71d86c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d868) {
            ctx->pc = 0x71DE18u;
            goto label_71de18;
        }
    }
    ctx->pc = 0x71D870u;
label_71d870:
    // 0x71d870: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71d870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71d874: 0x24638b68  addiu       $v1, $v1, -0x7498
    ctx->pc = 0x71d874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937448));
    // 0x71d878: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x71d878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B84u));
    // 0x71d87c: 0x28420057  slti        $v0, $v0, 0x57
    ctx->pc = 0x71d87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)87) ? 1 : 0);
    // 0x71d880: 0x14400164  bnez        $v0, . + 4 + (0x164 << 2)
    ctx->pc = 0x71D880u;
    {
        const bool branch_taken_0x71d880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D880u;
        // 0x71d884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d880) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D888u;
    // 0x71d888: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x71d888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x71d88c: 0x28420057  slti        $v0, $v0, 0x57
    ctx->pc = 0x71d88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)87) ? 1 : 0);
    // 0x71d890: 0x14400160  bnez        $v0, . + 4 + (0x160 << 2)
    ctx->pc = 0x71D890u;
    {
        const bool branch_taken_0x71d890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D890u;
        // 0x71d894: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d890) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D898u;
    // 0x71d898: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71d898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71d89c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x71d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71d8a0: 0x24638bc0  addiu       $v1, $v1, -0x7440
    ctx->pc = 0x71d8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937536));
    // 0x71d8a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71d8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d8a8: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x71d8a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938BECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938BECu, _value); } while (0);
    // 0x71d8ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71d8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d8b0: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x71d8b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938BE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938BE8u, _value); } while (0);
    // 0x71d8b4: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x71D8B4u;
    {
        const bool branch_taken_0x71d8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D8B4u;
        // 0x71d8b8: 0xac600024  sw          $zero, 0x24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d8b4) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D8BCu;
label_71d8bc:
    // 0x71d8bc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71d8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71d8c0: 0x24638b68  addiu       $v1, $v1, -0x7498
    ctx->pc = 0x71d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937448));
    // 0x71d8c4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x71d8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B88u));
    // 0x71d8c8: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x71d8c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x71d8cc: 0x14400151  bnez        $v0, . + 4 + (0x151 << 2)
    ctx->pc = 0x71D8CCu;
    {
        const bool branch_taken_0x71d8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D8CCu;
        // 0x71d8d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d8cc) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D8D4u;
    // 0x71d8d4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x71d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x71d8d8: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x71d8d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x71d8dc: 0x5440014d  bnel        $v0, $zero, . + 4 + (0x14D << 2)
    ctx->pc = 0x71D8DCu;
    {
        const bool branch_taken_0x71d8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71d8dc) {
            ctx->pc = 0x71D8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D8DCu;
            // 0x71d8e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D8E4u;
    // 0x71d8e4: 0x10000146  b           . + 4 + (0x146 << 2)
    ctx->pc = 0x71D8E4u;
    {
        const bool branch_taken_0x71d8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D8E4u;
        // 0x71d8e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d8e4) {
            ctx->pc = 0x71DE00u;
            goto label_71de00;
        }
    }
    ctx->pc = 0x71D8ECu;
label_71d8ec:
    // 0x71d8ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71d8f0: 0x24438b68  addiu       $v1, $v0, -0x7498
    ctx->pc = 0x71d8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937448));
    // 0x71d8f4: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x71d8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938B90u));
    // 0x71d8f8: 0x28820056  slti        $v0, $a0, 0x56
    ctx->pc = 0x71d8f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x71d8fc: 0x14400145  bnez        $v0, . + 4 + (0x145 << 2)
    ctx->pc = 0x71D8FCu;
    {
        const bool branch_taken_0x71d8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D8FCu;
        // 0x71d900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d8fc) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D904u;
    // 0x71d904: 0x8c630054  lw          $v1, 0x54($v1)
    ctx->pc = 0x71d904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x71d908: 0x28620056  slti        $v0, $v1, 0x56
    ctx->pc = 0x71d908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x71d90c: 0x14400141  bnez        $v0, . + 4 + (0x141 << 2)
    ctx->pc = 0x71D90Cu;
    {
        const bool branch_taken_0x71d90c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D90Cu;
        // 0x71d910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d90c) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D914u;
    // 0x71d914: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x71d914u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x71d918: 0x4420021  bltzl       $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x71D918u;
    {
        const bool branch_taken_0x71d918 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x71d918) {
            ctx->pc = 0x71D91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D918u;
            // 0x71d91c: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D9A0u;
            goto label_71d9a0;
        }
    }
    ctx->pc = 0x71D920u;
    // 0x71d920: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x71d920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_71d924:
    // 0x71d924: 0x14400136  bnez        $v0, . + 4 + (0x136 << 2)
    ctx->pc = 0x71D924u;
    {
        const bool branch_taken_0x71d924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D924u;
        // 0x71d928: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d924) {
            ctx->pc = 0x71DE00u;
            goto label_71de00;
        }
    }
    ctx->pc = 0x71D92Cu;
    // 0x71d92c: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x71D92Cu;
    {
        const bool branch_taken_0x71d92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D92Cu;
        // 0x71d930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d92c) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D934u;
label_71d934:
    // 0x71d934: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71d934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71d938: 0x24438b68  addiu       $v1, $v0, -0x7498
    ctx->pc = 0x71d938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937448));
    // 0x71d93c: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x71d93cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938B90u));
    // 0x71d940: 0x28820053  slti        $v0, $a0, 0x53
    ctx->pc = 0x71d940u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)83) ? 1 : 0);
    // 0x71d944: 0x10400133  beqz        $v0, . + 4 + (0x133 << 2)
    ctx->pc = 0x71D944u;
    {
        const bool branch_taken_0x71d944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D944u;
        // 0x71d948: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d944) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D94Cu;
    // 0x71d94c: 0x8c630054  lw          $v1, 0x54($v1)
    ctx->pc = 0x71d94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x71d950: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x71D950u;
    {
        const bool branch_taken_0x71d950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D950u;
        // 0x71d954: 0x28620053  slti        $v0, $v1, 0x53 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)83) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d950) {
            ctx->pc = 0x71D98Cu;
            goto label_71d98c;
        }
    }
    ctx->pc = 0x71D958u;
label_71d958:
    // 0x71d958: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71d958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71d95c: 0x24438b68  addiu       $v1, $v0, -0x7498
    ctx->pc = 0x71d95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937448));
    // 0x71d960: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x71d960u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938B90u));
    // 0x71d964: 0x28820053  slti        $v0, $a0, 0x53
    ctx->pc = 0x71d964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)83) ? 1 : 0);
    // 0x71d968: 0x1440012a  bnez        $v0, . + 4 + (0x12A << 2)
    ctx->pc = 0x71D968u;
    {
        const bool branch_taken_0x71d968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D968u;
        // 0x71d96c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d968) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D970u;
    // 0x71d970: 0x8c630054  lw          $v1, 0x54($v1)
    ctx->pc = 0x71d970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x71d974: 0x28620053  slti        $v0, $v1, 0x53
    ctx->pc = 0x71d974u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)83) ? 1 : 0);
    // 0x71d978: 0x14400126  bnez        $v0, . + 4 + (0x126 << 2)
    ctx->pc = 0x71D978u;
    {
        const bool branch_taken_0x71d978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D978u;
        // 0x71d97c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d978) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71D980u;
    // 0x71d980: 0x28820056  slti        $v0, $a0, 0x56
    ctx->pc = 0x71d980u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x71d984: 0x10400122  beqz        $v0, . + 4 + (0x122 << 2)
    ctx->pc = 0x71D984u;
    {
        const bool branch_taken_0x71d984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D984u;
        // 0x71d988: 0x28620056  slti        $v0, $v1, 0x56 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)86) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d984) {
            ctx->pc = 0x71DE10u;
            goto label_71de10;
        }
    }
    ctx->pc = 0x71D98Cu;
label_71d98c:
    // 0x71d98c: 0x10400120  beqz        $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x71D98Cu;
    {
        const bool branch_taken_0x71d98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D98Cu;
        // 0x71d990: 0x831023  subu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d98c) {
            ctx->pc = 0x71DE10u;
            goto label_71de10;
        }
    }
    ctx->pc = 0x71D994u;
    // 0x71d994: 0x441ffe3  bgez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x71D994u;
    {
        const bool branch_taken_0x71d994 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x71D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D994u;
        // 0x71d998: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d994) {
            ctx->pc = 0x71D924u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_71d924;
        }
    }
    ctx->pc = 0x71D99Cu;
    // 0x71d99c: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x71d99cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_71d9a0:
    // 0x71d9a0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x71d9a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x71d9a4: 0x1040011a  beqz        $v0, . + 4 + (0x11A << 2)
    ctx->pc = 0x71D9A4u;
    {
        const bool branch_taken_0x71d9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D9A4u;
        // 0x71d9a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d9a4) {
            ctx->pc = 0x71DE10u;
            goto label_71de10;
        }
    }
    ctx->pc = 0x71D9ACu;
    // 0x71d9ac: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x71D9ACu;
    {
        const bool branch_taken_0x71d9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D9ACu;
        // 0x71d9b0: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d9ac) {
            ctx->pc = 0x71DE04u;
            goto label_71de04;
        }
    }
    ctx->pc = 0x71D9B4u;
label_71d9b4:
    // 0x71d9b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71d9b8: 0x24448b68  addiu       $a0, $v0, -0x7498
    ctx->pc = 0x71d9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937448));
    // 0x71d9bc: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x71d9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938B84u));
    // 0x71d9c0: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x71d9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938BB4u));
    // 0x71d9c4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x71d9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71d9c8: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x71d9c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x71d9cc: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x71D9CCu;
    {
        const bool branch_taken_0x71d9cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71d9cc) {
            ctx->pc = 0x71D9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D9CCu;
            // 0x71d9d0: 0x8c830020  lw          $v1, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D9ECu;
            goto label_71d9ec;
        }
    }
    ctx->pc = 0x71D9D4u;
    // 0x71d9d4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71d9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71d9d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71d9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d9dc: 0x24638bc0  addiu       $v1, $v1, -0x7440
    ctx->pc = 0x71d9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937536));
    // 0x71d9e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71d9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d9e4: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x71D9E4u;
    {
        const bool branch_taken_0x71d9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D9E4u;
        // 0x71d9e8: 0xac640028  sw          $a0, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d9e4) {
            ctx->pc = 0x71DDBCu;
            goto label_71ddbc;
        }
    }
    ctx->pc = 0x71D9ECu;
label_71d9ec:
    // 0x71d9ec: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x71d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x71d9f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x71d9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x71d9f4: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x71d9f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x71d9f8: 0x14400106  bnez        $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x71D9F8u;
    {
        const bool branch_taken_0x71d9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D9F8u;
        // 0x71d9fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d9f8) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DA00u;
    // 0x71da00: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71da00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71da04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71da04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71da08: 0x24638bc0  addiu       $v1, $v1, -0x7440
    ctx->pc = 0x71da08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937536));
    // 0x71da0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71da10: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x71DA10u;
    {
        const bool branch_taken_0x71da10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DA10u;
        // 0x71da14: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71da10) {
            ctx->pc = 0x71DDF0u;
            goto label_71ddf0;
        }
    }
    ctx->pc = 0x71DA18u;
label_71da18:
    // 0x71da18: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71da18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71da1c: 0x24448b68  addiu       $a0, $v0, -0x7498
    ctx->pc = 0x71da1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937448));
    // 0x71da20: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x71da20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938B88u));
    // 0x71da24: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x71da24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938BB0u));
    // 0x71da28: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x71da28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71da2c: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x71da2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x71da30: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x71DA30u;
    {
        const bool branch_taken_0x71da30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71da30) {
            ctx->pc = 0x71DA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DA30u;
            // 0x71da34: 0x8c83001c  lw          $v1, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DA50u;
            goto label_71da50;
        }
    }
    ctx->pc = 0x71DA38u;
    // 0x71da38: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71da38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71da3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71da3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71da40: 0x24638bc0  addiu       $v1, $v1, -0x7440
    ctx->pc = 0x71da40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937536));
    // 0x71da44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71da44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71da48: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x71DA48u;
    {
        const bool branch_taken_0x71da48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DA48u;
        // 0x71da4c: 0xac640028  sw          $a0, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71da48) {
            ctx->pc = 0x71DDBCu;
            goto label_71ddbc;
        }
    }
    ctx->pc = 0x71DA50u;
label_71da50:
    // 0x71da50: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x71da50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x71da54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x71da54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x71da58: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x71da58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x71da5c: 0x144000ed  bnez        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x71DA5Cu;
    {
        const bool branch_taken_0x71da5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DA5Cu;
        // 0x71da60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71da5c) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DA64u;
    // 0x71da64: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71da64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71da68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71da68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71da6c: 0x24638bc0  addiu       $v1, $v1, -0x7440
    ctx->pc = 0x71da6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937536));
    // 0x71da70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71da70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71da74: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x71DA74u;
    {
        const bool branch_taken_0x71da74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DA74u;
        // 0x71da78: 0xac64002c  sw          $a0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71da74) {
            ctx->pc = 0x71DDF0u;
            goto label_71ddf0;
        }
    }
    ctx->pc = 0x71DA7Cu;
label_71da7c:
    // 0x71da7c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71da80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71da84: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71da84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71da88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71da88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71da8c: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DA8Cu;
    SET_GPR_U32(ctx, 31, 0x71DA94u);
    ctx->pc = 0x71DA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DA8Cu;
    // 0x71da90: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DA8Cu, 0x71DA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DA94u;
label_71da94:
    // 0x71da94: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71da94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71da98: 0x144000de  bnez        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x71DA98u;
    {
        const bool branch_taken_0x71da98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DA98u;
        // 0x71da9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71da98) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DAA0u;
    // 0x71daa0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71daa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71daa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71daa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71daa8: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DAA8u;
    SET_GPR_U32(ctx, 31, 0x71DAB0u);
    ctx->pc = 0x71DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DAA8u;
    // 0x71daac: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DAA8u, 0x71DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DAB0u;
label_71dab0:
    // 0x71dab0: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dab0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dab4: 0x144000d7  bnez        $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x71DAB4u;
    {
        const bool branch_taken_0x71dab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DAB4u;
        // 0x71dab8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dab4) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DABCu;
    // 0x71dabc: 0x2603ffc8  addiu       $v1, $s0, -0x38
    ctx->pc = 0x71dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
    // 0x71dac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71dac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dac4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x71dac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71dac8: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x71dac8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x71dacc: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x71daccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
    // 0x71dad0: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x71DAD0u;
    {
        const bool branch_taken_0x71dad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DAD0u;
        // 0x71dad4: 0xac600024  sw          $zero, 0x24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dad0) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DAD8u;
label_71dad8:
    // 0x71dad8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71dadc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dae0: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dae4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71dae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dae8: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DAE8u;
    SET_GPR_U32(ctx, 31, 0x71DAF0u);
    ctx->pc = 0x71DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DAE8u;
    // 0x71daec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DAE8u, 0x71DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DAF0u;
label_71daf0:
    // 0x71daf0: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71daf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71daf4: 0x144000c7  bnez        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x71DAF4u;
    {
        const bool branch_taken_0x71daf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DAF4u;
        // 0x71daf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71daf4) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DAFCu;
    // 0x71dafc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71dafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71db00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71db00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71db04: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DB04u;
    SET_GPR_U32(ctx, 31, 0x71DB0Cu);
    ctx->pc = 0x71DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DB04u;
    // 0x71db08: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DB04u, 0x71DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DB0Cu;
label_71db0c:
    // 0x71db0c: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71db0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71db10: 0x144000c0  bnez        $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x71DB10u;
    {
        const bool branch_taken_0x71db10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DB10u;
        // 0x71db14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71db10) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DB18u;
    // 0x71db18: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x71db18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71db1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71db1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71db20: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x71DB20u;
    {
        const bool branch_taken_0x71db20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DB20u;
        // 0x71db24: 0xae03fff4  sw          $v1, -0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71db20) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DB28u;
label_71db28:
    // 0x71db28: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x71DB28u;
    SET_GPR_U32(ctx, 31, 0x71DB30u);
    ctx->pc = 0x71DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DB28u;
    // 0x71db2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x71DB28u, 0x71DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DB30u;
label_71db30:
    // 0x71db30: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71db30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71db34: 0xc1c3d58  jal         func_70F560
    ctx->pc = 0x71DB34u;
    SET_GPR_U32(ctx, 31, 0x71DB3Cu);
    ctx->pc = 0x71DB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DB34u;
    // 0x71db38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F560u, 0x71DB34u, 0x71DB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DB3Cu;
label_71db3c:
    // 0x71db3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71db3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71db40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x71db40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71db44: 0xc1cb8da  jal         func_72E368
    ctx->pc = 0x71DB44u;
    SET_GPR_U32(ctx, 31, 0x71DB4Cu);
    ctx->pc = 0x71DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DB44u;
    // 0x71db48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x71DB44u, 0x71DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DB4Cu;
label_71db4c:
    // 0x71db4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71db4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71db50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x71db50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71db54: 0xc1cb8da  jal         func_72E368
    ctx->pc = 0x71DB54u;
    SET_GPR_U32(ctx, 31, 0x71DB5Cu);
    ctx->pc = 0x71DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DB54u;
    // 0x71db58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E368u, 0x71DB54u, 0x71DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DB5Cu;
label_71db5c:
    // 0x71db5c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x71db5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x71db60: 0x120000ab  beqz        $s0, . + 4 + (0xAB << 2)
    ctx->pc = 0x71DB60u;
    {
        const bool branch_taken_0x71db60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DB60u;
        // 0x71db64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71db60) {
            ctx->pc = 0x71DE10u;
            goto label_71de10;
        }
    }
    ctx->pc = 0x71DB68u;
    // 0x71db68: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x71DB68u;
    {
        const bool branch_taken_0x71db68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DB68u;
        // 0x71db6c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71db68) {
            ctx->pc = 0x71DE04u;
            goto label_71de04;
        }
    }
    ctx->pc = 0x71DB70u;
label_71db70:
    // 0x71db70: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71db70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71db74: 0x24638b68  addiu       $v1, $v1, -0x7498
    ctx->pc = 0x71db74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937448));
    // 0x71db78: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x71db78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B78u));
    // 0x71db7c: 0x28420054  slti        $v0, $v0, 0x54
    ctx->pc = 0x71db7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x71db80: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x71DB80u;
    {
        const bool branch_taken_0x71db80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71db80) {
            ctx->pc = 0x71DB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DB80u;
            // 0x71db84: 0x8c62003c  lw          $v0, 0x3C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DB98u;
            goto label_71db98;
        }
    }
    ctx->pc = 0x71DB88u;
    // 0x71db88: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71db88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71db8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71db8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71db90: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x71DB90u;
    {
        const bool branch_taken_0x71db90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DB90u;
        // 0x71db94: 0x24508bf8  addiu       $s0, $v0, -0x7408 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71db90) {
            ctx->pc = 0x71DDC8u;
            goto label_71ddc8;
        }
    }
    ctx->pc = 0x71DB98u;
label_71db98:
    // 0x71db98: 0x28420054  slti        $v0, $v0, 0x54
    ctx->pc = 0x71db98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x71db9c: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x71DB9Cu;
    {
        const bool branch_taken_0x71db9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DB9Cu;
        // 0x71dba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71db9c) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DBA4u;
    // 0x71dba4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71dba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71dba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dbac: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dbacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dbb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71dbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dbb4: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DBB4u;
    SET_GPR_U32(ctx, 31, 0x71DBBCu);
    ctx->pc = 0x71DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DBB4u;
    // 0x71dbb8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DBB4u, 0x71DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DBBCu;
label_71dbbc:
    // 0x71dbbc: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dbbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dbc0: 0x14400094  bnez        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x71DBC0u;
    {
        const bool branch_taken_0x71dbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DBC0u;
        // 0x71dbc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dbc0) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DBC8u;
    // 0x71dbc8: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x71DBC8u;
    {
        const bool branch_taken_0x71dbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DBC8u;
        // 0x71dbcc: 0x2603ffc8  addiu       $v1, $s0, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dbc8) {
            ctx->pc = 0x71DDB4u;
            goto label_71ddb4;
        }
    }
    ctx->pc = 0x71DBD0u;
label_71dbd0:
    // 0x71dbd0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71dbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71dbd4: 0x24638b68  addiu       $v1, $v1, -0x7498
    ctx->pc = 0x71dbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937448));
    // 0x71dbd8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x71dbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B78u));
    // 0x71dbdc: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x71dbdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x71dbe0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71DBE0u;
    {
        const bool branch_taken_0x71dbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DBE0u;
        // 0x71dbe4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dbe0) {
            ctx->pc = 0x71DBF4u;
            goto label_71dbf4;
        }
    }
    ctx->pc = 0x71DBE8u;
    // 0x71dbe8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71dbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dbec: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x71DBECu;
    {
        const bool branch_taken_0x71dbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DBECu;
        // 0x71dbf0: 0x24508bf8  addiu       $s0, $v0, -0x7408 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dbec) {
            ctx->pc = 0x71DDC8u;
            goto label_71ddc8;
        }
    }
    ctx->pc = 0x71DBF4u;
label_71dbf4:
    // 0x71dbf4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x71dbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x71dbf8: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x71dbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x71dbfc: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x71DBFCu;
    {
        const bool branch_taken_0x71dbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DBFCu;
        // 0x71dc00: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dbfc) {
            ctx->pc = 0x71DE10u;
            goto label_71de10;
        }
    }
    ctx->pc = 0x71DC04u;
    // 0x71dc04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dc08: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dc08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dc0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71dc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dc10: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DC10u;
    SET_GPR_U32(ctx, 31, 0x71DC18u);
    ctx->pc = 0x71DC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DC10u;
    // 0x71dc14: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DC10u, 0x71DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DC18u;
label_71dc18:
    // 0x71dc18: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dc18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dc1c: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x71DC1Cu;
    {
        const bool branch_taken_0x71dc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DC1Cu;
        // 0x71dc20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dc1c) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DC24u;
    // 0x71dc24: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x71DC24u;
    {
        const bool branch_taken_0x71dc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DC24u;
        // 0x71dc28: 0x2603ffc8  addiu       $v1, $s0, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dc24) {
            ctx->pc = 0x71DDB4u;
            goto label_71ddb4;
        }
    }
    ctx->pc = 0x71DC2Cu;
label_71dc2c:
    // 0x71dc2c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71dc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71dc30: 0x24638b68  addiu       $v1, $v1, -0x7498
    ctx->pc = 0x71dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937448));
    // 0x71dc34: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x71dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B80u));
    // 0x71dc38: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dc38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dc3c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x71DC3Cu;
    {
        const bool branch_taken_0x71dc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71dc3c) {
            ctx->pc = 0x71DC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DC3Cu;
            // 0x71dc40: 0x8c620044  lw          $v0, 0x44($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DC58u;
            goto label_71dc58;
        }
    }
    ctx->pc = 0x71DC44u;
    // 0x71dc44: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71dc48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dc4c: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dc4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dc50: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x71DC50u;
    {
        const bool branch_taken_0x71dc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DC50u;
        // 0x71dc54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dc50) {
            ctx->pc = 0x71DDCCu;
            goto label_71ddcc;
        }
    }
    ctx->pc = 0x71DC58u;
label_71dc58:
    // 0x71dc58: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dc58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dc5c: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x71DC5Cu;
    {
        const bool branch_taken_0x71dc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DC5Cu;
        // 0x71dc60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dc5c) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DC64u;
    // 0x71dc64: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71dc68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dc6c: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dc70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71dc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dc74: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DC74u;
    SET_GPR_U32(ctx, 31, 0x71DC7Cu);
    ctx->pc = 0x71DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DC74u;
    // 0x71dc78: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DC74u, 0x71DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DC7Cu;
label_71dc7c:
    // 0x71dc7c: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dc7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dc80: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x71DC80u;
    {
        const bool branch_taken_0x71dc80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DC80u;
        // 0x71dc84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dc80) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DC88u;
    // 0x71dc88: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x71DC88u;
    {
        const bool branch_taken_0x71dc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DC88u;
        // 0x71dc8c: 0x2603ffc8  addiu       $v1, $s0, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dc88) {
            ctx->pc = 0x71DDB4u;
            goto label_71ddb4;
        }
    }
    ctx->pc = 0x71DC90u;
label_71dc90:
    // 0x71dc90: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71dc94: 0x24638b68  addiu       $v1, $v1, -0x7498
    ctx->pc = 0x71dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937448));
    // 0x71dc98: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x71dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B80u));
    // 0x71dc9c: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x71dc9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x71dca0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71DCA0u;
    {
        const bool branch_taken_0x71dca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DCA0u;
        // 0x71dca4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dca0) {
            ctx->pc = 0x71DCB8u;
            goto label_71dcb8;
        }
    }
    ctx->pc = 0x71DCA8u;
    // 0x71dca8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71dca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dcac: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dcacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dcb0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x71DCB0u;
    {
        const bool branch_taken_0x71dcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DCB0u;
        // 0x71dcb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dcb0) {
            ctx->pc = 0x71DDCCu;
            goto label_71ddcc;
        }
    }
    ctx->pc = 0x71DCB8u;
label_71dcb8:
    // 0x71dcb8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x71dcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x71dcbc: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x71dcbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x71dcc0: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x71DCC0u;
    {
        const bool branch_taken_0x71dcc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DCC0u;
        // 0x71dcc4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dcc0) {
            ctx->pc = 0x71DE10u;
            goto label_71de10;
        }
    }
    ctx->pc = 0x71DCC8u;
    // 0x71dcc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dccc: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dcccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dcd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71dcd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dcd4: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DCD4u;
    SET_GPR_U32(ctx, 31, 0x71DCDCu);
    ctx->pc = 0x71DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DCD4u;
    // 0x71dcd8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DCD4u, 0x71DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DCDCu;
label_71dcdc:
    // 0x71dcdc: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dcdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dce0: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x71DCE0u;
    {
        const bool branch_taken_0x71dce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DCE0u;
        // 0x71dce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dce0) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DCE8u;
    // 0x71dce8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x71DCE8u;
    {
        const bool branch_taken_0x71dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DCE8u;
        // 0x71dcec: 0x2603ffc8  addiu       $v1, $s0, -0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dce8) {
            ctx->pc = 0x71DDB4u;
            goto label_71ddb4;
        }
    }
    ctx->pc = 0x71DCF0u;
label_71dcf0:
    // 0x71dcf0: 0xc1c74ee  jal         func_71D3B8
    ctx->pc = 0x71DCF0u;
    SET_GPR_U32(ctx, 31, 0x71DCF8u);
    ctx->pc = 0x71D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D3B8u, 0x71DCF0u, 0x71DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DCF8u;
label_71dcf8:
    // 0x71dcf8: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x71dcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x71dcfc: 0x54430045  bnel        $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x71DCFCu;
    {
        const bool branch_taken_0x71dcfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71dcfc) {
            ctx->pc = 0x71DD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DCFCu;
            // 0x71dd00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DD04u;
    // 0x71dd04: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x71DD04u;
    {
        const bool branch_taken_0x71dd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DD04u;
        // 0x71dd08: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dd04) {
            ctx->pc = 0x71DE00u;
            goto label_71de00;
        }
    }
    ctx->pc = 0x71DD0Cu;
label_71dd0c:
    // 0x71dd0c: 0xc1c74ee  jal         func_71D3B8
    ctx->pc = 0x71DD0Cu;
    SET_GPR_U32(ctx, 31, 0x71DD14u);
    ctx->pc = 0x71D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D3B8u, 0x71DD0Cu, 0x71DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DD14u;
label_71dd14:
    // 0x71dd14: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x71dd14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x71dd18: 0x5443003e  bnel        $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x71DD18u;
    {
        const bool branch_taken_0x71dd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71dd18) {
            ctx->pc = 0x71DD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DD18u;
            // 0x71dd1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DD20u;
    // 0x71dd20: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x71DD20u;
    {
        const bool branch_taken_0x71dd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DD20u;
        // 0x71dd24: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dd20) {
            ctx->pc = 0x71DE00u;
            goto label_71de00;
        }
    }
    ctx->pc = 0x71DD28u;
label_71dd28:
    // 0x71dd28: 0xc1c74ee  jal         func_71D3B8
    ctx->pc = 0x71DD28u;
    SET_GPR_U32(ctx, 31, 0x71DD30u);
    ctx->pc = 0x71D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D3B8u, 0x71DD28u, 0x71DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DD30u;
label_71dd30:
    // 0x71dd30: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x71dd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x71dd34: 0x54430037  bnel        $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x71DD34u;
    {
        const bool branch_taken_0x71dd34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71dd34) {
            ctx->pc = 0x71DD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DD34u;
            // 0x71dd38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DD3Cu;
    // 0x71dd3c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x71DD3Cu;
    {
        const bool branch_taken_0x71dd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DD3Cu;
        // 0x71dd40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dd3c) {
            ctx->pc = 0x71DE00u;
            goto label_71de00;
        }
    }
    ctx->pc = 0x71DD44u;
label_71dd44:
    // 0x71dd44: 0xc1c74ee  jal         func_71D3B8
    ctx->pc = 0x71DD44u;
    SET_GPR_U32(ctx, 31, 0x71DD4Cu);
    ctx->pc = 0x71D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D3B8u, 0x71DD44u, 0x71DD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DD4Cu;
label_71dd4c:
    // 0x71dd4c: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x71dd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x71dd50: 0x54430030  bnel        $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x71DD50u;
    {
        const bool branch_taken_0x71dd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71dd50) {
            ctx->pc = 0x71DD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71DD50u;
            // 0x71dd54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DD58u;
    // 0x71dd58: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x71DD58u;
    {
        const bool branch_taken_0x71dd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DD58u;
        // 0x71dd5c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dd58) {
            ctx->pc = 0x71DE00u;
            goto label_71de00;
        }
    }
    ctx->pc = 0x71DD60u;
label_71dd60:
    // 0x71dd60: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71dd64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dd68: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dd68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dd6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71dd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dd70: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DD70u;
    SET_GPR_U32(ctx, 31, 0x71DD78u);
    ctx->pc = 0x71DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DD70u;
    // 0x71dd74: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DD70u, 0x71DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DD78u;
label_71dd78:
    // 0x71dd78: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dd78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dd7c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x71DD7Cu;
    {
        const bool branch_taken_0x71dd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DD7Cu;
        // 0x71dd80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dd7c) {
            ctx->pc = 0x71DDB0u;
            goto label_71ddb0;
        }
    }
    ctx->pc = 0x71DD84u;
    // 0x71dd84: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x71DD84u;
    {
        const bool branch_taken_0x71dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DD84u;
        // 0x71dd88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dd84) {
            ctx->pc = 0x71DDCCu;
            goto label_71ddcc;
        }
    }
    ctx->pc = 0x71DD8Cu;
label_71dd8c:
    // 0x71dd8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71dd90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71dd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71dd94: 0x24508bf8  addiu       $s0, $v0, -0x7408
    ctx->pc = 0x71dd94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937592));
    // 0x71dd98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71dd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dd9c: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DD9Cu;
    SET_GPR_U32(ctx, 31, 0x71DDA4u);
    ctx->pc = 0x71DDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DD9Cu;
    // 0x71dda0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DD9Cu, 0x71DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DDA4u;
label_71dda4:
    // 0x71dda4: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71dda4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71dda8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x71DDA8u;
    {
        const bool branch_taken_0x71dda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DDA8u;
        // 0x71ddac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71dda8) {
            ctx->pc = 0x71DDC8u;
            goto label_71ddc8;
        }
    }
    ctx->pc = 0x71DDB0u;
label_71ddb0:
    // 0x71ddb0: 0x2603ffc8  addiu       $v1, $s0, -0x38
    ctx->pc = 0x71ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
label_71ddb4:
    // 0x71ddb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71ddb8: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x71ddb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_71ddbc:
    // 0x71ddbc: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x71ddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x71ddc0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x71DDC0u;
    {
        const bool branch_taken_0x71ddc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DDC0u;
        // 0x71ddc4: 0xac600024  sw          $zero, 0x24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ddc0) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DDC8u;
label_71ddc8:
    // 0x71ddc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71ddc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ddcc:
    // 0x71ddcc: 0xc1c75e6  jal         func_71D798
    ctx->pc = 0x71DDCCu;
    SET_GPR_U32(ctx, 31, 0x71DDD4u);
    ctx->pc = 0x71DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71DDCCu;
    // 0x71ddd0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D798u, 0x71DDCCu, 0x71DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71DDD4u;
label_71ddd4:
    // 0x71ddd4: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x71ddd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x71ddd8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x71DDD8u;
    {
        const bool branch_taken_0x71ddd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DDD8u;
        // 0x71dddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ddd8) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DDE0u;
    // 0x71dde0: 0x2603ffc8  addiu       $v1, $s0, -0x38
    ctx->pc = 0x71dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967240));
    // 0x71dde4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71dde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71dde8: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x71dde8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
    // 0x71ddec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71ddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ddf0:
    // 0x71ddf0: 0xac640024  sw          $a0, 0x24($v1)
    ctx->pc = 0x71ddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 4));
    // 0x71ddf4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x71DDF4u;
    {
        const bool branch_taken_0x71ddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DDF4u;
        // 0x71ddf8: 0xac600028  sw          $zero, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ddf4) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DDFCu;
label_71ddfc:
    // 0x71ddfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x71ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_71de00:
    // 0x71de00: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71de00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_71de04:
    // 0x71de04: 0xac628bec  sw          $v0, -0x7414($v1)
    ctx->pc = 0x71de04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294937580), GPR_U32(ctx, 2));
    // 0x71de08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71DE08u;
    {
        const bool branch_taken_0x71de08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DE08u;
        // 0x71de0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71de08) {
            ctx->pc = 0x71DE14u;
            goto label_71de14;
        }
    }
    ctx->pc = 0x71DE10u;
label_71de10:
    // 0x71de10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x71de10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71de14:
    // 0x71de14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x71de14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71de18:
    // 0x71de18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x71de18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71de1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x71de1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71de20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71de20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71de24: 0x3e00008  jr          $ra
    ctx->pc = 0x71DE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71DE24u;
        // 0x71de28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71DE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71DE2Cu;
    // 0x71de2c: 0x0  nop
    ctx->pc = 0x71de2cu;
    // NOP
}
