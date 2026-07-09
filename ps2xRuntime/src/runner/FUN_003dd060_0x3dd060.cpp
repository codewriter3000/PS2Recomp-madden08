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

// Function: FUN_003dd060
// Address: 0x3dd060 - 0x3dd150
void FUN_003dd060_0x3dd060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dd060_0x3dd060");
#endif

    switch (ctx->pc) {
        case 0x3dd100u: goto label_3dd100;
        case 0x3dd108u: goto label_3dd108;
        case 0x3dd12cu: goto label_3dd12c;
        default: break;
    }

    ctx->pc = 0x3dd060u;

    // 0x3dd060: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3dd060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3dd064: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3dd064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd068: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3dd068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3dd06c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3dd06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3dd070: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3dd070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd074: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3dd074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3dd078: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x3dd078u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3dd07c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3dd07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3dd080: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3dd080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3dd084: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3dd084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3dd088: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x3DD088u;
    {
        const bool branch_taken_0x3dd088 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD088u;
        // 0x3dd08c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd088) {
            ctx->pc = 0x3DD12Cu;
            goto label_3dd12c;
        }
    }
    ctx->pc = 0x3DD090u;
    // 0x3dd090: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3dd090u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dd094: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x3dd094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x3dd098: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD098u;
    {
        const bool branch_taken_0x3dd098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD098u;
        // 0x3dd09c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd098) {
            ctx->pc = 0x3DD0A8u;
            goto label_3dd0a8;
        }
    }
    ctx->pc = 0x3DD0A0u;
    // 0x3dd0a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3DD0A0u;
    {
        const bool branch_taken_0x3dd0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD0A0u;
        // 0x3dd0a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd0a0) {
            ctx->pc = 0x3DD0BCu;
            goto label_3dd0bc;
        }
    }
    ctx->pc = 0x3DD0A8u;
label_3dd0a8:
    // 0x3dd0a8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x3dd0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x3dd0ac: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DD0ACu;
    {
        const bool branch_taken_0x3dd0ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3dd0ac) {
            ctx->pc = 0x3DD0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DD0ACu;
            // 0x3dd0b0: 0x82230000  lb          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DD0C0u;
            goto label_3dd0c0;
        }
    }
    ctx->pc = 0x3DD0B4u;
    // 0x3dd0b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dd0b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3dd0b8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3dd0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3dd0bc:
    // 0x3dd0bc: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3dd0bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3dd0c0:
    // 0x3dd0c0: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x3dd0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3dd0c4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DD0C4u;
    {
        const bool branch_taken_0x3dd0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD0C4u;
        // 0x3dd0c8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd0c4) {
            ctx->pc = 0x3DD0D4u;
            goto label_3dd0d4;
        }
    }
    ctx->pc = 0x3DD0CCu;
    // 0x3dd0cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3dd0ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3dd0d0: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x3dd0d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3dd0d4:
    // 0x3dd0d4: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3dd0d4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dd0d8: 0x24460790  addiu       $a2, $v0, 0x790
    ctx->pc = 0x3dd0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3dd0dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3dd0dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd0e0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x3dd0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3dd0e4: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x3dd0e4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd0e8: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x3dd0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3dd0ec: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3DD0ECu;
    {
        const bool branch_taken_0x3dd0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD0ECu;
        // 0x3dd0f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd0ec) {
            ctx->pc = 0x3DD124u;
            goto label_3dd124;
        }
    }
    ctx->pc = 0x3DD0F4u;
    // 0x3dd0f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3dd0f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd0f8: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x3dd0f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dd0fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3dd0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3dd100:
    // 0x3dd100: 0xc1e090a  jal         func_782428
    ctx->pc = 0x3DD100u;
    SET_GPR_U32(ctx, 31, 0x3DD108u);
    ctx->pc = 0x3DD104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD100u;
    // 0x3dd104: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x3DD100u, 0x3DD108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD108u;
label_3dd108:
    // 0x3dd108: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x3dd108u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3dd10c: 0x202202d  daddu       $a0, $s0, $v0
    ctx->pc = 0x3dd10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x3dd110: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x3dd110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x3dd114: 0x90700000  lbu         $s0, 0x0($v1)
    ctx->pc = 0x3dd114u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dd118: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x3dd118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x3dd11c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DD11Cu;
    {
        const bool branch_taken_0x3dd11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD11Cu;
        // 0x3dd120: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dd11c) {
            ctx->pc = 0x3DD100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dd100;
        }
    }
    ctx->pc = 0x3DD124u;
label_3dd124:
    // 0x3dd124: 0xc1e090a  jal         func_782428
    ctx->pc = 0x3DD124u;
    SET_GPR_U32(ctx, 31, 0x3DD12Cu);
    ctx->pc = 0x3DD128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DD124u;
    // 0x3dd128: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x3DD124u, 0x3DD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DD12Cu;
label_3dd12c:
    // 0x3dd12c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3dd12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3dd130: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3dd130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3dd134: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3dd134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3dd138: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3dd138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dd13c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3dd13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dd140: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3dd140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3dd144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dd144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3dd148: 0x3e00008  jr          $ra
    ctx->pc = 0x3DD148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DD14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DD148u;
        // 0x3dd14c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DD148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DD150u;
}
