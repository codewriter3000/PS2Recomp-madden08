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

// Function: FUN_00225850
// Address: 0x225850 - 0x2258e0
void FUN_00225850_0x225850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225850_0x225850");
#endif

    switch (ctx->pc) {
        case 0x225884u: goto label_225884;
        case 0x2258b0u: goto label_2258b0;
        default: break;
    }

    ctx->pc = 0x225850u;

    // 0x225850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x225850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x225854: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x225854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x225858: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x225858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x22585c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x22585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x225860: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x225860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x225864: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x225864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225868: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x225868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22586c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x22586cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x225870: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x225870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x225874: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x225874u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x225878: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x225878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x22587c: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x22587Cu;
    SET_GPR_U32(ctx, 31, 0x225884u);
    ctx->pc = 0x225880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22587Cu;
    // 0x225880: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x22587Cu, 0x225884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225884u;
label_225884:
    // 0x225884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225888: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x225888u;
    {
        const bool branch_taken_0x225888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225888u;
        // 0x22588c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225888) {
            ctx->pc = 0x2258D0u;
            goto label_2258d0;
        }
    }
    ctx->pc = 0x225890u;
    // 0x225890: 0x8f82d998  lw          $v0, -0x2668($gp)
    ctx->pc = 0x225890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225894: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x225894u;
    {
        const bool branch_taken_0x225894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225894u;
        // 0x225898: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225894) {
            ctx->pc = 0x2258D0u;
            goto label_2258d0;
        }
    }
    ctx->pc = 0x22589Cu;
    // 0x22589c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22589cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2258a0: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x2258a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x2258a4: 0x24a5b110  addiu       $a1, $a1, -0x4EF0
    ctx->pc = 0x2258a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947088));
    // 0x2258a8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x2258A8u;
    SET_GPR_U32(ctx, 31, 0x2258B0u);
    ctx->pc = 0x2258ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2258A8u;
    // 0x2258ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x2258A8u, 0x2258B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2258B0u;
label_2258b0:
    // 0x2258b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2258b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2258b4: 0xaf82d998  sw          $v0, -0x2668($gp)
    ctx->pc = 0x2258b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957464), GPR_U32(ctx, 2));
    // 0x2258b8: 0xac440280  sw          $a0, 0x280($v0)
    ctx->pc = 0x2258b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 640), GPR_U32(ctx, 4));
    // 0x2258bc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2258bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2258c0: 0xac430288  sw          $v1, 0x288($v0)
    ctx->pc = 0x2258c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 648), GPR_U32(ctx, 3));
    // 0x2258c4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2258c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2258c8: 0xac440284  sw          $a0, 0x284($v0)
    ctx->pc = 0x2258c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 644), GPR_U32(ctx, 4));
    // 0x2258cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2258ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2258d0:
    // 0x2258d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2258d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2258d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2258d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2258d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2258D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2258DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2258D8u;
        // 0x2258dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2258D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2258E0u;
}
