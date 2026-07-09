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

// Function: FUN_0021c490
// Address: 0x21c490 - 0x21c650
void FUN_0021c490_0x21c490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021c490_0x21c490");
#endif

    switch (ctx->pc) {
        case 0x21c518u: goto label_21c518;
        case 0x21c530u: goto label_21c530;
        case 0x21c540u: goto label_21c540;
        case 0x21c608u: goto label_21c608;
        default: break;
    }

    ctx->pc = 0x21c490u;

    // 0x21c490: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21c490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21c494: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x21c494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x21c498: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x21c498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x21c49c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21c49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c4a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x21c4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x21c4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21c4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21c4a8: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x21c4a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21c4ac: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x21c4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x21c4b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21c4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21c4b4: 0x50400061  beql        $v0, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x21C4B4u;
    {
        const bool branch_taken_0x21c4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c4b4) {
            ctx->pc = 0x21C4B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C4B4u;
            // 0x21c4b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C63Cu;
            goto label_21c63c;
        }
    }
    ctx->pc = 0x21C4BCu;
    // 0x21c4bc: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x21c4bcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x21c4c0: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x21c4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x21c4c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21c4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21c4c8: 0x5040005c  beql        $v0, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x21C4C8u;
    {
        const bool branch_taken_0x21c4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c4c8) {
            ctx->pc = 0x21C4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C4C8u;
            // 0x21c4cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C63Cu;
            goto label_21c63c;
        }
    }
    ctx->pc = 0x21C4D0u;
    // 0x21c4d0: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x21c4d0u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x21c4d4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21C4D4u;
    {
        const bool branch_taken_0x21c4d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c4d4) {
            ctx->pc = 0x21C4D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C4D4u;
            // 0x21c4d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C4DCu;
            goto label_21c4dc;
        }
    }
    ctx->pc = 0x21C4DCu;
label_21c4dc:
    // 0x21c4dc: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x21c4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21c4e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21c4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c4e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21c4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c4e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21c4e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c4ec: 0x1812  mflo        $v1
    ctx->pc = 0x21c4ecu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x21c4f0: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x21c4f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21c4f4: 0x121042  srl         $v0, $s2, 1
    ctx->pc = 0x21c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x21c4f8: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x21c4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x21c4fc: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x21c4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x21c500: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x21c500u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c504: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21c504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c508: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x21c508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21c50c: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x21c50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21c510: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x21C510u;
    SET_GPR_U32(ctx, 31, 0x21C518u);
    ctx->pc = 0x21C514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C510u;
    // 0x21c514: 0x442018  mult        $a0, $v0, $a0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x21C510u, 0x21C518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C518u;
label_21c518:
    // 0x21c518: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x21c518u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c51c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x21c51cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c520: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x21C520u;
    {
        const bool branch_taken_0x21c520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C520u;
        // 0x21c524: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c520) {
            ctx->pc = 0x21C5ECu;
            goto label_21c5ec;
        }
    }
    ctx->pc = 0x21C528u;
    // 0x21c528: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x21c528u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x21c52c: 0x0  nop
    ctx->pc = 0x21c52cu;
    // NOP
label_21c530:
    // 0x21c530: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21c530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c534: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x21C534u;
    {
        const bool branch_taken_0x21c534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C534u;
        // 0x21c538: 0x26290001  addiu       $t1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c534) {
            ctx->pc = 0x21C5D8u;
            goto label_21c5d8;
        }
    }
    ctx->pc = 0x21C53Cu;
    // 0x21c53c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21c53cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21c540:
    // 0x21c540: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x21c540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x21c544: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21C544u;
    {
        const bool branch_taken_0x21c544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C544u;
        // 0x21c548: 0x2261021  addu        $v0, $s1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c544) {
            ctx->pc = 0x21C580u;
            goto label_21c580;
        }
    }
    ctx->pc = 0x21C54Cu;
    // 0x21c54c: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x21c54cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c550: 0x2262023  subu        $a0, $s1, $a2
    ctx->pc = 0x21c550u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x21c554: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x21c554u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21c558: 0x50680001  beql        $v1, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x21C558u;
    {
        const bool branch_taken_0x21c558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x21c558) {
            ctx->pc = 0x21C55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C558u;
            // 0x21c55c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C560u;
            goto label_21c560;
        }
    }
    ctx->pc = 0x21C560u;
label_21c560:
    // 0x21c560: 0x2810  mfhi        $a1
    ctx->pc = 0x21c560u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x21c564: 0xa4e50000  sh          $a1, 0x0($a3)
    ctx->pc = 0x21c564u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x21c568: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x21c568u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c56c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x21c56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21c570: 0x50480001  beql        $v0, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x21C570u;
    {
        const bool branch_taken_0x21c570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x21c570) {
            ctx->pc = 0x21C574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C570u;
            // 0x21c574: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C578u;
            goto label_21c578;
        }
    }
    ctx->pc = 0x21C578u;
label_21c578:
    // 0x21c578: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21C578u;
    {
        const bool branch_taken_0x21c578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C578u;
        // 0x21c57c: 0x82001a  div         $zero, $a0, $v0 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c578) {
            ctx->pc = 0x21C5B4u;
            goto label_21c5b4;
        }
    }
    ctx->pc = 0x21C580u;
label_21c580:
    // 0x21c580: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x21c580u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c584: 0x2261023  subu        $v0, $s1, $a2
    ctx->pc = 0x21c584u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x21c588: 0x2262821  addu        $a1, $s1, $a2
    ctx->pc = 0x21c588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x21c58c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x21c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21c590: 0x50880001  beql        $a0, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x21C590u;
    {
        const bool branch_taken_0x21c590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 8));
        if (branch_taken_0x21c590) {
            ctx->pc = 0x21C594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C590u;
            // 0x21c594: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C598u;
            goto label_21c598;
        }
    }
    ctx->pc = 0x21C598u;
label_21c598:
    // 0x21c598: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x21c598u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21c59c: 0x1810  mfhi        $v1
    ctx->pc = 0x21c59cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21c5a0: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x21c5a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c5a4: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x21c5a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c5a8: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x21c5a8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21c5ac: 0x50480001  beql        $v0, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x21C5ACu;
    {
        const bool branch_taken_0x21c5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x21c5ac) {
            ctx->pc = 0x21C5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C5ACu;
            // 0x21c5b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C5B4u;
            goto label_21c5b4;
        }
    }
    ctx->pc = 0x21C5B4u;
label_21c5b4:
    // 0x21c5b4: 0x1810  mfhi        $v1
    ctx->pc = 0x21c5b4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x21c5b8: 0xa4e30002  sh          $v1, 0x2($a3)
    ctx->pc = 0x21c5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c5bc: 0xa4f10004  sh          $s1, 0x4($a3)
    ctx->pc = 0x21c5bcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x21c5c0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x21c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x21c5c4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x21c5c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c5c8: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x21c5c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x21c5cc: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x21c5ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21c5d0: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x21C5D0u;
    {
        const bool branch_taken_0x21c5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C5D0u;
        // 0x21c5d4: 0x24e70006  addiu       $a3, $a3, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c5d0) {
            ctx->pc = 0x21C540u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c540;
        }
    }
    ctx->pc = 0x21C5D8u;
label_21c5d8:
    // 0x21c5d8: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x21c5d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c5dc: 0x3131ffff  andi        $s1, $t1, 0xFFFF
    ctx->pc = 0x21c5dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x21c5e0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x21c5e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21c5e4: 0x5440ffd2  bnel        $v0, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x21C5E4u;
    {
        const bool branch_taken_0x21c5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c5e4) {
            ctx->pc = 0x21C5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C5E4u;
            // 0x21c5e8: 0x9602000a  lhu         $v0, 0xA($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c530;
        }
    }
    ctx->pc = 0x21C5ECu;
label_21c5ec:
    // 0x21c5ec: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x21c5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x21c5f0: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x21c5f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c5f4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21c5f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c5f8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x21c5f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21c5fc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x21C5FCu;
    {
        const bool branch_taken_0x21c5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C5FCu;
        // 0x21c600: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c5fc) {
            ctx->pc = 0x21C638u;
            goto label_21c638;
        }
    }
    ctx->pc = 0x21C604u;
    // 0x21c604: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x21c604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_21c608:
    // 0x21c608: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x21c608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21c60c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21C60Cu;
    {
        const bool branch_taken_0x21c60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c60c) {
            ctx->pc = 0x21C610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C60Cu;
            // 0x21c610: 0xa4e50002  sh          $a1, 0x2($a3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C618u;
            goto label_21c618;
        }
    }
    ctx->pc = 0x21C614u;
    // 0x21c614: 0xa4e50000  sh          $a1, 0x0($a3)
    ctx->pc = 0x21c614u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 5));
label_21c618:
    // 0x21c618: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21c618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21c61c: 0x9604000a  lhu         $a0, 0xA($s0)
    ctx->pc = 0x21c61cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x21c620: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x21c620u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c624: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x21c624u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x21c628: 0x861018  mult        $v0, $a0, $a2
    ctx->pc = 0x21c628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21c62c: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x21c62cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21c630: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x21C630u;
    {
        const bool branch_taken_0x21c630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C630u;
        // 0x21c634: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c630) {
            ctx->pc = 0x21C608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21c608;
        }
    }
    ctx->pc = 0x21C638u;
label_21c638:
    // 0x21c638: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x21c638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_21c63c:
    // 0x21c63c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x21c63cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c640: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x21c640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21c644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c648: 0x3e00008  jr          $ra
    ctx->pc = 0x21C648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C648u;
        // 0x21c64c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C650u;
}
