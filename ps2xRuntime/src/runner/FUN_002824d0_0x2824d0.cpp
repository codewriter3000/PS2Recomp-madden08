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

// Function: FUN_002824d0
// Address: 0x2824d0 - 0x282618
void FUN_002824d0_0x2824d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002824d0_0x2824d0");
#endif

    switch (ctx->pc) {
        case 0x282550u: goto label_282550;
        case 0x282590u: goto label_282590;
        case 0x2825d0u: goto label_2825d0;
        case 0x282604u: goto label_282604;
        default: break;
    }

    ctx->pc = 0x2824d0u;

    // 0x2824d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2824d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2824d4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2824d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2824d8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2824d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2824dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2824dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2824e0: 0x24465708  addiu       $a2, $v0, 0x5708
    ctx->pc = 0x2824e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 22280));
    // 0x2824e4: 0xac405708  sw          $zero, 0x5708($v0)
    ctx->pc = 0x2824e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885708u, _value); } while (0);
    // 0x2824e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2824e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2824ec: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x2824ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2824f0: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x2824f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x885710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885710u, _value); } while (0);
    // 0x2824f4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2824f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2824f8: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x2824f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88570Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88570Cu, _value); } while (0);
    // 0x2824fc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x2824fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x282500: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x282500u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885714u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885714u, _value); } while (0);
    // 0x282504: 0x15640024  bne         $t3, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x282504u;
    {
        const bool branch_taken_0x282504 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 4));
        ctx->pc = 0x282508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282504u;
        // 0x282508: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282504) {
            ctx->pc = 0x282598u;
            goto label_282598;
        }
    }
    ctx->pc = 0x28250Cu;
    // 0x28250c: 0x28e20015  slti        $v0, $a3, 0x15
    ctx->pc = 0x28250cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x282510: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x282510u;
    {
        const bool branch_taken_0x282510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282510u;
        // 0x282514: 0x8f83f53c  lw          $v1, -0xAC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282510) {
            ctx->pc = 0x282558u;
            goto label_282558;
        }
    }
    ctx->pc = 0x282518u;
    // 0x282518: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x282518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28251c: 0x8f84f540  lw          $a0, -0xAC0($gp)
    ctx->pc = 0x28251cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964544)));
    // 0x282520: 0x24423e28  addiu       $v0, $v0, 0x3E28
    ctx->pc = 0x282520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15912));
    // 0x282524: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x282524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x282528: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28252c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28252cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x282530: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x282530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x282534: 0x8c6b0000  lw          $t3, 0x0($v1)
    ctx->pc = 0x282534u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x282538: 0x24a53740  addiu       $a1, $a1, 0x3740
    ctx->pc = 0x282538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14144));
    // 0x28253c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x28253cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x282540: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x282540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282544: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x282544u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x282548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282548u;
    SET_GPR_U32(ctx, 31, 0x282550u);
    ctx->pc = 0x28254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282548u;
    // 0x28254c: 0x240a0010  addiu       $t2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282548u, 0x282550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282550u;
label_282550:
    // 0x282550: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x282550u;
    {
        const bool branch_taken_0x282550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282550u;
        // 0x282554: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282550) {
            ctx->pc = 0x282608u;
            goto label_282608;
        }
    }
    ctx->pc = 0x282558u;
label_282558:
    // 0x282558: 0x8f82f53c  lw          $v0, -0xAC4($gp)
    ctx->pc = 0x282558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964540)));
    // 0x28255c: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x28255cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x282560: 0x24633e28  addiu       $v1, $v1, 0x3E28
    ctx->pc = 0x282560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15912));
    // 0x282564: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282568: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x282568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28256c: 0x8f8bf540  lw          $t3, -0xAC0($gp)
    ctx->pc = 0x28256cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964544)));
    // 0x282570: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x282570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x282574: 0x24a53820  addiu       $a1, $a1, 0x3820
    ctx->pc = 0x282574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14368));
    // 0x282578: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x282578u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28257c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x28257cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x282580: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x282580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282584: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x282584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x282588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282588u;
    SET_GPR_U32(ctx, 31, 0x282590u);
    ctx->pc = 0x28258Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282588u;
    // 0x28258c: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282588u, 0x282590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282590u;
label_282590:
    // 0x282590: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x282590u;
    {
        const bool branch_taken_0x282590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282590u;
        // 0x282594: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282590) {
            ctx->pc = 0x282608u;
            goto label_282608;
        }
    }
    ctx->pc = 0x282598u;
label_282598:
    // 0x282598: 0x28e20015  slti        $v0, $a3, 0x15
    ctx->pc = 0x282598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x28259c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x28259Cu;
    {
        const bool branch_taken_0x28259c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2825A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28259Cu;
        // 0x2825a0: 0x8f82f53c  lw          $v0, -0xAC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28259c) {
            ctx->pc = 0x2825D8u;
            goto label_2825d8;
        }
    }
    ctx->pc = 0x2825A4u;
    // 0x2825a4: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x2825a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x2825a8: 0x24633e28  addiu       $v1, $v1, 0x3E28
    ctx->pc = 0x2825a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15912));
    // 0x2825ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2825acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2825b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2825b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2825b4: 0x8f8af540  lw          $t2, -0xAC0($gp)
    ctx->pc = 0x2825b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964544)));
    // 0x2825b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2825b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2825bc: 0x24a538e8  addiu       $a1, $a1, 0x38E8
    ctx->pc = 0x2825bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14568));
    // 0x2825c0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x2825c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2825c4: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x2825c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2825c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2825C8u;
    SET_GPR_U32(ctx, 31, 0x2825D0u);
    ctx->pc = 0x2825CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2825C8u;
    // 0x2825cc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2825C8u, 0x2825D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2825D0u;
label_2825d0:
    // 0x2825d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2825D0u;
    {
        const bool branch_taken_0x2825d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2825D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2825D0u;
        // 0x2825d4: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2825d0) {
            ctx->pc = 0x282608u;
            goto label_282608;
        }
    }
    ctx->pc = 0x2825D8u;
label_2825d8:
    // 0x2825d8: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x2825d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x2825dc: 0x24633e28  addiu       $v1, $v1, 0x3E28
    ctx->pc = 0x2825dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15912));
    // 0x2825e0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2825e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2825e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2825e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2825e8: 0x8f89f540  lw          $t1, -0xAC0($gp)
    ctx->pc = 0x2825e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964544)));
    // 0x2825ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2825ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2825f0: 0x24a53990  addiu       $a1, $a1, 0x3990
    ctx->pc = 0x2825f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14736));
    // 0x2825f4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2825f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2825f8: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x2825f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2825fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2825FCu;
    SET_GPR_U32(ctx, 31, 0x282604u);
    ctx->pc = 0x282600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2825FCu;
    // 0x282600: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2825FCu, 0x282604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282604u;
label_282604:
    // 0x282604: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x282604u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_282608:
    // 0x282608: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x282608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28260c: 0xa782f546  sh          $v0, -0xABA($gp)
    ctx->pc = 0x28260cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964550), (uint16_t)GPR_U32(ctx, 2));
    // 0x282610: 0x3e00008  jr          $ra
    ctx->pc = 0x282610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282610u;
        // 0x282614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282618u;
}
