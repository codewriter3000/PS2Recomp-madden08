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

// Function: sub_002C96C0
// Address: 0x2c96c0 - 0x2c9828
void sub_002C96C0_0x2c96c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C96C0_0x2c96c0");
#endif

    switch (ctx->pc) {
        case 0x2c9708u: goto label_2c9708;
        case 0x2c9748u: goto label_2c9748;
        case 0x2c97d0u: goto label_2c97d0;
        default: break;
    }

    ctx->pc = 0x2c96c0u;

    // 0x2c96c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2c96c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2c96c4: 0x8f8207d0  lw          $v0, 0x7D0($gp)
    ctx->pc = 0x2c96c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2000)));
    // 0x2c96c8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2c96c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2c96cc: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2c96ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2c96d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c96d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c96d4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2c96d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2c96d8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2c96d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2c96dc: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2c96dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2c96e0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2c96e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2c96e4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2c96e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2c96e8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2c96e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2c96ec: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2c96ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2c96f0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2c96f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2c96f4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2C96F4u;
    {
        const bool branch_taken_0x2c96f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C96F4u;
        // 0x2c96f8: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c96f4) {
            ctx->pc = 0x2C97F4u;
            goto label_2c97f4;
        }
    }
    ctx->pc = 0x2C96FCu;
    // 0x2c96fc: 0x8f9107cc  lw          $s1, 0x7CC($gp)
    ctx->pc = 0x2c96fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1996)));
    // 0x2c9700: 0xc0b258a  jal         func_2C9628
    ctx->pc = 0x2C9700u;
    SET_GPR_U32(ctx, 31, 0x2C9708u);
    ctx->pc = 0x2C9704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9700u;
    // 0x2c9704: 0x3c17574f  lui         $s7, 0x574F (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)22351 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9628u, 0x2C9700u, 0x2C9708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9708u;
label_2c9708:
    // 0x2c9708: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x2c9708u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x2c970c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2c970cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2c9710: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c9710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c9714: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2c9714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2c9718: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2c9718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2c971c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x2c971cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x2c9720: 0xafb00054  sw          $s0, 0x54($sp)
    ctx->pc = 0x2c9720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
    // 0x2c9724: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x2c9724u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2c9728: 0x27b50040  addiu       $s5, $sp, 0x40
    ctx->pc = 0x2c9728u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2c972c: 0x246a7010  addiu       $t2, $v1, 0x7010
    ctx->pc = 0x2c972cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 28688));
    // 0x2c9730: 0x249e7000  addiu       $fp, $a0, 0x7000
    ctx->pc = 0x2c9730u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 28672));
    // 0x2c9734: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2c9734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9738: 0x36f74447  ori         $s7, $s7, 0x4447
    ctx->pc = 0x2c9738u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)17479);
    // 0x2c973c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x2c973cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x2c9740: 0x36940003  ori         $s4, $s4, 0x3
    ctx->pc = 0x2c9740u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)3);
    // 0x2c9744: 0x0  nop
    ctx->pc = 0x2c9744u;
    // NOP
label_2c9748:
    // 0x2c9748: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c9748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c974c: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2c974cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c9750: 0x2438004  sllv        $s0, $v1, $s2
    ctx->pc = 0x2c9750u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 18) & 0x1F));
    // 0x2c9754: 0x1101024  and         $v0, $t0, $s0
    ctx->pc = 0x2c9754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 16));
    // 0x2c9758: 0x54500021  bnel        $v0, $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C9758u;
    {
        const bool branch_taken_0x2c9758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2c9758) {
            ctx->pc = 0x2C975Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9758u;
            // 0x2c975c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C97E0u;
            goto label_2c97e0;
        }
    }
    ctx->pc = 0x2C9760u;
    // 0x2c9760: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x2c9760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2c9764: 0x3c0b5254  lui         $t3, 0x5254
    ctx->pc = 0x2c9764u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21076 << 16));
    // 0x2c9768: 0x356b5147  ori         $t3, $t3, 0x5147
    ctx->pc = 0x2c9768u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)20807);
    // 0x2c976c: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x2c976cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c9770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c9770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9774: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x2c9774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x2c9778: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x2c9778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x2c977c: 0xaed70004  sw          $s7, 0x4($s6)
    ctx->pc = 0x2c977cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 23));
    // 0x2c9780: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x2c9780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x2c9784: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2c9784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2c9788: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x2c9788u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c978c: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x2c978cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2c9790: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2c9790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9794: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x2c9794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    // 0x2c9798: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2c9798u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c979c: 0x8d034350  lw          $v1, 0x4350($t0)
    ctx->pc = 0x2c979cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 17232)));
    // 0x2c97a0: 0xaeb30004  sw          $s3, 0x4($s5)
    ctx->pc = 0x2c97a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 19));
    // 0x2c97a4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2c97a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c97a8: 0xaeab0008  sw          $t3, 0x8($s5)
    ctx->pc = 0x2c97a8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 11));
    // 0x2c97ac: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2c97acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2c97b0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2c97b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2c97b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2c97b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c97b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c97b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c97bc: 0x7faa0060  sq          $t2, 0x60($sp)
    ctx->pc = 0x2c97bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 10));
    // 0x2c97c0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2c97c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2c97c4: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x2c97c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
    // 0x2c97c8: 0xc1fe8da  jal         func_7FA368
    ctx->pc = 0x2C97C8u;
    SET_GPR_U32(ctx, 31, 0x2C97D0u);
    ctx->pc = 0x2C97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C97C8u;
    // 0x2c97cc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA368u, 0x2C97C8u, 0x2C97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C97D0u;
label_2c97d0:
    // 0x2c97d0: 0x2301825  or          $v1, $s1, $s0
    ctx->pc = 0x2c97d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 16));
    // 0x2c97d4: 0x7baa0060  lq          $t2, 0x60($sp)
    ctx->pc = 0x2c97d4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c97d8: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x2c97d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x2c97dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c97dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2c97e0:
    // 0x2c97e0: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x2c97e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x2c97e4: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x2c97e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c97e8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x2C97E8u;
    {
        const bool branch_taken_0x2c97e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C97E8u;
        // 0x2c97ec: 0x27de0004  addiu       $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c97e8) {
            ctx->pc = 0x2C9748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c9748;
        }
    }
    ctx->pc = 0x2C97F0u;
    // 0x2c97f0: 0xaf9107cc  sw          $s1, 0x7CC($gp)
    ctx->pc = 0x2c97f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1996), GPR_U32(ctx, 17));
label_2c97f4:
    // 0x2c97f4: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2c97f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2c97f8: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2c97f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2c97fc: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2c97fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2c9800: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2c9800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2c9804: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2c9804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2c9808: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2c9808u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2c980c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2c980cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2c9810: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2c9810u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c9814: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2c9814u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c9818: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2c9818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c981c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C981Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C981Cu;
        // 0x2c9820: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C981Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9824u;
    // 0x2c9824: 0x0  nop
    ctx->pc = 0x2c9824u;
    // NOP
}
