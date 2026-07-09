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

// Function: FUN_001c5e78
// Address: 0x1c5e78 - 0x1c6210
void FUN_001c5e78_0x1c5e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c5e78_0x1c5e78");
#endif

    switch (ctx->pc) {
        case 0x1c5ec0u: goto label_1c5ec0;
        case 0x1c5ed4u: goto label_1c5ed4;
        case 0x1c5ee4u: goto label_1c5ee4;
        case 0x1c5f10u: goto label_1c5f10;
        case 0x1c60a0u: goto label_1c60a0;
        case 0x1c6130u: goto label_1c6130;
        case 0x1c6144u: goto label_1c6144;
        case 0x1c616cu: goto label_1c616c;
        case 0x1c61b8u: goto label_1c61b8;
        case 0x1c61d0u: goto label_1c61d0;
        default: break;
    }

    ctx->pc = 0x1c5e78u;

    // 0x1c5e78: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1c5e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1c5e7c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1c5e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1c5e80: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x1c5e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x1c5e84: 0xafa501f0  sw          $a1, 0x1F0($sp)
    ctx->pc = 0x1c5e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 5));
    // 0x1c5e88: 0x309e00ff  andi        $fp, $a0, 0xFF
    ctx->pc = 0x1c5e88u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c5e8c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c5e90: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1c5e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1c5e94: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1c5e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1c5e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e9c: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1c5e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1c5ea0: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1c5ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1c5ea4: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1c5ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1c5ea8: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1c5ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1c5eac: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1c5eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1c5eb0: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1c5eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1c5eb4: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x1c5eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x1c5eb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C5EB8u;
    SET_GPR_U32(ctx, 31, 0x1C5EC0u);
    ctx->pc = 0x1C5EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5EB8u;
    // 0x1c5ebc: 0x24a52388  addiu       $a1, $a1, 0x2388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C5EB8u, 0x1C5EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5EC0u;
label_1c5ec0:
    // 0x1c5ec0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c5ec0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ec4: 0x16a00004  bnez        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5EC4u;
    {
        const bool branch_taken_0x1c5ec4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5ec4) {
            ctx->pc = 0x1C5ED8u;
            goto label_1c5ed8;
        }
    }
    ctx->pc = 0x1C5ECCu;
    // 0x1c5ecc: 0xc0710e6  jal         func_1C4398
    ctx->pc = 0x1C5ECCu;
    SET_GPR_U32(ctx, 31, 0x1C5ED4u);
    ctx->pc = 0x1C4398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4398u, 0x1C5ECCu, 0x1C5ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5ED4u;
label_1c5ed4:
    // 0x1c5ed4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c5ed4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5ed8:
    // 0x1c5ed8: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x1c5ed8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x1c5edc: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1C5EDCu;
    SET_GPR_U32(ctx, 31, 0x1C5EE4u);
    ctx->pc = 0x1C5EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5EDCu;
    // 0x1c5ee0: 0x36d6ffff  ori         $s6, $s6, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1C5EDCu, 0x1C5EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5EE4u;
label_1c5ee4:
    // 0x1c5ee4: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1c5ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1c5ee8: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x1c5ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c5eec: 0xafb60088  sw          $s6, 0x88($sp)
    ctx->pc = 0x1c5eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 22));
    // 0x1c5ef0: 0x16a00008  bnez        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5EF0u;
    {
        const bool branch_taken_0x1c5ef0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5EF0u;
        // 0x1c5ef4: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5ef0) {
            ctx->pc = 0x1C5F14u;
            goto label_1c5f14;
        }
    }
    ctx->pc = 0x1C5EF8u;
    // 0x1c5ef8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c5efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5f00: 0x24a521d8  addiu       $a1, $a1, 0x21D8
    ctx->pc = 0x1c5f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8664));
    // 0x1c5f04: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c5f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c5f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C5F08u;
    SET_GPR_U32(ctx, 31, 0x1C5F10u);
    ctx->pc = 0x1C5F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5F08u;
    // 0x1c5f0c: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C5F08u, 0x1C5F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5F10u;
label_1c5f10:
    // 0x1c5f10: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c5f10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5f14:
    // 0x1c5f14: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x1c5f14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x1c5f18: 0x3c04534f  lui         $a0, 0x534F
    ctx->pc = 0x1c5f18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21327 << 16));
    // 0x1c5f1c: 0x3c054e45  lui         $a1, 0x4E45
    ctx->pc = 0x1c5f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20037 << 16));
    // 0x1c5f20: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x1c5f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x1c5f24: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x1c5f24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x1c5f28: 0x34a55450  ori         $a1, $a1, 0x5450
    ctx->pc = 0x1c5f28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21584);
    // 0x1c5f2c: 0x3c024c50  lui         $v0, 0x4C50
    ctx->pc = 0x1c5f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19536 << 16));
    // 0x1c5f30: 0x3c065254  lui         $a2, 0x5254
    ctx->pc = 0x1c5f30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21076 << 16));
    // 0x1c5f34: 0x3c074947  lui         $a3, 0x4947
    ctx->pc = 0x1c5f34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18759 << 16));
    // 0x1c5f38: 0x3c084450  lui         $t0, 0x4450
    ctx->pc = 0x1c5f38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17488 << 16));
    // 0x1c5f3c: 0x3c094343  lui         $t1, 0x4343
    ctx->pc = 0x1c5f3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17219 << 16));
    // 0x1c5f40: 0x3c0a5257  lui         $t2, 0x5257
    ctx->pc = 0x1c5f40u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21079 << 16));
    // 0x1c5f44: 0x3c0c4854  lui         $t4, 0x4854
    ctx->pc = 0x1c5f44u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)18516 << 16));
    // 0x1c5f48: 0x3c0d5241  lui         $t5, 0x5241
    ctx->pc = 0x1c5f48u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)21057 << 16));
    // 0x1c5f4c: 0x3c0e5048  lui         $t6, 0x5048
    ctx->pc = 0x1c5f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20552 << 16));
    // 0x1c5f50: 0x3c0f4148  lui         $t7, 0x4148
    ctx->pc = 0x1c5f50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16712 << 16));
    // 0x1c5f54: 0x3c105250  lui         $s0, 0x5250
    ctx->pc = 0x1c5f54u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21072 << 16));
    // 0x1c5f58: 0x3c114341  lui         $s1, 0x4341
    ctx->pc = 0x1c5f58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17217 << 16));
    // 0x1c5f5c: 0x3c124b54  lui         $s2, 0x4B54
    ctx->pc = 0x1c5f5cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19284 << 16));
    // 0x1c5f60: 0x3c134b41  lui         $s3, 0x4B41
    ctx->pc = 0x1c5f60u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19265 << 16));
    // 0x1c5f64: 0x34424146  ori         $v0, $v0, 0x4146
    ctx->pc = 0x1c5f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16710);
    // 0x1c5f68: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x1c5f68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x1c5f6c: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x1c5f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x1c5f70: 0x34e74150  ori         $a3, $a3, 0x4150
    ctx->pc = 0x1c5f70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16720);
    // 0x1c5f74: 0xafa400a8  sw          $a0, 0xA8($sp)
    ctx->pc = 0x1c5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 4));
    // 0x1c5f78: 0x35085350  ori         $t0, $t0, 0x5350
    ctx->pc = 0x1c5f78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21328);
    // 0x1c5f7c: 0xafa500b8  sw          $a1, 0xB8($sp)
    ctx->pc = 0x1c5f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 5));
    // 0x1c5f80: 0x35294150  ori         $t1, $t1, 0x4150
    ctx->pc = 0x1c5f80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16720);
    // 0x1c5f84: 0x354a4150  ori         $t2, $t2, 0x4150
    ctx->pc = 0x1c5f84u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16720);
    // 0x1c5f88: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1c5f88u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1c5f8c: 0x35ad4350  ori         $t5, $t5, 0x4350
    ctx->pc = 0x1c5f8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17232);
    // 0x1c5f90: 0x35ce5450  ori         $t6, $t6, 0x5450
    ctx->pc = 0x1c5f90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21584);
    // 0x1c5f94: 0x35ef5450  ori         $t7, $t7, 0x5450
    ctx->pc = 0x1c5f94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21584);
    // 0x1c5f98: 0x36104b50  ori         $s0, $s0, 0x4B50
    ctx->pc = 0x1c5f98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)19280);
    // 0x1c5f9c: 0x36314b50  ori         $s1, $s1, 0x4B50
    ctx->pc = 0x1c5f9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)19280);
    // 0x1c5fa0: 0x36524250  ori         $s2, $s2, 0x4250
    ctx->pc = 0x1c5fa0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16976);
    // 0x1c5fa4: 0x36735450  ori         $s3, $s3, 0x5450
    ctx->pc = 0x1c5fa4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21584);
    // 0x1c5fa8: 0x3c144b42  lui         $s4, 0x4B42
    ctx->pc = 0x1c5fa8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19266 << 16));
    // 0x1c5fac: 0xafa600c8  sw          $a2, 0xC8($sp)
    ctx->pc = 0x1c5facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 6));
    // 0x1c5fb0: 0x36945050  ori         $s4, $s4, 0x5050
    ctx->pc = 0x1c5fb0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)20560);
    // 0x1c5fb4: 0x3c0b4b42  lui         $t3, 0x4B42
    ctx->pc = 0x1c5fb4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19266 << 16));
    // 0x1c5fb8: 0x3c05504d  lui         $a1, 0x504D
    ctx->pc = 0x1c5fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20557 << 16));
    // 0x1c5fbc: 0xafa700d8  sw          $a3, 0xD8($sp)
    ctx->pc = 0x1c5fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 7));
    // 0x1c5fc0: 0x3c035452  lui         $v1, 0x5452
    ctx->pc = 0x1c5fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21586 << 16));
    // 0x1c5fc4: 0xafa800e8  sw          $t0, 0xE8($sp)
    ctx->pc = 0x1c5fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 8));
    // 0x1c5fc8: 0x3c044850  lui         $a0, 0x4850
    ctx->pc = 0x1c5fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18512 << 16));
    // 0x1c5fcc: 0xafa900f8  sw          $t1, 0xF8($sp)
    ctx->pc = 0x1c5fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 9));
    // 0x1c5fd0: 0x356b5250  ori         $t3, $t3, 0x5250
    ctx->pc = 0x1c5fd0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21072);
    // 0x1c5fd4: 0xafaa0108  sw          $t2, 0x108($sp)
    ctx->pc = 0x1c5fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 10));
    // 0x1c5fd8: 0x34a54a50  ori         $a1, $a1, 0x4A50
    ctx->pc = 0x1c5fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19024);
    // 0x1c5fdc: 0xafac0118  sw          $t4, 0x118($sp)
    ctx->pc = 0x1c5fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 12));
    // 0x1c5fe0: 0x34634b50  ori         $v1, $v1, 0x4B50
    ctx->pc = 0x1c5fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19280);
    // 0x1c5fe4: 0xafad0128  sw          $t5, 0x128($sp)
    ctx->pc = 0x1c5fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 13));
    // 0x1c5fe8: 0x34844350  ori         $a0, $a0, 0x4350
    ctx->pc = 0x1c5fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17232);
    // 0x1c5fec: 0xafae0138  sw          $t6, 0x138($sp)
    ctx->pc = 0x1c5fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 14));
    // 0x1c5ff0: 0x27a601e0  addiu       $a2, $sp, 0x1E0
    ctx->pc = 0x1c5ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x1c5ff4: 0xafaf0148  sw          $t7, 0x148($sp)
    ctx->pc = 0x1c5ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 15));
    // 0x1c5ff8: 0xafb00158  sw          $s0, 0x158($sp)
    ctx->pc = 0x1c5ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 16));
    // 0x1c5ffc: 0xafb10168  sw          $s1, 0x168($sp)
    ctx->pc = 0x1c5ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 17));
    // 0x1c6000: 0xafb20178  sw          $s2, 0x178($sp)
    ctx->pc = 0x1c6000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 18));
    // 0x1c6004: 0xafb30188  sw          $s3, 0x188($sp)
    ctx->pc = 0x1c6004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 19));
    // 0x1c6008: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1c6008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1c600c: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x1c600cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x1c6010: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x1c6010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x1c6014: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x1c6014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x1c6018: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x1c6018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x1c601c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x1c601cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x1c6020: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x1c6020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x1c6024: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x1c6024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x1c6028: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x1c6028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x1c602c: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x1c602cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    // 0x1c6030: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x1c6030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    // 0x1c6034: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x1c6034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
    // 0x1c6038: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1c6038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1c603c: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1c603cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1c6040: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x1c6040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
    // 0x1c6044: 0xafa20184  sw          $v0, 0x184($sp)
    ctx->pc = 0x1c6044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
    // 0x1c6048: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x1c6048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    // 0x1c604c: 0xafb40198  sw          $s4, 0x198($sp)
    ctx->pc = 0x1c604cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 20));
    // 0x1c6050: 0xafab01a8  sw          $t3, 0x1A8($sp)
    ctx->pc = 0x1c6050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 11));
    // 0x1c6054: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x1c6054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x1c6058: 0xafa301c8  sw          $v1, 0x1C8($sp)
    ctx->pc = 0x1c6058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 3));
    // 0x1c605c: 0xafa201d4  sw          $v0, 0x1D4($sp)
    ctx->pc = 0x1c605cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
    // 0x1c6060: 0xafa401d8  sw          $a0, 0x1D8($sp)
    ctx->pc = 0x1c6060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 4));
    // 0x1c6064: 0xafa201a4  sw          $v0, 0x1A4($sp)
    ctx->pc = 0x1c6064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
    // 0x1c6068: 0xafa201b4  sw          $v0, 0x1B4($sp)
    ctx->pc = 0x1c6068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 2));
    // 0x1c606c: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x1c606cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
    // 0x1c6070: 0xacd60004  sw          $s6, 0x4($a2)
    ctx->pc = 0x1c6070u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 22));
    // 0x1c6074: 0xacd60008  sw          $s6, 0x8($a2)
    ctx->pc = 0x1c6074u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 22));
    // 0x1c6078: 0x16a0003e  bnez        $s5, . + 4 + (0x3E << 2)
    ctx->pc = 0x1C6078u;
    {
        const bool branch_taken_0x1c6078 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6078u;
        // 0x1c607c: 0xafa001e0  sw          $zero, 0x1E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6078) {
            ctx->pc = 0x1C6174u;
            goto label_1c6174;
        }
    }
    ctx->pc = 0x1C6080u;
    // 0x1c6080: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1c6080u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1c6084: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x1c6084u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c6088: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x1c6088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c608c: 0x27b600e0  addiu       $s6, $sp, 0xE0
    ctx->pc = 0x1c608cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c6090: 0x27b400f0  addiu       $s4, $sp, 0xF0
    ctx->pc = 0x1c6090u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c6094: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x1c6094u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c6098: 0x27b20110  addiu       $s2, $sp, 0x110
    ctx->pc = 0x1c6098u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c609c: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1c609cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1c60a0:
    // 0x1c60a0: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1c60a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c60a4: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1c60a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c60a8: 0x27a90170  addiu       $t1, $sp, 0x170
    ctx->pc = 0x1c60a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c60ac: 0x27aa0180  addiu       $t2, $sp, 0x180
    ctx->pc = 0x1c60acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1c60b0: 0x27ab0190  addiu       $t3, $sp, 0x190
    ctx->pc = 0x1c60b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1c60b4: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x1c60b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c60b8: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x1c60b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c60bc: 0x27ac01a0  addiu       $t4, $sp, 0x1A0
    ctx->pc = 0x1c60bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c60c0: 0x27ad01b0  addiu       $t5, $sp, 0x1B0
    ctx->pc = 0x1c60c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1c60c4: 0x27ae01c0  addiu       $t6, $sp, 0x1C0
    ctx->pc = 0x1c60c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1c60c8: 0x27af01d0  addiu       $t7, $sp, 0x1D0
    ctx->pc = 0x1c60c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1c60cc: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x1c60ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x1c60d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c60d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c60d4: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x1c60d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x1c60d8: 0x26e523a0  addiu       $a1, $s7, 0x23A0
    ctx->pc = 0x1c60d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 9120));
    // 0x1c60dc: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x1c60dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x1c60e0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c60e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c60e4: 0xafa90048  sw          $t1, 0x48($sp)
    ctx->pc = 0x1c60e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 9));
    // 0x1c60e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c60e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c60ec: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x1c60ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x1c60f0: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x1c60f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c60f4: 0xafab0058  sw          $t3, 0x58($sp)
    ctx->pc = 0x1c60f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 11));
    // 0x1c60f8: 0x27a900b0  addiu       $t1, $sp, 0xB0
    ctx->pc = 0x1c60f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c60fc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1c60fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1c6100: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x1c6100u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c6104: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1c6104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1c6108: 0x27ab00d0  addiu       $t3, $sp, 0xD0
    ctx->pc = 0x1c6108u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c610c: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x1c610cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
    // 0x1c6110: 0xafad0068  sw          $t5, 0x68($sp)
    ctx->pc = 0x1c6110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 13));
    // 0x1c6114: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x1c6114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x1c6118: 0xafaf0078  sw          $t7, 0x78($sp)
    ctx->pc = 0x1c6118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 15));
    // 0x1c611c: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x1c611cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x1c6120: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1c6120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1c6124: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1c6124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1c6128: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6128u;
    SET_GPR_U32(ctx, 31, 0x1C6130u);
    ctx->pc = 0x1C612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6128u;
    // 0x1c612c: 0xafb20018  sw          $s2, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6128u, 0x1C6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6130u;
label_1c6130:
    // 0x1c6130: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c6130u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6134: 0x16a0000f  bnez        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x1C6134u;
    {
        const bool branch_taken_0x1c6134 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6134u;
        // 0x1c6138: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6134) {
            ctx->pc = 0x1C6174u;
            goto label_1c6174;
        }
    }
    ctx->pc = 0x1C613Cu;
    // 0x1c613c: 0xc070e6e  jal         func_1C39B8
    ctx->pc = 0x1C613Cu;
    SET_GPR_U32(ctx, 31, 0x1C6144u);
    ctx->pc = 0x1C6140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C613Cu;
    // 0x1c6140: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C39B8u, 0x1C613Cu, 0x1C6144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6144u;
label_1c6144:
    // 0x1c6144: 0x97a30084  lhu         $v1, 0x84($sp)
    ctx->pc = 0x1c6144u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1c6148: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c6148u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c614c: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C614Cu;
    {
        const bool branch_taken_0x1c614c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c614c) {
            ctx->pc = 0x1C6150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C614Cu;
            // 0x1c6150: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C6154u;
            goto label_1c6154;
        }
    }
    ctx->pc = 0x1C6154u;
label_1c6154:
    // 0x1c6154: 0x71001b  divu        $zero, $v1, $s1
    ctx->pc = 0x1c6154u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1c6158: 0x1010  mfhi        $v0
    ctx->pc = 0x1c6158u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1c615c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C615Cu;
    {
        const bool branch_taken_0x1c615c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c615c) {
            ctx->pc = 0x1C616Cu;
            goto label_1c616c;
        }
    }
    ctx->pc = 0x1C6164u;
    // 0x1c6164: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1C6164u;
    SET_GPR_U32(ctx, 31, 0x1C616Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1C6164u, 0x1C616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C616Cu;
label_1c616c:
    // 0x1c616c: 0x12a0ffcc  beqz        $s5, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1C616Cu;
    {
        const bool branch_taken_0x1c616c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C616Cu;
        // 0x1c6170: 0x27a60140  addiu       $a2, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c616c) {
            ctx->pc = 0x1C60A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c60a0;
        }
    }
    ctx->pc = 0x1C6174u;
label_1c6174:
    // 0x1c6174: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6174u;
    {
        const bool branch_taken_0x1c6174 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6174u;
        // 0x1c6178: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6174) {
            ctx->pc = 0x1C6198u;
            goto label_1c6198;
        }
    }
    ctx->pc = 0x1C617Cu;
    // 0x1c617c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c6180: 0x12a20005  beq         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6180u;
    {
        const bool branch_taken_0x1c6180 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6180u;
        // 0x1c6184: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6180) {
            ctx->pc = 0x1C6198u;
            goto label_1c6198;
        }
    }
    ctx->pc = 0x1C6188u;
    // 0x1c6188: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6188u;
    {
        const bool branch_taken_0x1c6188 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6188u;
        // 0x1c618c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6188) {
            ctx->pc = 0x1C6198u;
            goto label_1c6198;
        }
    }
    ctx->pc = 0x1C6190u;
    // 0x1c6190: 0x16a20003  bne         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6190u;
    {
        const bool branch_taken_0x1c6190 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6190u;
        // 0x1c6194: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6190) {
            ctx->pc = 0x1C61A0u;
            goto label_1c61a0;
        }
    }
    ctx->pc = 0x1C6198u;
label_1c6198:
    // 0x1c6198: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c619c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c619cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c61a0:
    // 0x1c61a0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C61A0u;
    {
        const bool branch_taken_0x1c61a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C61A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C61A0u;
        // 0x1c61a4: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c61a0) {
            ctx->pc = 0x1C61C0u;
            goto label_1c61c0;
        }
    }
    ctx->pc = 0x1C61A8u;
    // 0x1c61a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C61A8u;
    {
        const bool branch_taken_0x1c61a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C61A8u;
        // 0x1c61ac: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c61a8) {
            ctx->pc = 0x1C61D0u;
            goto label_1c61d0;
        }
    }
    ctx->pc = 0x1C61B0u;
    // 0x1c61b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C61B0u;
    SET_GPR_U32(ctx, 31, 0x1C61B8u);
    ctx->pc = 0x1C61B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61B0u;
    // 0x1c61b4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C61B0u, 0x1C61B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61B8u;
label_1c61b8:
    // 0x1c61b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C61B8u;
    {
        const bool branch_taken_0x1c61b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C61B8u;
        // 0x1c61bc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c61b8) {
            ctx->pc = 0x1C61D0u;
            goto label_1c61d0;
        }
    }
    ctx->pc = 0x1C61C0u;
label_1c61c0:
    // 0x1c61c0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C61C0u;
    {
        const bool branch_taken_0x1c61c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c61c0) {
            ctx->pc = 0x1C61C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C61C0u;
            // 0x1c61c4: 0xa39ed7bc  sb          $fp, -0x2844($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294956988), (uint8_t)GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C61D4u;
            goto label_1c61d4;
        }
    }
    ctx->pc = 0x1C61C8u;
    // 0x1c61c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C61C8u;
    SET_GPR_U32(ctx, 31, 0x1C61D0u);
    ctx->pc = 0x1C61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C61C8u;
    // 0x1c61cc: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C61C8u, 0x1C61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61D0u;
label_1c61d0:
    // 0x1c61d0: 0xa39ed7bc  sb          $fp, -0x2844($gp)
    ctx->pc = 0x1c61d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956988), (uint8_t)GPR_U32(ctx, 30));
label_1c61d4:
    // 0x1c61d4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1c61d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c61d8: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x1c61d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1c61dc: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1c61dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1c61e0: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1c61e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1c61e4: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1c61e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1c61e8: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1c61e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1c61ec: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1c61ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1c61f0: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1c61f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1c61f4: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1c61f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1c61f8: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1c61f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1c61fc: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x1c61fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1c6200: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x1c6200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1c6204: 0xa383d7bd  sb          $v1, -0x2843($gp)
    ctx->pc = 0x1c6204u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956989), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c6208: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6208u;
        // 0x1c620c: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6210u;
}
