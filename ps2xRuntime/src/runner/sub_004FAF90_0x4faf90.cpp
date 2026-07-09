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

// Function: sub_004FAF90
// Address: 0x4faf90 - 0x4fb040
void sub_004FAF90_0x4faf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FAF90_0x4faf90");
#endif

    switch (ctx->pc) {
        case 0x4fafc4u: goto label_4fafc4;
        case 0x4fb004u: goto label_4fb004;
        default: break;
    }

    ctx->pc = 0x4faf90u;

    // 0x4faf90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4faf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4faf94: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x4faf94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x4faf98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4faf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4faf9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4faf9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fafa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fafa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fafa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fafa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fafa8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4fafa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4fafac: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x4fafacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4fafb0: 0x3508c71c  ori         $t0, $t0, 0xC71C
    ctx->pc = 0x4fafb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)50972);
    // 0x4fafb4: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x4fafb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fafb8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x4fafb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fafbc: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4FAFBCu;
    SET_GPR_U32(ctx, 31, 0x4FAFC4u);
    ctx->pc = 0x4FAFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAFBCu;
    // 0x4fafc0: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4FAFBCu, 0x4FAFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAFC4u;
label_4fafc4:
    // 0x4fafc4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FAFC4u;
    {
        const bool branch_taken_0x4fafc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAFC4u;
        // 0x4fafc8: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fafc4) {
            ctx->pc = 0x4FAFE8u;
            goto label_4fafe8;
        }
    }
    ctx->pc = 0x4FAFCCu;
    // 0x4fafcc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fafccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fafd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fafd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fafd4: 0x0  nop
    ctx->pc = 0x4fafd4u;
    // NOP
    // 0x4fafd8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fafd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fafdc: 0x0  nop
    ctx->pc = 0x4fafdcu;
    // NOP
    // 0x4fafe0: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x4FAFE0u;
    {
        const bool branch_taken_0x4fafe0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAFE0u;
        // 0x4fafe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fafe0) {
            ctx->pc = 0x4FB02Cu;
            goto label_4fb02c;
        }
    }
    ctx->pc = 0x4FAFE8u;
label_4fafe8:
    // 0x4fafe8: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x4fafe8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4fafec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fafecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faff0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4faff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faff4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4faff4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4faff8: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4faff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4faffc: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4FAFFCu;
    SET_GPR_U32(ctx, 31, 0x4FB004u);
    ctx->pc = 0x4FB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAFFCu;
    // 0x4fb000: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4FAFFCu, 0x4FB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB004u;
label_4fb004:
    // 0x4fb004: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FB004u;
    {
        const bool branch_taken_0x4fb004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB004u;
        // 0x4fb008: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb004) {
            ctx->pc = 0x4FB028u;
            goto label_4fb028;
        }
    }
    ctx->pc = 0x4FB00Cu;
    // 0x4fb00c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4fb00cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4fb010: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fb010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fb014: 0x0  nop
    ctx->pc = 0x4fb014u;
    // NOP
    // 0x4fb018: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fb018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fb01c: 0x0  nop
    ctx->pc = 0x4fb01cu;
    // NOP
    // 0x4fb020: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FB020u;
    {
        const bool branch_taken_0x4fb020 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB020u;
        // 0x4fb024: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb020) {
            ctx->pc = 0x4FB02Cu;
            goto label_4fb02c;
        }
    }
    ctx->pc = 0x4FB028u;
label_4fb028:
    // 0x4fb028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fb028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fb02c:
    // 0x4fb02c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fb02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fb030: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fb030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fb034: 0x3e00008  jr          $ra
    ctx->pc = 0x4FB034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FB038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB034u;
        // 0x4fb038: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FB034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FB03Cu;
    // 0x4fb03c: 0x0  nop
    ctx->pc = 0x4fb03cu;
    // NOP
}
