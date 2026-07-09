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

// Function: sub_00306970
// Address: 0x306970 - 0x306a50
void sub_00306970_0x306970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306970_0x306970");
#endif

    switch (ctx->pc) {
        case 0x3069c8u: goto label_3069c8;
        case 0x3069f4u: goto label_3069f4;
        case 0x306a04u: goto label_306a04;
        default: break;
    }

    ctx->pc = 0x306970u;

    // 0x306970: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x306970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x306974: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x306974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x306978: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x306978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x30697c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x30697cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306980: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x306980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x306984: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x306984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306988: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x306988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x30698c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x30698cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306990: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x306990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x306994: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x306994u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306998: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x306998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x30699c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x30699cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3069a0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3069a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3069a4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3069A4u;
    {
        const bool branch_taken_0x3069a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069A4u;
        // 0x3069a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069a4) {
            ctx->pc = 0x306A24u;
            goto label_306a24;
        }
    }
    ctx->pc = 0x3069ACu;
    // 0x3069ac: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x3069acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x3069b0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3069B0u;
    {
        const bool branch_taken_0x3069b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069B0u;
        // 0x3069b4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069b0) {
            ctx->pc = 0x306A24u;
            goto label_306a24;
        }
    }
    ctx->pc = 0x3069B8u;
    // 0x3069b8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x3069b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3069bc: 0x26110824  addiu       $s1, $s0, 0x824
    ctx->pc = 0x3069bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2084));
    // 0x3069c0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3069c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3069c4: 0x0  nop
    ctx->pc = 0x3069c4u;
    // NOP
label_3069c8:
    // 0x3069c8: 0x50a00010  beql        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3069C8u;
    {
        const bool branch_taken_0x3069c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3069c8) {
            ctx->pc = 0x3069CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3069C8u;
            // 0x3069cc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306A0Cu;
            goto label_306a0c;
        }
    }
    ctx->pc = 0x3069D0u;
    // 0x3069d0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3069D0u;
    {
        const bool branch_taken_0x3069d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069D0u;
        // 0x3069d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069d0) {
            ctx->pc = 0x3069E8u;
            goto label_3069e8;
        }
    }
    ctx->pc = 0x3069D8u;
    // 0x3069d8: 0x12560008  beq         $s2, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x3069D8u;
    {
        const bool branch_taken_0x3069d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x3069DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069D8u;
        // 0x3069dc: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069d8) {
            ctx->pc = 0x3069FCu;
            goto label_3069fc;
        }
    }
    ctx->pc = 0x3069E0u;
    // 0x3069e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3069E0u;
    {
        const bool branch_taken_0x3069e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069E0u;
        // 0x3069e4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069e0) {
            ctx->pc = 0x306A08u;
            goto label_306a08;
        }
    }
    ctx->pc = 0x3069E8u;
label_3069e8:
    // 0x3069e8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3069e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3069ec: 0xc0c1a94  jal         func_306A50
    ctx->pc = 0x3069ECu;
    SET_GPR_U32(ctx, 31, 0x3069F4u);
    ctx->pc = 0x3069F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3069ECu;
    // 0x3069f0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306A50u, 0x3069ECu, 0x3069F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3069F4u;
label_3069f4:
    // 0x3069f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3069F4u;
    {
        const bool branch_taken_0x3069f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3069F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3069F4u;
        // 0x3069f8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3069f4) {
            ctx->pc = 0x306A08u;
            goto label_306a08;
        }
    }
    ctx->pc = 0x3069FCu;
label_3069fc:
    // 0x3069fc: 0xc0c1a94  jal         func_306A50
    ctx->pc = 0x3069FCu;
    SET_GPR_U32(ctx, 31, 0x306A04u);
    ctx->pc = 0x306A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3069FCu;
    // 0x306a00: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306A50u, 0x3069FCu, 0x306A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306A04u;
label_306a04:
    // 0x306a04: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x306a04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_306a08:
    // 0x306a08: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x306a08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_306a0c:
    // 0x306a0c: 0x2a820040  slti        $v0, $s4, 0x40
    ctx->pc = 0x306a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x306a10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x306A10u;
    {
        const bool branch_taken_0x306a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306A10u;
        // 0x306a14: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306a10) {
            ctx->pc = 0x306A24u;
            goto label_306a24;
        }
    }
    ctx->pc = 0x306A18u;
    // 0x306a18: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x306a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x306a1c: 0x56a2ffea  bnel        $s5, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x306A1Cu;
    {
        const bool branch_taken_0x306a1c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x306a1c) {
            ctx->pc = 0x306A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306A1Cu;
            // 0x306a20: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3069C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3069c8;
        }
    }
    ctx->pc = 0x306A24u;
label_306a24:
    // 0x306a24: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x306a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x306a28: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x306a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x306a2c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x306a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x306a30: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x306a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x306a34: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x306a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x306a38: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x306a38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x306a3c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x306a3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x306a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x306a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x306a44: 0x3e00008  jr          $ra
    ctx->pc = 0x306A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306A44u;
        // 0x306a48: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306A4Cu;
    // 0x306a4c: 0x0  nop
    ctx->pc = 0x306a4cu;
    // NOP
}
