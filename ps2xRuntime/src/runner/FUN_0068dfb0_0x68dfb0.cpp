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

// Function: FUN_0068dfb0
// Address: 0x68dfb0 - 0x68e038
void FUN_0068dfb0_0x68dfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068dfb0_0x68dfb0");
#endif

    switch (ctx->pc) {
        case 0x68dfd0u: goto label_68dfd0;
        case 0x68e004u: goto label_68e004;
        default: break;
    }

    ctx->pc = 0x68dfb0u;

    // 0x68dfb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68dfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68dfb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68dfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68dfb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68dfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68dfbc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x68dfbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dfc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68dfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68dfc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68dfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68dfc8: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x68DFC8u;
    SET_GPR_U32(ctx, 31, 0x68DFD0u);
    ctx->pc = 0x68DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DFC8u;
    // 0x68dfcc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x68DFC8u, 0x68DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DFD0u;
label_68dfd0:
    // 0x68dfd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68dfd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dfd4: 0x2e020021  sltiu       $v0, $s0, 0x21
    ctx->pc = 0x68dfd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x68dfd8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68DFD8u;
    {
        const bool branch_taken_0x68dfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DFD8u;
        // 0x68dfdc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dfd8) {
            ctx->pc = 0x68DFF8u;
            goto label_68dff8;
        }
    }
    ctx->pc = 0x68DFE0u;
    // 0x68dfe0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x68dfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x68dfe4: 0x2442b678  addiu       $v0, $v0, -0x4988
    ctx->pc = 0x68dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948472));
    // 0x68dfe8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68dfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68dfec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68dfecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68dff0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x68DFF0u;
    {
        const bool branch_taken_0x68dff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DFF0u;
        // 0x68dff4: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dff0) {
            ctx->pc = 0x68E008u;
            goto label_68e008;
        }
    }
    ctx->pc = 0x68DFF8u;
label_68dff8:
    // 0x68dff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68dff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dffc: 0xc1a37ac  jal         func_68DEB0
    ctx->pc = 0x68DFFCu;
    SET_GPR_U32(ctx, 31, 0x68E004u);
    ctx->pc = 0x68E000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DFFCu;
    // 0x68e000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DEB0u, 0x68DFFCu, 0x68E004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E004u;
label_68e004:
    // 0x68e004: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x68e004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_68e008:
    // 0x68e008: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x68e008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x68e00c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x68e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x68e010: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68E010u;
    {
        const bool branch_taken_0x68e010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x68e010) {
            ctx->pc = 0x68E014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68E010u;
            // 0x68e014: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68E020u;
            goto label_68e020;
        }
    }
    ctx->pc = 0x68E018u;
    // 0x68e018: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x68e018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x68e01c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x68e01cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_68e020:
    // 0x68e020: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68e020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e024: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68e024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e028: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68e028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e02c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e030: 0x3e00008  jr          $ra
    ctx->pc = 0x68E030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E030u;
        // 0x68e034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E038u;
}
