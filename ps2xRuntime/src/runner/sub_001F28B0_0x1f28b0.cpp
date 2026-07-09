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

// Function: sub_001F28B0
// Address: 0x1f28b0 - 0x1f2c50
void sub_001F28B0_0x1f28b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F28B0_0x1f28b0");
#endif

    switch (ctx->pc) {
        case 0x1f28fcu: goto label_1f28fc;
        case 0x1f2904u: goto label_1f2904;
        case 0x1f291cu: goto label_1f291c;
        case 0x1f2934u: goto label_1f2934;
        case 0x1f2944u: goto label_1f2944;
        case 0x1f2970u: goto label_1f2970;
        case 0x1f2b08u: goto label_1f2b08;
        case 0x1f2b80u: goto label_1f2b80;
        case 0x1f2b94u: goto label_1f2b94;
        case 0x1f2ba0u: goto label_1f2ba0;
        case 0x1f2becu: goto label_1f2bec;
        case 0x1f2c04u: goto label_1f2c04;
        case 0x1f2c14u: goto label_1f2c14;
        default: break;
    }

    ctx->pc = 0x1f28b0u;

    // 0x1f28b0: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x1f28b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x1f28b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f28b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28b8: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x1f28b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x1f28bc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f28bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f28c0: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x1f28c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x1f28c4: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x1f28c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f28c8: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x1f28c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x1f28cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f28ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28d0: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x1f28d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x1f28d4: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x1f28d4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x1f28d8: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x1f28d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x1f28dc: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x1f28dcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
    // 0x1f28e0: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x1f28e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x1f28e4: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x1f28e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x1f28e8: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x1f28e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x1f28ec: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x1f28ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x1f28f0: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x1f28f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x1f28f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F28F4u;
    SET_GPR_U32(ctx, 31, 0x1F28FCu);
    ctx->pc = 0x1F28F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28F4u;
    // 0x1f28f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F28F4u, 0x1F28FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F28FCu;
label_1f28fc:
    // 0x1f28fc: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1F28FCu;
    SET_GPR_U32(ctx, 31, 0x1F2904u);
    ctx->pc = 0x1F2900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28FCu;
    // 0x1f2900: 0xafb50078  sw          $s5, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F28FCu, 0x1F2904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2904u;
label_1f2904:
    // 0x1f2904: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2908: 0x144300be  bne         $v0, $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x1F2908u;
    {
        const bool branch_taken_0x1f2908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2908u;
        // 0x1f290c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2908) {
            ctx->pc = 0x1F2C04u;
            goto label_1f2c04;
        }
    }
    ctx->pc = 0x1F2910u;
    // 0x1f2910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2914: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2914u;
    SET_GPR_U32(ctx, 31, 0x1F291Cu);
    ctx->pc = 0x1F2918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2914u;
    // 0x1f2918: 0x24a5fd70  addiu       $a1, $a1, -0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2914u, 0x1F291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F291Cu;
label_1f291c:
    // 0x1f291c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F291Cu;
    {
        const bool branch_taken_0x1f291c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F291Cu;
        // 0x1f2920: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f291c) {
            ctx->pc = 0x1F2938u;
            goto label_1f2938;
        }
    }
    ctx->pc = 0x1F2924u;
    // 0x1f2924: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f292c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F292Cu;
    SET_GPR_U32(ctx, 31, 0x1F2934u);
    ctx->pc = 0x1F2930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F292Cu;
    // 0x1f2930: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F292Cu, 0x1F2934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2934u;
label_1f2934:
    // 0x1f2934: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1f2934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1f2938:
    // 0x1f2938: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1f2938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f293c: 0xc19ac14  jal         func_66B050
    ctx->pc = 0x1F293Cu;
    SET_GPR_U32(ctx, 31, 0x1F2944u);
    ctx->pc = 0x1F2940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F293Cu;
    // 0x1f2940: 0x240601ff  addiu       $a2, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B050u, 0x1F293Cu, 0x1F2944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2944u;
label_1f2944:
    // 0x1f2944: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f2944u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2948: 0x1680000b  bnez        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x1F2948u;
    {
        const bool branch_taken_0x1f2948 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2948u;
        // 0x1f294c: 0x3c034449  lui         $v1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2948) {
            ctx->pc = 0x1F2978u;
            goto label_1f2978;
        }
    }
    ctx->pc = 0x1F2950u;
    // 0x1f2950: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2954: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f2954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2958: 0x24a5fda0  addiu       $a1, $a1, -0x260
    ctx->pc = 0x1f2958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
    // 0x1f295c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f295cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2960: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1f2960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f2964: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f2964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2968: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2968u;
    SET_GPR_U32(ctx, 31, 0x1F2970u);
    ctx->pc = 0x1F296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2968u;
    // 0x1f296c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2968u, 0x1F2970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2970u;
label_1f2970:
    // 0x1f2970: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f2970u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2974: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x1f2974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
label_1f2978:
    // 0x1f2978: 0x3c045443  lui         $a0, 0x5443
    ctx->pc = 0x1f2978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21571 << 16));
    // 0x1f297c: 0x34634343  ori         $v1, $v1, 0x4343
    ctx->pc = 0x1f297cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17219);
    // 0x1f2980: 0x34844c43  ori         $a0, $a0, 0x4C43
    ctx->pc = 0x1f2980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19523);
    // 0x1f2984: 0x3c024353  lui         $v0, 0x4353
    ctx->pc = 0x1f2984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17235 << 16));
    // 0x1f2988: 0x3c05544f  lui         $a1, 0x544F
    ctx->pc = 0x1f2988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21583 << 16));
    // 0x1f298c: 0x3c064854  lui         $a2, 0x4854
    ctx->pc = 0x1f298cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18516 << 16));
    // 0x1f2990: 0x3c074646  lui         $a3, 0x4646
    ctx->pc = 0x1f2990u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17990 << 16));
    // 0x1f2994: 0x3c084645  lui         $t0, 0x4645
    ctx->pc = 0x1f2994u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17989 << 16));
    // 0x1f2998: 0x3c094d48  lui         $t1, 0x4D48
    ctx->pc = 0x1f2998u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)19784 << 16));
    // 0x1f299c: 0x3c0a574e  lui         $t2, 0x574E
    ctx->pc = 0x1f299cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)22350 << 16));
    // 0x1f29a0: 0x3c0b4c4f  lui         $t3, 0x4C4F
    ctx->pc = 0x1f29a0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19535 << 16));
    // 0x1f29a4: 0x3c0c4251  lui         $t4, 0x4251
    ctx->pc = 0x1f29a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)16977 << 16));
    // 0x1f29a8: 0x3c0d4252  lui         $t5, 0x4252
    ctx->pc = 0x1f29a8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16978 << 16));
    // 0x1f29ac: 0x3c0e5257  lui         $t6, 0x5257
    ctx->pc = 0x1f29acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)21079 << 16));
    // 0x1f29b0: 0x3c0f4c44  lui         $t7, 0x4C44
    ctx->pc = 0x1f29b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)19524 << 16));
    // 0x1f29b4: 0x3c10424c  lui         $s0, 0x424C
    ctx->pc = 0x1f29b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16972 << 16));
    // 0x1f29b8: 0x3c114244  lui         $s1, 0x4244
    ctx->pc = 0x1f29b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16964 << 16));
    // 0x1f29bc: 0x3c124153  lui         $s2, 0x4153
    ctx->pc = 0x1f29bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16723 << 16));
    // 0x1f29c0: 0x3442574f  ori         $v0, $v0, 0x574F
    ctx->pc = 0x1f29c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22351);
    // 0x1f29c4: 0x34a54d43  ori         $a1, $a1, 0x4D43
    ctx->pc = 0x1f29c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19779);
    // 0x1f29c8: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x1f29c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x1f29cc: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x1f29ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x1f29d0: 0x34c64543  ori         $a2, $a2, 0x4543
    ctx->pc = 0x1f29d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17731);
    // 0x1f29d4: 0x34e74f43  ori         $a3, $a3, 0x4F43
    ctx->pc = 0x1f29d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20291);
    // 0x1f29d8: 0x35084443  ori         $t0, $t0, 0x4443
    ctx->pc = 0x1f29d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17475);
    // 0x1f29dc: 0x35294343  ori         $t1, $t1, 0x4343
    ctx->pc = 0x1f29dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17219);
    // 0x1f29e0: 0x354a4b43  ori         $t2, $t2, 0x4B43
    ctx->pc = 0x1f29e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)19267);
    // 0x1f29e4: 0x356b5243  ori         $t3, $t3, 0x5243
    ctx->pc = 0x1f29e4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21059);
    // 0x1f29e8: 0x358c5243  ori         $t4, $t4, 0x5243
    ctx->pc = 0x1f29e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)21059);
    // 0x1f29ec: 0x35ad5243  ori         $t5, $t5, 0x5243
    ctx->pc = 0x1f29ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21059);
    // 0x1f29f0: 0x35ce5243  ori         $t6, $t6, 0x5243
    ctx->pc = 0x1f29f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21059);
    // 0x1f29f4: 0x35ef5243  ori         $t7, $t7, 0x5243
    ctx->pc = 0x1f29f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21059);
    // 0x1f29f8: 0x36105243  ori         $s0, $s0, 0x5243
    ctx->pc = 0x1f29f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21059);
    // 0x1f29fc: 0x36315243  ori         $s1, $s1, 0x5243
    ctx->pc = 0x1f29fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21059);
    // 0x1f2a00: 0x36525243  ori         $s2, $s2, 0x5243
    ctx->pc = 0x1f2a00u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)21059);
    // 0x1f2a04: 0x3c13534b  lui         $s3, 0x534B
    ctx->pc = 0x1f2a04u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21323 << 16));
    // 0x1f2a08: 0xafa500a8  sw          $a1, 0xA8($sp)
    ctx->pc = 0x1f2a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 5));
    // 0x1f2a0c: 0x36735243  ori         $s3, $s3, 0x5243
    ctx->pc = 0x1f2a0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21059);
    // 0x1f2a10: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1f2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1f2a14: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x1f2a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x1f2a18: 0x3c044547  lui         $a0, 0x4547
    ctx->pc = 0x1f2a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17735 << 16));
    // 0x1f2a1c: 0xafa700c8  sw          $a3, 0xC8($sp)
    ctx->pc = 0x1f2a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
    // 0x1f2a20: 0x34635243  ori         $v1, $v1, 0x5243
    ctx->pc = 0x1f2a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21059);
    // 0x1f2a24: 0xafa800d8  sw          $t0, 0xD8($sp)
    ctx->pc = 0x1f2a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 8));
    // 0x1f2a28: 0x34844143  ori         $a0, $a0, 0x4143
    ctx->pc = 0x1f2a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16707);
    // 0x1f2a2c: 0xafa900e8  sw          $t1, 0xE8($sp)
    ctx->pc = 0x1f2a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 9));
    // 0x1f2a30: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x1f2a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1f2a34: 0xafaa00f8  sw          $t2, 0xF8($sp)
    ctx->pc = 0x1f2a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 10));
    // 0x1f2a38: 0xafab0108  sw          $t3, 0x108($sp)
    ctx->pc = 0x1f2a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 11));
    // 0x1f2a3c: 0xafac0118  sw          $t4, 0x118($sp)
    ctx->pc = 0x1f2a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 12));
    // 0x1f2a40: 0xafad0128  sw          $t5, 0x128($sp)
    ctx->pc = 0x1f2a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 13));
    // 0x1f2a44: 0xafae0138  sw          $t6, 0x138($sp)
    ctx->pc = 0x1f2a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 14));
    // 0x1f2a48: 0xafaf0148  sw          $t7, 0x148($sp)
    ctx->pc = 0x1f2a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 15));
    // 0x1f2a4c: 0xafb00158  sw          $s0, 0x158($sp)
    ctx->pc = 0x1f2a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 16));
    // 0x1f2a50: 0xafb10168  sw          $s1, 0x168($sp)
    ctx->pc = 0x1f2a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 17));
    // 0x1f2a54: 0xafb20178  sw          $s2, 0x178($sp)
    ctx->pc = 0x1f2a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 18));
    // 0x1f2a58: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x1f2a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x1f2a5c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1f2a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1f2a60: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x1f2a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x1f2a64: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x1f2a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x1f2a68: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x1f2a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x1f2a6c: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1f2a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x1f2a70: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x1f2a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x1f2a74: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x1f2a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x1f2a78: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1f2a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1f2a7c: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x1f2a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x1f2a80: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x1f2a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x1f2a84: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x1f2a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    // 0x1f2a88: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1f2a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1f2a8c: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1f2a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1f2a90: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1f2a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1f2a94: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x1f2a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
    // 0x1f2a98: 0xafa20184  sw          $v0, 0x184($sp)
    ctx->pc = 0x1f2a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
    // 0x1f2a9c: 0xafb30188  sw          $s3, 0x188($sp)
    ctx->pc = 0x1f2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 19));
    // 0x1f2aa0: 0xafa30198  sw          $v1, 0x198($sp)
    ctx->pc = 0x1f2aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
    // 0x1f2aa4: 0xafa201a4  sw          $v0, 0x1A4($sp)
    ctx->pc = 0x1f2aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
    // 0x1f2aa8: 0xafa401a8  sw          $a0, 0x1A8($sp)
    ctx->pc = 0x1f2aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 4));
    // 0x1f2aac: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x1f2aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    // 0x1f2ab0: 0xacb50004  sw          $s5, 0x4($a1)
    ctx->pc = 0x1f2ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 21));
    // 0x1f2ab4: 0xacb50008  sw          $s5, 0x8($a1)
    ctx->pc = 0x1f2ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 21));
    // 0x1f2ab8: 0x1680003b  bnez        $s4, . + 4 + (0x3B << 2)
    ctx->pc = 0x1F2AB8u;
    {
        const bool branch_taken_0x1f2ab8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2AB8u;
        // 0x1f2abc: 0xafa001b0  sw          $zero, 0x1B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ab8) {
            ctx->pc = 0x1F2BA8u;
            goto label_1f2ba8;
        }
    }
    ctx->pc = 0x1F2AC0u;
    // 0x1f2ac0: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x1f2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1f2ac4: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x1f2ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1f2ac8: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x1f2ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
    // 0x1f2acc: 0x27be0110  addiu       $fp, $sp, 0x110
    ctx->pc = 0x1f2accu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1f2ad0: 0x27a200e0  addiu       $v0, $sp, 0xE0
    ctx->pc = 0x1f2ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1f2ad4: 0x27b70120  addiu       $s7, $sp, 0x120
    ctx->pc = 0x1f2ad4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1f2ad8: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x1f2ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x1f2adc: 0x27b60130  addiu       $s6, $sp, 0x130
    ctx->pc = 0x1f2adcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f2ae0: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x1f2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1f2ae4: 0x27b50140  addiu       $s5, $sp, 0x140
    ctx->pc = 0x1f2ae4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1f2ae8: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x1f2ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x1f2aec: 0x27b30150  addiu       $s3, $sp, 0x150
    ctx->pc = 0x1f2aecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1f2af0: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x1f2af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1f2af4: 0x27b20160  addiu       $s2, $sp, 0x160
    ctx->pc = 0x1f2af4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1f2af8: 0xafa201cc  sw          $v0, 0x1CC($sp)
    ctx->pc = 0x1f2af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    // 0x1f2afc: 0x27b10170  addiu       $s1, $sp, 0x170
    ctx->pc = 0x1f2afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1f2b00: 0x27a20180  addiu       $v0, $sp, 0x180
    ctx->pc = 0x1f2b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1f2b04: 0x0  nop
    ctx->pc = 0x1f2b04u;
    // NOP
label_1f2b08:
    // 0x1f2b08: 0x27a501a0  addiu       $a1, $sp, 0x1A0
    ctx->pc = 0x1f2b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1f2b0c: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1f2b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x1f2b10: 0x27a30190  addiu       $v1, $sp, 0x190
    ctx->pc = 0x1f2b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1f2b14: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x1f2b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x1f2b18: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f2b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f2b1c: 0x2445fe00  addiu       $a1, $v0, -0x200
    ctx->pc = 0x1f2b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966784));
    // 0x1f2b20: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x1f2b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x1f2b24: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x1f2b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1f2b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2b2c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1f2b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f2b30: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f2b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2b34: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f2b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f2b38: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x1f2b38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1f2b3c: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x1f2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x1f2b40: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x1f2b40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f2b44: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x1f2b44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x1f2b48: 0x27aa00b0  addiu       $t2, $sp, 0xB0
    ctx->pc = 0x1f2b48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f2b4c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f2b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f2b50: 0x27ab00c0  addiu       $t3, $sp, 0xC0
    ctx->pc = 0x1f2b50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1f2b54: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x1f2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x1f2b58: 0xafb70028  sw          $s7, 0x28($sp)
    ctx->pc = 0x1f2b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 23));
    // 0x1f2b5c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1f2b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1f2b60: 0x8fa201cc  lw          $v0, 0x1CC($sp)
    ctx->pc = 0x1f2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x1f2b64: 0xafb60030  sw          $s6, 0x30($sp)
    ctx->pc = 0x1f2b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 22));
    // 0x1f2b68: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1f2b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1f2b6c: 0xafb50038  sw          $s5, 0x38($sp)
    ctx->pc = 0x1f2b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 21));
    // 0x1f2b70: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x1f2b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    // 0x1f2b74: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x1f2b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
    // 0x1f2b78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2B78u;
    SET_GPR_U32(ctx, 31, 0x1F2B80u);
    ctx->pc = 0x1F2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B78u;
    // 0x1f2b7c: 0xafb10050  sw          $s1, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2B78u, 0x1F2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B80u;
label_1f2b80:
    // 0x1f2b80: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f2b80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2b84: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2B84u;
    {
        const bool branch_taken_0x1f2b84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2B84u;
        // 0x1f2b88: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2b84) {
            ctx->pc = 0x1F2B98u;
            goto label_1f2b98;
        }
    }
    ctx->pc = 0x1F2B8Cu;
    // 0x1f2b8c: 0xc07bffa  jal         func_1EFFE8
    ctx->pc = 0x1F2B8Cu;
    SET_GPR_U32(ctx, 31, 0x1F2B94u);
    ctx->pc = 0x1F2B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2B8Cu;
    // 0x1f2b90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFFE8u, 0x1F2B8Cu, 0x1F2B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2B94u;
label_1f2b94:
    // 0x1f2b94: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f2b94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f2b98:
    // 0x1f2b98: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F2B98u;
    SET_GPR_U32(ctx, 31, 0x1F2BA0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F2B98u, 0x1F2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2BA0u;
label_1f2ba0:
    // 0x1f2ba0: 0x1280ffd9  beqz        $s4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1F2BA0u;
    {
        const bool branch_taken_0x1f2ba0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BA0u;
        // 0x1f2ba4: 0x27a20180  addiu       $v0, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ba0) {
            ctx->pc = 0x1F2B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f2b08;
        }
    }
    ctx->pc = 0x1F2BA8u;
label_1f2ba8:
    // 0x1f2ba8: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2BA8u;
    {
        const bool branch_taken_0x1f2ba8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BA8u;
        // 0x1f2bac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ba8) {
            ctx->pc = 0x1F2BCCu;
            goto label_1f2bcc;
        }
    }
    ctx->pc = 0x1F2BB0u;
    // 0x1f2bb0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f2bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f2bb4: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2BB4u;
    {
        const bool branch_taken_0x1f2bb4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BB4u;
        // 0x1f2bb8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bb4) {
            ctx->pc = 0x1F2BCCu;
            goto label_1f2bcc;
        }
    }
    ctx->pc = 0x1F2BBCu;
    // 0x1f2bbc: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2BBCu;
    {
        const bool branch_taken_0x1f2bbc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BBCu;
        // 0x1f2bc0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bbc) {
            ctx->pc = 0x1F2BCCu;
            goto label_1f2bcc;
        }
    }
    ctx->pc = 0x1F2BC4u;
    // 0x1f2bc4: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2BC4u;
    {
        const bool branch_taken_0x1f2bc4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F2BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BC4u;
        // 0x1f2bc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bc4) {
            ctx->pc = 0x1F2BD4u;
            goto label_1f2bd4;
        }
    }
    ctx->pc = 0x1F2BCCu;
label_1f2bcc:
    // 0x1f2bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2bd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2bd4:
    // 0x1f2bd4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2BD4u;
    {
        const bool branch_taken_0x1f2bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BD4u;
        // 0x1f2bd8: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bd4) {
            ctx->pc = 0x1F2BF4u;
            goto label_1f2bf4;
        }
    }
    ctx->pc = 0x1F2BDCu;
    // 0x1f2bdc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F2BDCu;
    {
        const bool branch_taken_0x1f2bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BDCu;
        // 0x1f2be0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bdc) {
            ctx->pc = 0x1F2C04u;
            goto label_1f2c04;
        }
    }
    ctx->pc = 0x1F2BE4u;
    // 0x1f2be4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F2BE4u;
    SET_GPR_U32(ctx, 31, 0x1F2BECu);
    ctx->pc = 0x1F2BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2BE4u;
    // 0x1f2be8: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F2BE4u, 0x1F2BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2BECu;
label_1f2bec:
    // 0x1f2bec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2BECu;
    {
        const bool branch_taken_0x1f2bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2BECu;
        // 0x1f2bf0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2bec) {
            ctx->pc = 0x1F2C04u;
            goto label_1f2c04;
        }
    }
    ctx->pc = 0x1F2BF4u;
label_1f2bf4:
    // 0x1f2bf4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2BF4u;
    {
        const bool branch_taken_0x1f2bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2bf4) {
            ctx->pc = 0x1F2C04u;
            goto label_1f2c04;
        }
    }
    ctx->pc = 0x1F2BFCu;
    // 0x1f2bfc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F2BFCu;
    SET_GPR_U32(ctx, 31, 0x1F2C04u);
    ctx->pc = 0x1F2C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2BFCu;
    // 0x1f2c00: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F2BFCu, 0x1F2C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C04u;
label_1f2c04:
    // 0x1f2c04: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2C04u;
    {
        const bool branch_taken_0x1f2c04 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C04u;
        // 0x1f2c08: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2c04) {
            ctx->pc = 0x1F2C1Cu;
            goto label_1f2c1c;
        }
    }
    ctx->pc = 0x1F2C0Cu;
    // 0x1f2c0c: 0xc07c61e  jal         func_1F1878
    ctx->pc = 0x1F2C0Cu;
    SET_GPR_U32(ctx, 31, 0x1F2C14u);
    ctx->pc = 0x1F1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1878u, 0x1F2C0Cu, 0x1F2C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2C14u;
label_1f2c14:
    // 0x1f2c14: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1f2c14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2c18: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1f2c18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f2c1c:
    // 0x1f2c1c: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x1f2c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1f2c20: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x1f2c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1f2c24: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x1f2c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1f2c28: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x1f2c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1f2c2c: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x1f2c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1f2c30: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x1f2c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1f2c34: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x1f2c34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1f2c38: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x1f2c38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1f2c3c: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x1f2c3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1f2c40: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x1f2c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1f2c44: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2C44u;
        // 0x1f2c48: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2C4Cu;
    // 0x1f2c4c: 0x0  nop
    ctx->pc = 0x1f2c4cu;
    // NOP
}
