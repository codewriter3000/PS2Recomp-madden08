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

// Function: FUN_00255800
// Address: 0x255800 - 0x2558a0
void FUN_00255800_0x255800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255800_0x255800");
#endif

    switch (ctx->pc) {
        case 0x255838u: goto label_255838;
        case 0x255854u: goto label_255854;
        case 0x255868u: goto label_255868;
        case 0x255874u: goto label_255874;
        case 0x25588cu: goto label_25588c;
        default: break;
    }

    ctx->pc = 0x255800u;

    // 0x255800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x255800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x255804: 0x8f86e720  lw          $a2, -0x18E0($gp)
    ctx->pc = 0x255804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255808: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x255808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25580c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25580cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255810: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x255810u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x255814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x255814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x255818: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x255818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25581c: 0x24a543c8  addiu       $a1, $a1, 0x43C8
    ctx->pc = 0x25581cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17352));
    // 0x255820: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x255820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x255824: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x255824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255828: 0xa4c40008  sh          $a0, 0x8($a2)
    ctx->pc = 0x255828u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x25582c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x25582cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x255830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255830u;
    SET_GPR_U32(ctx, 31, 0x255838u);
    ctx->pc = 0x255834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255830u;
    // 0x255834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255830u, 0x255838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255838u;
label_255838:
    // 0x255838: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x255838u;
    {
        const bool branch_taken_0x255838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255838u;
        // 0x25583c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255838) {
            ctx->pc = 0x25586Cu;
            goto label_25586c;
        }
    }
    ctx->pc = 0x255840u;
    // 0x255840: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255848: 0x24a543e8  addiu       $a1, $a1, 0x43E8
    ctx->pc = 0x255848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17384));
    // 0x25584c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25584Cu;
    SET_GPR_U32(ctx, 31, 0x255854u);
    ctx->pc = 0x255850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25584Cu;
    // 0x255850: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25584Cu, 0x255854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255854u;
label_255854:
    // 0x255854: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x255854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x255858: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x255858u;
    {
        const bool branch_taken_0x255858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x255858) {
            ctx->pc = 0x25585Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x255858u;
            // 0x25585c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25586Cu;
            goto label_25586c;
        }
    }
    ctx->pc = 0x255860u;
    // 0x255860: 0xc088766  jal         func_221D98
    ctx->pc = 0x255860u;
    SET_GPR_U32(ctx, 31, 0x255868u);
    ctx->pc = 0x255864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255860u;
    // 0x255864: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D98u, 0x255860u, 0x255868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255868u;
label_255868:
    // 0x255868: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x255868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25586c:
    // 0x25586c: 0xc088766  jal         func_221D98
    ctx->pc = 0x25586Cu;
    SET_GPR_U32(ctx, 31, 0x255874u);
    ctx->pc = 0x255870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25586Cu;
    // 0x255870: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D98u, 0x25586Cu, 0x255874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255874u;
label_255874:
    // 0x255874: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x255874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x255878: 0x2402007e  addiu       $v0, $zero, 0x7E
    ctx->pc = 0x255878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x25587c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25587Cu;
    {
        const bool branch_taken_0x25587c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x255880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25587Cu;
        // 0x255880: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25587c) {
            ctx->pc = 0x255890u;
            goto label_255890;
        }
    }
    ctx->pc = 0x255884u;
    // 0x255884: 0xc18ce54  jal         func_633950
    ctx->pc = 0x255884u;
    SET_GPR_U32(ctx, 31, 0x25588Cu);
    ctx->pc = 0x255888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255884u;
    // 0x255888: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x255884u, 0x25588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25588Cu;
label_25588c:
    // 0x25588c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25588cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_255890:
    // 0x255890: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x255890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255894: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x255894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255898: 0x3e00008  jr          $ra
    ctx->pc = 0x255898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255898u;
        // 0x25589c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2558A0u;
}
