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

// Function: FUN_003ec680
// Address: 0x3ec680 - 0x3ec868
void FUN_003ec680_0x3ec680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ec680_0x3ec680");
#endif

    switch (ctx->pc) {
        case 0x3ec6ccu: goto label_3ec6cc;
        case 0x3ec6e8u: goto label_3ec6e8;
        case 0x3ec740u: goto label_3ec740;
        default: break;
    }

    ctx->pc = 0x3ec680u;

    // 0x3ec680: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3ec680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3ec684: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3ec684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3ec688: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3ec688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3ec68c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ec68cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec690: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3ec690u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec694: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3ec694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3ec698: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3ec698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3ec69c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3ec69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec6a0: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3ec6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3ec6a4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3ec6a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec6a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3ec6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3ec6ac: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x3ec6acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec6b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3ec6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3ec6b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ec6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec6b8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3ec6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3ec6bc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x3ec6bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ec6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ec6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ec6c4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3EC6C4u;
    SET_GPR_U32(ctx, 31, 0x3EC6CCu);
    ctx->pc = 0x3EC6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC6C4u;
    // 0x3ec6c8: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3EC6C4u, 0x3EC6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC6CCu;
label_3ec6cc:
    // 0x3ec6cc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3ec6ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec6d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ec6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec6d4: 0x18c00012  blez        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x3EC6D4u;
    {
        const bool branch_taken_0x3ec6d4 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3EC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC6D4u;
        // 0x3ec6d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec6d4) {
            ctx->pc = 0x3EC720u;
            goto label_3ec720;
        }
    }
    ctx->pc = 0x3EC6DCu;
    // 0x3ec6dc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x3ec6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ec6e0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x3ec6e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec6e4: 0x0  nop
    ctx->pc = 0x3ec6e4u;
    // NOP
label_3ec6e8:
    // 0x3ec6e8: 0x16040004  bne         $s0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EC6E8u;
    {
        const bool branch_taken_0x3ec6e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x3ec6e8) {
            ctx->pc = 0x3EC6FCu;
            goto label_3ec6fc;
        }
    }
    ctx->pc = 0x3EC6F0u;
    // 0x3ec6f0: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3ec6f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3ec6f4: 0x3842002e  xori        $v0, $v0, 0x2E
    ctx->pc = 0x3ec6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)46);
    // 0x3ec6f8: 0xa2800a  movz        $s0, $a1, $v0
    ctx->pc = 0x3ec6f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_3ec6fc:
    // 0x3ec6fc: 0x56640005  bnel        $s3, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EC6FCu;
    {
        const bool branch_taken_0x3ec6fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        if (branch_taken_0x3ec6fc) {
            ctx->pc = 0x3EC700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EC6FCu;
            // 0x3ec700: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EC714u;
            goto label_3ec714;
        }
    }
    ctx->pc = 0x3EC704u;
    // 0x3ec704: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3ec704u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3ec708: 0x3842002d  xori        $v0, $v0, 0x2D
    ctx->pc = 0x3ec708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)45);
    // 0x3ec70c: 0xa2980a  movz        $s3, $a1, $v0
    ctx->pc = 0x3ec70cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 5));
    // 0x3ec710: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3ec710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ec714:
    // 0x3ec714: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x3ec714u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3ec718: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3EC718u;
    {
        const bool branch_taken_0x3ec718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC718u;
        // 0x3ec71c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec718) {
            ctx->pc = 0x3EC6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ec6e8;
        }
    }
    ctx->pc = 0x3EC720u;
label_3ec720:
    // 0x3ec720: 0x101027  nor         $v0, $zero, $s0
    ctx->pc = 0x3ec720u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x3ec724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ec724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec728: 0xc2800a  movz        $s0, $a2, $v0
    ctx->pc = 0x3ec728u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x3ec72c: 0x18c0002f  blez        $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x3EC72Cu;
    {
        const bool branch_taken_0x3ec72c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3EC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC72Cu;
        // 0x3ec730: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec72c) {
            ctx->pc = 0x3EC7ECu;
            goto label_3ec7ec;
        }
    }
    ctx->pc = 0x3EC734u;
    // 0x3ec734: 0x26e2ffff  addiu       $v0, $s7, -0x1
    ctx->pc = 0x3ec734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
    // 0x3ec738: 0x1840002b  blez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3EC738u;
    {
        const bool branch_taken_0x3ec738 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3EC73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC738u;
        // 0x3ec73c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec738) {
            ctx->pc = 0x3EC7E8u;
            goto label_3ec7e8;
        }
    }
    ctx->pc = 0x3EC740u;
label_3ec740:
    // 0x3ec740: 0x14b00005  bne         $a1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EC740u;
    {
        const bool branch_taken_0x3ec740 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        ctx->pc = 0x3EC744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC740u;
        // 0x3ec744: 0x2281021  addu        $v0, $s1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec740) {
            ctx->pc = 0x3EC758u;
            goto label_3ec758;
        }
    }
    ctx->pc = 0x3EC748u;
    // 0x3ec748: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x3ec748u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3ec74c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3ec74cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3ec750: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3EC750u;
    {
        const bool branch_taken_0x3ec750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC750u;
        // 0x3ec754: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec750) {
            ctx->pc = 0x3EC7D0u;
            goto label_3ec7d0;
        }
    }
    ctx->pc = 0x3EC758u;
label_3ec758:
    // 0x3ec758: 0x14b30005  bne         $a1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EC758u;
    {
        const bool branch_taken_0x3ec758 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 19));
        ctx->pc = 0x3EC75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC758u;
        // 0x3ec75c: 0x3c027e73  lui         $v0, 0x7E73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32371 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec758) {
            ctx->pc = 0x3EC770u;
            goto label_3ec770;
        }
    }
    ctx->pc = 0x3EC760u;
    // 0x3ec760: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3ec760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3ec764: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x3EC764u;
    {
        const bool branch_taken_0x3ec764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ec764) {
            ctx->pc = 0x3EC768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EC764u;
            // 0x3ec768: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EC7D4u;
            goto label_3ec7d4;
        }
    }
    ctx->pc = 0x3EC76Cu;
    // 0x3ec76c: 0x3c027e73  lui         $v0, 0x7E73
    ctx->pc = 0x3ec76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32371 << 16));
label_3ec770:
    // 0x3ec770: 0x34426570  ori         $v0, $v0, 0x6570
    ctx->pc = 0x3ec770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25968);
    // 0x3ec774: 0x16c20012  bne         $s6, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3EC774u;
    {
        const bool branch_taken_0x3ec774 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC774u;
        // 0x3ec778: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec774) {
            ctx->pc = 0x3EC7C0u;
            goto label_3ec7c0;
        }
    }
    ctx->pc = 0x3EC77Cu;
    // 0x3ec77c: 0x2051823  subu        $v1, $s0, $a1
    ctx->pc = 0x3ec77cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x3ec780: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x3ec780u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3ec784: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3EC784u;
    {
        const bool branch_taken_0x3ec784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC784u;
        // 0x3ec788: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec784) {
            ctx->pc = 0x3EC7C0u;
            goto label_3ec7c0;
        }
    }
    ctx->pc = 0x3EC78Cu;
    // 0x3ec78c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3ec78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3ec790: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x3ec790u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3ec794: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3EC794u;
    {
        const bool branch_taken_0x3ec794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ec794) {
            ctx->pc = 0x3EC798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EC794u;
            // 0x3ec798: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EC79Cu;
            goto label_3ec79c;
        }
    }
    ctx->pc = 0x3EC79Cu;
label_3ec79c:
    // 0x3ec79c: 0x1810  mfhi        $v1
    ctx->pc = 0x3ec79cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3ec7a0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EC7A0u;
    {
        const bool branch_taken_0x3ec7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC7A0u;
        // 0x3ec7a4: 0x2851021  addu        $v0, $s4, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec7a0) {
            ctx->pc = 0x3EC7C0u;
            goto label_3ec7c0;
        }
    }
    ctx->pc = 0x3EC7A8u;
    // 0x3ec7a8: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EC7A8u;
    {
        const bool branch_taken_0x3ec7a8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC7A8u;
        // 0x3ec7ac: 0x2281021  addu        $v0, $s1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec7a8) {
            ctx->pc = 0x3EC7BCu;
            goto label_3ec7bc;
        }
    }
    ctx->pc = 0x3EC7B0u;
    // 0x3ec7b0: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x3ec7b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x3ec7b4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3ec7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3ec7b8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x3ec7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_3ec7bc:
    // 0x3ec7bc: 0x2851021  addu        $v0, $s4, $a1
    ctx->pc = 0x3ec7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
label_3ec7c0:
    // 0x3ec7c0: 0x2282021  addu        $a0, $s1, $t0
    ctx->pc = 0x3ec7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x3ec7c4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3ec7c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3ec7c8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3ec7c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3ec7cc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x3ec7ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_3ec7d0:
    // 0x3ec7d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3ec7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ec7d4:
    // 0x3ec7d4: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x3ec7d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3ec7d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EC7D8u;
    {
        const bool branch_taken_0x3ec7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC7D8u;
        // 0x3ec7dc: 0x107102a  slt         $v0, $t0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec7d8) {
            ctx->pc = 0x3EC7ECu;
            goto label_3ec7ec;
        }
    }
    ctx->pc = 0x3EC7E0u;
    // 0x3ec7e0: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x3EC7E0u;
    {
        const bool branch_taken_0x3ec7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ec7e0) {
            ctx->pc = 0x3EC740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ec740;
        }
    }
    ctx->pc = 0x3EC7E8u;
label_3ec7e8:
    // 0x3ec7e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3ec7e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ec7ec:
    // 0x3ec7ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3ec7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ec7f0: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3EC7F0u;
    {
        const bool branch_taken_0x3ec7f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC7F0u;
        // 0x3ec7f4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec7f0) {
            ctx->pc = 0x3EC830u;
            goto label_3ec830;
        }
    }
    ctx->pc = 0x3EC7F8u;
    // 0x3ec7f8: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3ec7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x3ec7fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3EC7FCu;
    {
        const bool branch_taken_0x3ec7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EC800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC7FCu;
        // 0x3ec800: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec7fc) {
            ctx->pc = 0x3EC830u;
            goto label_3ec830;
        }
    }
    ctx->pc = 0x3EC804u;
    // 0x3ec804: 0x16a0000b  bnez        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x3EC804u;
    {
        const bool branch_taken_0x3ec804 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC804u;
        // 0x3ec808: 0x2281821  addu        $v1, $s1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec804) {
            ctx->pc = 0x3EC834u;
            goto label_3ec834;
        }
    }
    ctx->pc = 0x3EC80Cu;
    // 0x3ec80c: 0x2282021  addu        $a0, $s1, $t0
    ctx->pc = 0x3ec80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x3ec810: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x3ec810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3ec814: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3ec814u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3ec818: 0x117102a  slt         $v0, $t0, $s7
    ctx->pc = 0x3ec818u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x3ec81c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EC81Cu;
    {
        const bool branch_taken_0x3ec81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC81Cu;
        // 0x3ec820: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec81c) {
            ctx->pc = 0x3EC82Cu;
            goto label_3ec82c;
        }
    }
    ctx->pc = 0x3EC824u;
    // 0x3ec824: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x3ec824u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x3ec828: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3ec828u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ec82c:
    // 0x3ec82c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x3ec82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_3ec830:
    // 0x3ec830: 0x2281821  addu        $v1, $s1, $t0
    ctx->pc = 0x3ec830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
label_3ec834:
    // 0x3ec834: 0x15100a  movz        $v0, $zero, $s5
    ctx->pc = 0x3ec834u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x3ec838: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3ec838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ec83c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3ec83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ec840: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3ec840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ec844: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3ec844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ec848: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3ec848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ec84c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3ec84cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ec850: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3ec850u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ec854: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3ec854u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ec858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ec858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ec85c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3ec85cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ec860: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC860u;
        // 0x3ec864: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC868u;
}
