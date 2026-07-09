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

// Function: FUN_001b28a0
// Address: 0x1b28a0 - 0x1b2ed0
void FUN_001b28a0_0x1b28a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b28a0_0x1b28a0");
#endif

    switch (ctx->pc) {
        case 0x1b28ecu: goto label_1b28ec;
        case 0x1b28fcu: goto label_1b28fc;
        case 0x1b2914u: goto label_1b2914;
        case 0x1b2924u: goto label_1b2924;
        case 0x1b2c1cu: goto label_1b2c1c;
        case 0x1b2ca0u: goto label_1b2ca0;
        case 0x1b2cbcu: goto label_1b2cbc;
        case 0x1b2cd8u: goto label_1b2cd8;
        case 0x1b2ce4u: goto label_1b2ce4;
        case 0x1b2d00u: goto label_1b2d00;
        case 0x1b2d0cu: goto label_1b2d0c;
        case 0x1b2e1cu: goto label_1b2e1c;
        case 0x1b2e60u: goto label_1b2e60;
        case 0x1b2e9cu: goto label_1b2e9c;
        default: break;
    }

    ctx->pc = 0x1b28a0u;

    // 0x1b28a0: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x1b28a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
    // 0x1b28a4: 0xafa5024c  sw          $a1, 0x24C($sp)
    ctx->pc = 0x1b28a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 5));
    // 0x1b28a8: 0x7fb102e0  sq          $s1, 0x2E0($sp)
    ctx->pc = 0x1b28a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 17));
    // 0x1b28ac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b28acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b28b0: 0x7fbe0270  sq          $fp, 0x270($sp)
    ctx->pc = 0x1b28b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 30));
    // 0x1b28b4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1b28b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28b8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1b28b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28bc: 0x27a60240  addiu       $a2, $sp, 0x240
    ctx->pc = 0x1b28bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x1b28c0: 0x7fb002f0  sq          $s0, 0x2F0($sp)
    ctx->pc = 0x1b28c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 16));
    // 0x1b28c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b28c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b28c8: 0x7fb202d0  sq          $s2, 0x2D0($sp)
    ctx->pc = 0x1b28c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 18));
    // 0x1b28cc: 0x7fb302c0  sq          $s3, 0x2C0($sp)
    ctx->pc = 0x1b28ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 19));
    // 0x1b28d0: 0x7fb402b0  sq          $s4, 0x2B0($sp)
    ctx->pc = 0x1b28d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 20));
    // 0x1b28d4: 0x7fb502a0  sq          $s5, 0x2A0($sp)
    ctx->pc = 0x1b28d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 21));
    // 0x1b28d8: 0x7fb60290  sq          $s6, 0x290($sp)
    ctx->pc = 0x1b28d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 22));
    // 0x1b28dc: 0x7fb70280  sq          $s7, 0x280($sp)
    ctx->pc = 0x1b28dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 23));
    // 0x1b28e0: 0xffbf0260  sd          $ra, 0x260($sp)
    ctx->pc = 0x1b28e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 31));
    // 0x1b28e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B28E4u;
    SET_GPR_U32(ctx, 31, 0x1B28ECu);
    ctx->pc = 0x1B28E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28E4u;
    // 0x1b28e8: 0x24a58408  addiu       $a1, $a1, -0x7BF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B28E4u, 0x1B28ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28ECu;
label_1b28ec:
    // 0x1b28ec: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b28ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1b28f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b28f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b28f4: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1B28F4u;
    SET_GPR_U32(ctx, 31, 0x1B28FCu);
    ctx->pc = 0x1B28F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28F4u;
    // 0x1b28f8: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1B28F4u, 0x1B28FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28FCu;
label_1b28fc:
    // 0x1b28fc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b28fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b2900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2904: 0x24a5cd30  addiu       $a1, $a1, -0x32D0
    ctx->pc = 0x1b2904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954288));
    // 0x1b2908: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b2908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x1b290c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B290Cu;
    SET_GPR_U32(ctx, 31, 0x1B2914u);
    ctx->pc = 0x1B2910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B290Cu;
    // 0x1b2910: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B290Cu, 0x1B2914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2914u;
label_1b2914:
    // 0x1b2914: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1b2914u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b2918: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b2918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b291c: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1B291Cu;
    SET_GPR_U32(ctx, 31, 0x1B2924u);
    ctx->pc = 0x1B2920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B291Cu;
    // 0x1b2920: 0xafa20250  sw          $v0, 0x250($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B291Cu, 0x1B2924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2924u;
label_1b2924:
    // 0x1b2924: 0x8fa30240  lw          $v1, 0x240($sp)
    ctx->pc = 0x1b2924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1b2928: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b2928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b292c: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x1b292cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1b2930: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B2930u;
    {
        const bool branch_taken_0x1b2930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2930u;
        // 0x1b2934: 0x241800c8  addiu       $t8, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2930) {
            ctx->pc = 0x1B295Cu;
            goto label_1b295c;
        }
    }
    ctx->pc = 0x1B2938u;
    // 0x1b2938: 0x241804e2  addiu       $t8, $zero, 0x4E2
    ctx->pc = 0x1b2938u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1250));
    // 0x1b293c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1b293cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1b2940: 0x78c018  mult        $t8, $v1, $t8
    ctx->pc = 0x1b2940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x1b2944: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1b2944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1b2948: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B2948u;
    {
        const bool branch_taken_0x1b2948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2948) {
            ctx->pc = 0x1B294Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2948u;
            // 0x1b294c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2950u;
            goto label_1b2950;
        }
    }
    ctx->pc = 0x1B2950u;
label_1b2950:
    // 0x1b2950: 0x302001b  divu        $zero, $t8, $v0
    ctx->pc = 0x1b2950u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 24) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 24) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,24); } }
    // 0x1b2954: 0x1012  mflo        $v0
    ctx->pc = 0x1b2954u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1b2958: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x1b2958u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b295c:
    // 0x1b295c: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1b295cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x1b2960: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1b2960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b2964: 0x356b0003  ori         $t3, $t3, 0x3
    ctx->pc = 0x1b2964u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)3);
    // 0x1b2968: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1b2968u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b296c: 0xac6b0020  sw          $t3, 0x20($v1)
    ctx->pc = 0x1b296cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 11));
    // 0x1b2970: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1b2970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b2974: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b2974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b2978: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b2978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b297c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b297cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b2980: 0x3442a48e  ori         $v0, $v0, 0xA48E
    ctx->pc = 0x1b2980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42126);
    // 0x1b2984: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b2984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b2988: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b2988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b298c: 0xffa20058  sd          $v0, 0x58($sp)
    ctx->pc = 0x1b298cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 2));
    // 0x1b2990: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x1b2990u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b2994: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1b2994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1b2998: 0x3c025350  lui         $v0, 0x5350
    ctx->pc = 0x1b2998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21328 << 16));
    // 0x1b299c: 0xac760010  sw          $s6, 0x10($v1)
    ctx->pc = 0x1b299cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 22));
    // 0x1b29a0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x1b29a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b29a4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1b29a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1b29a8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b29a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b29ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b29acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b29b0: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1b29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1b29b4: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1b29b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1b29b8: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1b29b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b29bc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b29bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b29c0: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b29c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b29c4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b29c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b29c8: 0x3442a69e  ori         $v0, $v0, 0xA69E
    ctx->pc = 0x1b29c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42654);
    // 0x1b29cc: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b29ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b29d0: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1b29d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1b29d4: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x1b29d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x1b29d8: 0x3406a6a0  ori         $a2, $zero, 0xA6A0
    ctx->pc = 0x1b29d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1b29dc: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b29dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b29e0: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1b29e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1b29e4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b29e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b29e8: 0x34c6a69e  ori         $a2, $a2, 0xA69E
    ctx->pc = 0x1b29e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42654);
    // 0x1b29ec: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b29ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b29f0: 0x34c65050  ori         $a2, $a2, 0x5050
    ctx->pc = 0x1b29f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
    // 0x1b29f4: 0xac6b0020  sw          $t3, 0x20($v1)
    ctx->pc = 0x1b29f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 11));
    // 0x1b29f8: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x1b29f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1b29fc: 0xffa20080  sd          $v0, 0x80($sp)
    ctx->pc = 0x1b29fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 2));
    // 0x1b2a00: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1b2a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b2a04: 0xafaa0078  sw          $t2, 0x78($sp)
    ctx->pc = 0x1b2a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 10));
    // 0x1b2a08: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1b2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1b2a0c: 0xac6a0010  sw          $t2, 0x10($v1)
    ctx->pc = 0x1b2a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 10));
    // 0x1b2a10: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1b2a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1b2a14: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x1b2a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x1b2a18: 0x34079a82  ori         $a3, $zero, 0x9A82
    ctx->pc = 0x1b2a18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1b2a1c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b2a1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b2a20: 0x34e78aa8  ori         $a3, $a3, 0x8AA8
    ctx->pc = 0x1b2a20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)35496);
    // 0x1b2a24: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b2a24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b2a28: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1b2a28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1b2a2c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1b2a2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1b2a30: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x1b2a30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x1b2a34: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1b2a34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1b2a38: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x1b2a38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x1b2a3c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1b2a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1b2a40: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1b2a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1b2a44: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b2a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1b2a48: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1b2a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1b2a4c: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b2a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b2a50: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1b2a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b2a54: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b2a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b2a58: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1b2a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1b2a5c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1b2a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1b2a60: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1b2a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1b2a64: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1b2a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1b2a68: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x1b2a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x1b2a6c: 0xffa700a8  sd          $a3, 0xA8($sp)
    ctx->pc = 0x1b2a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 7));
    // 0x1b2a70: 0x27ae00c8  addiu       $t6, $sp, 0xC8
    ctx->pc = 0x1b2a70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1b2a74: 0xafaa00a0  sw          $t2, 0xA0($sp)
    ctx->pc = 0x1b2a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 10));
    // 0x1b2a78: 0x34c60009  ori         $a2, $a2, 0x9
    ctx->pc = 0x1b2a78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)9);
    // 0x1b2a7c: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b2a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b2a80: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1b2a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b2a84: 0xffa200b8  sd          $v0, 0xB8($sp)
    ctx->pc = 0x1b2a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 2));
    // 0x1b2a88: 0x27b00140  addiu       $s0, $sp, 0x140
    ctx->pc = 0x1b2a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1b2a8c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1b2a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1b2a90: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x1b2a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1b2a94: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1b2a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1b2a98: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1b2a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1b2a9c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1b2aa0: 0x27a70168  addiu       $a3, $sp, 0x168
    ctx->pc = 0x1b2aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1b2aa4: 0xadc60020  sw          $a2, 0x20($t6)
    ctx->pc = 0x1b2aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 6));
    // 0x1b2aa8: 0x34088c9e  ori         $t0, $zero, 0x8C9E
    ctx->pc = 0x1b2aa8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b2aac: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b2aacu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b2ab0: 0x3508a6a0  ori         $t0, $t0, 0xA6A0
    ctx->pc = 0x1b2ab0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42656);
    // 0x1b2ab4: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b2ab4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b2ab8: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1b2ab8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1b2abc: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b2abcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b2ac0: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1b2ac0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1b2ac4: 0xafa400c8  sw          $a0, 0xC8($sp)
    ctx->pc = 0x1b2ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
    // 0x1b2ac8: 0x3415b282  ori         $s5, $zero, 0xB282
    ctx->pc = 0x1b2ac8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b2acc: 0x15ac38  dsll        $s5, $s5, 16
    ctx->pc = 0x1b2accu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << 16);
    // 0x1b2ad0: 0x36b598a0  ori         $s5, $s5, 0x98A0
    ctx->pc = 0x1b2ad0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)39072);
    // 0x1b2ad4: 0x15ac38  dsll        $s5, $s5, 16
    ctx->pc = 0x1b2ad4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << 16);
    // 0x1b2ad8: 0x36b58892  ori         $s5, $s5, 0x8892
    ctx->pc = 0x1b2ad8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)34962);
    // 0x1b2adc: 0x15abf8  dsll        $s5, $s5, 15
    ctx->pc = 0x1b2adcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) << 15);
    // 0x1b2ae0: 0x36b54750  ori         $s5, $s5, 0x4750
    ctx->pc = 0x1b2ae0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)18256);
    // 0x1b2ae4: 0xadc50008  sw          $a1, 0x8($t6)
    ctx->pc = 0x1b2ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 5));
    // 0x1b2ae8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1b2ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1b2aec: 0xadc40010  sw          $a0, 0x10($t6)
    ctx->pc = 0x1b2aecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 4));
    // 0x1b2af0: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x1b2af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x1b2af4: 0xadc20018  sw          $v0, 0x18($t6)
    ctx->pc = 0x1b2af4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 2));
    // 0x1b2af8: 0x340f8c9e  ori         $t7, $zero, 0x8C9E
    ctx->pc = 0x1b2af8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b2afc: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1b2afcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x1b2b00: 0x35efa6a0  ori         $t7, $t7, 0xA6A0
    ctx->pc = 0x1b2b00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)42656);
    // 0x1b2b04: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x1b2b04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x1b2b08: 0x35efe8c2  ori         $t7, $t7, 0xE8C2
    ctx->pc = 0x1b2b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)59586);
    // 0x1b2b0c: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x1b2b0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x1b2b10: 0x35ef6173  ori         $t7, $t7, 0x6173
    ctx->pc = 0x1b2b10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24947);
    // 0x1b2b14: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x1b2b14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
    // 0x1b2b18: 0x3c09464f  lui         $t1, 0x464F
    ctx->pc = 0x1b2b18u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17999 << 16));
    // 0x1b2b1c: 0xafa40118  sw          $a0, 0x118($sp)
    ctx->pc = 0x1b2b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 4));
    // 0x1b2b20: 0x34068c9e  ori         $a2, $zero, 0x8C9E
    ctx->pc = 0x1b2b20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b2b24: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b2b24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b2b28: 0x34c6a6a0  ori         $a2, $a2, 0xA6A0
    ctx->pc = 0x1b2b28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42656);
    // 0x1b2b2c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b2b2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b2b30: 0x34c6a4b2  ori         $a2, $a2, 0xA4B2
    ctx->pc = 0x1b2b30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42162);
    // 0x1b2b34: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b2b34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b2b38: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x1b2b38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x1b2b3c: 0xac440010  sw          $a0, 0x10($v0)
    ctx->pc = 0x1b2b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 4));
    // 0x1b2b40: 0x35295350  ori         $t1, $t1, 0x5350
    ctx->pc = 0x1b2b40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21328);
    // 0x1b2b44: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1b2b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1b2b48: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x1b2b48u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2b4c: 0xac470018  sw          $a3, 0x18($v0)
    ctx->pc = 0x1b2b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
    // 0x1b2b50: 0x27ad0190  addiu       $t5, $sp, 0x190
    ctx->pc = 0x1b2b50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1b2b54: 0xacab0020  sw          $t3, 0x20($a1)
    ctx->pc = 0x1b2b54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 11));
    // 0x1b2b58: 0x3414ae82  ori         $s4, $zero, 0xAE82
    ctx->pc = 0x1b2b58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)44674);
    // 0x1b2b5c: 0x14a438  dsll        $s4, $s4, 16
    ctx->pc = 0x1b2b5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 16);
    // 0x1b2b60: 0x369486a0  ori         $s4, $s4, 0x86A0
    ctx->pc = 0x1b2b60u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)34464);
    // 0x1b2b64: 0x14a438  dsll        $s4, $s4, 16
    ctx->pc = 0x1b2b64u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 16);
    // 0x1b2b68: 0x36948892  ori         $s4, $s4, 0x8892
    ctx->pc = 0x1b2b68u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)34962);
    // 0x1b2b6c: 0x14a3f8  dsll        $s4, $s4, 15
    ctx->pc = 0x1b2b6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) << 15);
    // 0x1b2b70: 0x36944750  ori         $s4, $s4, 0x4750
    ctx->pc = 0x1b2b70u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)18256);
    // 0x1b2b74: 0xffa800f8  sd          $t0, 0xF8($sp)
    ctx->pc = 0x1b2b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 8));
    // 0x1b2b78: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x1b2b78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b2b7c: 0xafaa00f0  sw          $t2, 0xF0($sp)
    ctx->pc = 0x1b2b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 10));
    // 0x1b2b80: 0x3c0c5741  lui         $t4, 0x5741
    ctx->pc = 0x1b2b80u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22337 << 16));
    // 0x1b2b84: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x1b2b84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x1b2b88: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1b2b88u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1b2b8c: 0xffb50108  sd          $s5, 0x108($sp)
    ctx->pc = 0x1b2b8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 21));
    // 0x1b2b90: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1b2b90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2b94: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x1b2b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x1b2b98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b2b9c: 0xffaf0148  sd          $t7, 0x148($sp)
    ctx->pc = 0x1b2b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 15));
    // 0x1b2ba0: 0x27a80244  addiu       $t0, $sp, 0x244
    ctx->pc = 0x1b2ba0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 580));
    // 0x1b2ba4: 0xafaa0140  sw          $t2, 0x140($sp)
    ctx->pc = 0x1b2ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 10));
    // 0x1b2ba8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b2ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b2bac: 0xae160010  sw          $s6, 0x10($s0)
    ctx->pc = 0x1b2bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 22));
    // 0x1b2bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2bb4: 0xafb80158  sw          $t8, 0x158($sp)
    ctx->pc = 0x1b2bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 24));
    // 0x1b2bb8: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1b2bb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2bbc: 0xaceb0020  sw          $t3, 0x20($a3)
    ctx->pc = 0x1b2bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 11));
    // 0x1b2bc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b2bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2bc4: 0xffa60170  sd          $a2, 0x170($sp)
    ctx->pc = 0x1b2bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 6));
    // 0x1b2bc8: 0xafaa0168  sw          $t2, 0x168($sp)
    ctx->pc = 0x1b2bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 10));
    // 0x1b2bcc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1b2bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2bd0: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x1b2bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x1b2bd4: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x1b2bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x1b2bd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b2bd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2bdc: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x1b2bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x1b2be0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b2be0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2be4: 0xafb70180  sw          $s7, 0x180($sp)
    ctx->pc = 0x1b2be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 23));
    // 0x1b2be8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1b2be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1b2bec: 0xadab0020  sw          $t3, 0x20($t5)
    ctx->pc = 0x1b2becu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 11));
    // 0x1b2bf0: 0xffb40198  sd          $s4, 0x198($sp)
    ctx->pc = 0x1b2bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 408), GPR_U64(ctx, 20));
    // 0x1b2bf4: 0xafaa0190  sw          $t2, 0x190($sp)
    ctx->pc = 0x1b2bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 10));
    // 0x1b2bf8: 0xadaa0010  sw          $t2, 0x10($t5)
    ctx->pc = 0x1b2bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 10));
    // 0x1b2bfc: 0xffb501a8  sd          $s5, 0x1A8($sp)
    ctx->pc = 0x1b2bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 424), GPR_U64(ctx, 21));
    // 0x1b2c00: 0xae2d0008  sw          $t5, 0x8($s1)
    ctx->pc = 0x1b2c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 13));
    // 0x1b2c04: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x1b2c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x1b2c08: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x1b2c08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x1b2c0c: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1b2c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1b2c10: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x1b2c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x1b2c14: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B2C14u;
    SET_GPR_U32(ctx, 31, 0x1B2C1Cu);
    ctx->pc = 0x1B2C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C14u;
    // 0x1b2c18: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B2C14u, 0x1B2C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C1Cu;
label_1b2c1c:
    // 0x1b2c1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b2c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2c20: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B2C20u;
    {
        const bool branch_taken_0x1b2c20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C20u;
        // 0x1b2c24: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c20) {
            ctx->pc = 0x1B2CBCu;
            goto label_1b2cbc;
        }
    }
    ctx->pc = 0x1B2C28u;
    // 0x1b2c28: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2C28u;
    {
        const bool branch_taken_0x1b2c28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C28u;
        // 0x1b2c2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c28) {
            ctx->pc = 0x1B2C44u;
            goto label_1b2c44;
        }
    }
    ctx->pc = 0x1B2C30u;
    // 0x1b2c30: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1b2c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1b2c34: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2C34u;
    {
        const bool branch_taken_0x1b2c34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C34u;
        // 0x1b2c38: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c34) {
            ctx->pc = 0x1B2C44u;
            goto label_1b2c44;
        }
    }
    ctx->pc = 0x1B2C3Cu;
    // 0x1b2c3c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2C3Cu;
    {
        const bool branch_taken_0x1b2c3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C3Cu;
        // 0x1b2c40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c3c) {
            ctx->pc = 0x1B2C4Cu;
            goto label_1b2c4c;
        }
    }
    ctx->pc = 0x1B2C44u;
label_1b2c44:
    // 0x1b2c44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b2c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2c48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2c4c:
    // 0x1b2c4c: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B2C4Cu;
    {
        const bool branch_taken_0x1b2c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C4Cu;
        // 0x1b2c50: 0x8fa20250  lw          $v0, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c4c) {
            ctx->pc = 0x1B2CC0u;
            goto label_1b2cc0;
        }
    }
    ctx->pc = 0x1B2C54u;
    // 0x1b2c54: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b2c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b2c58: 0x8fa40244  lw          $a0, 0x244($sp)
    ctx->pc = 0x1b2c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x1b2c5c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1b2c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1b2c60: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b2c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b2c64: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x1b2c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x1b2c68: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b2c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b2c6c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1b2c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1b2c70: 0x34068c9e  ori         $a2, $zero, 0x8C9E
    ctx->pc = 0x1b2c70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x1b2c74: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b2c74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b2c78: 0x34c6a6a0  ori         $a2, $a2, 0xA6A0
    ctx->pc = 0x1b2c78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42656);
    // 0x1b2c7c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1b2c7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1b2c80: 0x34c6e8c2  ori         $a2, $a2, 0xE8C2
    ctx->pc = 0x1b2c80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)59586);
    // 0x1b2c84: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1b2c84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1b2c88: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x1b2c88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x1b2c8c: 0xafa50140  sw          $a1, 0x140($sp)
    ctx->pc = 0x1b2c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 5));
    // 0x1b2c90: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b2c90u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2c94: 0xffa60148  sd          $a2, 0x148($sp)
    ctx->pc = 0x1b2c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 6));
    // 0x1b2c98: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B2C98u;
    SET_GPR_U32(ctx, 31, 0x1B2CA0u);
    ctx->pc = 0x1B2C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C98u;
    // 0x1b2c9c: 0xafa00158  sw          $zero, 0x158($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B2C98u, 0x1B2CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CA0u;
label_1b2ca0:
    // 0x1b2ca0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1b2ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ca4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1b2ca4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2cac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b2cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2cb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b2cb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2cb4: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1B2CB4u;
    SET_GPR_U32(ctx, 31, 0x1B2CBCu);
    ctx->pc = 0x1B2CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CB4u;
    // 0x1b2cb8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1B2CB4u, 0x1B2CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CBCu;
label_1b2cbc:
    // 0x1b2cbc: 0x8fa20250  lw          $v0, 0x250($sp)
    ctx->pc = 0x1b2cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
label_1b2cc0:
    // 0x1b2cc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2CC0u;
    {
        const bool branch_taken_0x1b2cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2CC0u;
        // 0x1b2cc4: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2cc0) {
            ctx->pc = 0x1B2CD8u;
            goto label_1b2cd8;
        }
    }
    ctx->pc = 0x1B2CC8u;
    // 0x1b2cc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ccc: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x1b2cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x1b2cd0: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1B2CD0u;
    SET_GPR_U32(ctx, 31, 0x1B2CD8u);
    ctx->pc = 0x1B2CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CD0u;
    // 0x1b2cd4: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B2CD0u, 0x1B2CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CD8u;
label_1b2cd8:
    // 0x1b2cd8: 0x27a50248  addiu       $a1, $sp, 0x248
    ctx->pc = 0x1b2cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
    // 0x1b2cdc: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B2CDCu;
    SET_GPR_U32(ctx, 31, 0x1B2CE4u);
    ctx->pc = 0x1B2CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CDCu;
    // 0x1b2ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B2CDCu, 0x1B2CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2CE4u;
label_1b2ce4:
    // 0x1b2ce4: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1b2ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1b2ce8: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x1b2ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1b2cec: 0x8fa60244  lw          $a2, 0x244($sp)
    ctx->pc = 0x1b2cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x1b2cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2cf4: 0x24e72dc0  addiu       $a3, $a3, 0x2DC0
    ctx->pc = 0x1b2cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11712));
    // 0x1b2cf8: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1B2CF8u;
    SET_GPR_U32(ctx, 31, 0x1B2D00u);
    ctx->pc = 0x1B2CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2CF8u;
    // 0x1b2cfc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1B2CF8u, 0x1B2D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2D00u;
label_1b2d00:
    // 0x1b2d00: 0x8fa40244  lw          $a0, 0x244($sp)
    ctx->pc = 0x1b2d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x1b2d04: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1B2D04u;
    SET_GPR_U32(ctx, 31, 0x1B2D0Cu);
    ctx->pc = 0x1B2D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2D04u;
    // 0x1b2d08: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1B2D04u, 0x1B2D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2D0Cu;
label_1b2d0c:
    // 0x1b2d0c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2D0Cu;
    {
        const bool branch_taken_0x1b2d0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D0Cu;
        // 0x1b2d10: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2d0c) {
            ctx->pc = 0x1B2D2Cu;
            goto label_1b2d2c;
        }
    }
    ctx->pc = 0x1B2D14u;
    // 0x1b2d14: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2D14u;
    {
        const bool branch_taken_0x1b2d14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D14u;
        // 0x1b2d18: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2d14) {
            ctx->pc = 0x1B2D2Cu;
            goto label_1b2d2c;
        }
    }
    ctx->pc = 0x1B2D1Cu;
    // 0x1b2d1c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2D1Cu;
    {
        const bool branch_taken_0x1b2d1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D1Cu;
        // 0x1b2d20: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2d1c) {
            ctx->pc = 0x1B2D2Cu;
            goto label_1b2d2c;
        }
    }
    ctx->pc = 0x1B2D24u;
    // 0x1b2d24: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2D24u;
    {
        const bool branch_taken_0x1b2d24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D24u;
        // 0x1b2d28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2d24) {
            ctx->pc = 0x1B2D30u;
            goto label_1b2d30;
        }
    }
    ctx->pc = 0x1B2D2Cu;
label_1b2d2c:
    // 0x1b2d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2d30:
    // 0x1b2d30: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1B2D30u;
    {
        const bool branch_taken_0x1b2d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D30u;
        // 0x1b2d34: 0x3c027461  lui         $v0, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2d30) {
            ctx->pc = 0x1B2E9Cu;
            goto label_1b2e9c;
        }
    }
    ctx->pc = 0x1B2D38u;
    // 0x1b2d38: 0x27a801c0  addiu       $t0, $sp, 0x1C0
    ctx->pc = 0x1b2d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1b2d3c: 0x34426173  ori         $v0, $v0, 0x6173
    ctx->pc = 0x1b2d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24947);
    // 0x1b2d40: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x1b2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x1b2d44: 0x3c046d63  lui         $a0, 0x6D63
    ctx->pc = 0x1b2d44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28003 << 16));
    // 0x1b2d48: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x1b2d48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x1b2d4c: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x1b2d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x1b2d50: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1b2d50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1b2d54: 0x3c095041  lui         $t1, 0x5041
    ctx->pc = 0x1b2d54u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)20545 << 16));
    // 0x1b2d58: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x1b2d58u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x1b2d5c: 0x34636173  ori         $v1, $v1, 0x6173
    ctx->pc = 0x1b2d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24947);
    // 0x1b2d60: 0x34846173  ori         $a0, $a0, 0x6173
    ctx->pc = 0x1b2d60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24947);
    // 0x1b2d64: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x1b2d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x1b2d68: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x1b2d68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x1b2d6c: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1b2d6cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1b2d70: 0x35294350  ori         $t1, $t1, 0x4350
    ctx->pc = 0x1b2d70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17232);
    // 0x1b2d74: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x1b2d74u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x1b2d78: 0xafa301d8  sw          $v1, 0x1D8($sp)
    ctx->pc = 0x1b2d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 3));
    // 0x1b2d7c: 0xafa401e8  sw          $a0, 0x1E8($sp)
    ctx->pc = 0x1b2d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 4));
    // 0x1b2d80: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1b2d80u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1b2d84: 0xafa501f8  sw          $a1, 0x1F8($sp)
    ctx->pc = 0x1b2d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 5));
    // 0x1b2d88: 0x27a20230  addiu       $v0, $sp, 0x230
    ctx->pc = 0x1b2d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x1b2d8c: 0xafa60208  sw          $a2, 0x208($sp)
    ctx->pc = 0x1b2d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 6));
    // 0x1b2d90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b2d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b2d94: 0xafa70218  sw          $a3, 0x218($sp)
    ctx->pc = 0x1b2d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 7));
    // 0x1b2d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b2d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2d9c: 0xafa90228  sw          $t1, 0x228($sp)
    ctx->pc = 0x1b2d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 9));
    // 0x1b2da0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b2da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2da4: 0xafb70220  sw          $s7, 0x220($sp)
    ctx->pc = 0x1b2da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 23));
    // 0x1b2da8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b2da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2dac: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1b2dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1b2db0: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x1b2db0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b2db4: 0xafb701c0  sw          $s7, 0x1C0($sp)
    ctx->pc = 0x1b2db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 23));
    // 0x1b2db8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b2db8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2dbc: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1b2dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1b2dc0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b2dc0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2dc4: 0xafb701d0  sw          $s7, 0x1D0($sp)
    ctx->pc = 0x1b2dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 23));
    // 0x1b2dc8: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1b2dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1b2dcc: 0xafb701e0  sw          $s7, 0x1E0($sp)
    ctx->pc = 0x1b2dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 23));
    // 0x1b2dd0: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x1b2dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x1b2dd4: 0xafb701f0  sw          $s7, 0x1F0($sp)
    ctx->pc = 0x1b2dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 23));
    // 0x1b2dd8: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x1b2dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x1b2ddc: 0xafb70200  sw          $s7, 0x200($sp)
    ctx->pc = 0x1b2ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 23));
    // 0x1b2de0: 0xafa00214  sw          $zero, 0x214($sp)
    ctx->pc = 0x1b2de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 0));
    // 0x1b2de4: 0xafb70210  sw          $s7, 0x210($sp)
    ctx->pc = 0x1b2de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 23));
    // 0x1b2de8: 0xafa00224  sw          $zero, 0x224($sp)
    ctx->pc = 0x1b2de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 0));
    // 0x1b2dec: 0xac4c0004  sw          $t4, 0x4($v0)
    ctx->pc = 0x1b2decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 12));
    // 0x1b2df0: 0xac4c0008  sw          $t4, 0x8($v0)
    ctx->pc = 0x1b2df0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 12));
    // 0x1b2df4: 0x8f87d730  lw          $a3, -0x28D0($gp)
    ctx->pc = 0x1b2df4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956848)));
    // 0x1b2df8: 0x8fa20248  lw          $v0, 0x248($sp)
    ctx->pc = 0x1b2df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1b2dfc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1b2dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1b2e00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b2e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b2e04: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x1b2e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x1b2e08: 0xafa00230  sw          $zero, 0x230($sp)
    ctx->pc = 0x1b2e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 0));
    // 0x1b2e0c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b2e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b2e10: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b2e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b2e14: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1B2E14u;
    SET_GPR_U32(ctx, 31, 0x1B2E1Cu);
    ctx->pc = 0x1B2E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E14u;
    // 0x1b2e18: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1B2E14u, 0x1B2E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E1Cu;
label_1b2e1c:
    // 0x1b2e1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b2e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2e20: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2E20u;
    {
        const bool branch_taken_0x1b2e20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E20u;
        // 0x1b2e24: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e20) {
            ctx->pc = 0x1B2E40u;
            goto label_1b2e40;
        }
    }
    ctx->pc = 0x1B2E28u;
    // 0x1b2e28: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2E28u;
    {
        const bool branch_taken_0x1b2e28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E28u;
        // 0x1b2e2c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e28) {
            ctx->pc = 0x1B2E40u;
            goto label_1b2e40;
        }
    }
    ctx->pc = 0x1B2E30u;
    // 0x1b2e30: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2E30u;
    {
        const bool branch_taken_0x1b2e30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E30u;
        // 0x1b2e34: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e30) {
            ctx->pc = 0x1B2E40u;
            goto label_1b2e40;
        }
    }
    ctx->pc = 0x1B2E38u;
    // 0x1b2e38: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2E38u;
    {
        const bool branch_taken_0x1b2e38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E38u;
        // 0x1b2e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e38) {
            ctx->pc = 0x1B2E44u;
            goto label_1b2e44;
        }
    }
    ctx->pc = 0x1B2E40u;
label_1b2e40:
    // 0x1b2e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2e44:
    // 0x1b2e44: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B2E44u;
    {
        const bool branch_taken_0x1b2e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E44u;
        // 0x1b2e48: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e44) {
            ctx->pc = 0x1B2E9Cu;
            goto label_1b2e9c;
        }
    }
    ctx->pc = 0x1B2E4Cu;
    // 0x1b2e4c: 0x8fa70248  lw          $a3, 0x248($sp)
    ctx->pc = 0x1b2e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1b2e50: 0x8fa6024c  lw          $a2, 0x24C($sp)
    ctx->pc = 0x1b2e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x1b2e54: 0x24a5cce0  addiu       $a1, $a1, -0x3320
    ctx->pc = 0x1b2e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    // 0x1b2e58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B2E58u;
    SET_GPR_U32(ctx, 31, 0x1B2E60u);
    ctx->pc = 0x1B2E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E58u;
    // 0x1b2e5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B2E58u, 0x1B2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E60u;
label_1b2e60:
    // 0x1b2e60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b2e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2e64: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2E64u;
    {
        const bool branch_taken_0x1b2e64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E64u;
        // 0x1b2e68: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e64) {
            ctx->pc = 0x1B2E84u;
            goto label_1b2e84;
        }
    }
    ctx->pc = 0x1B2E6Cu;
    // 0x1b2e6c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2E6Cu;
    {
        const bool branch_taken_0x1b2e6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E6Cu;
        // 0x1b2e70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e6c) {
            ctx->pc = 0x1B2E84u;
            goto label_1b2e84;
        }
    }
    ctx->pc = 0x1B2E74u;
    // 0x1b2e74: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B2E74u;
    {
        const bool branch_taken_0x1b2e74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B2E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E74u;
        // 0x1b2e78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e74) {
            ctx->pc = 0x1B2E84u;
            goto label_1b2e84;
        }
    }
    ctx->pc = 0x1B2E7Cu;
    // 0x1b2e7c: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B2E7Cu;
    {
        const bool branch_taken_0x1b2e7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E7Cu;
        // 0x1b2e80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e7c) {
            ctx->pc = 0x1B2E88u;
            goto label_1b2e88;
        }
    }
    ctx->pc = 0x1B2E84u;
label_1b2e84:
    // 0x1b2e84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2e88:
    // 0x1b2e88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2E88u;
    {
        const bool branch_taken_0x1b2e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E88u;
        // 0x1b2e8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2e88) {
            ctx->pc = 0x1B2EA0u;
            goto label_1b2ea0;
        }
    }
    ctx->pc = 0x1B2E90u;
    // 0x1b2e90: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x1b2e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1b2e94: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B2E94u;
    SET_GPR_U32(ctx, 31, 0x1B2E9Cu);
    ctx->pc = 0x1B2E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2E94u;
    // 0x1b2e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B2E94u, 0x1B2E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E9Cu;
label_1b2e9c:
    // 0x1b2e9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b2e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b2ea0:
    // 0x1b2ea0: 0x7bb002f0  lq          $s0, 0x2F0($sp)
    ctx->pc = 0x1b2ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x1b2ea4: 0x7bb102e0  lq          $s1, 0x2E0($sp)
    ctx->pc = 0x1b2ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x1b2ea8: 0x7bb202d0  lq          $s2, 0x2D0($sp)
    ctx->pc = 0x1b2ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x1b2eac: 0x7bb302c0  lq          $s3, 0x2C0($sp)
    ctx->pc = 0x1b2eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x1b2eb0: 0x7bb402b0  lq          $s4, 0x2B0($sp)
    ctx->pc = 0x1b2eb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x1b2eb4: 0x7bb502a0  lq          $s5, 0x2A0($sp)
    ctx->pc = 0x1b2eb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x1b2eb8: 0x7bb60290  lq          $s6, 0x290($sp)
    ctx->pc = 0x1b2eb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1b2ebc: 0x7bb70280  lq          $s7, 0x280($sp)
    ctx->pc = 0x1b2ebcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1b2ec0: 0x7bbe0270  lq          $fp, 0x270($sp)
    ctx->pc = 0x1b2ec0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1b2ec4: 0xdfbf0260  ld          $ra, 0x260($sp)
    ctx->pc = 0x1b2ec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1b2ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2EC8u;
        // 0x1b2ecc: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2ED0u;
}
