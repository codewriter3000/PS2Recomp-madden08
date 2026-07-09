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

// Function: sub_004D2F18
// Address: 0x4d2f18 - 0x4d2fe8
void sub_004D2F18_0x4d2f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D2F18_0x4d2f18");
#endif

    switch (ctx->pc) {
        case 0x4d2f4cu: goto label_4d2f4c;
        case 0x4d2f78u: goto label_4d2f78;
        case 0x4d2f8cu: goto label_4d2f8c;
        default: break;
    }

    ctx->pc = 0x4d2f18u;

    // 0x4d2f18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4d2f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4d2f1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4d2f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4d2f20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4d2f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4d2f24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4d2f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2f28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4d2f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4d2f2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4d2f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d2f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4d2f34: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4D2F34u;
    {
        const bool branch_taken_0x4d2f34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2F34u;
        // 0x4d2f38: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2f34) {
            ctx->pc = 0x4D2FC8u;
            goto label_4d2fc8;
        }
    }
    ctx->pc = 0x4D2F3Cu;
    // 0x4d2f3c: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4D2F3Cu;
    {
        const bool branch_taken_0x4d2f3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2F3Cu;
        // 0x4d2f40: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2f3c) {
            ctx->pc = 0x4D2FCCu;
            goto label_4d2fcc;
        }
    }
    ctx->pc = 0x4D2F44u;
    // 0x4d2f44: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4D2F44u;
    SET_GPR_U32(ctx, 31, 0x4D2F4Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4D2F44u, 0x4D2F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2F4Cu;
label_4d2f4c:
    // 0x4d2f4c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d2f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d2f50: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4D2F50u;
    {
        const bool branch_taken_0x4d2f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D2F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2F50u;
        // 0x4d2f54: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2f50) {
            ctx->pc = 0x4D2FCCu;
            goto label_4d2fcc;
        }
    }
    ctx->pc = 0x4D2F58u;
    // 0x4d2f58: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d2f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d2f5c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4d2f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d2f60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d2f60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2f64: 0x0  nop
    ctx->pc = 0x4d2f64u;
    // NOP
    // 0x4d2f68: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4D2F68u;
    {
        const bool branch_taken_0x4d2f68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D2F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2F68u;
        // 0x4d2f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2f68) {
            ctx->pc = 0x4D2FCCu;
            goto label_4d2fcc;
        }
    }
    ctx->pc = 0x4D2F70u;
    // 0x4d2f70: 0xc134b90  jal         func_4D2E40
    ctx->pc = 0x4D2F70u;
    SET_GPR_U32(ctx, 31, 0x4D2F78u);
    ctx->pc = 0x4D2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2F70u;
    // 0x4d2f74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2E40u, 0x4D2F70u, 0x4D2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2F78u;
label_4d2f78:
    // 0x4d2f78: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D2F78u;
    {
        const bool branch_taken_0x4d2f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D2F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2F78u;
        // 0x4d2f7c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2f78) {
            ctx->pc = 0x4D2FCCu;
            goto label_4d2fcc;
        }
    }
    ctx->pc = 0x4D2F80u;
    // 0x4d2f80: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4d2f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4d2f84: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D2F84u;
    SET_GPR_U32(ctx, 31, 0x4D2F8Cu);
    ctx->pc = 0x4D2F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D2F84u;
    // 0x4d2f88: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D2F84u, 0x4D2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D2F8Cu;
label_4d2f8c:
    // 0x4d2f8c: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x4d2f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x4d2f90: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4d2f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4d2f94: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d2f94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d2f98: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4D2F98u;
    {
        const bool branch_taken_0x4d2f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2F98u;
        // 0x4d2f9c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2f98) {
            ctx->pc = 0x4D2FCCu;
            goto label_4d2fcc;
        }
    }
    ctx->pc = 0x4D2FA0u;
    // 0x4d2fa0: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4d2fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d2fa4: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d2fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d2fa8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d2fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d2fac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d2facu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d2fb0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d2fb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d2fb4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d2fb4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d2fb8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d2fb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d2fbc: 0x0  nop
    ctx->pc = 0x4d2fbcu;
    // NOP
    // 0x4d2fc0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D2FC0u;
    {
        const bool branch_taken_0x4d2fc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d2fc0) {
            ctx->pc = 0x4D2FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D2FC0u;
            // 0x4d2fc4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D2FC8u;
            goto label_4d2fc8;
        }
    }
    ctx->pc = 0x4D2FC8u;
label_4d2fc8:
    // 0x4d2fc8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4d2fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d2fcc:
    // 0x4d2fcc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4d2fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d2fd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4d2fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d2fd4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4d2fd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d2fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d2fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d2fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D2FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D2FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2FDCu;
        // 0x4d2fe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D2FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D2FE4u;
    // 0x4d2fe4: 0x0  nop
    ctx->pc = 0x4d2fe4u;
    // NOP
}
