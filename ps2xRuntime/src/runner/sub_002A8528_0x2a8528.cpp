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

// Function: sub_002A8528
// Address: 0x2a8528 - 0x2a85e8
void sub_002A8528_0x2a8528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8528_0x2a8528");
#endif

    switch (ctx->pc) {
        case 0x2a855cu: goto label_2a855c;
        case 0x2a8598u: goto label_2a8598;
        case 0x2a85c8u: goto label_2a85c8;
        default: break;
    }

    ctx->pc = 0x2a8528u;

    // 0x2a8528: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a8528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a852c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a852cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a8530: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a8530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a8534: 0x24a5eab0  addiu       $a1, $a1, -0x1550
    ctx->pc = 0x2a8534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961840));
    // 0x2a8538: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a8538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a853c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a853cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a8540: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2a8540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2a8544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a8544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8548: 0xaf80ffd0  sw          $zero, -0x30($gp)
    ctx->pc = 0x2a8548u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967248), GPR_U32(ctx, 0));
    // 0x2a854c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2a854cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a8550: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a8550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8554u;
    SET_GPR_U32(ctx, 31, 0x2A855Cu);
    ctx->pc = 0x2A8558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8554u;
    // 0x2a8558: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8554u, 0x2A855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A855Cu;
label_2a855c:
    // 0x2a855c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A855Cu;
    {
        const bool branch_taken_0x2a855c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a855c) {
            ctx->pc = 0x2A8560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A855Cu;
            // 0x2a8560: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A85D8u;
            goto label_2a85d8;
        }
    }
    ctx->pc = 0x2A8564u;
    // 0x2a8564: 0x9382ffdc  lbu         $v0, -0x24($gp)
    ctx->pc = 0x2a8564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967260)));
    // 0x2a8568: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2A8568u;
    {
        const bool branch_taken_0x2a8568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8568u;
        // 0x2a856c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8568) {
            ctx->pc = 0x2A85A0u;
            goto label_2a85a0;
        }
    }
    ctx->pc = 0x2A8570u;
    // 0x2a8570: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2a8570u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2a8574: 0x8f88ffc8  lw          $t0, -0x38($gp)
    ctx->pc = 0x2a8574u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967240)));
    // 0x2a8578: 0x24a5eaf8  addiu       $a1, $a1, -0x1508
    ctx->pc = 0x2a8578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961912));
    // 0x2a857c: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x2a857cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8580: 0x24c660b0  addiu       $a2, $a2, 0x60B0
    ctx->pc = 0x2a8580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24752));
    // 0x2a8584: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a8584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8588: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a8588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a858c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2a858cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8590: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A8590u;
    SET_GPR_U32(ctx, 31, 0x2A8598u);
    ctx->pc = 0x2A8594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8590u;
    // 0x2a8594: 0x240b007d  addiu       $t3, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A8590u, 0x2A8598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8598u;
label_2a8598:
    // 0x2a8598: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A8598u;
    {
        const bool branch_taken_0x2a8598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a8598) {
            ctx->pc = 0x2A85C8u;
            goto label_2a85c8;
        }
    }
    ctx->pc = 0x2A85A0u;
label_2a85a0:
    // 0x2a85a0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a85a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a85a4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2a85a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2a85a8: 0x8f88ffc8  lw          $t0, -0x38($gp)
    ctx->pc = 0x2a85a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967240)));
    // 0x2a85ac: 0x24a5ebf0  addiu       $a1, $a1, -0x1410
    ctx->pc = 0x2a85acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962160));
    // 0x2a85b0: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x2a85b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a85b4: 0x24c660b0  addiu       $a2, $a2, 0x60B0
    ctx->pc = 0x2a85b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24752));
    // 0x2a85b8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2a85b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a85bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a85bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a85c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A85C0u;
    SET_GPR_U32(ctx, 31, 0x2A85C8u);
    ctx->pc = 0x2A85C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A85C0u;
    // 0x2a85c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A85C0u, 0x2A85C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A85C8u;
label_2a85c8:
    // 0x2a85c8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A85C8u;
    {
        const bool branch_taken_0x2a85c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A85C8u;
        // 0x2a85cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a85c8) {
            ctx->pc = 0x2A85D8u;
            goto label_2a85d8;
        }
    }
    ctx->pc = 0x2A85D0u;
    // 0x2a85d0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a85d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a85d4: 0xaf82ffd0  sw          $v0, -0x30($gp)
    ctx->pc = 0x2a85d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967248), GPR_U32(ctx, 2));
label_2a85d8:
    // 0x2a85d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a85d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a85dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A85DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A85E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A85DCu;
        // 0x2a85e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A85DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A85E4u;
    // 0x2a85e4: 0x0  nop
    ctx->pc = 0x2a85e4u;
    // NOP
}
