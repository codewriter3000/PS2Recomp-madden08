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

// Function: sub_0051F6B0
// Address: 0x51f6b0 - 0x51f740
void sub_0051F6B0_0x51f6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051F6B0_0x51f6b0");
#endif

    switch (ctx->pc) {
        case 0x51f6dcu: goto label_51f6dc;
        case 0x51f718u: goto label_51f718;
        default: break;
    }

    ctx->pc = 0x51f6b0u;

    // 0x51f6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51f6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51f6b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51f6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51f6b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51f6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51f6bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51f6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f6c0: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x51f6c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x51f6c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51f6c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f6c8: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x51f6c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x51f6cc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x51f6ccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x51f6d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51f6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51f6d4: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x51F6D4u;
    SET_GPR_U32(ctx, 31, 0x51F6DCu);
    ctx->pc = 0x51F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F6D4u;
    // 0x51f6d8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x51F6D4u, 0x51F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F6DCu;
label_51f6dc:
    // 0x51f6dc: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x51F6DCu;
    {
        const bool branch_taken_0x51f6dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x51F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F6DCu;
        // 0x51f6e0: 0xae0000e4  sw          $zero, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51f6dc) {
            ctx->pc = 0x51F720u;
            goto label_51f720;
        }
    }
    ctx->pc = 0x51F6E4u;
    // 0x51f6e4: 0x3c014888  lui         $at, 0x4888
    ctx->pc = 0x51f6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18568 << 16));
    // 0x51f6e8: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x51f6e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x51f6ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51f6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51f6f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x51f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51f6f4: 0xe61400e0  swc1        $f20, 0xE0($s0)
    ctx->pc = 0x51f6f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 224), bits); }
    // 0x51f6f8: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x51f6f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x51f6fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x51f6fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x51f700: 0xe60100d8  swc1        $f1, 0xD8($s0)
    ctx->pc = 0x51f700u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 216), bits); }
    // 0x51f704: 0x56220006  bnel        $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51F704u;
    {
        const bool branch_taken_0x51f704 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x51f704) {
            ctx->pc = 0x51F708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51F704u;
            // 0x51f708: 0xae0000dc  sw          $zero, 0xDC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51F720u;
            goto label_51f720;
        }
    }
    ctx->pc = 0x51F70Cu;
    // 0x51f70c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51f70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51f710: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x51F710u;
    SET_GPR_U32(ctx, 31, 0x51F718u);
    ctx->pc = 0x51F714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51F710u;
    // 0x51f714: 0x26050018  addiu       $a1, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x51F710u, 0x51F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51F718u;
label_51f718:
    // 0x51f718: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x51f718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51f71c: 0xae0200dc  sw          $v0, 0xDC($s0)
    ctx->pc = 0x51f71cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 2));
label_51f720:
    // 0x51f720: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51f720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51f724: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51f724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51f728: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51f728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51f72c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x51f72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51f730: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x51f730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51f734: 0x3e00008  jr          $ra
    ctx->pc = 0x51F734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51F734u;
        // 0x51f738: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51F734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51F73Cu;
    // 0x51f73c: 0x0  nop
    ctx->pc = 0x51f73cu;
    // NOP
}
