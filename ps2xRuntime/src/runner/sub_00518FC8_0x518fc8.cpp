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

// Function: sub_00518FC8
// Address: 0x518fc8 - 0x519070
void sub_00518FC8_0x518fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00518FC8_0x518fc8");
#endif

    switch (ctx->pc) {
        case 0x518fecu: goto label_518fec;
        case 0x519000u: goto label_519000;
        case 0x519014u: goto label_519014;
        default: break;
    }

    ctx->pc = 0x518fc8u;

    // 0x518fc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x518fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x518fcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x518fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x518fd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x518fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x518fd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x518fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518fd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x518fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x518fdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x518fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x518fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x518fe4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x518FE4u;
    SET_GPR_U32(ctx, 31, 0x518FECu);
    ctx->pc = 0x518FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518FE4u;
    // 0x518fe8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x518FE4u, 0x518FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518FECu;
label_518fec:
    // 0x518fec: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x518FECu;
    {
        const bool branch_taken_0x518fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518FECu;
        // 0x518ff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518fec) {
            ctx->pc = 0x519008u;
            goto label_519008;
        }
    }
    ctx->pc = 0x518FF4u;
    // 0x518ff4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x518ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518ff8: 0xc14641c  jal         func_519070
    ctx->pc = 0x518FF8u;
    SET_GPR_U32(ctx, 31, 0x519000u);
    ctx->pc = 0x518FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518FF8u;
    // 0x518ffc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x519070u, 0x518FF8u, 0x519000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519000u;
label_519000:
    // 0x519000: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x519000u;
    {
        const bool branch_taken_0x519000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519000u;
        // 0x519004: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x519000) {
            ctx->pc = 0x519018u;
            goto label_519018;
        }
    }
    ctx->pc = 0x519008u;
label_519008:
    // 0x519008: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x519008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51900c: 0xc14648c  jal         func_519230
    ctx->pc = 0x51900Cu;
    SET_GPR_U32(ctx, 31, 0x519014u);
    ctx->pc = 0x519010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51900Cu;
    // 0x519010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x519230u, 0x51900Cu, 0x519014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519014u;
label_519014:
    // 0x519014: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x519014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_519018:
    // 0x519018: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x519018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x51901c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51901cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x519020: 0x0  nop
    ctx->pc = 0x519020u;
    // NOP
    // 0x519024: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x519024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x519028: 0x0  nop
    ctx->pc = 0x519028u;
    // NOP
    // 0x51902c: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x51902Cu;
    {
        const bool branch_taken_0x51902c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51902c) {
            ctx->pc = 0x519030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51902Cu;
            // 0x519030: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x519054u;
            goto label_519054;
        }
    }
    ctx->pc = 0x519034u;
    // 0x519034: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x519034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x519038: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x519038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51903c: 0x0  nop
    ctx->pc = 0x51903cu;
    // NOP
    // 0x519040: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x519040u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x519044: 0x0  nop
    ctx->pc = 0x519044u;
    // NOP
    // 0x519048: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x519048u;
    {
        const bool branch_taken_0x519048 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x519048) {
            ctx->pc = 0x51904Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x519048u;
            // 0x51904c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x519058u;
            goto label_519058;
        }
    }
    ctx->pc = 0x519050u;
    // 0x519050: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x519050u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_519054:
    // 0x519054: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x519054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_519058:
    // 0x519058: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x519058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51905c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51905cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x519060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519064: 0x3e00008  jr          $ra
    ctx->pc = 0x519064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519064u;
        // 0x519068: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51906Cu;
    // 0x51906c: 0x0  nop
    ctx->pc = 0x51906cu;
    // NOP
}
