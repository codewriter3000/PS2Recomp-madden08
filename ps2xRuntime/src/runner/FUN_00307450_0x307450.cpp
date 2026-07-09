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

// Function: FUN_00307450
// Address: 0x307450 - 0x3074f0
void FUN_00307450_0x307450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00307450_0x307450");
#endif

    switch (ctx->pc) {
        case 0x307480u: goto label_307480;
        case 0x30749cu: goto label_30749c;
        case 0x3074b8u: goto label_3074b8;
        default: break;
    }

    ctx->pc = 0x307450u;

    // 0x307450: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x307450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x307454: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x307454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x307458: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x307458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x30745c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30745cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307460: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x307460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x307464: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x307464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307468: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x307468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x30746c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x30746cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x307470: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x307470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x307474: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x307474u;
    {
        const bool branch_taken_0x307474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x307478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307474u;
        // 0x307478: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307474) {
            ctx->pc = 0x3074D0u;
            goto label_3074d0;
        }
    }
    ctx->pc = 0x30747Cu;
    // 0x30747c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x30747cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_307480:
    // 0x307480: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x307480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307484: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x307484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x307488: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x307488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30748c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x30748cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x307490: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x307490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x307494: 0xc0c1cd6  jal         func_307358
    ctx->pc = 0x307494u;
    SET_GPR_U32(ctx, 31, 0x30749Cu);
    ctx->pc = 0x307498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307494u;
    // 0x307498: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x307358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x307358u, 0x307494u, 0x30749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30749Cu;
label_30749c:
    // 0x30749c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x30749Cu;
    {
        const bool branch_taken_0x30749c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x3074A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30749Cu;
        // 0x3074a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30749c) {
            ctx->pc = 0x3074C0u;
            goto label_3074c0;
        }
    }
    ctx->pc = 0x3074A4u;
    // 0x3074a4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3074a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3074a8: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3074A8u;
    {
        const bool branch_taken_0x3074a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3074ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3074A8u;
        // 0x3074ac: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3074a8) {
            ctx->pc = 0x3074D4u;
            goto label_3074d4;
        }
    }
    ctx->pc = 0x3074B0u;
    // 0x3074b0: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x3074B0u;
    SET_GPR_U32(ctx, 31, 0x3074B8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x3074B0u, 0x3074B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3074B8u;
label_3074b8:
    // 0x3074b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3074B8u;
    {
        const bool branch_taken_0x3074b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3074BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3074B8u;
        // 0x3074bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3074b8) {
            ctx->pc = 0x3074D8u;
            goto label_3074d8;
        }
    }
    ctx->pc = 0x3074C0u;
label_3074c0:
    // 0x3074c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3074c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3074c4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x3074c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x3074c8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x3074C8u;
    {
        const bool branch_taken_0x3074c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3074CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3074C8u;
        // 0x3074cc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3074c8) {
            ctx->pc = 0x307480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_307480;
        }
    }
    ctx->pc = 0x3074D0u;
label_3074d0:
    // 0x3074d0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3074d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3074d4:
    // 0x3074d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3074d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3074d8:
    // 0x3074d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3074d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3074dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3074dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3074e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3074e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3074e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3074e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3074e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3074E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3074ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3074E8u;
        // 0x3074ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3074E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3074F0u;
}
