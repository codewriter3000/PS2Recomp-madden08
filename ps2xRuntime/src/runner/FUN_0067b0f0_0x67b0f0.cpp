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

// Function: FUN_0067b0f0
// Address: 0x67b0f0 - 0x67b1a8
void FUN_0067b0f0_0x67b0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067b0f0_0x67b0f0");
#endif

    switch (ctx->pc) {
        case 0x67b134u: goto label_67b134;
        case 0x67b158u: goto label_67b158;
        case 0x67b174u: goto label_67b174;
        default: break;
    }

    ctx->pc = 0x67b0f0u;

    // 0x67b0f0: 0xc781a5c8  lwc1        $f1, -0x5A38($gp)
    ctx->pc = 0x67b0f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294944200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x67b0f4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67b0f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67b0f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x67b0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x67b0fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x67b0fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x67b100: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x67b100u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x67b104: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67b104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67b108: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x67b108u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x67b10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67b10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67b110: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x67B110u;
    {
        const bool branch_taken_0x67b110 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x67B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B110u;
        // 0x67b114: 0x48403  sra         $s0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b110) {
            ctx->pc = 0x67B13Cu;
            goto label_67b13c;
        }
    }
    ctx->pc = 0x67B118u;
    // 0x67b118: 0x1e000011  bgtz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67B118u;
    {
        const bool branch_taken_0x67b118 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x67b118) {
            ctx->pc = 0x67B160u;
            goto label_67b160;
        }
    }
    ctx->pc = 0x67B120u;
    // 0x67b120: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x67b120u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67b124: 0x0  nop
    ctx->pc = 0x67b124u;
    // NOP
    // 0x67b128: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x67b128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x67b12c: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x67B12Cu;
    SET_GPR_U32(ctx, 31, 0x67B134u);
    ctx->pc = 0x67B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B12Cu;
    // 0x67b130: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x67B12Cu, 0x67B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B134u;
label_67b134:
    // 0x67b134: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x67B134u;
    {
        const bool branch_taken_0x67b134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67b134) {
            ctx->pc = 0x67B174u;
            goto label_67b174;
        }
    }
    ctx->pc = 0x67B13Cu;
label_67b13c:
    // 0x67b13c: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67B13Cu;
    {
        const bool branch_taken_0x67b13c = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x67b13c) {
            ctx->pc = 0x67B160u;
            goto label_67b160;
        }
    }
    ctx->pc = 0x67B144u;
    // 0x67b144: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x67b144u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67b148: 0x0  nop
    ctx->pc = 0x67b148u;
    // NOP
    // 0x67b14c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x67b14cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x67b150: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x67B150u;
    SET_GPR_U32(ctx, 31, 0x67B158u);
    ctx->pc = 0x67B154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B150u;
    // 0x67b154: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x67B150u, 0x67B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B158u;
label_67b158:
    // 0x67b158: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x67B158u;
    {
        const bool branch_taken_0x67b158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67b158) {
            ctx->pc = 0x67B174u;
            goto label_67b174;
        }
    }
    ctx->pc = 0x67B160u;
label_67b160:
    // 0x67b160: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x67b160u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67b164: 0x0  nop
    ctx->pc = 0x67b164u;
    // NOP
    // 0x67b168: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x67b168u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x67b16c: 0xc1e1f4a  jal         func_787D28
    ctx->pc = 0x67B16Cu;
    SET_GPR_U32(ctx, 31, 0x67B174u);
    ctx->pc = 0x67B170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67B16Cu;
    // 0x67b170: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787D28u, 0x67B16Cu, 0x67B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67B174u;
label_67b174:
    // 0x67b174: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x67b174u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x67b178: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x67b178u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x67b17c: 0x1a000002  blez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x67B17Cu;
    {
        const bool branch_taken_0x67b17c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x67B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B17Cu;
        // 0x67b180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b17c) {
            ctx->pc = 0x67B188u;
            goto label_67b188;
        }
    }
    ctx->pc = 0x67B184u;
    // 0x67b184: 0x43180a  movz        $v1, $v0, $v1
    ctx->pc = 0x67b184u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_67b188:
    // 0x67b188: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67B188u;
    {
        const bool branch_taken_0x67b188 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x67B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B188u;
        // 0x67b18c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67b188) {
            ctx->pc = 0x67B198u;
            goto label_67b198;
        }
    }
    ctx->pc = 0x67B190u;
    // 0x67b190: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67b190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67b194: 0x43180a  movz        $v1, $v0, $v1
    ctx->pc = 0x67b194u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_67b198:
    // 0x67b198: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x67b198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67b19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67b19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67b1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x67B1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67B1A0u;
        // 0x67b1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67B1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67B1A8u;
}
