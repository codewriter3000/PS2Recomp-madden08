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

// Function: sub_006EDB30
// Address: 0x6edb30 - 0x6edc10
void sub_006EDB30_0x6edb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EDB30_0x6edb30");
#endif

    switch (ctx->pc) {
        case 0x6edb68u: goto label_6edb68;
        case 0x6edb80u: goto label_6edb80;
        case 0x6edb94u: goto label_6edb94;
        case 0x6edbccu: goto label_6edbcc;
        case 0x6edbe8u: goto label_6edbe8;
        case 0x6edbf0u: goto label_6edbf0;
        default: break;
    }

    ctx->pc = 0x6edb30u;

    // 0x6edb30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6edb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6edb34: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6edb34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6edb38: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6edb38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edb3c: 0x24a5f6a8  addiu       $a1, $a1, -0x958
    ctx->pc = 0x6edb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964904));
    // 0x6edb40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6edb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6edb44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edb48: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6edb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6edb4c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6edb4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edb50: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6edb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6edb54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6edb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edb58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6edb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6edb5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6edb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6edb60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDB60u;
    SET_GPR_U32(ctx, 31, 0x6EDB68u);
    ctx->pc = 0x6EDB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDB60u;
    // 0x6edb64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDB60u, 0x6EDB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDB68u;
label_6edb68:
    // 0x6edb68: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6EDB68u;
    {
        const bool branch_taken_0x6edb68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDB68u;
        // 0x6edb6c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edb68) {
            ctx->pc = 0x6EDBD8u;
            goto label_6edbd8;
        }
    }
    ctx->pc = 0x6EDB70u;
    // 0x6edb70: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x6edb70u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x6edb74: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6edb74u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6edb78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edb7c: 0x0  nop
    ctx->pc = 0x6edb7cu;
    // NOP
label_6edb80:
    // 0x6edb80: 0x2665f700  addiu       $a1, $s3, -0x900
    ctx->pc = 0x6edb80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964992));
    // 0x6edb84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6edb84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edb88: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6edb88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6edb8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDB8Cu;
    SET_GPR_U32(ctx, 31, 0x6EDB94u);
    ctx->pc = 0x6EDB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDB8Cu;
    // 0x6edb90: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDB8Cu, 0x6EDB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDB94u;
label_6edb94:
    // 0x6edb94: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6EDB94u;
    {
        const bool branch_taken_0x6edb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDB94u;
        // 0x6edb98: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edb94) {
            ctx->pc = 0x6EDBD4u;
            goto label_6edbd4;
        }
    }
    ctx->pc = 0x6EDB9Cu;
    // 0x6edb9c: 0x50510004  beql        $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EDB9Cu;
    {
        const bool branch_taken_0x6edb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6edb9c) {
            ctx->pc = 0x6EDBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EDB9Cu;
            // 0x6edba0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EDBB0u;
            goto label_6edbb0;
        }
    }
    ctx->pc = 0x6EDBA4u;
    // 0x6edba4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6edba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edba8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6edba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edbac: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6edbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6edbb0:
    // 0x6edbb0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6edbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edbb4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6edbb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6edbb8: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x6edbb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6edbbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edbc0: 0x2645f730  addiu       $a1, $s2, -0x8D0
    ctx->pc = 0x6edbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965040));
    // 0x6edbc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDBC4u;
    SET_GPR_U32(ctx, 31, 0x6EDBCCu);
    ctx->pc = 0x6EDBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDBC4u;
    // 0x6edbc8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDBC4u, 0x6EDBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDBCCu;
label_6edbcc:
    // 0x6edbcc: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6EDBCCu;
    {
        const bool branch_taken_0x6edbcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDBCCu;
        // 0x6edbd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edbcc) {
            ctx->pc = 0x6EDB80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6edb80;
        }
    }
    ctx->pc = 0x6EDBD4u;
label_6edbd4:
    // 0x6edbd4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6edbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6edbd8:
    // 0x6edbd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EDBD8u;
    {
        const bool branch_taken_0x6edbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6edbd8) {
            ctx->pc = 0x6EDBE8u;
            goto label_6edbe8;
        }
    }
    ctx->pc = 0x6EDBE0u;
    // 0x6edbe0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6EDBE0u;
    SET_GPR_U32(ctx, 31, 0x6EDBE8u);
    ctx->pc = 0x6EDBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDBE0u;
    // 0x6edbe4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6EDBE0u, 0x6EDBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDBE8u;
label_6edbe8:
    // 0x6edbe8: 0xc1bb696  jal         func_6EDA58
    ctx->pc = 0x6EDBE8u;
    SET_GPR_U32(ctx, 31, 0x6EDBF0u);
    ctx->pc = 0x6EDA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDA58u, 0x6EDBE8u, 0x6EDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDBF0u;
label_6edbf0:
    // 0x6edbf0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6edbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6edbf4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6edbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6edbf8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6edbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6edbfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6edbfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6edc00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6edc00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6edc04: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDC04u;
        // 0x6edc08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDC0Cu;
    // 0x6edc0c: 0x0  nop
    ctx->pc = 0x6edc0cu;
    // NOP
}
