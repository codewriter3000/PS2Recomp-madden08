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

// Function: FUN_00683740
// Address: 0x683740 - 0x6837e0
void FUN_00683740_0x683740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683740_0x683740");
#endif

    switch (ctx->pc) {
        case 0x6837bcu: goto label_6837bc;
        case 0x6837c4u: goto label_6837c4;
        default: break;
    }

    ctx->pc = 0x683740u;

    // 0x683740: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x683740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x683744: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x683744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x683748: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x683748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68374c: 0x8f90a6a4  lw          $s0, -0x595C($gp)
    ctx->pc = 0x68374cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944420)));
    // 0x683750: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x683750u;
    {
        const bool branch_taken_0x683750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x683754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683750u;
        // 0x683754: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683750) {
            ctx->pc = 0x6837CCu;
            goto label_6837cc;
        }
    }
    ctx->pc = 0x683758u;
    // 0x683758: 0x3c024941  lui         $v0, 0x4941
    ctx->pc = 0x683758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18753 << 16));
    // 0x68375c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x68375cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x683760: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x683760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x683764: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x683764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x683768: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x683768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68376c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x68376cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x683770: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x683770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x683774: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x683774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x683778: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x683778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x68377c: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x68377cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x683780: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x683780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x683784: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x683784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x683788: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x683788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x68378c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x68378cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x683790: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x683790u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x683794: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x683794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683798: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x683798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x68379c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6837a0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6837a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6837a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6837a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6837a8: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x6837a8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x6837ac: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6837acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6837b0: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x6837b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x6837b4: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6837B4u;
    SET_GPR_U32(ctx, 31, 0x6837BCu);
    ctx->pc = 0x6837B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6837B4u;
    // 0x6837b8: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6837B4u, 0x6837BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6837BCu;
label_6837bc:
    // 0x6837bc: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6837BCu;
    SET_GPR_U32(ctx, 31, 0x6837C4u);
    ctx->pc = 0x6837C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6837BCu;
    // 0x6837c0: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6837BCu, 0x6837C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6837C4u;
label_6837c4:
    // 0x6837c4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6837C4u;
    {
        const bool branch_taken_0x6837c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6837c4) {
            ctx->pc = 0x6837C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6837C4u;
            // 0x6837c8: 0xaf90a6a4  sw          $s0, -0x595C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294944420), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6837CCu;
            goto label_6837cc;
        }
    }
    ctx->pc = 0x6837CCu;
label_6837cc:
    // 0x6837cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6837ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6837d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6837d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6837d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6837d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6837d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6837D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6837DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6837D8u;
        // 0x6837dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6837D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6837E0u;
}
