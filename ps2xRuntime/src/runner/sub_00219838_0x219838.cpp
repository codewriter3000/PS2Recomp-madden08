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

// Function: sub_00219838
// Address: 0x219838 - 0x2198b0
void sub_00219838_0x219838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219838_0x219838");
#endif

    switch (ctx->pc) {
        case 0x219858u: goto label_219858;
        case 0x219878u: goto label_219878;
        case 0x21989cu: goto label_21989c;
        default: break;
    }

    ctx->pc = 0x219838u;

    // 0x219838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21983c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21983cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x219840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219844: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219848: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x219848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x21984c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x21984cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x219850: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x219850u;
    SET_GPR_U32(ctx, 31, 0x219858u);
    ctx->pc = 0x219854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219850u;
    // 0x219854: 0x34844f52  ori         $a0, $a0, 0x4F52 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x219850u, 0x219858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219858u;
label_219858:
    // 0x219858: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x219858u;
    {
        const bool branch_taken_0x219858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219858) {
            ctx->pc = 0x21985Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219858u;
            // 0x21985c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2198A0u;
            goto label_2198a0;
        }
    }
    ctx->pc = 0x219860u;
    // 0x219860: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x219860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x219864: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x219864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x219868: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x219868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21986c: 0x34844f52  ori         $a0, $a0, 0x4F52
    ctx->pc = 0x21986cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    // 0x219870: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x219870u;
    SET_GPR_U32(ctx, 31, 0x219878u);
    ctx->pc = 0x219874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219870u;
    // 0x219874: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x219870u, 0x219878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219878u;
label_219878:
    // 0x219878: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x219878u;
    {
        const bool branch_taken_0x219878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219878u;
        // 0x21987c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219878) {
            ctx->pc = 0x2198A0u;
            goto label_2198a0;
        }
    }
    ctx->pc = 0x219880u;
    // 0x219880: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x219880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x219884: 0x3c054c42  lui         $a1, 0x4C42
    ctx->pc = 0x219884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19522 << 16));
    // 0x219888: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x219888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x21988c: 0x34844f52  ori         $a0, $a0, 0x4F52
    ctx->pc = 0x21988cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20306);
    // 0x219890: 0x34a54154  ori         $a1, $a1, 0x4154
    ctx->pc = 0x219890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    // 0x219894: 0xc19ba84  jal         func_66EA10
    ctx->pc = 0x219894u;
    SET_GPR_U32(ctx, 31, 0x21989Cu);
    ctx->pc = 0x219898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219894u;
    // 0x219898: 0x34c64654  ori         $a2, $a2, 0x4654 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18004);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EA10u, 0x219894u, 0x21989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21989Cu;
label_21989c:
    // 0x21989c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21989cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2198a0:
    // 0x2198a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2198a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2198a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2198A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2198A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2198A4u;
        // 0x2198a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2198A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2198ACu;
    // 0x2198ac: 0x0  nop
    ctx->pc = 0x2198acu;
    // NOP
}
