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

// Function: FUN_007c5918
// Address: 0x7c5918 - 0x7c5b80
void FUN_007c5918_0x7c5918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c5918_0x7c5918");
#endif

    switch (ctx->pc) {
        case 0x7c5aa4u: goto label_7c5aa4;
        case 0x7c5ac8u: goto label_7c5ac8;
        case 0x7c5adcu: goto label_7c5adc;
        case 0x7c5b18u: goto label_7c5b18;
        case 0x7c5b4cu: goto label_7c5b4c;
        default: break;
    }

    ctx->pc = 0x7c5918u;

    // 0x7c5918: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x7c5918u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7c591c: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x7c591cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c5920: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x7c5920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7c5924: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x7c5924u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5928: 0xa2500b  movn        $t2, $a1, $v0
    ctx->pc = 0x7c5928u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 5));
    // 0x7c592c: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x7c592cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5930: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7c5930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7c5934: 0x2543000f  addiu       $v1, $t2, 0xF
    ctx->pc = 0x7c5934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 15));
    // 0x7c5938: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x7c5938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7c593c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7c593cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7c5940: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7c5940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7c5944: 0x645024  and         $t2, $v1, $a0
    ctx->pc = 0x7c5944u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x7c5948: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7c5948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7c594c: 0x31620003  andi        $v0, $t3, 0x3
    ctx->pc = 0x7c594cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)3);
    // 0x7c5950: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7c5950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7c5954: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7c5954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7c5958: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7c5958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7c595c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7c595cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7c5960: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7c5960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7c5964: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7c5964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7c5968: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7C5968u;
    {
        const bool branch_taken_0x7c5968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5968u;
        // 0x7c596c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5968) {
            ctx->pc = 0x7C5A30u;
            goto label_7c5a30;
        }
    }
    ctx->pc = 0x7C5970u;
    // 0x7c5970: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x7c5970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7c5974: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x7c5974u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x7c5978: 0x122380a  movz        $a3, $t1, $v0
    ctx->pc = 0x7c5978u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 9));
    // 0x7c597c: 0x24e3000f  addiu       $v1, $a3, 0xF
    ctx->pc = 0x7c597cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x7c5980: 0x2502fff4  addiu       $v0, $t0, -0xC
    ctx->pc = 0x7c5980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967284));
    // 0x7c5984: 0x2c4201f5  sltiu       $v0, $v0, 0x1F5
    ctx->pc = 0x7c5984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
    // 0x7c5988: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7C5988u;
    {
        const bool branch_taken_0x7c5988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5988u;
        // 0x7c598c: 0x643824  and         $a3, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5988) {
            ctx->pc = 0x7C5A30u;
            goto label_7c5a30;
        }
    }
    ctx->pc = 0x7C5990u;
    // 0x7c5990: 0x31020003  andi        $v0, $t0, 0x3
    ctx->pc = 0x7c5990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
    // 0x7c5994: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x7C5994u;
    {
        const bool branch_taken_0x7c5994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5994u;
        // 0x7c5998: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5994) {
            ctx->pc = 0x7C5B50u;
            goto label_7c5b50;
        }
    }
    ctx->pc = 0x7C599Cu;
    // 0x7c599c: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x7c599cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x7c59a0: 0x1681023  subu        $v0, $t3, $t0
    ctx->pc = 0x7c59a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x7c59a4: 0x2452000c  addiu       $s2, $v0, 0xC
    ctx->pc = 0x7c59a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x7c59a8: 0x25640008  addiu       $a0, $t3, 0x8
    ctx->pc = 0x7c59a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x7c59ac: 0x1321023  subu        $v0, $t1, $s2
    ctx->pc = 0x7c59acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x7c59b0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x7c59b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7c59b4: 0x2482821  addu        $a1, $s2, $t0
    ctx->pc = 0x7c59b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7c59b8: 0x1464001d  bne         $v1, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7C59B8u;
    {
        const bool branch_taken_0x7c59b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7C59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C59B8u;
        // 0x7c59bc: 0x244c0004  addiu       $t4, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c59b8) {
            ctx->pc = 0x7C5A30u;
            goto label_7c5a30;
        }
    }
    ctx->pc = 0x7C59C0u;
    // 0x7c59c0: 0x1272023  subu        $a0, $t1, $a3
    ctx->pc = 0x7c59c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x7c59c4: 0x8d710004  lw          $s1, 0x4($t3)
    ctx->pc = 0x7c59c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x7c59c8: 0x8a001b  divu        $zero, $a0, $t2
    ctx->pc = 0x7c59c8u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x7c59cc: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C59CCu;
    {
        const bool branch_taken_0x7c59cc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c59cc) {
            ctx->pc = 0x7C59D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C59CCu;
            // 0x7c59d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C59D4u;
            goto label_7c59d4;
        }
    }
    ctx->pc = 0x7C59D4u;
label_7c59d4:
    // 0x7c59d4: 0x1010  mfhi        $v0
    ctx->pc = 0x7c59d4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x7c59d8: 0x828023  subu        $s0, $a0, $v0
    ctx->pc = 0x7c59d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c59dc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C59DCu;
    {
        const bool branch_taken_0x7c59dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C59DCu;
        // 0x7c59e0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c59dc) {
            ctx->pc = 0x7C59E8u;
            goto label_7c59e8;
        }
    }
    ctx->pc = 0x7C59E4u;
    // 0x7c59e4: 0x862800e4  lh          $t0, 0xE4($s1)
    ctx->pc = 0x7c59e4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 228)));
label_7c59e8:
    // 0x7c59e8: 0x8a001b  divu        $zero, $a0, $t2
    ctx->pc = 0x7c59e8u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x7c59ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7c59ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7c59f0: 0x48400a  movz        $t0, $v0, $t0
    ctx->pc = 0x7c59f0u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x7c59f4: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C59F4u;
    {
        const bool branch_taken_0x7c59f4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c59f4) {
            ctx->pc = 0x7C59F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C59F4u;
            // 0x7c59f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C59FCu;
            goto label_7c59fc;
        }
    }
    ctx->pc = 0x7C59FCu;
label_7c59fc:
    // 0x7c59fc: 0x2502000c  addiu       $v0, $t0, 0xC
    ctx->pc = 0x7c59fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x7c5a00: 0x202b023  subu        $s6, $s0, $v0
    ctx->pc = 0x7c5a00u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7c5a04: 0x2c8b821  addu        $s7, $s6, $t0
    ctx->pc = 0x7c5a04u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x7c5a08: 0x1810  mfhi        $v1
    ctx->pc = 0x7c5a08u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x7c5a0c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7c5a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7c5a10: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x7c5a10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c5a14: 0x2c81021  addu        $v0, $s6, $t0
    ctx->pc = 0x7c5a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 8)));
    // 0x7c5a18: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7c5a18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7c5a1c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7c5a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7c5a20: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x7c5a20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5a24: 0x189102b  sltu        $v0, $t4, $t1
    ctx->pc = 0x7c5a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7c5a28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5A28u;
    {
        const bool branch_taken_0x7c5a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c5a28) {
            ctx->pc = 0x7C5A38u;
            goto label_7c5a38;
        }
    }
    ctx->pc = 0x7C5A30u;
label_7c5a30:
    // 0x7c5a30: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x7C5A30u;
    {
        const bool branch_taken_0x7c5a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5A30u;
        // 0x7c5a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5a30) {
            ctx->pc = 0x7C5B50u;
            goto label_7c5b50;
        }
    }
    ctx->pc = 0x7C5A38u;
label_7c5a38:
    // 0x7c5a38: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C5A38u;
    {
        const bool branch_taken_0x7c5a38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5A38u;
        // 0x7c5a3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5a38) {
            ctx->pc = 0x7C5A44u;
            goto label_7c5a44;
        }
    }
    ctx->pc = 0x7C5A40u;
    // 0x7c5a40: 0x862800e4  lh          $t0, 0xE4($s1)
    ctx->pc = 0x7c5a40u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 228)));
label_7c5a44:
    // 0x7c5a44: 0x2481021  addu        $v0, $s2, $t0
    ctx->pc = 0x7c5a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7c5a48: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x7c5a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x7c5a4c: 0x3083000f  andi        $v1, $a0, 0xF
    ctx->pc = 0x7c5a4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x7c5a50: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C5A50u;
    {
        const bool branch_taken_0x7c5a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5A50u;
        // 0x7c5a54: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5a50) {
            ctx->pc = 0x7C5A74u;
            goto label_7c5a74;
        }
    }
    ctx->pc = 0x7C5A58u;
    // 0x7c5a58: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C5A58u;
    {
        const bool branch_taken_0x7c5a58 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C5A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5A58u;
        // 0x7c5a5c: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5a58) {
            ctx->pc = 0x7C5A70u;
            goto label_7c5a70;
        }
    }
    ctx->pc = 0x7C5A60u;
    // 0x7c5a60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c5a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5a64: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x7c5a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c5a68: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x7c5a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7c5a6c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x7c5a6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_7c5a70:
    // 0x7c5a70: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x7c5a70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_7c5a74:
    // 0x7c5a74: 0x189f023  subu        $fp, $t4, $t1
    ctx->pc = 0x7c5a74u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x7c5a78: 0x2489821  addu        $s3, $s2, $t0
    ctx->pc = 0x7c5a78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7c5a7c: 0x2508000c  addiu       $t0, $t0, 0xC
    ctx->pc = 0x7c5a7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
    // 0x7c5a80: 0x25e1021  addu        $v0, $s2, $fp
    ctx->pc = 0x7c5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 30)));
    // 0x7c5a84: 0x2455fffc  addiu       $s5, $v0, -0x4
    ctx->pc = 0x7c5a84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x7c5a88: 0x248a021  addu        $s4, $s2, $t0
    ctx->pc = 0x7c5a88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7c5a8c: 0x2b44023  subu        $t0, $s5, $s4
    ctx->pc = 0x7c5a8cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x7c5a90: 0x29020010  slti        $v0, $t0, 0x10
    ctx->pc = 0x7c5a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7c5a94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C5A94u;
    {
        const bool branch_taken_0x7c5a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5A94u;
        // 0x7c5a98: 0x160202d  daddu       $a0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5a94) {
            ctx->pc = 0x7C5AACu;
            goto label_7c5aac;
        }
    }
    ctx->pc = 0x7C5A9Cu;
    // 0x7c5a9c: 0xc1f154a  jal         func_7C5528
    ctx->pc = 0x7C5A9Cu;
    SET_GPR_U32(ctx, 31, 0x7C5AA4u);
    ctx->pc = 0x7C5AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5A9Cu;
    // 0x7c5aa0: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5528u, 0x7C5A9Cu, 0x7C5AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5AA4u;
label_7c5aa4:
    // 0x7c5aa4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7C5AA4u;
    {
        const bool branch_taken_0x7c5aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5AA4u;
        // 0x7c5aa8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5aa4) {
            ctx->pc = 0x7C5B54u;
            goto label_7c5b54;
        }
    }
    ctx->pc = 0x7C5AACu;
label_7c5aac:
    // 0x7c5aac: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C5AACu;
    {
        const bool branch_taken_0x7c5aac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c5aac) {
            ctx->pc = 0x7C5AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5AACu;
            // 0x7c5ab0: 0x2168023  subu        $s0, $s0, $s6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5ACCu;
            goto label_7c5acc;
        }
    }
    ctx->pc = 0x7C5AB4u;
    // 0x7c5ab4: 0x81620002  lb          $v0, 0x2($t3)
    ctx->pc = 0x7c5ab4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x7c5ab8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5AB8u;
    {
        const bool branch_taken_0x7c5ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5ab8) {
            ctx->pc = 0x7C5ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5AB8u;
            // 0x7c5abc: 0x2168023  subu        $s0, $s0, $s6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5ACCu;
            goto label_7c5acc;
        }
    }
    ctx->pc = 0x7C5AC0u;
    // 0x7c5ac0: 0xc1f14a0  jal         func_7C5280
    ctx->pc = 0x7C5AC0u;
    SET_GPR_U32(ctx, 31, 0x7C5AC8u);
    ctx->pc = 0x7C5AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5AC0u;
    // 0x7c5ac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C5280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C5280u, 0x7C5AC0u, 0x7C5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5AC8u;
label_7c5ac8:
    // 0x7c5ac8: 0x2168023  subu        $s0, $s0, $s6
    ctx->pc = 0x7c5ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
label_7c5acc:
    // 0x7c5acc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7c5accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c5ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5ad4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C5AD4u;
    SET_GPR_U32(ctx, 31, 0x7C5ADCu);
    ctx->pc = 0x7C5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5AD4u;
    // 0x7c5ad8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C5AD4u, 0x7C5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5ADCu;
label_7c5adc:
    // 0x7c5adc: 0xa6d00000  sh          $s0, 0x0($s6)
    ctx->pc = 0x7c5adcu;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c5ae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c5ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c5ae4: 0xa6f00000  sh          $s0, 0x0($s7)
    ctx->pc = 0x7c5ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c5ae8: 0x26e30008  addiu       $v1, $s7, 0x8
    ctx->pc = 0x7c5ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x7c5aec: 0xaef10004  sw          $s1, 0x4($s7)
    ctx->pc = 0x7c5aecu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 17));
    // 0x7c5af0: 0xa2e20002  sb          $v0, 0x2($s7)
    ctx->pc = 0x7c5af0u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c5af4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7c5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c5af8: 0xaee20008  sw          $v0, 0x8($s7)
    ctx->pc = 0x7c5af8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
    // 0x7c5afc: 0x13c00013  beqz        $fp, . + 4 + (0x13 << 2)
    ctx->pc = 0x7C5AFCu;
    {
        const bool branch_taken_0x7c5afc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5AFCu;
        // 0x7c5b00: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5afc) {
            ctx->pc = 0x7C5B4Cu;
            goto label_7c5b4c;
        }
    }
    ctx->pc = 0x7C5B04u;
    // 0x7c5b04: 0x2928023  subu        $s0, $s4, $s2
    ctx->pc = 0x7c5b04u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x7c5b08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7c5b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5b0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c5b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5b10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C5B10u;
    SET_GPR_U32(ctx, 31, 0x7C5B18u);
    ctx->pc = 0x7C5B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5B10u;
    // 0x7c5b14: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C5B10u, 0x7C5B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5B18u;
label_7c5b18:
    // 0x7c5b18: 0xa6500000  sh          $s0, 0x0($s2)
    ctx->pc = 0x7c5b18u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c5b1c: 0x26630008  addiu       $v1, $s3, 0x8
    ctx->pc = 0x7c5b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x7c5b20: 0xa6700000  sh          $s0, 0x0($s3)
    ctx->pc = 0x7c5b20u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x7c5b24: 0x2b41023  subu        $v0, $s5, $s4
    ctx->pc = 0x7c5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x7c5b28: 0xa2600002  sb          $zero, 0x2($s3)
    ctx->pc = 0x7c5b28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c5b2c: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x7c5b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x7c5b30: 0xae750008  sw          $s5, 0x8($s3)
    ctx->pc = 0x7c5b30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 21));
    // 0x7c5b34: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x7c5b34u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x7c5b38: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5B38u;
    {
        const bool branch_taken_0x7c5b38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5B38u;
        // 0x7c5b3c: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5b38) {
            ctx->pc = 0x7C5B4Cu;
            goto label_7c5b4c;
        }
    }
    ctx->pc = 0x7C5B40u;
    // 0x7c5b40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7c5b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5b44: 0xc1f1478  jal         func_7C51E0
    ctx->pc = 0x7C5B44u;
    SET_GPR_U32(ctx, 31, 0x7C5B4Cu);
    ctx->pc = 0x7C5B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5B44u;
    // 0x7c5b48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C51E0u, 0x7C5B44u, 0x7C5B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5B4Cu;
label_7c5b4c:
    // 0x7c5b4c: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x7c5b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7c5b50:
    // 0x7c5b50: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7c5b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7c5b54:
    // 0x7c5b54: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7c5b54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7c5b58: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7c5b58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7c5b5c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7c5b5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c5b60: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7c5b60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c5b64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7c5b64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c5b68: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7c5b68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c5b6c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7c5b6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c5b70: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7c5b70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c5b74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c5b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c5b78: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5B78u;
        // 0x7c5b7c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5B80u;
}
