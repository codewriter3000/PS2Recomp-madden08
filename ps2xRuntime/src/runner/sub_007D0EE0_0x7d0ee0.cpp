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

// Function: sub_007D0EE0
// Address: 0x7d0ee0 - 0x7d0fb0
void sub_007D0EE0_0x7d0ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0EE0_0x7d0ee0");
#endif

    switch (ctx->pc) {
        case 0x7d0f4cu: goto label_7d0f4c;
        case 0x7d0f70u: goto label_7d0f70;
        case 0x7d0f94u: goto label_7d0f94;
        default: break;
    }

    ctx->pc = 0x7d0ee0u;

    // 0x7d0ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d0ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d0ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d0ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d0ee8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d0ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d0eec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d0eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d0ef0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d0ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0ef4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7d0ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7d0ef8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d0ef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d0efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d0f00: 0x10e2000e  beq         $a3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7D0F00u;
    {
        const bool branch_taken_0x7d0f00 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0F00u;
        // 0x7d0f04: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0f00) {
            ctx->pc = 0x7D0F3Cu;
            goto label_7d0f3c;
        }
    }
    ctx->pc = 0x7D0F08u;
    // 0x7d0f08: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D0F08u;
    {
        const bool branch_taken_0x7d0f08 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0F08u;
        // 0x7d0f0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0f08) {
            ctx->pc = 0x7D0F20u;
            goto label_7d0f20;
        }
    }
    ctx->pc = 0x7D0F10u;
    // 0x7d0f10: 0x10e20010  beq         $a3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7D0F10u;
    {
        const bool branch_taken_0x7d0f10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d0f10) {
            ctx->pc = 0x7D0F54u;
            goto label_7d0f54;
        }
    }
    ctx->pc = 0x7D0F18u;
    // 0x7d0f18: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x7D0F18u;
    {
        const bool branch_taken_0x7d0f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0F18u;
        // 0x7d0f1c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0f18) {
            ctx->pc = 0x7D0F98u;
            goto label_7d0f98;
        }
    }
    ctx->pc = 0x7D0F20u;
label_7d0f20:
    // 0x7d0f20: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x7d0f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0f24: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x7d0f24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x7d0f28: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x7d0f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d0f2c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x7d0f2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x7d0f30: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x7d0f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0f34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7D0F34u;
    {
        const bool branch_taken_0x7d0f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0F34u;
        // 0x7d0f38: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0f34) {
            ctx->pc = 0x7D0F94u;
            goto label_7d0f94;
        }
    }
    ctx->pc = 0x7D0F3Cu;
label_7d0f3c:
    // 0x7d0f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d0f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0f40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d0f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0f44: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x7D0F44u;
    SET_GPR_U32(ctx, 31, 0x7D0F4Cu);
    ctx->pc = 0x7D0F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0F44u;
    // 0x7d0f48: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x7D0F44u, 0x7D0F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0F4Cu;
label_7d0f4c:
    // 0x7d0f4c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7D0F4Cu;
    {
        const bool branch_taken_0x7d0f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0F4Cu;
        // 0x7d0f50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0f4c) {
            ctx->pc = 0x7D0F98u;
            goto label_7d0f98;
        }
    }
    ctx->pc = 0x7D0F54u;
label_7d0f54:
    // 0x7d0f54: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x7d0f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x7d0f58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7d0f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7d0f5c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x7d0f5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7d0f60: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7d0f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7d0f64: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7d0f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7d0f68: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x7D0F68u;
    SET_GPR_U32(ctx, 31, 0x7D0F70u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x7D0F68u, 0x7D0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0F70u;
label_7d0f70:
    // 0x7d0f70: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x7d0f70u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x7d0f74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7d0f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7d0f78: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7d0f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7d0f7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d0f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0f80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d0f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0f84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7d0f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0f88: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7d0f88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7d0f8c: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x7D0F8Cu;
    SET_GPR_U32(ctx, 31, 0x7D0F94u);
    ctx->pc = 0x7D0F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0F8Cu;
    // 0x7d0f90: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x7D0F8Cu, 0x7D0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0F94u;
label_7d0f94:
    // 0x7d0f94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d0f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d0f98:
    // 0x7d0f98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d0f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d0f9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7d0f9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d0fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0FA4u;
        // 0x7d0fa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0FACu;
    // 0x7d0fac: 0x0  nop
    ctx->pc = 0x7d0facu;
    // NOP
}
