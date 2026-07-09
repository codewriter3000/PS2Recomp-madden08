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

// Function: FUN_00782490
// Address: 0x782490 - 0x782a60
void FUN_00782490_0x782490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00782490_0x782490");
#endif

    ctx->pc = 0x782490u;

    // 0x782490: 0x5403f  dsra32      $t0, $a1, 0
    ctx->pc = 0x782490u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x782494: 0x4583f  dsra32      $t3, $a0, 0
    ctx->pc = 0x782494u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x782498: 0x5483c  dsll32      $t1, $a1, 0
    ctx->pc = 0x782498u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) << (32 + 0));
    // 0x78249c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x78249cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x7824a0: 0x4603c  dsll32      $t4, $a0, 0
    ctx->pc = 0x7824a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7824a4: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x7824a4u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x7824a8: 0x150000f2  bnez        $t0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x7824A8u;
    {
        const bool branch_taken_0x7824a8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7824ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7824A8u;
        // 0x7824ac: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7824a8) {
            ctx->pc = 0x782874u;
            goto label_782874;
        }
    }
    ctx->pc = 0x7824B0u;
    // 0x7824b0: 0x169102b  sltu        $v0, $t3, $t1
    ctx->pc = 0x7824b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7824b4: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x7824B4u;
    {
        const bool branch_taken_0x7824b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7824B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7824B4u;
        // 0x7824b8: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7824b4) {
            ctx->pc = 0x782604u;
            goto label_782604;
        }
    }
    ctx->pc = 0x7824BCu;
    // 0x7824bc: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x7824bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7824c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7824C0u;
    {
        const bool branch_taken_0x7824c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7824C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7824C0u;
        // 0x7824c4: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7824c0) {
            ctx->pc = 0x7824D8u;
            goto label_7824d8;
        }
    }
    ctx->pc = 0x7824C8u;
    // 0x7824c8: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x7824c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x7824cc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7824ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7824d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7824D0u;
    {
        const bool branch_taken_0x7824d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7824D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7824D0u;
        // 0x7824d4: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7824d0) {
            ctx->pc = 0x7824F0u;
            goto label_7824f0;
        }
    }
    ctx->pc = 0x7824D8u;
label_7824d8:
    // 0x7824d8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7824d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7824dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7824dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7824e0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7824e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7824e4: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x7824e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7824e8: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x7824e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x7824ec: 0x0  nop
    ctx->pc = 0x7824ecu;
    // NOP
label_7824f0:
    // 0x7824f0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7824f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7824f4: 0xa92006  srlv        $a0, $t1, $a1
    ctx->pc = 0x7824f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x7824f8: 0x2442ef00  addiu       $v0, $v0, -0x1100
    ctx->pc = 0x7824f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962944));
    // 0x7824fc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x7824fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x782500: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x782500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x782504: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x782504u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x782508: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x782508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x78250c: 0xe33023  subu        $a2, $a3, $v1
    ctx->pc = 0x78250cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x782510: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x782510u;
    {
        const bool branch_taken_0x782510 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x782514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782510u;
        // 0x782514: 0xe61023  subu        $v0, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782510) {
            ctx->pc = 0x78252Cu;
            goto label_78252c;
        }
    }
    ctx->pc = 0x782518u;
    // 0x782518: 0xcb1804  sllv        $v1, $t3, $a2
    ctx->pc = 0x782518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x78251c: 0x4c1006  srlv        $v0, $t4, $v0
    ctx->pc = 0x78251cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 2) & 0x1F));
    // 0x782520: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x782520u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x782524: 0x625825  or          $t3, $v1, $v0
    ctx->pc = 0x782524u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x782528: 0xcc6004  sllv        $t4, $t4, $a2
    ctx->pc = 0x782528u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
label_78252c:
    // 0x78252c: 0x92c02  srl         $a1, $t1, 16
    ctx->pc = 0x78252cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x782530: 0x3128ffff  andi        $t0, $t1, 0xFFFF
    ctx->pc = 0x782530u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x782534: 0x165001b  divu        $zero, $t3, $a1
    ctx->pc = 0x782534u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x782538: 0xc2402  srl         $a0, $t4, 16
    ctx->pc = 0x782538u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x78253c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78253Cu;
    {
        const bool branch_taken_0x78253c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78253c) {
            ctx->pc = 0x782540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78253Cu;
            // 0x782540: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782544u;
            goto label_782544;
        }
    }
    ctx->pc = 0x782544u;
label_782544:
    // 0x782544: 0x1012  mflo        $v0
    ctx->pc = 0x782544u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782548: 0x1810  mfhi        $v1
    ctx->pc = 0x782548u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x78254c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x78254cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782550: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782554: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782558: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782558u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x78255c: 0xe83018  mult        $a2, $a3, $t0
    ctx->pc = 0x78255cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782560: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782564: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782568: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x782568u;
    {
        const bool branch_taken_0x782568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782568) {
            ctx->pc = 0x78256Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782568u;
            // 0x78256c: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78259Cu;
            goto label_78259c;
        }
    }
    ctx->pc = 0x782570u;
    // 0x782570: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x782574: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x782574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782578: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x782578u;
    {
        const bool branch_taken_0x782578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782578u;
        // 0x78257c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782578) {
            ctx->pc = 0x782598u;
            goto label_782598;
        }
    }
    ctx->pc = 0x782580u;
    // 0x782580: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782584: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x782584u;
    {
        const bool branch_taken_0x782584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782584) {
            ctx->pc = 0x782588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782584u;
            // 0x782588: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78259Cu;
            goto label_78259c;
        }
    }
    ctx->pc = 0x78258Cu;
    // 0x78258c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x78258cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x782590: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x782594: 0x0  nop
    ctx->pc = 0x782594u;
    // NOP
label_782598:
    // 0x782598: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x782598u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_78259c:
    // 0x78259c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78259Cu;
    {
        const bool branch_taken_0x78259c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78259c) {
            ctx->pc = 0x7825A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78259Cu;
            // 0x7825a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7825A4u;
            goto label_7825a4;
        }
    }
    ctx->pc = 0x7825A4u;
label_7825a4:
    // 0x7825a4: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x7825a4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7825a8: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x7825a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x7825ac: 0x1012  mflo        $v0
    ctx->pc = 0x7825acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7825b0: 0x1810  mfhi        $v1
    ctx->pc = 0x7825b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7825b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7825b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7825b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7825b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7825bc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7825bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7825c0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7825c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7825c4: 0xa83018  mult        $a2, $a1, $t0
    ctx->pc = 0x7825c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7825c8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7825c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7825cc: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7825ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7825d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7825D0u;
    {
        const bool branch_taken_0x7825d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7825D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7825D0u;
        // 0x7825d4: 0x691821  addu        $v1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7825d0) {
            ctx->pc = 0x7825F0u;
            goto label_7825f0;
        }
    }
    ctx->pc = 0x7825D8u;
    // 0x7825d8: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x7825d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7825dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7825DCu;
    {
        const bool branch_taken_0x7825dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7825E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7825DCu;
        // 0x7825e0: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7825dc) {
            ctx->pc = 0x7825F0u;
            goto label_7825f0;
        }
    }
    ctx->pc = 0x7825E4u;
    // 0x7825e4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7825e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7825e8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7825E8u;
    {
        const bool branch_taken_0x7825e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7825e8) {
            ctx->pc = 0x7825ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7825E8u;
            // 0x7825ec: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7825F0u;
            goto label_7825f0;
        }
    }
    ctx->pc = 0x7825F0u;
label_7825f0:
    // 0x7825f0: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x7825f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x7825f4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x7825f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x7825f8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x7825f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x7825fc: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x7825FCu;
    {
        const bool branch_taken_0x7825fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7825FCu;
        // 0x782600: 0x452825  or          $a1, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7825fc) {
            ctx->pc = 0x782A40u;
            goto label_782a40;
        }
    }
    ctx->pc = 0x782604u;
label_782604:
    // 0x782604: 0x1520000a  bnez        $t1, . + 4 + (0xA << 2)
    ctx->pc = 0x782604u;
    {
        const bool branch_taken_0x782604 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x782608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782604u;
        // 0x782608: 0x49102b  sltu        $v0, $v0, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782604) {
            ctx->pc = 0x782630u;
            goto label_782630;
        }
    }
    ctx->pc = 0x78260Cu;
    // 0x78260c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78260cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x782610: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782610u;
    {
        const bool branch_taken_0x782610 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x782610) {
            ctx->pc = 0x782614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782610u;
            // 0x782614: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782618u;
            goto label_782618;
        }
    }
    ctx->pc = 0x782618u;
label_782618:
    // 0x782618: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x782618u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x78261c: 0x1012  mflo        $v0
    ctx->pc = 0x78261cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782620: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x782620u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782624: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x782624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x782628: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x782628u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x78262c: 0x0  nop
    ctx->pc = 0x78262cu;
    // NOP
label_782630:
    // 0x782630: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x782630u;
    {
        const bool branch_taken_0x782630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782630u;
        // 0x782634: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782630) {
            ctx->pc = 0x782648u;
            goto label_782648;
        }
    }
    ctx->pc = 0x782638u;
    // 0x782638: 0x2d220100  sltiu       $v0, $t1, 0x100
    ctx->pc = 0x782638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x78263c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x78263cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x782640: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x782640u;
    {
        const bool branch_taken_0x782640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782640u;
        // 0x782644: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782640) {
            ctx->pc = 0x782660u;
            goto label_782660;
        }
    }
    ctx->pc = 0x782648u;
label_782648:
    // 0x782648: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x782648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x78264c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x78264cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x782650: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x782650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x782654: 0x49102b  sltu        $v0, $v0, $t1
    ctx->pc = 0x782654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782658: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x782658u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x78265c: 0x0  nop
    ctx->pc = 0x78265cu;
    // NOP
label_782660:
    // 0x782660: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x782660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x782664: 0xa92006  srlv        $a0, $t1, $a1
    ctx->pc = 0x782664u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 5) & 0x1F));
    // 0x782668: 0x2442ef00  addiu       $v0, $v0, -0x1100
    ctx->pc = 0x782668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962944));
    // 0x78266c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x78266cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x782670: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x782670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x782674: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x782674u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x782678: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x782678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x78267c: 0xe33023  subu        $a2, $a3, $v1
    ctx->pc = 0x78267cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x782680: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x782680u;
    {
        const bool branch_taken_0x782680 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x782684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782680u;
        // 0x782684: 0xe63823  subu        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782680) {
            ctx->pc = 0x78269Cu;
            goto label_78269c;
        }
    }
    ctx->pc = 0x782688u;
    // 0x782688: 0x1695823  subu        $t3, $t3, $t1
    ctx->pc = 0x782688u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x78268c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x78268cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x782690: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x782690u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x782694: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x782694u;
    {
        const bool branch_taken_0x782694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782694u;
        // 0x782698: 0x312affff  andi        $t2, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782694) {
            ctx->pc = 0x7827A0u;
            goto label_7827a0;
        }
    }
    ctx->pc = 0x78269Cu;
label_78269c:
    // 0x78269c: 0xcb1804  sllv        $v1, $t3, $a2
    ctx->pc = 0x78269cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x7826a0: 0xec1006  srlv        $v0, $t4, $a3
    ctx->pc = 0x7826a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 7) & 0x1F));
    // 0x7826a4: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x7826a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x7826a8: 0xeb3806  srlv        $a3, $t3, $a3
    ctx->pc = 0x7826a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x7826ac: 0xcc6004  sllv        $t4, $t4, $a2
    ctx->pc = 0x7826acu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
    // 0x7826b0: 0x625825  or          $t3, $v1, $v0
    ctx->pc = 0x7826b0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7826b4: 0x94402  srl         $t0, $t1, 16
    ctx->pc = 0x7826b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x7826b8: 0xe8001b  divu        $zero, $a3, $t0
    ctx->pc = 0x7826b8u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x7826bc: 0x312affff  andi        $t2, $t1, 0xFFFF
    ctx->pc = 0x7826bcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x7826c0: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x7826c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7826c4: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x7826c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x7826c8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7826C8u;
    {
        const bool branch_taken_0x7826c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7826c8) {
            ctx->pc = 0x7826CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7826C8u;
            // 0x7826cc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7826D0u;
            goto label_7826d0;
        }
    }
    ctx->pc = 0x7826D0u;
label_7826d0:
    // 0x7826d0: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x7826d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7826d4: 0x1012  mflo        $v0
    ctx->pc = 0x7826d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7826d8: 0x1810  mfhi        $v1
    ctx->pc = 0x7826d8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7826dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7826dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7826e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7826e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7826e4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7826e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7826e8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7826e8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7826ec: 0xea3018  mult        $a2, $a3, $t2
    ctx->pc = 0x7826ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7826f0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7826f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7826f4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7826f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7826f8: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7826F8u;
    {
        const bool branch_taken_0x7826f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7826f8) {
            ctx->pc = 0x7826FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7826F8u;
            // 0x7826fc: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78272Cu;
            goto label_78272c;
        }
    }
    ctx->pc = 0x782700u;
    // 0x782700: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x782704: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x782704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782708: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x782708u;
    {
        const bool branch_taken_0x782708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782708u;
        // 0x78270c: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782708) {
            ctx->pc = 0x782728u;
            goto label_782728;
        }
    }
    ctx->pc = 0x782710u;
    // 0x782710: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782714: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x782714u;
    {
        const bool branch_taken_0x782714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782714) {
            ctx->pc = 0x782718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782714u;
            // 0x782718: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78272Cu;
            goto label_78272c;
        }
    }
    ctx->pc = 0x78271Cu;
    // 0x78271c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x78271cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x782720: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x782724: 0x0  nop
    ctx->pc = 0x782724u;
    // NOP
label_782728:
    // 0x782728: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x782728u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_78272c:
    // 0x78272c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78272Cu;
    {
        const bool branch_taken_0x78272c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78272c) {
            ctx->pc = 0x782730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78272Cu;
            // 0x782730: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782734u;
            goto label_782734;
        }
    }
    ctx->pc = 0x782734u;
label_782734:
    // 0x782734: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x782734u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x782738: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x782738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x78273c: 0x1012  mflo        $v0
    ctx->pc = 0x78273cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782740: 0x1810  mfhi        $v1
    ctx->pc = 0x782740u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782744: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x782744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782748: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x78274c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x78274cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782750: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782750u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782754: 0xad3018  mult        $a2, $a1, $t5
    ctx->pc = 0x782754u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782758: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x78275c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x78275cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782760: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x782760u;
    {
        const bool branch_taken_0x782760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782760u;
        // 0x782764: 0x7103c  dsll32      $v0, $a3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782760) {
            ctx->pc = 0x782790u;
            goto label_782790;
        }
    }
    ctx->pc = 0x782768u;
    // 0x782768: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x78276c: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x78276cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x782770: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x782770u;
    {
        const bool branch_taken_0x782770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782770u;
        // 0x782774: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782770) {
            ctx->pc = 0x78278Cu;
            goto label_78278c;
        }
    }
    ctx->pc = 0x782778u;
    // 0x782778: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x78277c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78277Cu;
    {
        const bool branch_taken_0x78277c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78277Cu;
        // 0x782780: 0x7103c  dsll32      $v0, $a3, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78277c) {
            ctx->pc = 0x782790u;
            goto label_782790;
        }
    }
    ctx->pc = 0x782784u;
    // 0x782784: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x782784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x782788: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_78278c:
    // 0x78278c: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x78278cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
label_782790:
    // 0x782790: 0x665823  subu        $t3, $v1, $a2
    ctx->pc = 0x782790u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x782794: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x782794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x782798: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x782798u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x78279c: 0x456825  or          $t5, $v0, $a1
    ctx->pc = 0x78279cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_7827a0:
    // 0x7827a0: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x7827a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7827a4: 0xc2402  srl         $a0, $t4, 16
    ctx->pc = 0x7827a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), 16));
    // 0x7827a8: 0x165001b  divu        $zero, $t3, $a1
    ctx->pc = 0x7827a8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x7827ac: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x7827acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7827b0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7827B0u;
    {
        const bool branch_taken_0x7827b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7827b0) {
            ctx->pc = 0x7827B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7827B0u;
            // 0x7827b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7827B8u;
            goto label_7827b8;
        }
    }
    ctx->pc = 0x7827B8u;
label_7827b8:
    // 0x7827b8: 0x1012  mflo        $v0
    ctx->pc = 0x7827b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7827bc: 0x1810  mfhi        $v1
    ctx->pc = 0x7827bcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7827c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7827c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7827c4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7827c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7827c8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7827c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7827cc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7827ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7827d0: 0xe83018  mult        $a2, $a3, $t0
    ctx->pc = 0x7827d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7827d4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7827d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7827d8: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7827d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7827dc: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7827DCu;
    {
        const bool branch_taken_0x7827dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7827dc) {
            ctx->pc = 0x7827E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7827DCu;
            // 0x7827e0: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78280Cu;
            goto label_78280c;
        }
    }
    ctx->pc = 0x7827E4u;
    // 0x7827e4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x7827e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x7827e8: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x7827e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7827ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7827ECu;
    {
        const bool branch_taken_0x7827ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7827F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7827ECu;
        // 0x7827f0: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7827ec) {
            ctx->pc = 0x782808u;
            goto label_782808;
        }
    }
    ctx->pc = 0x7827F4u;
    // 0x7827f4: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7827f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7827f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7827F8u;
    {
        const bool branch_taken_0x7827f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7827f8) {
            ctx->pc = 0x7827FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7827F8u;
            // 0x7827fc: 0x661823  subu        $v1, $v1, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78280Cu;
            goto label_78280c;
        }
    }
    ctx->pc = 0x782800u;
    // 0x782800: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x782800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x782804: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x782804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_782808:
    // 0x782808: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x782808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_78280c:
    // 0x78280c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78280Cu;
    {
        const bool branch_taken_0x78280c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x78280c) {
            ctx->pc = 0x782810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78280Cu;
            // 0x782810: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782814u;
            goto label_782814;
        }
    }
    ctx->pc = 0x782814u;
label_782814:
    // 0x782814: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x782814u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x782818: 0x3184ffff  andi        $a0, $t4, 0xFFFF
    ctx->pc = 0x782818u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x78281c: 0x1012  mflo        $v0
    ctx->pc = 0x78281cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782820: 0x1810  mfhi        $v1
    ctx->pc = 0x782820u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x782824: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x782824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782828: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x78282c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x78282cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782830: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782830u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x782834: 0xa83018  mult        $a2, $a1, $t0
    ctx->pc = 0x782834u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782838: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x78283c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x78283cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782840: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x782840u;
    {
        const bool branch_taken_0x782840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782840u;
        // 0x782844: 0x691821  addu        $v1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782840) {
            ctx->pc = 0x782860u;
            goto label_782860;
        }
    }
    ctx->pc = 0x782848u;
    // 0x782848: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x782848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x78284c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78284Cu;
    {
        const bool branch_taken_0x78284c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78284Cu;
        // 0x782850: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78284c) {
            ctx->pc = 0x782860u;
            goto label_782860;
        }
    }
    ctx->pc = 0x782854u;
    // 0x782854: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782858: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x782858u;
    {
        const bool branch_taken_0x782858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782858) {
            ctx->pc = 0x78285Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782858u;
            // 0x78285c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782860u;
            goto label_782860;
        }
    }
    ctx->pc = 0x782860u;
label_782860:
    // 0x782860: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x782860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x782864: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x782864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x782868: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x782868u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x78286c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x78286Cu;
    {
        const bool branch_taken_0x78286c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78286Cu;
        // 0x782870: 0x452825  or          $a1, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78286c) {
            ctx->pc = 0x782A48u;
            goto label_782a48;
        }
    }
    ctx->pc = 0x782874u;
label_782874:
    // 0x782874: 0x168102b  sltu        $v0, $t3, $t0
    ctx->pc = 0x782874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782878: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x782878u;
    {
        const bool branch_taken_0x782878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782878u;
        // 0x78287c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x782878) {
            ctx->pc = 0x782888u;
            goto label_782888;
        }
    }
    ctx->pc = 0x782880u;
    // 0x782880: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x782880u;
    {
        const bool branch_taken_0x782880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782880u;
        // 0x782884: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782880) {
            ctx->pc = 0x782A40u;
            goto label_782a40;
        }
    }
    ctx->pc = 0x782888u;
label_782888:
    // 0x782888: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x782888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x78288c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78288Cu;
    {
        const bool branch_taken_0x78288c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x782890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78288Cu;
        // 0x782890: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78288c) {
            ctx->pc = 0x7828A8u;
            goto label_7828a8;
        }
    }
    ctx->pc = 0x782894u;
    // 0x782894: 0x2d020100  sltiu       $v0, $t0, 0x100
    ctx->pc = 0x782894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x782898: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x782898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x78289c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x78289Cu;
    {
        const bool branch_taken_0x78289c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7828A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78289Cu;
        // 0x7828a0: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78289c) {
            ctx->pc = 0x7828C0u;
            goto label_7828c0;
        }
    }
    ctx->pc = 0x7828A4u;
    // 0x7828a4: 0x0  nop
    ctx->pc = 0x7828a4u;
    // NOP
label_7828a8:
    // 0x7828a8: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7828a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7828ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7828acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7828b0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7828b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7828b4: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x7828b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7828b8: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x7828b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x7828bc: 0x0  nop
    ctx->pc = 0x7828bcu;
    // NOP
label_7828c0:
    // 0x7828c0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7828c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7828c4: 0xa82006  srlv        $a0, $t0, $a1
    ctx->pc = 0x7828c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), GPR_U32(ctx, 5) & 0x1F));
    // 0x7828c8: 0x2442ef00  addiu       $v0, $v0, -0x1100
    ctx->pc = 0x7828c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962944));
    // 0x7828cc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x7828ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7828d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7828d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7828d4: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7828d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7828d8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7828d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7828dc: 0xe33023  subu        $a2, $a3, $v1
    ctx->pc = 0x7828dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7828e0: 0x54c00009  bnel        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7828E0u;
    {
        const bool branch_taken_0x7828e0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7828e0) {
            ctx->pc = 0x7828E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7828E0u;
            // 0x7828e4: 0xe63823  subu        $a3, $a3, $a2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782908u;
            goto label_782908;
        }
    }
    ctx->pc = 0x7828E8u;
    // 0x7828e8: 0x10b102b  sltu        $v0, $t0, $t3
    ctx->pc = 0x7828e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x7828ec: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x7828ECu;
    {
        const bool branch_taken_0x7828ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7828F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7828ECu;
        // 0x7828f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7828ec) {
            ctx->pc = 0x782A40u;
            goto label_782a40;
        }
    }
    ctx->pc = 0x7828F4u;
    // 0x7828f4: 0x189102b  sltu        $v0, $t4, $t1
    ctx->pc = 0x7828f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7828f8: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x7828F8u;
    {
        const bool branch_taken_0x7828f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7828FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7828F8u;
        // 0x7828fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7828f8) {
            ctx->pc = 0x782A40u;
            goto label_782a40;
        }
    }
    ctx->pc = 0x782900u;
    // 0x782900: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x782900u;
    {
        const bool branch_taken_0x782900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782900u;
        // 0x782904: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782900) {
            ctx->pc = 0x782A40u;
            goto label_782a40;
        }
    }
    ctx->pc = 0x782908u;
label_782908:
    // 0x782908: 0xc82804  sllv        $a1, $t0, $a2
    ctx->pc = 0x782908u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 6) & 0x1F));
    // 0x78290c: 0xec2006  srlv        $a0, $t4, $a3
    ctx->pc = 0x78290cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 12), GPR_U32(ctx, 7) & 0x1F));
    // 0x782910: 0xe91806  srlv        $v1, $t1, $a3
    ctx->pc = 0x782910u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 7) & 0x1F));
    // 0x782914: 0xeb3806  srlv        $a3, $t3, $a3
    ctx->pc = 0x782914u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 11), GPR_U32(ctx, 7) & 0x1F));
    // 0x782918: 0xcb1004  sllv        $v0, $t3, $a2
    ctx->pc = 0x782918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), GPR_U32(ctx, 6) & 0x1F));
    // 0x78291c: 0x445825  or          $t3, $v0, $a0
    ctx->pc = 0x78291cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x782920: 0xa34025  or          $t0, $a1, $v1
    ctx->pc = 0x782920u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x782924: 0xcc6004  sllv        $t4, $t4, $a2
    ctx->pc = 0x782924u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 6) & 0x1F));
    // 0x782928: 0xc94804  sllv        $t1, $t1, $a2
    ctx->pc = 0x782928u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x78292c: 0x83402  srl         $a2, $t0, 16
    ctx->pc = 0x78292cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x782930: 0xe6001b  divu        $zero, $a3, $a2
    ctx->pc = 0x782930u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x782934: 0x3105ffff  andi        $a1, $t0, 0xFFFF
    ctx->pc = 0x782934u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x782938: 0xb2402  srl         $a0, $t3, 16
    ctx->pc = 0x782938u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x78293c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78293Cu;
    {
        const bool branch_taken_0x78293c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x78293c) {
            ctx->pc = 0x782940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78293Cu;
            // 0x782940: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x782944u;
            goto label_782944;
        }
    }
    ctx->pc = 0x782944u;
label_782944:
    // 0x782944: 0x1012  mflo        $v0
    ctx->pc = 0x782944u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x782948: 0x1810  mfhi        $v1
    ctx->pc = 0x782948u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x78294c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x78294cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782950: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x782950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x782954: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x782954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x782958: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x782958u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x78295c: 0x1453818  mult        $a3, $t2, $a1
    ctx->pc = 0x78295cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x782960: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x782960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x782964: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x782964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x782968: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x782968u;
    {
        const bool branch_taken_0x782968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782968) {
            ctx->pc = 0x78296Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782968u;
            // 0x78296c: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78299Cu;
            goto label_78299c;
        }
    }
    ctx->pc = 0x782970u;
    // 0x782970: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x782970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x782974: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x782974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x782978: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x782978u;
    {
        const bool branch_taken_0x782978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782978u;
        // 0x78297c: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782978) {
            ctx->pc = 0x782998u;
            goto label_782998;
        }
    }
    ctx->pc = 0x782980u;
    // 0x782980: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x782980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x782984: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x782984u;
    {
        const bool branch_taken_0x782984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x782984) {
            ctx->pc = 0x782988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782984u;
            // 0x782988: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78299Cu;
            goto label_78299c;
        }
    }
    ctx->pc = 0x78298Cu;
    // 0x78298c: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x78298cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x782990: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x782990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x782994: 0x0  nop
    ctx->pc = 0x782994u;
    // NOP
label_782998:
    // 0x782998: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x782998u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_78299c:
    // 0x78299c: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x78299Cu;
    {
        const bool branch_taken_0x78299c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x78299c) {
            ctx->pc = 0x7829A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78299Cu;
            // 0x7829a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7829A4u;
            goto label_7829a4;
        }
    }
    ctx->pc = 0x7829A4u;
label_7829a4:
    // 0x7829a4: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x7829a4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7829a8: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x7829a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x7829ac: 0x1012  mflo        $v0
    ctx->pc = 0x7829acu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7829b0: 0x1810  mfhi        $v1
    ctx->pc = 0x7829b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7829b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7829b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7829b8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7829b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7829bc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7829bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7829c0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7829c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7829c4: 0xc53818  mult        $a3, $a2, $a1
    ctx->pc = 0x7829c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7829c8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7829c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7829cc: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x7829ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7829d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7829D0u;
    {
        const bool branch_taken_0x7829d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7829D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7829D0u;
        // 0x7829d4: 0xa103c  dsll32      $v0, $t2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7829d0) {
            ctx->pc = 0x782A00u;
            goto label_782a00;
        }
    }
    ctx->pc = 0x7829D8u;
    // 0x7829d8: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x7829d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7829dc: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x7829dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7829e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7829E0u;
    {
        const bool branch_taken_0x7829e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7829E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7829E0u;
        // 0x7829e4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7829e0) {
            ctx->pc = 0x7829FCu;
            goto label_7829fc;
        }
    }
    ctx->pc = 0x7829E8u;
    // 0x7829e8: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x7829e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7829ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7829ECu;
    {
        const bool branch_taken_0x7829ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7829F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7829ECu;
        // 0x7829f0: 0xa103c  dsll32      $v0, $t2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7829ec) {
            ctx->pc = 0x782A00u;
            goto label_782a00;
        }
    }
    ctx->pc = 0x7829F4u;
    // 0x7829f4: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x7829f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7829f8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7829f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_7829fc:
    // 0x7829fc: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x7829fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
label_782a00:
    // 0x782a00: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x782a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x782a04: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x782a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x782a08: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x782a08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x782a0c: 0x462825  or          $a1, $v0, $a2
    ctx->pc = 0x782a0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x782a10: 0xa90019  multu       $a1, $t1
    ctx->pc = 0x782a10u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 5) * (uint64_t)GPR_U32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x782a14: 0x3010  mfhi        $a2
    ctx->pc = 0x782a14u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x782a18: 0x2012  mflo        $a0
    ctx->pc = 0x782a18u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x782a1c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x782a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x782a20: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x782A20u;
    {
        const bool branch_taken_0x782a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x782a20) {
            ctx->pc = 0x782A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x782A20u;
            // 0x782a24: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x782A40u;
            goto label_782a40;
        }
    }
    ctx->pc = 0x782A28u;
    // 0x782a28: 0x14c30007  bne         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x782A28u;
    {
        const bool branch_taken_0x782a28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x782A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782A28u;
        // 0x782a2c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782a28) {
            ctx->pc = 0x782A48u;
            goto label_782a48;
        }
    }
    ctx->pc = 0x782A30u;
    // 0x782a30: 0x184102b  sltu        $v0, $t4, $a0
    ctx->pc = 0x782a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x782a34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x782A34u;
    {
        const bool branch_taken_0x782a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x782A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782A34u;
        // 0x782a38: 0x5183c  dsll32      $v1, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782a34) {
            ctx->pc = 0x782A4Cu;
            goto label_782a4c;
        }
    }
    ctx->pc = 0x782A3Cu;
    // 0x782a3c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x782a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_782a40:
    // 0x782a40: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x782a40u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782a44: 0x0  nop
    ctx->pc = 0x782a44u;
    // NOP
label_782a48:
    // 0x782a48: 0x5183c  dsll32      $v1, $a1, 0
    ctx->pc = 0x782a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 0));
label_782a4c:
    // 0x782a4c: 0xd103c  dsll32      $v0, $t5, 0
    ctx->pc = 0x782a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) << (32 + 0));
    // 0x782a50: 0x3703e  dsrl32      $t6, $v1, 0
    ctx->pc = 0x782a50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x782a54: 0x1c21025  or          $v0, $t6, $v0
    ctx->pc = 0x782a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x782a58: 0x3e00008  jr          $ra
    ctx->pc = 0x782A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x782A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782A58u;
        // 0x782a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782A60u;
}
