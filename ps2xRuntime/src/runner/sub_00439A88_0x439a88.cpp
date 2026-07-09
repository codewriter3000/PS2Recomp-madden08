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

// Function: sub_00439A88
// Address: 0x439a88 - 0x439b20
void sub_00439A88_0x439a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439A88_0x439a88");
#endif

    switch (ctx->pc) {
        case 0x439a9cu: goto label_439a9c;
        case 0x439ab4u: goto label_439ab4;
        case 0x439ac8u: goto label_439ac8;
        case 0x439ad8u: goto label_439ad8;
        case 0x439ae8u: goto label_439ae8;
        case 0x439af8u: goto label_439af8;
        case 0x439b08u: goto label_439b08;
        default: break;
    }

    ctx->pc = 0x439a88u;

    // 0x439a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x439a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x439a8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x439a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x439a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x439a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x439a94: 0xc10e700  jal         func_439C00
    ctx->pc = 0x439A94u;
    SET_GPR_U32(ctx, 31, 0x439A9Cu);
    ctx->pc = 0x439C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439C00u, 0x439A94u, 0x439A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439A9Cu;
label_439a9c:
    // 0x439a9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x439a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439aa0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x439AA0u;
    {
        const bool branch_taken_0x439aa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x439AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439AA0u;
        // 0x439aa4: 0x3c044252  lui         $a0, 0x4252 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16978 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439aa0) {
            ctx->pc = 0x439ABCu;
            goto label_439abc;
        }
    }
    ctx->pc = 0x439AA8u;
    // 0x439aa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x439aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x439aac: 0xc18dde6  jal         func_637798
    ctx->pc = 0x439AACu;
    SET_GPR_U32(ctx, 31, 0x439AB4u);
    ctx->pc = 0x439AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439AACu;
    // 0x439ab0: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x439AACu, 0x439AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439AB4u;
label_439ab4:
    // 0x439ab4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x439AB4u;
    {
        const bool branch_taken_0x439ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439AB4u;
        // 0x439ab8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439ab4) {
            ctx->pc = 0x439AC8u;
            goto label_439ac8;
        }
    }
    ctx->pc = 0x439ABCu;
label_439abc:
    // 0x439abc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x439abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x439ac0: 0xc18dde6  jal         func_637798
    ctx->pc = 0x439AC0u;
    SET_GPR_U32(ctx, 31, 0x439AC8u);
    ctx->pc = 0x439AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439AC0u;
    // 0x439ac4: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x439AC0u, 0x439AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439AC8u;
label_439ac8:
    // 0x439ac8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x439AC8u;
    {
        const bool branch_taken_0x439ac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x439ac8) {
            ctx->pc = 0x439AE0u;
            goto label_439ae0;
        }
    }
    ctx->pc = 0x439AD0u;
    // 0x439ad0: 0xc10e470  jal         func_4391C0
    ctx->pc = 0x439AD0u;
    SET_GPR_U32(ctx, 31, 0x439AD8u);
    ctx->pc = 0x4391C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4391C0u, 0x439AD0u, 0x439AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439AD8u;
label_439ad8:
    // 0x439ad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x439AD8u;
    {
        const bool branch_taken_0x439ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439AD8u;
        // 0x439adc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439ad8) {
            ctx->pc = 0x439AE8u;
            goto label_439ae8;
        }
    }
    ctx->pc = 0x439AE0u;
label_439ae0:
    // 0x439ae0: 0xc10e470  jal         func_4391C0
    ctx->pc = 0x439AE0u;
    SET_GPR_U32(ctx, 31, 0x439AE8u);
    ctx->pc = 0x4391C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4391C0u, 0x439AE0u, 0x439AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439AE8u;
label_439ae8:
    // 0x439ae8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x439AE8u;
    {
        const bool branch_taken_0x439ae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x439ae8) {
            ctx->pc = 0x439B00u;
            goto label_439b00;
        }
    }
    ctx->pc = 0x439AF0u;
    // 0x439af0: 0xc10e2a4  jal         func_438A90
    ctx->pc = 0x439AF0u;
    SET_GPR_U32(ctx, 31, 0x439AF8u);
    ctx->pc = 0x438A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438A90u, 0x439AF0u, 0x439AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439AF8u;
label_439af8:
    // 0x439af8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x439AF8u;
    {
        const bool branch_taken_0x439af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439AF8u;
        // 0x439afc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439af8) {
            ctx->pc = 0x439B08u;
            goto label_439b08;
        }
    }
    ctx->pc = 0x439B00u;
label_439b00:
    // 0x439b00: 0xc10e2a4  jal         func_438A90
    ctx->pc = 0x439B00u;
    SET_GPR_U32(ctx, 31, 0x439B08u);
    ctx->pc = 0x438A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x438A90u, 0x439B00u, 0x439B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439B08u;
label_439b08:
    // 0x439b08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x439b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x439b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439b10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x439b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439b14: 0x3e00008  jr          $ra
    ctx->pc = 0x439B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439B14u;
        // 0x439b18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439B1Cu;
    // 0x439b1c: 0x0  nop
    ctx->pc = 0x439b1cu;
    // NOP
}
