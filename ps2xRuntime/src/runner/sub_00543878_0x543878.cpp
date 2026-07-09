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

// Function: sub_00543878
// Address: 0x543878 - 0x543938
void sub_00543878_0x543878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00543878_0x543878");
#endif

    switch (ctx->pc) {
        case 0x5438c4u: goto label_5438c4;
        case 0x5438ecu: goto label_5438ec;
        case 0x543920u: goto label_543920;
        default: break;
    }

    ctx->pc = 0x543878u;

    // 0x543878: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x543878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54387c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54387cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543880: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x543880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x543884: 0x27a20028  addiu       $v0, $sp, 0x28
    ctx->pc = 0x543884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x543888: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x543888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54388c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x54388cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543890: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x543890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543894: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x543894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x543898: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x543898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54389c: 0x24a54008  addiu       $a1, $a1, 0x4008
    ctx->pc = 0x54389cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16392));
    // 0x5438a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5438a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5438a4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5438a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5438a8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x5438a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x5438ac: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x5438acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x5438b0: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x5438b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x5438b4: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x5438b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x5438b8: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x5438b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5438bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5438BCu;
    SET_GPR_U32(ctx, 31, 0x5438C4u);
    ctx->pc = 0x5438C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5438BCu;
    // 0x5438c0: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5438BCu, 0x5438C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5438C4u;
label_5438c4:
    // 0x5438c4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5438c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5438c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5438c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5438cc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5438CCu;
    {
        const bool branch_taken_0x5438cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5438D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5438CCu;
        // 0x5438d0: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5438cc) {
            ctx->pc = 0x543920u;
            goto label_543920;
        }
    }
    ctx->pc = 0x5438D4u;
    // 0x5438d4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x5438d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x5438d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5438d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5438dc: 0x24a540b0  addiu       $a1, $a1, 0x40B0
    ctx->pc = 0x5438dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16560));
    // 0x5438e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5438e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5438e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5438E4u;
    SET_GPR_U32(ctx, 31, 0x5438ECu);
    ctx->pc = 0x5438E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5438E4u;
    // 0x5438e8: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5438E4u, 0x5438ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5438ECu;
label_5438ec:
    // 0x5438ec: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5438ECu;
    {
        const bool branch_taken_0x5438ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5438F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5438ECu;
        // 0x5438f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5438ec) {
            ctx->pc = 0x543924u;
            goto label_543924;
        }
    }
    ctx->pc = 0x5438F4u;
    // 0x5438f4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x5438f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5438f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5438f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5438fc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x5438fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543900: 0x93a60014  lbu         $a2, 0x14($sp)
    ctx->pc = 0x543900u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x543904: 0x93a70018  lbu         $a3, 0x18($sp)
    ctx->pc = 0x543904u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x543908: 0x93a8001c  lbu         $t0, 0x1C($sp)
    ctx->pc = 0x543908u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x54390c: 0x93a9002c  lbu         $t1, 0x2C($sp)
    ctx->pc = 0x54390cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x543910: 0x93aa0020  lbu         $t2, 0x20($sp)
    ctx->pc = 0x543910u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x543914: 0x93ab0024  lbu         $t3, 0x24($sp)
    ctx->pc = 0x543914u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x543918: 0xc150de4  jal         func_543790
    ctx->pc = 0x543918u;
    SET_GPR_U32(ctx, 31, 0x543920u);
    ctx->pc = 0x54391Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543918u;
    // 0x54391c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543790u, 0x543918u, 0x543920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543920u;
label_543920:
    // 0x543920: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x543920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_543924:
    // 0x543924: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x543924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x543928: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x543928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54392c: 0x3e00008  jr          $ra
    ctx->pc = 0x54392Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54392Cu;
        // 0x543930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54392Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543934u;
    // 0x543934: 0x0  nop
    ctx->pc = 0x543934u;
    // NOP
}
