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

// Function: FUN_004bc058
// Address: 0x4bc058 - 0x4bc128
void FUN_004bc058_0x4bc058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bc058_0x4bc058");
#endif

    switch (ctx->pc) {
        case 0x4bc088u: goto label_4bc088;
        case 0x4bc0acu: goto label_4bc0ac;
        case 0x4bc0c8u: goto label_4bc0c8;
        case 0x4bc0e4u: goto label_4bc0e4;
        case 0x4bc0f4u: goto label_4bc0f4;
        default: break;
    }

    ctx->pc = 0x4bc058u;

    // 0x4bc058: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4bc058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4bc05c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4bc05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4bc060: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bc060u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc064: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4bc064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4bc068: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4bc068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc06c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4bc06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4bc070: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4bc070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4bc074: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bc074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc078: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4bc078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4bc07c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bc07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bc080: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4BC080u;
    SET_GPR_U32(ctx, 31, 0x4BC088u);
    ctx->pc = 0x4BC084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC080u;
    // 0x4bc084: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4BC080u, 0x4BC088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC088u;
label_4bc088:
    // 0x4bc088: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bc088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bc08c: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4BC08Cu;
    {
        const bool branch_taken_0x4bc08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC08Cu;
        // 0x4bc090: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc08c) {
            ctx->pc = 0x4BC108u;
            goto label_4bc108;
        }
    }
    ctx->pc = 0x4BC094u;
    // 0x4bc094: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4bc094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bc098: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4bc098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bc09c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BC09Cu;
    {
        const bool branch_taken_0x4bc09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC09Cu;
        // 0x4bc0a0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc09c) {
            ctx->pc = 0x4BC108u;
            goto label_4bc108;
        }
    }
    ctx->pc = 0x4BC0A4u;
    // 0x4bc0a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BC0A4u;
    SET_GPR_U32(ctx, 31, 0x4BC0ACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BC0A4u, 0x4BC0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC0ACu;
label_4bc0ac:
    // 0x4bc0ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4bc0acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc0b0: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4bc0b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4bc0b4: 0x14510014  bne         $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4BC0B4u;
    {
        const bool branch_taken_0x4bc0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC0B4u;
        // 0x4bc0b8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc0b4) {
            ctx->pc = 0x4BC108u;
            goto label_4bc108;
        }
    }
    ctx->pc = 0x4BC0BCu;
    // 0x4bc0bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4bc0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc0c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BC0C0u;
    {
        const bool branch_taken_0x4bc0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC0C0u;
        // 0x4bc0c4: 0x24140030  addiu       $s4, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc0c0) {
            ctx->pc = 0x4BC0CCu;
            goto label_4bc0cc;
        }
    }
    ctx->pc = 0x4BC0C8u;
label_4bc0c8:
    // 0x4bc0c8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4bc0c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4bc0cc:
    // 0x4bc0cc: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4bc0ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bc0d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4BC0D0u;
    {
        const bool branch_taken_0x4bc0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC0D0u;
        // 0x4bc0d4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc0d0) {
            ctx->pc = 0x4BC108u;
            goto label_4bc108;
        }
    }
    ctx->pc = 0x4BC0D8u;
    // 0x4bc0d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bc0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc0dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BC0DCu;
    SET_GPR_U32(ctx, 31, 0x4BC0E4u);
    ctx->pc = 0x4BC0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC0DCu;
    // 0x4bc0e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BC0DCu, 0x4BC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC0E4u;
label_4bc0e4:
    // 0x4bc0e4: 0x5052fff8  beql        $v0, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4BC0E4u;
    {
        const bool branch_taken_0x4bc0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x4bc0e4) {
            ctx->pc = 0x4BC0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BC0E4u;
            // 0x4bc0e8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BC0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bc0c8;
        }
    }
    ctx->pc = 0x4BC0ECu;
    // 0x4bc0ec: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BC0ECu;
    SET_GPR_U32(ctx, 31, 0x4BC0F4u);
    ctx->pc = 0x4BC0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC0ECu;
    // 0x4bc0f0: 0x8c440324  lw          $a0, 0x324($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BC0ECu, 0x4BC0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC0F4u;
label_4bc0f4:
    // 0x4bc0f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bc0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bc0f8: 0x1454fff3  bne         $v0, $s4, . + 4 + (-0xD << 2)
    ctx->pc = 0x4BC0F8u;
    {
        const bool branch_taken_0x4bc0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x4BC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC0F8u;
        // 0x4bc0fc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc0f8) {
            ctx->pc = 0x4BC0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bc0c8;
        }
    }
    ctx->pc = 0x4BC100u;
    // 0x4bc100: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4bc100u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc104: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4bc104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4bc108:
    // 0x4bc108: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4bc108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bc10c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4bc10cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bc110: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4bc110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bc114: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4bc114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bc118: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4bc118u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bc11c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bc11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bc120: 0x3e00008  jr          $ra
    ctx->pc = 0x4BC120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BC124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC120u;
        // 0x4bc124: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BC120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BC128u;
}
