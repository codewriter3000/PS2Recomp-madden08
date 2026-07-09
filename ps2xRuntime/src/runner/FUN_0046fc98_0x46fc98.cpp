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

// Function: FUN_0046fc98
// Address: 0x46fc98 - 0x46fd58
void FUN_0046fc98_0x46fc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046fc98_0x46fc98");
#endif

    switch (ctx->pc) {
        case 0x46fcb8u: goto label_46fcb8;
        case 0x46fce8u: goto label_46fce8;
        case 0x46fcf8u: goto label_46fcf8;
        case 0x46fd08u: goto label_46fd08;
        case 0x46fd3cu: goto label_46fd3c;
        default: break;
    }

    ctx->pc = 0x46fc98u;

    // 0x46fc98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46fc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x46fc9c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x46fca0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46fca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x46fca4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46fca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fca8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46fca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x46fcac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46fcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46fcb0: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x46FCB0u;
    SET_GPR_U32(ctx, 31, 0x46FCB8u);
    ctx->pc = 0x46FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FCB0u;
    // 0x46fcb4: 0x241101ff  addiu       $s1, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x46FCB0u, 0x46FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FCB8u;
label_46fcb8:
    // 0x46fcb8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x46fcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x46fcbc: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46fcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46fcc0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x46fcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x46fcc4: 0x24a55660  addiu       $a1, $a1, 0x5660
    ctx->pc = 0x46fcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22112));
    // 0x46fcc8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x46fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x46fccc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46fcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fcd0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x46fcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x46fcd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46fcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fcd8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x46fcd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x46fcdc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x46fcdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FCE0u;
    SET_GPR_U32(ctx, 31, 0x46FCE8u);
    ctx->pc = 0x46FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FCE0u;
    // 0x46fce4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FCE0u, 0x46FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FCE8u;
label_46fce8:
    // 0x46fce8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x46FCE8u;
    {
        const bool branch_taken_0x46fce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FCE8u;
        // 0x46fcec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fce8) {
            ctx->pc = 0x46FD2Cu;
            goto label_46fd2c;
        }
    }
    ctx->pc = 0x46FCF0u;
    // 0x46fcf0: 0x3c12008a  lui         $s2, 0x8A
    ctx->pc = 0x46fcf0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)138 << 16));
    // 0x46fcf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46fcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46fcf8:
    // 0x46fcf8: 0x264556b0  addiu       $a1, $s2, 0x56B0
    ctx->pc = 0x46fcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
    // 0x46fcfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x46fcfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fd00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FD00u;
    SET_GPR_U32(ctx, 31, 0x46FD08u);
    ctx->pc = 0x46FD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FD00u;
    // 0x46fd04: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FD00u, 0x46FD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FD08u;
label_46fd08:
    // 0x46fd08: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46FD08u;
    {
        const bool branch_taken_0x46fd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46FD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FD08u;
        // 0x46fd0c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fd08) {
            ctx->pc = 0x46FD28u;
            goto label_46fd28;
        }
    }
    ctx->pc = 0x46FD10u;
    // 0x46fd10: 0x1071fff9  beq         $v1, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x46FD10u;
    {
        const bool branch_taken_0x46fd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x46FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FD10u;
        // 0x46fd14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fd10) {
            ctx->pc = 0x46FCF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46fcf8;
        }
    }
    ctx->pc = 0x46FD18u;
    // 0x46fd18: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x46fd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46fd1c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x46fd1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fd20: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x46FD20u;
    {
        const bool branch_taken_0x46fd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FD20u;
        // 0x46fd24: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fd20) {
            ctx->pc = 0x46FCF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46fcf8;
        }
    }
    ctx->pc = 0x46FD28u;
label_46fd28:
    // 0x46fd28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_46fd2c:
    // 0x46fd2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46FD2Cu;
    {
        const bool branch_taken_0x46fd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FD2Cu;
        // 0x46fd30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46fd2c) {
            ctx->pc = 0x46FD40u;
            goto label_46fd40;
        }
    }
    ctx->pc = 0x46FD34u;
    // 0x46fd34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x46FD34u;
    SET_GPR_U32(ctx, 31, 0x46FD3Cu);
    ctx->pc = 0x46FD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FD34u;
    // 0x46fd38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x46FD34u, 0x46FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FD3Cu;
label_46fd3c:
    // 0x46fd3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x46fd3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46fd40:
    // 0x46fd40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46fd40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46fd44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46fd44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46fd48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46fd48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46fd4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46fd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46fd50: 0x3e00008  jr          $ra
    ctx->pc = 0x46FD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FD50u;
        // 0x46fd54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FD58u;
}
