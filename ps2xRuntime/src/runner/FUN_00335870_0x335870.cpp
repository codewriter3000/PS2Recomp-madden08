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

// Function: FUN_00335870
// Address: 0x335870 - 0x335908
void FUN_00335870_0x335870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00335870_0x335870");
#endif

    switch (ctx->pc) {
        case 0x3358a0u: goto label_3358a0;
        case 0x3358ccu: goto label_3358cc;
        default: break;
    }

    ctx->pc = 0x335870u;

    // 0x335870: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x335870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x335874: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x335874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x335878: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x335878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x33587c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33587cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335880: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x335880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x335884: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x335884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x335888: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x335888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x33588c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x33588cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x335890: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x335890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x335894: 0x2413006c  addiu       $s3, $zero, 0x6C
    ctx->pc = 0x335894u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x335898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x335898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33589c: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x33589cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3358a0:
    // 0x3358a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3358a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3358a4: 0x5454000b  bnel        $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x3358A4u;
    {
        const bool branch_taken_0x3358a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x3358a4) {
            ctx->pc = 0x3358A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3358A4u;
            // 0x3358a8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3358D4u;
            goto label_3358d4;
        }
    }
    ctx->pc = 0x3358ACu;
    // 0x3358ac: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3358acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3358b0: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3358B0u;
    {
        const bool branch_taken_0x3358b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3358b0) {
            ctx->pc = 0x3358B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3358B0u;
            // 0x3358b4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3358D4u;
            goto label_3358d4;
        }
    }
    ctx->pc = 0x3358B8u;
    // 0x3358b8: 0x8c85fff0  lw          $a1, -0x10($a0)
    ctx->pc = 0x3358b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967280)));
    // 0x3358bc: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x3358bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x3358c0: 0xb32818  mult        $a1, $a1, $s3
    ctx->pc = 0x3358c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3358c4: 0xc0cd060  jal         func_334180
    ctx->pc = 0x3358C4u;
    SET_GPR_U32(ctx, 31, 0x3358CCu);
    ctx->pc = 0x3358C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3358C4u;
    // 0x3358c8: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334180u, 0x3358C4u, 0x3358CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3358CCu;
label_3358cc:
    // 0x3358cc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3358ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x3358d0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3358d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3358d4:
    // 0x3358d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3358d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3358d8: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x3358d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x3358dc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3358DCu;
    {
        const bool branch_taken_0x3358dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3358E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3358DCu;
        // 0x3358e0: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3358dc) {
            ctx->pc = 0x3358A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3358a0;
        }
    }
    ctx->pc = 0x3358E4u;
    // 0x3358e4: 0xae400128  sw          $zero, 0x128($s2)
    ctx->pc = 0x3358e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 296), GPR_U32(ctx, 0));
    // 0x3358e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3358e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3358ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3358ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3358f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3358f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3358f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3358f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3358f8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3358f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3358fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3358fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x335900: 0x3e00008  jr          $ra
    ctx->pc = 0x335900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x335904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x335900u;
        // 0x335904: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x335900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335908u;
}
