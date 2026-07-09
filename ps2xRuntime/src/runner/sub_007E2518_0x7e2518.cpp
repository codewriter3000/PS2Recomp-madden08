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

// Function: sub_007E2518
// Address: 0x7e2518 - 0x7e2680
void sub_007E2518_0x7e2518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E2518_0x7e2518");
#endif

    switch (ctx->pc) {
        case 0x7e2598u: goto label_7e2598;
        case 0x7e25b8u: goto label_7e25b8;
        case 0x7e25f8u: goto label_7e25f8;
        default: break;
    }

    ctx->pc = 0x7e2518u;

    // 0x7e2518: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7e2518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7e251c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7e251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7e2520: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7e2520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7e2524: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7e2524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7e2528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e2528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e252c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7e252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7e2530: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7e2530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7e2534: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x7e2534u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7e2538: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7E2538u;
    {
        const bool branch_taken_0x7e2538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2538u;
        // 0x7e253c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2538) {
            ctx->pc = 0x7E256Cu;
            goto label_7e256c;
        }
    }
    ctx->pc = 0x7E2540u;
    // 0x7e2540: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7e2540u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e2544: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7e2544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7e2548: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x7e2548u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e254c: 0x2484c9c0  addiu       $a0, $a0, -0x3640
    ctx->pc = 0x7e254cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953408));
    // 0x7e2550: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7e2550u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e2554: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7e2554u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7e2558: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e2558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7e255c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7e255cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e2560: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7e2560u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7e2564: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7E2564u;
    {
        const bool branch_taken_0x7e2564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2564u;
        // 0x7e2568: 0x588c3  sra         $s1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2564) {
            ctx->pc = 0x7E2584u;
            goto label_7e2584;
        }
    }
    ctx->pc = 0x7E256Cu;
label_7e256c:
    // 0x7e256c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7e256cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e2570: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7e2570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e2574: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x7e2574u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e2578: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x7e2578u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e257c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7e257cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e2580: 0x28840  sll         $s1, $v0, 1
    ctx->pc = 0x7e2580u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_7e2584:
    // 0x7e2584: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E2584u;
    {
        const bool branch_taken_0x7e2584 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2584) {
            ctx->pc = 0x7E2588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2584u;
            // 0x7e2588: 0x96020006  lhu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E25A0u;
            goto label_7e25a0;
        }
    }
    ctx->pc = 0x7E258Cu;
    // 0x7e258c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2590: 0xc1f868e  jal         func_7E1A38
    ctx->pc = 0x7E2590u;
    SET_GPR_U32(ctx, 31, 0x7E2598u);
    ctx->pc = 0x7E2594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2590u;
    // 0x7e2594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A38u, 0x7E2590u, 0x7E2598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2598u;
label_7e2598:
    // 0x7e2598: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7e2598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e259c: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7e259cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7e25a0:
    // 0x7e25a0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E25A0u;
    {
        const bool branch_taken_0x7e25a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e25a0) {
            ctx->pc = 0x7E25A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E25A0u;
            // 0x7e25a4: 0x96030000  lhu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E25C0u;
            goto label_7e25c0;
        }
    }
    ctx->pc = 0x7E25A8u;
    // 0x7e25a8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7e25a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e25ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7e25acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e25b0: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E25B0u;
    SET_GPR_U32(ctx, 31, 0x7E25B8u);
    ctx->pc = 0x7E25B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E25B0u;
    // 0x7e25b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E25B0u, 0x7E25B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E25B8u;
label_7e25b8:
    // 0x7e25b8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x7E25B8u;
    {
        const bool branch_taken_0x7e25b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E25BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E25B8u;
        // 0x7e25bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e25b8) {
            ctx->pc = 0x7E265Cu;
            goto label_7e265c;
        }
    }
    ctx->pc = 0x7E25C0u;
label_7e25c0:
    // 0x7e25c0: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x7e25c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7e25c4: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x7e25c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e25c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7e25c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e25cc: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x7e25ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e25d0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7e25d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7e25d4: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x7e25d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e25d8: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x7e25d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7e25dc: 0xa7a3000c  sh          $v1, 0xC($sp)
    ctx->pc = 0x7e25dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e25e0: 0xa7a2000e  sh          $v0, 0xE($sp)
    ctx->pc = 0x7e25e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e25e4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x7e25e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x7e25e8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x7e25e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x7e25ec: 0xa7a90016  sh          $t1, 0x16($sp)
    ctx->pc = 0x7e25ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 9));
    // 0x7e25f0: 0xc20f3d4  jal         func_83CF50
    ctx->pc = 0x7E25F0u;
    SET_GPR_U32(ctx, 31, 0x7E25F8u);
    ctx->pc = 0x7E25F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E25F0u;
    // 0x7e25f4: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF50u, 0x7E25F0u, 0x7E25F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E25F8u;
label_7e25f8:
    // 0x7e25f8: 0x96030006  lhu         $v1, 0x6($s0)
    ctx->pc = 0x7e25f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7e25fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7e25fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7e2600: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E2600u;
    {
        const bool branch_taken_0x7e2600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E2604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2600u;
        // 0x7e2604: 0x3c050089  lui         $a1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2600) {
            ctx->pc = 0x7E2640u;
            goto label_7e2640;
        }
    }
    ctx->pc = 0x7E2608u;
    // 0x7e2608: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x7e2608u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e260c: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x7e260cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e2610: 0x24a5c9c0  addiu       $a1, $a1, -0x3640
    ctx->pc = 0x7e2610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953408));
    // 0x7e2614: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7e2614u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e2618: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7e2618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e261c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7e261cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e2620: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7e2620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7e2624: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7e2624u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e2628: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7e2628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e262c: 0xc3302a  slt         $a2, $a2, $v1
    ctx->pc = 0x7e262cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7e2630: 0x24620007  addiu       $v0, $v1, 0x7
    ctx->pc = 0x7e2630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x7e2634: 0x66100b  movn        $v0, $v1, $a2
    ctx->pc = 0x7e2634u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x7e2638: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E2638u;
    {
        const bool branch_taken_0x7e2638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2638u;
        // 0x7e263c: 0x210c3  sra         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2638) {
            ctx->pc = 0x7E2654u;
            goto label_7e2654;
        }
    }
    ctx->pc = 0x7E2640u;
label_7e2640:
    // 0x7e2640: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7e2640u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7e2644: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7e2644u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7e2648: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7e2648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e264c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7e264cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7e2650: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7e2650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_7e2654:
    // 0x7e2654: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x7e2654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x7e2658: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7e2658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e265c:
    // 0x7e265c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7e265cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e2660: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7e2660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e2664: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7e2664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e2668: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7e2668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e266c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E266Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E266Cu;
        // 0x7e2670: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E266Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E2674u;
    // 0x7e2674: 0x0  nop
    ctx->pc = 0x7e2674u;
    // NOP
    // 0x7e2678: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7e2678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7e267c: 0x0  nop
    ctx->pc = 0x7e267cu;
    // NOP
}
