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

// Function: sub_005E6120
// Address: 0x5e6120 - 0x5e61b8
void sub_005E6120_0x5e6120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6120_0x5e6120");
#endif

    switch (ctx->pc) {
        case 0x5e6140u: goto label_5e6140;
        case 0x5e6178u: goto label_5e6178;
        case 0x5e61a4u: goto label_5e61a4;
        default: break;
    }

    ctx->pc = 0x5e6120u;

    // 0x5e6120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e6124: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e6124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e6128: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e6128u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e612c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e612cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e6130: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E6130u;
    {
        const bool branch_taken_0x5e6130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6130u;
        // 0x5e6134: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6130) {
            ctx->pc = 0x5E6148u;
            goto label_5e6148;
        }
    }
    ctx->pc = 0x5E6138u;
    // 0x5e6138: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E6138u;
    SET_GPR_U32(ctx, 31, 0x5E6140u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E6138u, 0x5E6140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6140u;
label_5e6140:
    // 0x5e6140: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5E6140u;
    {
        const bool branch_taken_0x5e6140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6140u;
        // 0x5e6144: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6140) {
            ctx->pc = 0x5E6150u;
            goto label_5e6150;
        }
    }
    ctx->pc = 0x5E6148u;
label_5e6148:
    // 0x5e6148: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e6148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e614c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e614cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e6150:
    // 0x5e6150: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E6150u;
    {
        const bool branch_taken_0x5e6150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6150u;
        // 0x5e6154: 0x8f8450ec  lw          $a0, 0x50EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6150) {
            ctx->pc = 0x5E61A4u;
            goto label_5e61a4;
        }
    }
    ctx->pc = 0x5E6158u;
    // 0x5e6158: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5e6158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e615c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e615cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e6160: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5e6160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5e6164: 0x90820018  lbu         $v0, 0x18($a0)
    ctx->pc = 0x5e6164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5e6168: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E6168u;
    {
        const bool branch_taken_0x5e6168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e6168) {
            ctx->pc = 0x5E616Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E6168u;
            // 0x5e616c: 0xc4940008  lwc1        $f20, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E6170u;
            goto label_5e6170;
        }
    }
    ctx->pc = 0x5E6170u;
label_5e6170:
    // 0x5e6170: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x5E6170u;
    SET_GPR_U32(ctx, 31, 0x5E6178u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x5E6170u, 0x5E6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6178u;
label_5e6178:
    // 0x5e6178: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e6178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e617c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e617cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e6180: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e6180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e6184: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5e6184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5e6188: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5e6188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5e618c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5e618cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e6190: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x5e6190u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5e6194: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e6194u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e6198: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x5e6198u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x5e619c: 0xc1049ce  jal         func_412738
    ctx->pc = 0x5E619Cu;
    SET_GPR_U32(ctx, 31, 0x5E61A4u);
    ctx->pc = 0x412738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412738u, 0x5E619Cu, 0x5E61A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E61A4u;
label_5e61a4:
    // 0x5e61a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e61a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e61a8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5e61a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e61ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5E61ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E61B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E61ACu;
        // 0x5e61b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E61ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E61B4u;
    // 0x5e61b4: 0x0  nop
    ctx->pc = 0x5e61b4u;
    // NOP
}
