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

// Function: FUN_0026a310
// Address: 0x26a310 - 0x26a408
void FUN_0026a310_0x26a310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026a310_0x26a310");
#endif

    switch (ctx->pc) {
        case 0x26a37cu: goto label_26a37c;
        case 0x26a3a8u: goto label_26a3a8;
        case 0x26a3b8u: goto label_26a3b8;
        case 0x26a3e4u: goto label_26a3e4;
        default: break;
    }

    ctx->pc = 0x26a310u;

    // 0x26a310: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x26a310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26a314: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x26a314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26a318: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26a318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26a31c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x26a31cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x26a320: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x26a320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x26a324: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x26a324u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x26a328: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x26a328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x26a32c: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x26a32cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x26a330: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x26a330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x26a334: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x26a334u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26a338: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x26a338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x26a33c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x26a33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x26a340: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26A340u;
    {
        const bool branch_taken_0x26a340 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A340u;
        // 0x26a344: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a340) {
            ctx->pc = 0x26A358u;
            goto label_26a358;
        }
    }
    ctx->pc = 0x26A348u;
    // 0x26a348: 0x3c105243  lui         $s0, 0x5243
    ctx->pc = 0x26a348u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21059 << 16));
    // 0x26a34c: 0x3c114743  lui         $s1, 0x4743
    ctx->pc = 0x26a34cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18243 << 16));
    // 0x26a350: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26A350u;
    {
        const bool branch_taken_0x26a350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A350u;
        // 0x26a354: 0x3c124243  lui         $s2, 0x4243 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16963 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a350) {
            ctx->pc = 0x26A364u;
            goto label_26a364;
        }
    }
    ctx->pc = 0x26A358u;
label_26a358:
    // 0x26a358: 0x3c105232  lui         $s0, 0x5232
    ctx->pc = 0x26a358u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21042 << 16));
    // 0x26a35c: 0x3c114732  lui         $s1, 0x4732
    ctx->pc = 0x26a35cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18226 << 16));
    // 0x26a360: 0x3c124232  lui         $s2, 0x4232
    ctx->pc = 0x26a360u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16946 << 16));
label_26a364:
    // 0x26a364: 0x36104254  ori         $s0, $s0, 0x4254
    ctx->pc = 0x26a364u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16980);
    // 0x26a368: 0x36314254  ori         $s1, $s1, 0x4254
    ctx->pc = 0x26a368u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16980);
    // 0x26a36c: 0x11000010  beqz        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x26A36Cu;
    {
        const bool branch_taken_0x26a36c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A36Cu;
        // 0x26a370: 0x36524254  ori         $s2, $s2, 0x4254 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16980);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a36c) {
            ctx->pc = 0x26A3B0u;
            goto label_26a3b0;
        }
    }
    ctx->pc = 0x26A374u;
    // 0x26a374: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A374u;
    SET_GPR_U32(ctx, 31, 0x26A37Cu);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A374u, 0x26A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A37Cu;
label_26a37c:
    // 0x26a37c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a380: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26a380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26a384: 0x24a5c078  addiu       $a1, $a1, -0x3F88
    ctx->pc = 0x26a384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951032));
    // 0x26a388: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26a388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a38c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26a38cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a390: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x26a390u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a394: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x26a394u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a398: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x26a398u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a39c: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x26a39cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A3A0u;
    SET_GPR_U32(ctx, 31, 0x26A3A8u);
    ctx->pc = 0x26A3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A3A0u;
    // 0x26a3a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A3A0u, 0x26A3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A3A8u;
label_26a3a8:
    // 0x26a3a8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x26A3A8u;
    {
        const bool branch_taken_0x26a3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3A8u;
        // 0x26a3ac: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3a8) {
            ctx->pc = 0x26A3E8u;
            goto label_26a3e8;
        }
    }
    ctx->pc = 0x26A3B0u;
label_26a3b0:
    // 0x26a3b0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A3B0u;
    SET_GPR_U32(ctx, 31, 0x26A3B8u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A3B0u, 0x26A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A3B8u;
label_26a3b8:
    // 0x26a3b8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a3bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26a3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26a3c0: 0x24a5c0b8  addiu       $a1, $a1, -0x3F48
    ctx->pc = 0x26a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951096));
    // 0x26a3c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26a3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26a3c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3cc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x26a3ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3d0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x26a3d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3d4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x26a3d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3d8: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x26a3d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A3DCu;
    SET_GPR_U32(ctx, 31, 0x26A3E4u);
    ctx->pc = 0x26A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A3DCu;
    // 0x26a3e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A3DCu, 0x26A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A3E4u;
label_26a3e4:
    // 0x26a3e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26a3e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_26a3e8:
    // 0x26a3e8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x26a3e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26a3ec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x26a3ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26a3f0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26a3f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26a3f4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26a3f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a3f8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x26a3f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a3fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26a3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a400: 0x3e00008  jr          $ra
    ctx->pc = 0x26A400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A400u;
        // 0x26a404: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A408u;
}
