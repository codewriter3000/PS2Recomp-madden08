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

// Function: FUN_007b8680
// Address: 0x7b8680 - 0x7b8738
void FUN_007b8680_0x7b8680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b8680_0x7b8680");
#endif

    switch (ctx->pc) {
        case 0x7b86d4u: goto label_7b86d4;
        case 0x7b86e0u: goto label_7b86e0;
        case 0x7b86e8u: goto label_7b86e8;
        case 0x7b86fcu: goto label_7b86fc;
        case 0x7b8708u: goto label_7b8708;
        case 0x7b8718u: goto label_7b8718;
        default: break;
    }

    ctx->pc = 0x7b8680u;

    // 0x7b8680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b8680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b8684: 0x93821b40  lbu         $v0, 0x1B40($gp)
    ctx->pc = 0x7b8684u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6976)));
    // 0x7b8688: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b8688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b868c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b868cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b8690: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b8690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8694: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b8694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b8698: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b8698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b869c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b869cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b86a0: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x7b86a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7b86a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B86A4u;
    {
        const bool branch_taken_0x7b86a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B86A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B86A4u;
        // 0x7b86a8: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b86a4) {
            ctx->pc = 0x7B86C4u;
            goto label_7b86c4;
        }
    }
    ctx->pc = 0x7B86ACu;
    // 0x7b86ac: 0x8f821b44  lw          $v0, 0x1B44($gp)
    ctx->pc = 0x7b86acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6980)));
    // 0x7b86b0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7b86b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b86b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B86B4u;
    {
        const bool branch_taken_0x7b86b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B86B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B86B4u;
        // 0x7b86b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b86b4) {
            ctx->pc = 0x7B86C8u;
            goto label_7b86c8;
        }
    }
    ctx->pc = 0x7B86BCu;
    // 0x7b86bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B86BCu;
    {
        const bool branch_taken_0x7b86bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B86BCu;
        // 0x7b86c0: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b86bc) {
            ctx->pc = 0x7B86CCu;
            goto label_7b86cc;
        }
    }
    ctx->pc = 0x7B86C4u;
label_7b86c4:
    // 0x7b86c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b86c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b86c8:
    // 0x7b86c8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x7b86c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_7b86cc:
    // 0x7b86cc: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x7B86CCu;
    SET_GPR_U32(ctx, 31, 0x7B86D4u);
    ctx->pc = 0x7B86D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B86CCu;
    // 0x7b86d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7B86CCu, 0x7B86D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B86D4u;
label_7b86d4:
    // 0x7b86d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b86d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b86d8: 0xc208032  jal         func_8200C8
    ctx->pc = 0x7B86D8u;
    SET_GPR_U32(ctx, 31, 0x7B86E0u);
    ctx->pc = 0x7B86DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B86D8u;
    // 0x7b86dc: 0x26250800  addiu       $a1, $s1, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8200C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8200C8u, 0x7B86D8u, 0x7B86E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B86E0u;
label_7b86e0:
    // 0x7b86e0: 0xc207124  jal         func_81C490
    ctx->pc = 0x7B86E0u;
    SET_GPR_U32(ctx, 31, 0x7B86E8u);
    ctx->pc = 0x7B86E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B86E0u;
    // 0x7b86e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C490u, 0x7B86E0u, 0x7B86E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B86E8u;
label_7b86e8:
    // 0x7b86e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b86e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b86ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7b86ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b86f0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7b86f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b86f4: 0xc2071ac  jal         func_81C6B0
    ctx->pc = 0x7B86F4u;
    SET_GPR_U32(ctx, 31, 0x7B86FCu);
    ctx->pc = 0x7B86F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B86F4u;
    // 0x7b86f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81C6B0u, 0x7B86F4u, 0x7B86FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B86FCu;
label_7b86fc:
    // 0x7b86fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b86fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8700: 0xc206f4a  jal         func_81BD28
    ctx->pc = 0x7B8700u;
    SET_GPR_U32(ctx, 31, 0x7B8708u);
    ctx->pc = 0x7B8704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8700u;
    // 0x7b8704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BD28u, 0x7B8700u, 0x7B8708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8708u;
label_7b8708:
    // 0x7b8708: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7B8708u;
    {
        const bool branch_taken_0x7b8708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b8708) {
            ctx->pc = 0x7B86E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b86e0;
        }
    }
    ctx->pc = 0x7B8710u;
    // 0x7b8710: 0xc207280  jal         func_81CA00
    ctx->pc = 0x7B8710u;
    SET_GPR_U32(ctx, 31, 0x7B8718u);
    ctx->pc = 0x81CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CA00u, 0x7B8710u, 0x7B8718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8718u;
label_7b8718:
    // 0x7b8718: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x7b8718u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x7b871c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b871cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b8720: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b8720u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8724: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b8724u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b8728: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b8728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b872c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b872cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b8730: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8730u;
        // 0x7b8734: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8738u;
}
