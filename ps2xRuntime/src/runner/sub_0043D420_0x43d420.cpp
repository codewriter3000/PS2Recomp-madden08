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

// Function: sub_0043D420
// Address: 0x43d420 - 0x43d4f0
void sub_0043D420_0x43d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D420_0x43d420");
#endif

    switch (ctx->pc) {
        case 0x43d480u: goto label_43d480;
        case 0x43d4a4u: goto label_43d4a4;
        default: break;
    }

    ctx->pc = 0x43d420u;

    // 0x43d420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43d420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43d424: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d428: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43d42c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d430: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x43d430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x43d434: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x43d434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x43d438: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43D438u;
    {
        const bool branch_taken_0x43d438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D438u;
        // 0x43d43c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d438) {
            ctx->pc = 0x43D460u;
            goto label_43d460;
        }
    }
    ctx->pc = 0x43D440u;
    // 0x43d440: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x43d440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x43d444: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43d444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43d448: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x43d448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x43d44c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x43d44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x43d450: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x43d450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x43d454: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x43d454u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x43d458: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x43D458u;
    {
        const bool branch_taken_0x43d458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D458u;
        // 0x43d45c: 0x3182b  sltu        $v1, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d458) {
            ctx->pc = 0x43D4D8u;
            goto label_43d4d8;
        }
    }
    ctx->pc = 0x43D460u;
label_43d460:
    // 0x43d460: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x43d460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x43d464: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x43d464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d468: 0x14a60013  bne         $a1, $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x43D468u;
    {
        const bool branch_taken_0x43d468 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x43D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D468u;
        // 0x43d46c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d468) {
            ctx->pc = 0x43D4B8u;
            goto label_43d4b8;
        }
    }
    ctx->pc = 0x43D470u;
    // 0x43d470: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x43d470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43d474: 0xc48c0028  lwc1        $f12, 0x28($a0)
    ctx->pc = 0x43d474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x43d478: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x43D478u;
    SET_GPR_U32(ctx, 31, 0x43D480u);
    ctx->pc = 0x43D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D478u;
    // 0x43d47c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x43D478u, 0x43D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D480u;
label_43d480:
    // 0x43d480: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d484: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x43d484u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x43d488: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x43d488u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x43d48c: 0xc44c0028  lwc1        $f12, 0x28($v0)
    ctx->pc = 0x43d48cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x43d490: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x43d490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43d494: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x43d494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43d498: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x43d498u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x43d49c: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x43D49Cu;
    SET_GPR_U32(ctx, 31, 0x43D4A4u);
    ctx->pc = 0x43D4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D49Cu;
    // 0x43d4a0: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x43D49Cu, 0x43D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D4A4u;
label_43d4a4:
    // 0x43d4a4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x43d4a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x43d4a8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x43d4a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x43d4ac: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x43d4acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x43d4b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x43D4B0u;
    {
        const bool branch_taken_0x43d4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D4B0u;
        // 0x43d4b4: 0x10182b  sltu        $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d4b0) {
            ctx->pc = 0x43D4D8u;
            goto label_43d4d8;
        }
    }
    ctx->pc = 0x43D4B8u;
label_43d4b8:
    // 0x43d4b8: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43D4B8u;
    {
        const bool branch_taken_0x43d4b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x43D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D4B8u;
        // 0x43d4bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d4b8) {
            ctx->pc = 0x43D4DCu;
            goto label_43d4dc;
        }
    }
    ctx->pc = 0x43D4C0u;
    // 0x43d4c0: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x43d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x43d4c4: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x43d4c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d4c8: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x43D4C8u;
    {
        const bool branch_taken_0x43d4c8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x43d4c8) {
            ctx->pc = 0x43D4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43D4C8u;
            // 0x43d4cc: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43D4D0u;
            goto label_43d4d0;
        }
    }
    ctx->pc = 0x43D4D0u;
label_43d4d0:
    // 0x43d4d0: 0x28420001  slti        $v0, $v0, 0x1
    ctx->pc = 0x43d4d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x43d4d4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x43d4d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_43d4d8:
    // 0x43d4d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43d4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43d4dc:
    // 0x43d4dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x43d4dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d4e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D4E4u;
        // 0x43d4e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D4ECu;
    // 0x43d4ec: 0x0  nop
    ctx->pc = 0x43d4ecu;
    // NOP
}
