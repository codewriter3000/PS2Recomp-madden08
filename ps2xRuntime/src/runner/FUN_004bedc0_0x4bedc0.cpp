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

// Function: FUN_004bedc0
// Address: 0x4bedc0 - 0x4bee98
void FUN_004bedc0_0x4bedc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bedc0_0x4bedc0");
#endif

    switch (ctx->pc) {
        case 0x4bee00u: goto label_4bee00;
        case 0x4bee1cu: goto label_4bee1c;
        case 0x4bee38u: goto label_4bee38;
        default: break;
    }

    ctx->pc = 0x4bedc0u;

    // 0x4bedc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bedc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bedc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bedc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bedc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bedc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bedcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bedccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bedd0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4bedd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4bedd4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4bedd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bedd8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bedd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4beddc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BEDDCu;
    {
        const bool branch_taken_0x4beddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEDDCu;
        // 0x4bede0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beddc) {
            ctx->pc = 0x4BEDECu;
            goto label_4bedec;
        }
    }
    ctx->pc = 0x4BEDE4u;
    // 0x4bede4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BEDE4u;
    {
        const bool branch_taken_0x4bede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEDE4u;
        // 0x4bede8: 0xa2020150  sb          $v0, 0x150($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bede4) {
            ctx->pc = 0x4BEDF0u;
            goto label_4bedf0;
        }
    }
    ctx->pc = 0x4BEDECu;
label_4bedec:
    // 0x4bedec: 0xa2000150  sb          $zero, 0x150($s0)
    ctx->pc = 0x4bedecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 0));
label_4bedf0:
    // 0x4bedf0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bedf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bedf4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bedf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bedf8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BEDF8u;
    SET_GPR_U32(ctx, 31, 0x4BEE00u);
    ctx->pc = 0x4BEDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEDF8u;
    // 0x4bedfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BEDF8u, 0x4BEE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEE00u;
label_4bee00:
    // 0x4bee00: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bee00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bee04: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4bee04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4bee08: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bee08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bee0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bee0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee10: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bee10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bee14: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BEE14u;
    SET_GPR_U32(ctx, 31, 0x4BEE1Cu);
    ctx->pc = 0x4BEE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEE14u;
    // 0x4bee18: 0x24070044  addiu       $a3, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BEE14u, 0x4BEE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEE1Cu;
label_4bee1c:
    // 0x4bee1c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bee20: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4bee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4bee24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bee24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bee28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee2c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4bee2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bee30: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4BEE30u;
    SET_GPR_U32(ctx, 31, 0x4BEE38u);
    ctx->pc = 0x4BEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEE30u;
    // 0x4bee34: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4BEE30u, 0x4BEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEE38u;
label_4bee38:
    // 0x4bee38: 0x86030bb6  lh          $v1, 0xBB6($s0)
    ctx->pc = 0x4bee38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2998)));
    // 0x4bee3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4bee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bee40: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4bee40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4bee44: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4bee44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4bee48: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bee48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bee4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bee4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bee50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4bee50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bee54: 0x0  nop
    ctx->pc = 0x4bee54u;
    // NOP
    // 0x4bee58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4bee58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4bee5c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4bee5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x4bee60: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4bee60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4bee64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bee64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bee68: 0xa2040009  sb          $a0, 0x9($s0)
    ctx->pc = 0x4bee68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x4bee6c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bee6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bee70: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4bee70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4bee74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bee78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4bee78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bee7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4bee7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4bee80: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4bee80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4bee84: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4bee84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bee88: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x4bee88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x4bee8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bee8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bee90: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEE90u;
        // 0x4bee94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEE98u;
}
