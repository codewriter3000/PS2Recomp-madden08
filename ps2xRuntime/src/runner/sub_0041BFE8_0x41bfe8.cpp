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

// Function: sub_0041BFE8
// Address: 0x41bfe8 - 0x41c098
void sub_0041BFE8_0x41bfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041BFE8_0x41bfe8");
#endif

    switch (ctx->pc) {
        case 0x41bffcu: goto label_41bffc;
        case 0x41c048u: goto label_41c048;
        case 0x41c084u: goto label_41c084;
        default: break;
    }

    ctx->pc = 0x41bfe8u;

    // 0x41bfe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41bfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41bfec: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x41bfecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41bff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bff4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41BFF4u;
    SET_GPR_U32(ctx, 31, 0x41BFFCu);
    ctx->pc = 0x41BFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BFF4u;
    // 0x41bff8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41BFF4u, 0x41BFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BFFCu;
label_41bffc:
    // 0x41bffc: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x41bffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x41c000: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c000u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c004: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x41c004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x41c008: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41c008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41c00c: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x41c00cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41c010: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x41c010u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41c014: 0x0  nop
    ctx->pc = 0x41c014u;
    // NOP
    // 0x41c018: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x41C018u;
    {
        const bool branch_taken_0x41c018 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41c018) {
            ctx->pc = 0x41C030u;
            goto label_41c030;
        }
    }
    ctx->pc = 0x41C020u;
    // 0x41c020: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x41c020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x41c024: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41c024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x41C028u;
    {
        const bool branch_taken_0x41c028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C028u;
        // 0x41c02c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c028) {
            ctx->pc = 0x41C040u;
            goto label_41c040;
        }
    }
    ctx->pc = 0x41C030u;
label_41c030:
    // 0x41c030: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x41c030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x41c034: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41c034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c038: 0x0  nop
    ctx->pc = 0x41c038u;
    // NOP
    // 0x41c03c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x41c03cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_41c040:
    // 0x41c040: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41C040u;
    SET_GPR_U32(ctx, 31, 0x41C048u);
    ctx->pc = 0x41C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C040u;
    // 0x41c044: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41C040u, 0x41C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C048u;
label_41c048:
    // 0x41c048: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x41c048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x41c04c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x41c04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x41c050: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x41c050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x41c054: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x41c054u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x41c058: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c05c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x41c05cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x41c060: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x41c060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x41c064: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x41c064u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x41c068: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41c068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41c06c: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x41c06cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x41c070: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x41c070u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x41c074: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c074u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x41c078: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x41c078u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x41c07c: 0xc184cde  jal         func_613378
    ctx->pc = 0x41C07Cu;
    SET_GPR_U32(ctx, 31, 0x41C084u);
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x41C07Cu, 0x41C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C084u;
label_41c084:
    // 0x41c084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41c084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41c088: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x41c088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41c08c: 0x3e00008  jr          $ra
    ctx->pc = 0x41C08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C08Cu;
        // 0x41c090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C094u;
    // 0x41c094: 0x0  nop
    ctx->pc = 0x41c094u;
    // NOP
}
