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

// Function: FUN_00250830
// Address: 0x250830 - 0x2508f0
void FUN_00250830_0x250830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00250830_0x250830");
#endif

    switch (ctx->pc) {
        case 0x250850u: goto label_250850;
        case 0x250894u: goto label_250894;
        case 0x2508b8u: goto label_2508b8;
        case 0x2508c4u: goto label_2508c4;
        case 0x2508dcu: goto label_2508dc;
        default: break;
    }

    ctx->pc = 0x250830u;

    // 0x250830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x250830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x250834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x250834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250838: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x250838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25083c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25083cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x250840: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250844: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x250844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x250848: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x250848u;
    SET_GPR_U32(ctx, 31, 0x250850u);
    ctx->pc = 0x25084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250848u;
    // 0x25084c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x250848u, 0x250850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250850u;
label_250850:
    // 0x250850: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x250850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x250854: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x250854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x250858: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x250858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x25085c: 0x8f84e5e8  lw          $a0, -0x1A18($gp)
    ctx->pc = 0x25085cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x250860: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x250860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x250864: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250868: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x250868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x25086c: 0x24a52c40  addiu       $a1, $a1, 0x2C40
    ctx->pc = 0x25086cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11328));
    // 0x250870: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250874: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x250874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x250878: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x250878u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25087c: 0x24090032  addiu       $t1, $zero, 0x32
    ctx->pc = 0x25087cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x250880: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250884: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x250884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x250888: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x250888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x25088c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25088Cu;
    SET_GPR_U32(ctx, 31, 0x250894u);
    ctx->pc = 0x250890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25088Cu;
    // 0x250890: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25088Cu, 0x250894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250894u;
label_250894:
    // 0x250894: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x250894u;
    {
        const bool branch_taken_0x250894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x250898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250894u;
        // 0x250898: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250894) {
            ctx->pc = 0x2508BCu;
            goto label_2508bc;
        }
    }
    ctx->pc = 0x25089Cu;
    // 0x25089c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25089cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2508a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2508a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508a4: 0x24a52cc8  addiu       $a1, $a1, 0x2CC8
    ctx->pc = 0x2508a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
    // 0x2508a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2508a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508ac: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2508acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2508b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2508B0u;
    SET_GPR_U32(ctx, 31, 0x2508B8u);
    ctx->pc = 0x2508B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2508B0u;
    // 0x2508b4: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2508B0u, 0x2508B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2508B8u;
label_2508b8:
    // 0x2508b8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2508b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2508bc:
    // 0x2508bc: 0xc09449a  jal         func_251268
    ctx->pc = 0x2508BCu;
    SET_GPR_U32(ctx, 31, 0x2508C4u);
    ctx->pc = 0x2508C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2508BCu;
    // 0x2508c0: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251268u, 0x2508BCu, 0x2508C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2508C4u;
label_2508c4:
    // 0x2508c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2508c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2508c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2508cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2508CCu;
    {
        const bool branch_taken_0x2508cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2508D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508CCu;
        // 0x2508d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2508cc) {
            ctx->pc = 0x2508E0u;
            goto label_2508e0;
        }
    }
    ctx->pc = 0x2508D4u;
    // 0x2508d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2508D4u;
    SET_GPR_U32(ctx, 31, 0x2508DCu);
    ctx->pc = 0x2508D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2508D4u;
    // 0x2508d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2508D4u, 0x2508DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2508DCu;
label_2508dc:
    // 0x2508dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2508dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2508e0:
    // 0x2508e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2508e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2508e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2508e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2508e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2508E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2508ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508E8u;
        // 0x2508ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2508E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2508F0u;
}
