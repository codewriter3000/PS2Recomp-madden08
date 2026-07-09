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

// Function: FUN_0022e900
// Address: 0x22e900 - 0x22edc8
void FUN_0022e900_0x22e900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e900_0x22e900");
#endif

    switch (ctx->pc) {
        case 0x22e9d0u: goto label_22e9d0;
        case 0x22e9d4u: goto label_22e9d4;
        case 0x22e9fcu: goto label_22e9fc;
        case 0x22ea20u: goto label_22ea20;
        case 0x22ea34u: goto label_22ea34;
        case 0x22ea64u: goto label_22ea64;
        case 0x22ea84u: goto label_22ea84;
        case 0x22ea8cu: goto label_22ea8c;
        case 0x22ea9cu: goto label_22ea9c;
        case 0x22ecccu: goto label_22eccc;
        case 0x22ece8u: goto label_22ece8;
        case 0x22ecf0u: goto label_22ecf0;
        case 0x22ed20u: goto label_22ed20;
        case 0x22ed44u: goto label_22ed44;
        case 0x22ed60u: goto label_22ed60;
        case 0x22ed78u: goto label_22ed78;
        case 0x22ed90u: goto label_22ed90;
        case 0x22ed98u: goto label_22ed98;
        default: break;
    }

    ctx->pc = 0x22e900u;

    // 0x22e900: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x22e900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x22e904: 0x8f82dbb8  lw          $v0, -0x2448($gp)
    ctx->pc = 0x22e904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958008)));
    // 0x22e908: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x22e908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x22e90c: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x22e90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x22e910: 0xafa301f0  sw          $v1, 0x1F0($sp)
    ctx->pc = 0x22e910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 3));
    // 0x22e914: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x22e914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22e918: 0x27a3018c  addiu       $v1, $sp, 0x18C
    ctx->pc = 0x22e918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    // 0x22e91c: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x22e91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x22e920: 0xafa301f4  sw          $v1, 0x1F4($sp)
    ctx->pc = 0x22e920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 3));
    // 0x22e924: 0x27b20128  addiu       $s2, $sp, 0x128
    ctx->pc = 0x22e924u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x22e928: 0x27a30150  addiu       $v1, $sp, 0x150
    ctx->pc = 0x22e928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x22e92c: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x22e92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x22e930: 0xafa301ec  sw          $v1, 0x1EC($sp)
    ctx->pc = 0x22e930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 3));
    // 0x22e934: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x22e934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x22e938: 0x27a30198  addiu       $v1, $sp, 0x198
    ctx->pc = 0x22e938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
    // 0x22e93c: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x22e93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x22e940: 0xafa301f8  sw          $v1, 0x1F8($sp)
    ctx->pc = 0x22e940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 3));
    // 0x22e944: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x22e944u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x22e948: 0x27a301a4  addiu       $v1, $sp, 0x1A4
    ctx->pc = 0x22e948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 420));
    // 0x22e94c: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x22e94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x22e950: 0xafa301fc  sw          $v1, 0x1FC($sp)
    ctx->pc = 0x22e950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 3));
    // 0x22e954: 0x27b50088  addiu       $s5, $sp, 0x88
    ctx->pc = 0x22e954u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x22e958: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x22e958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x22e95c: 0x27a301e4  addiu       $v1, $sp, 0x1E4
    ctx->pc = 0x22e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    // 0x22e960: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x22e960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x22e964: 0x27b600d8  addiu       $s6, $sp, 0xD8
    ctx->pc = 0x22e964u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x22e968: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x22e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x22e96c: 0x27b70038  addiu       $s7, $sp, 0x38
    ctx->pc = 0x22e96cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x22e970: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x22e970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x22e974: 0x27be00b0  addiu       $fp, $sp, 0xB0
    ctx->pc = 0x22e974u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x22e978: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x22e978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x22e97c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x22E97Cu;
    {
        const bool branch_taken_0x22e97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E97Cu;
        // 0x22e980: 0xafa301e8  sw          $v1, 0x1E8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e97c) {
            ctx->pc = 0x22EA84u;
            goto label_22ea84;
        }
    }
    ctx->pc = 0x22E984u;
    // 0x22e984: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22e984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22e988: 0x27a601c0  addiu       $a2, $sp, 0x1C0
    ctx->pc = 0x22e988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x22e98c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22e98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22e990: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e994: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x22e994u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x22e998: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x22e998u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x22e99c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x22e99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e9a0: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x22e9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x22e9a4: 0x24a57e20  addiu       $a1, $a1, 0x7E20
    ctx->pc = 0x22e9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32288));
    // 0x22e9a8: 0x2529b338  addiu       $t1, $t1, -0x4CC8
    ctx->pc = 0x22e9a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294947640));
    // 0x22e9ac: 0x254ab340  addiu       $t2, $t2, -0x4CC0
    ctx->pc = 0x22e9acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294947648));
    // 0x22e9b0: 0xafa001c0  sw          $zero, 0x1C0($sp)
    ctx->pc = 0x22e9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
    // 0x22e9b4: 0xa7a001c4  sh          $zero, 0x1C4($sp)
    ctx->pc = 0x22e9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 452), (uint16_t)GPR_U32(ctx, 0));
    // 0x22e9b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e9bc: 0xafa001cc  sw          $zero, 0x1CC($sp)
    ctx->pc = 0x22e9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 0));
    // 0x22e9c0: 0x24070192  addiu       $a3, $zero, 0x192
    ctx->pc = 0x22e9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 402));
    // 0x22e9c4: 0x24080193  addiu       $t0, $zero, 0x193
    ctx->pc = 0x22e9c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    // 0x22e9c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E9C8u;
    SET_GPR_U32(ctx, 31, 0x22E9D0u);
    ctx->pc = 0x22E9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E9C8u;
    // 0x22e9cc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E9C8u, 0x22E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E9D0u;
label_22e9d0:
    // 0x22e9d0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x22e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_22e9d4:
    // 0x22e9d4: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x22E9D4u;
    {
        const bool branch_taken_0x22e9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x22E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9D4u;
        // 0x22e9d8: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e9d4) {
            ctx->pc = 0x22EA70u;
            goto label_22ea70;
        }
    }
    ctx->pc = 0x22E9DCu;
    // 0x22e9dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22e9dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e9e0: 0x24457ea0  addiu       $a1, $v0, 0x7EA0
    ctx->pc = 0x22e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32416));
    // 0x22e9e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22e9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e9e8: 0x27a701d0  addiu       $a3, $sp, 0x1D0
    ctx->pc = 0x22e9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x22e9ec: 0x27a801d4  addiu       $t0, $sp, 0x1D4
    ctx->pc = 0x22e9ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x22e9f0: 0x27a901d8  addiu       $t1, $sp, 0x1D8
    ctx->pc = 0x22e9f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x22e9f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E9F4u;
    SET_GPR_U32(ctx, 31, 0x22E9FCu);
    ctx->pc = 0x22E9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E9F4u;
    // 0x22e9f8: 0x27aa01dc  addiu       $t2, $sp, 0x1DC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E9F4u, 0x22E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E9FCu;
label_22e9fc:
    // 0x22e9fc: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22E9FCu;
    {
        const bool branch_taken_0x22e9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E9FCu;
        // 0x22ea00: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e9fc) {
            ctx->pc = 0x22E9D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22e9d4;
        }
    }
    ctx->pc = 0x22EA04u;
    // 0x22ea04: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x22ea04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x22ea08: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    ctx->pc = 0x22ea08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x22ea0c: 0x24657ef8  addiu       $a1, $v1, 0x7EF8
    ctx->pc = 0x22ea0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32504));
    // 0x22ea10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ea10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea14: 0xafa001e0  sw          $zero, 0x1E0($sp)
    ctx->pc = 0x22ea14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 0));
    // 0x22ea18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22EA18u;
    SET_GPR_U32(ctx, 31, 0x22EA20u);
    ctx->pc = 0x22EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA18u;
    // 0x22ea1c: 0x27a601e0  addiu       $a2, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22EA18u, 0x22EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA20u;
label_22ea20:
    // 0x22ea20: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x22ea20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x22ea24: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x22EA24u;
    {
        const bool branch_taken_0x22ea24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA24u;
        // 0x22ea28: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ea24) {
            ctx->pc = 0x22E9D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22e9d4;
        }
    }
    ctx->pc = 0x22EA2Cu;
    // 0x22ea2c: 0xc08743c  jal         func_21D0F0
    ctx->pc = 0x22EA2Cu;
    SET_GPR_U32(ctx, 31, 0x22EA34u);
    ctx->pc = 0x22EA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA2Cu;
    // 0x22ea30: 0x8fa401d0  lw          $a0, 0x1D0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D0F0u, 0x22EA2Cu, 0x22EA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA34u;
label_22ea34:
    // 0x22ea34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x22ea34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea38: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x22ea38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x22ea3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ea40: 0x8fa601d0  lw          $a2, 0x1D0($sp)
    ctx->pc = 0x22ea40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x22ea44: 0x8fa901d4  lw          $t1, 0x1D4($sp)
    ctx->pc = 0x22ea44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x22ea48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ea48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea4c: 0x8faa01d8  lw          $t2, 0x1D8($sp)
    ctx->pc = 0x22ea4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x22ea50: 0x24657f30  addiu       $a1, $v1, 0x7F30
    ctx->pc = 0x22ea50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32560));
    // 0x22ea54: 0x8fab01dc  lw          $t3, 0x1DC($sp)
    ctx->pc = 0x22ea54u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x22ea58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22ea58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22EA5Cu;
    SET_GPR_U32(ctx, 31, 0x22EA64u);
    ctx->pc = 0x22EA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA5Cu;
    // 0x22ea60: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22EA5Cu, 0x22EA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA64u;
label_22ea64:
    // 0x22ea64: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x22EA64u;
    {
        const bool branch_taken_0x22ea64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EA64u;
        // 0x22ea68: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ea64) {
            ctx->pc = 0x22E9D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22e9d4;
        }
    }
    ctx->pc = 0x22EA6Cu;
    // 0x22ea6c: 0x0  nop
    ctx->pc = 0x22ea6cu;
    // NOP
label_22ea70:
    // 0x22ea70: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x22ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x22ea74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22EA74u;
    {
        const bool branch_taken_0x22ea74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ea74) {
            ctx->pc = 0x22EA84u;
            goto label_22ea84;
        }
    }
    ctx->pc = 0x22EA7Cu;
    // 0x22ea7c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22EA7Cu;
    SET_GPR_U32(ctx, 31, 0x22EA84u);
    ctx->pc = 0x22EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA7Cu;
    // 0x22ea80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22EA7Cu, 0x22EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA84u;
label_22ea84:
    // 0x22ea84: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x22EA84u;
    SET_GPR_U32(ctx, 31, 0x22EA8Cu);
    ctx->pc = 0x22EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA84u;
    // 0x22ea88: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x22EA84u, 0x22EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA8Cu;
label_22ea8c:
    // 0x22ea8c: 0x2785dbb4  addiu       $a1, $gp, -0x244C
    ctx->pc = 0x22ea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958004));
    // 0x22ea90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22ea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ea94: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x22EA94u;
    SET_GPR_U32(ctx, 31, 0x22EA9Cu);
    ctx->pc = 0x22EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22EA94u;
    // 0x22ea98: 0xaf82dbb0  sw          $v0, -0x2450($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958000), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x22EA94u, 0x22EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EA9Cu;
label_22ea9c:
    // 0x22ea9c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x22ea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x22eaa0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x22eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x22eaa4: 0xafa401b0  sw          $a0, 0x1B0($sp)
    ctx->pc = 0x22eaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 4));
    // 0x22eaa8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x22eaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x22eaac: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x22eaacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x22eab0: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x22eab0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x22eab4: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x22eab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
    // 0x22eab8: 0x340298a0  ori         $v0, $zero, 0x98A0
    ctx->pc = 0x22eab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x22eabc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x22eabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x22eac0: 0x3442848c  ori         $v0, $v0, 0x848C
    ctx->pc = 0x22eac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33932);
    // 0x22eac4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x22eac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x22eac8: 0x3442a69e  ori         $v0, $v0, 0xA69E
    ctx->pc = 0x22eac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42654);
    // 0x22eacc: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x22eaccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x22ead0: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x22ead0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x22ead4: 0x3c034c50  lui         $v1, 0x4C50
    ctx->pc = 0x22ead4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19536 << 16));
    // 0x22ead8: 0xfe220008  sd          $v0, 0x8($s1)
    ctx->pc = 0x22ead8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 2));
    // 0x22eadc: 0x34634246  ori         $v1, $v1, 0x4246
    ctx->pc = 0x22eadcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16966);
    // 0x22eae0: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x22eae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
    // 0x22eae4: 0x24190002  addiu       $t9, $zero, 0x2
    ctx->pc = 0x22eae4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22eae8: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x22eae8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
    // 0x22eaec: 0x24040192  addiu       $a0, $zero, 0x192
    ctx->pc = 0x22eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 402));
    // 0x22eaf0: 0xafa30180  sw          $v1, 0x180($sp)
    ctx->pc = 0x22eaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 3));
    // 0x22eaf4: 0x24050193  addiu       $a1, $zero, 0x193
    ctx->pc = 0x22eaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    // 0x22eaf8: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x22eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x22eafc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x22eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x22eb00: 0xafb10188  sw          $s1, 0x188($sp)
    ctx->pc = 0x22eb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 17));
    // 0x22eb04: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x22eb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x22eb08: 0xac790004  sw          $t9, 0x4($v1)
    ctx->pc = 0x22eb08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 25));
    // 0x22eb0c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x22eb0cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x22eb10: 0xafa401b8  sw          $a0, 0x1B8($sp)
    ctx->pc = 0x22eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 4));
    // 0x22eb14: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x22eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x22eb18: 0xafa501bc  sw          $a1, 0x1BC($sp)
    ctx->pc = 0x22eb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 5));
    // 0x22eb1c: 0x354a0003  ori         $t2, $t2, 0x3
    ctx->pc = 0x22eb1cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)3);
    // 0x22eb20: 0xafa001b4  sw          $zero, 0x1B4($sp)
    ctx->pc = 0x22eb20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    // 0x22eb24: 0x340f9a82  ori         $t7, $zero, 0x9A82
    ctx->pc = 0x22eb24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x22eb28: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x22eb28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x22eb2c: 0x35ef8aa8  ori         $t7, $t7, 0x8AA8
    ctx->pc = 0x22eb2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)35496);
    // 0x22eb30: 0xf7c38  dsll        $t7, $t7, 16
    ctx->pc = 0x22eb30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 16);
    // 0x22eb34: 0x35ef8892  ori         $t7, $t7, 0x8892
    ctx->pc = 0x22eb34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)34962);
    // 0x22eb38: 0xf7bf8  dsll        $t7, $t7, 15
    ctx->pc = 0x22eb38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 15);
    // 0x22eb3c: 0x35ef4754  ori         $t7, $t7, 0x4754
    ctx->pc = 0x22eb3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)18260);
    // 0x22eb40: 0xaee20020  sw          $v0, 0x20($s7)
    ctx->pc = 0x22eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 32), GPR_U32(ctx, 2));
    // 0x22eb44: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x22eb44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x22eb48: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x22eb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x22eb4c: 0x340298a0  ori         $v0, $zero, 0x98A0
    ctx->pc = 0x22eb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x22eb50: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x22eb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x22eb54: 0x3442848c  ori         $v0, $v0, 0x848C
    ctx->pc = 0x22eb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33932);
    // 0x22eb58: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x22eb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x22eb5c: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x22eb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x22eb60: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x22eb60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x22eb64: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x22eb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x22eb68: 0xaee30010  sw          $v1, 0x10($s7)
    ctx->pc = 0x22eb68u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 3));
    // 0x22eb6c: 0x3484000a  ori         $a0, $a0, 0xA
    ctx->pc = 0x22eb6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10);
    // 0x22eb70: 0xaef30008  sw          $s3, 0x8($s7)
    ctx->pc = 0x22eb70u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 19));
    // 0x22eb74: 0x34119a82  ori         $s1, $zero, 0x9A82
    ctx->pc = 0x22eb74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x22eb78: 0x118c38  dsll        $s1, $s1, 16
    ctx->pc = 0x22eb78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 16);
    // 0x22eb7c: 0x36318aa8  ori         $s1, $s1, 0x8AA8
    ctx->pc = 0x22eb7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)35496);
    // 0x22eb80: 0x118c38  dsll        $s1, $s1, 16
    ctx->pc = 0x22eb80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 16);
    // 0x22eb84: 0x3631a0b2  ori         $s1, $s1, 0xA0B2
    ctx->pc = 0x22eb84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)41138);
    // 0x22eb88: 0x118bf8  dsll        $s1, $s1, 15
    ctx->pc = 0x22eb88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 15);
    // 0x22eb8c: 0x36315454  ori         $s1, $s1, 0x5454
    ctx->pc = 0x22eb8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21588);
    // 0x22eb90: 0xaef50018  sw          $s5, 0x18($s7)
    ctx->pc = 0x22eb90u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 24), GPR_U32(ctx, 21));
    // 0x22eb94: 0x3c0d4d41  lui         $t5, 0x4D41
    ctx->pc = 0x22eb94u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)19777 << 16));
    // 0x22eb98: 0xae6a0020  sw          $t2, 0x20($s3)
    ctx->pc = 0x22eb98u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 10));
    // 0x22eb9c: 0x35ad4554  ori         $t5, $t5, 0x4554
    ctx->pc = 0x22eb9cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)17748);
    // 0x22eba0: 0xafab0060  sw          $t3, 0x60($sp)
    ctx->pc = 0x22eba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 11));
    // 0x22eba4: 0x3418b282  ori         $t8, $zero, 0xB282
    ctx->pc = 0x22eba4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x22eba8: 0x18c438  dsll        $t8, $t8, 16
    ctx->pc = 0x22eba8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 16);
    // 0x22ebac: 0x371898a0  ori         $t8, $t8, 0x98A0
    ctx->pc = 0x22ebacu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)39072);
    // 0x22ebb0: 0x18c438  dsll        $t8, $t8, 16
    ctx->pc = 0x22ebb0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 16);
    // 0x22ebb4: 0x37188892  ori         $t8, $t8, 0x8892
    ctx->pc = 0x22ebb4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)34962);
    // 0x22ebb8: 0x18c3f8  dsll        $t8, $t8, 15
    ctx->pc = 0x22ebb8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 15);
    // 0x22ebbc: 0x37184750  ori         $t8, $t8, 0x4750
    ctx->pc = 0x22ebbcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)18256);
    // 0x22ebc0: 0xffaf0068  sd          $t7, 0x68($sp)
    ctx->pc = 0x22ebc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 15));
    // 0x22ebc4: 0x3c0e5941  lui         $t6, 0x5941
    ctx->pc = 0x22ebc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)22849 << 16));
    // 0x22ebc8: 0xae6b0010  sw          $t3, 0x10($s3)
    ctx->pc = 0x22ebc8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 11));
    // 0x22ebcc: 0x35ce4c50  ori         $t6, $t6, 0x4C50
    ctx->pc = 0x22ebccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)19536);
    // 0x22ebd0: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x22ebd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x22ebd4: 0x341398a0  ori         $s3, $zero, 0x98A0
    ctx->pc = 0x22ebd4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x22ebd8: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x22ebd8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x22ebdc: 0x3673848c  ori         $s3, $s3, 0x848C
    ctx->pc = 0x22ebdcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)33932);
    // 0x22ebe0: 0x139c38  dsll        $s3, $s3, 16
    ctx->pc = 0x22ebe0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 16);
    // 0x22ebe4: 0x36738892  ori         $s3, $s3, 0x8892
    ctx->pc = 0x22ebe4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)34962);
    // 0x22ebe8: 0x139bf8  dsll        $s3, $s3, 15
    ctx->pc = 0x22ebe8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) << 15);
    // 0x22ebec: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x22ebecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
    // 0x22ebf0: 0xaea40020  sw          $a0, 0x20($s5)
    ctx->pc = 0x22ebf0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 4));
    // 0x22ebf4: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x22ebf4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x22ebf8: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x22ebf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x22ebfc: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x22ebfcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x22ec00: 0xaea30010  sw          $v1, 0x10($s5)
    ctx->pc = 0x22ec00u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 3));
    // 0x22ec04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x22ec04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ec08: 0xaeb60018  sw          $s6, 0x18($s5)
    ctx->pc = 0x22ec08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 24), GPR_U32(ctx, 22));
    // 0x22ec0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22ec0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ec10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22ec10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ec14: 0x8fa501f0  lw          $a1, 0x1F0($sp)
    ctx->pc = 0x22ec14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x22ec18: 0xaebe0008  sw          $fp, 0x8($s5)
    ctx->pc = 0x22ec18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 30));
    // 0x22ec1c: 0x8fa201b4  lw          $v0, 0x1B4($sp)
    ctx->pc = 0x22ec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x22ec20: 0x8fa801e8  lw          $t0, 0x1E8($sp)
    ctx->pc = 0x22ec20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x22ec24: 0xafca0020  sw          $t2, 0x20($fp)
    ctx->pc = 0x22ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 10));
    // 0x22ec28: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x22ec28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
    // 0x22ec2c: 0xafab00b0  sw          $t3, 0xB0($sp)
    ctx->pc = 0x22ec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 11));
    // 0x22ec30: 0xafd00010  sw          $s0, 0x10($fp)
    ctx->pc = 0x22ec30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 16));
    // 0x22ec34: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x22ec34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x22ec38: 0xaec40020  sw          $a0, 0x20($s6)
    ctx->pc = 0x22ec38u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 4));
    // 0x22ec3c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x22ec3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x22ec40: 0xaec30010  sw          $v1, 0x10($s6)
    ctx->pc = 0x22ec40u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 3));
    // 0x22ec44: 0xaed20018  sw          $s2, 0x18($s6)
    ctx->pc = 0x22ec44u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 18));
    // 0x22ec48: 0xaed40008  sw          $s4, 0x8($s6)
    ctx->pc = 0x22ec48u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 20));
    // 0x22ec4c: 0x8f84dbb0  lw          $a0, -0x2450($gp)
    ctx->pc = 0x22ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958000)));
    // 0x22ec50: 0x8fa201b8  lw          $v0, 0x1B8($sp)
    ctx->pc = 0x22ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x22ec54: 0xae8a0020  sw          $t2, 0x20($s4)
    ctx->pc = 0x22ec54u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 10));
    // 0x22ec58: 0xafab0100  sw          $t3, 0x100($sp)
    ctx->pc = 0x22ec58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 11));
    // 0x22ec5c: 0xffaf0108  sd          $t7, 0x108($sp)
    ctx->pc = 0x22ec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 15));
    // 0x22ec60: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x22ec60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
    // 0x22ec64: 0xafa20118  sw          $v0, 0x118($sp)
    ctx->pc = 0x22ec64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    // 0x22ec68: 0x8fa301bc  lw          $v1, 0x1BC($sp)
    ctx->pc = 0x22ec68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x22ec6c: 0xae4a0020  sw          $t2, 0x20($s2)
    ctx->pc = 0x22ec6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 10));
    // 0x22ec70: 0xffaf0130  sd          $t7, 0x130($sp)
    ctx->pc = 0x22ec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 15));
    // 0x22ec74: 0xafab0128  sw          $t3, 0x128($sp)
    ctx->pc = 0x22ec74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 11));
    // 0x22ec78: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x22ec78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
    // 0x22ec7c: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x22ec7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x22ec80: 0x8fa201f4  lw          $v0, 0x1F4($sp)
    ctx->pc = 0x22ec80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x22ec84: 0xac570008  sw          $s7, 0x8($v0)
    ctx->pc = 0x22ec84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 23));
    // 0x22ec88: 0xafad018c  sw          $t5, 0x18C($sp)
    ctx->pc = 0x22ec88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 13));
    // 0x22ec8c: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x22ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x22ec90: 0xafa00190  sw          $zero, 0x190($sp)
    ctx->pc = 0x22ec90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    // 0x22ec94: 0xac6a0020  sw          $t2, 0x20($v1)
    ctx->pc = 0x22ec94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 10));
    // 0x22ec98: 0xffb80158  sd          $t8, 0x158($sp)
    ctx->pc = 0x22ec98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 24));
    // 0x22ec9c: 0xafab0150  sw          $t3, 0x150($sp)
    ctx->pc = 0x22ec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 11));
    // 0x22eca0: 0xac6b0010  sw          $t3, 0x10($v1)
    ctx->pc = 0x22eca0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 11));
    // 0x22eca4: 0xffb30168  sd          $s3, 0x168($sp)
    ctx->pc = 0x22eca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 19));
    // 0x22eca8: 0x8fa201f8  lw          $v0, 0x1F8($sp)
    ctx->pc = 0x22eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x22ecac: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x22ecacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x22ecb0: 0xafae0198  sw          $t6, 0x198($sp)
    ctx->pc = 0x22ecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 14));
    // 0x22ecb4: 0xafac01a4  sw          $t4, 0x1A4($sp)
    ctx->pc = 0x22ecb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 12));
    // 0x22ecb8: 0x8fa301fc  lw          $v1, 0x1FC($sp)
    ctx->pc = 0x22ecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x22ecbc: 0xafa0019c  sw          $zero, 0x19C($sp)
    ctx->pc = 0x22ecbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 0));
    // 0x22ecc0: 0xafa001ac  sw          $zero, 0x1AC($sp)
    ctx->pc = 0x22ecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 0));
    // 0x22ecc4: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x22ECC4u;
    SET_GPR_U32(ctx, 31, 0x22ECCCu);
    ctx->pc = 0x22ECC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECC4u;
    // 0x22ecc8: 0xac790004  sw          $t9, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x22ECC4u, 0x22ECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECCCu;
label_22eccc:
    // 0x22eccc: 0x8f84dbb0  lw          $a0, -0x2450($gp)
    ctx->pc = 0x22ecccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958000)));
    // 0x22ecd0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22ecd4: 0x8f85dbb4  lw          $a1, -0x244C($gp)
    ctx->pc = 0x22ecd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22ecd8: 0x24479570  addiu       $a3, $v0, -0x6A90
    ctx->pc = 0x22ecd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940016));
    // 0x22ecdc: 0x8fa601e4  lw          $a2, 0x1E4($sp)
    ctx->pc = 0x22ecdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x22ece0: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x22ECE0u;
    SET_GPR_U32(ctx, 31, 0x22ECE8u);
    ctx->pc = 0x22ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECE0u;
    // 0x22ece4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x22ECE0u, 0x22ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECE8u;
label_22ece8:
    // 0x22ece8: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x22ECE8u;
    SET_GPR_U32(ctx, 31, 0x22ECF0u);
    ctx->pc = 0x22ECECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ECE8u;
    // 0x22ecec: 0x8fa401e4  lw          $a0, 0x1E4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x22ECE8u, 0x22ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ECF0u;
label_22ecf0:
    // 0x22ecf0: 0x8f83dbb8  lw          $v1, -0x2448($gp)
    ctx->pc = 0x22ecf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958008)));
    // 0x22ecf4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22ECF4u;
    {
        const bool branch_taken_0x22ecf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ECF4u;
        // 0x22ecf8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ecf4) {
            ctx->pc = 0x22ED28u;
            goto label_22ed28;
        }
    }
    ctx->pc = 0x22ECFCu;
    // 0x22ecfc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x22ecfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x22ed00: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x22ed00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x22ed04: 0x8f86dbb4  lw          $a2, -0x244C($gp)
    ctx->pc = 0x22ed04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22ed08: 0x24a57fb0  addiu       $a1, $a1, 0x7FB0
    ctx->pc = 0x22ed08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32688));
    // 0x22ed0c: 0x24e7b338  addiu       $a3, $a3, -0x4CC8
    ctx->pc = 0x22ed0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947640));
    // 0x22ed10: 0x2508b340  addiu       $t0, $t0, -0x4CC0
    ctx->pc = 0x22ed10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947648));
    // 0x22ed14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ed14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ed18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22ED18u;
    SET_GPR_U32(ctx, 31, 0x22ED20u);
    ctx->pc = 0x22ED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED18u;
    // 0x22ed1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22ED18u, 0x22ED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED20u;
label_22ed20:
    // 0x22ed20: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22ED20u;
    {
        const bool branch_taken_0x22ed20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ED20u;
        // 0x22ed24: 0x8f88db88  lw          $t0, -0x2478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ed20) {
            ctx->pc = 0x22ED48u;
            goto label_22ed48;
        }
    }
    ctx->pc = 0x22ED28u;
label_22ed28:
    // 0x22ed28: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22ed28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22ed2c: 0x8f86dbb4  lw          $a2, -0x244C($gp)
    ctx->pc = 0x22ed2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22ed30: 0x24a57ff0  addiu       $a1, $a1, 0x7FF0
    ctx->pc = 0x22ed30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32752));
    // 0x22ed34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ed34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ed38: 0x24070193  addiu       $a3, $zero, 0x193
    ctx->pc = 0x22ed38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 403));
    // 0x22ed3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22ED3Cu;
    SET_GPR_U32(ctx, 31, 0x22ED44u);
    ctx->pc = 0x22ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED3Cu;
    // 0x22ed40: 0x24080192  addiu       $t0, $zero, 0x192 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 402));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22ED3Cu, 0x22ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED44u;
label_22ed44:
    // 0x22ed44: 0x8f88db88  lw          $t0, -0x2478($gp)
    ctx->pc = 0x22ed44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
label_22ed48:
    // 0x22ed48: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x22ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x22ed4c: 0x8f86dbb4  lw          $a2, -0x244C($gp)
    ctx->pc = 0x22ed4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958004)));
    // 0x22ed50: 0x24658020  addiu       $a1, $v1, -0x7FE0
    ctx->pc = 0x22ed50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934560));
    // 0x22ed54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ed54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ed58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22ED58u;
    SET_GPR_U32(ctx, 31, 0x22ED60u);
    ctx->pc = 0x22ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED58u;
    // 0x22ed5c: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22ED58u, 0x22ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED60u;
label_22ed60:
    // 0x22ed60: 0x8f86db88  lw          $a2, -0x2478($gp)
    ctx->pc = 0x22ed60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22ed64: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22ed68: 0x24458050  addiu       $a1, $v0, -0x7FB0
    ctx->pc = 0x22ed68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934608));
    // 0x22ed6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ed6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ed70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22ED70u;
    SET_GPR_U32(ctx, 31, 0x22ED78u);
    ctx->pc = 0x22ED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED70u;
    // 0x22ed74: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22ED70u, 0x22ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED78u;
label_22ed78:
    // 0x22ed78: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x22ed78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x22ed7c: 0x8f87db88  lw          $a3, -0x2478($gp)
    ctx->pc = 0x22ed7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22ed80: 0x24658080  addiu       $a1, $v1, -0x7F80
    ctx->pc = 0x22ed80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934656));
    // 0x22ed84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ed84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ed88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22ED88u;
    SET_GPR_U32(ctx, 31, 0x22ED90u);
    ctx->pc = 0x22ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ED88u;
    // 0x22ed8c: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22ED88u, 0x22ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED90u;
label_22ed90:
    // 0x22ed90: 0xc08bc98  jal         func_22F260
    ctx->pc = 0x22ED90u;
    SET_GPR_U32(ctx, 31, 0x22ED98u);
    ctx->pc = 0x22F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F260u, 0x22ED90u, 0x22ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ED98u;
label_22ed98:
    // 0x22ed98: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x22ed98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x22ed9c: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x22ed9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x22eda0: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x22eda0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x22eda4: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x22eda4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x22eda8: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x22eda8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x22edac: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x22edacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x22edb0: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x22edb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x22edb4: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x22edb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x22edb8: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x22edb8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x22edbc: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x22edbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x22edc0: 0x3e00008  jr          $ra
    ctx->pc = 0x22EDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EDC0u;
        // 0x22edc4: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EDC8u;
}
