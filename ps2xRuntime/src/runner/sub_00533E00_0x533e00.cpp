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

// Function: sub_00533E00
// Address: 0x533e00 - 0x533ed8
void sub_00533E00_0x533e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00533E00_0x533e00");
#endif

    switch (ctx->pc) {
        case 0x533e30u: goto label_533e30;
        case 0x533e54u: goto label_533e54;
        case 0x533e7cu: goto label_533e7c;
        default: break;
    }

    ctx->pc = 0x533e00u;

    // 0x533e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x533e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x533e04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x533e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x533e08: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x533e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x533e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x533e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x533e10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x533e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533e14: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x533e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x533e18: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x533e18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533e1c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x533E1Cu;
    {
        const bool branch_taken_0x533e1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x533E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533E1Cu;
        // 0x533e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533e1c) {
            ctx->pc = 0x533E3Cu;
            goto label_533e3c;
        }
    }
    ctx->pc = 0x533E24u;
    // 0x533e24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x533e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x533e28: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533E28u;
    SET_GPR_U32(ctx, 31, 0x533E30u);
    ctx->pc = 0x533E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533E28u;
    // 0x533e2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533E28u, 0x533E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533E30u;
label_533e30:
    // 0x533e30: 0x27838d88  addiu       $v1, $gp, -0x7278
    ctx->pc = 0x533e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937992));
    // 0x533e34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x533E34u;
    {
        const bool branch_taken_0x533e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533E34u;
        // 0x533e38: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533e34) {
            ctx->pc = 0x533E5Cu;
            goto label_533e5c;
        }
    }
    ctx->pc = 0x533E3Cu;
label_533e3c:
    // 0x533e3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x533e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x533e40: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x533E40u;
    {
        const bool branch_taken_0x533e40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x533e40) {
            ctx->pc = 0x533E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533E40u;
            // 0x533e44: 0x86020000  lh          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533E68u;
            goto label_533e68;
        }
    }
    ctx->pc = 0x533E48u;
    // 0x533e48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x533e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x533e4c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533E4Cu;
    SET_GPR_U32(ctx, 31, 0x533E54u);
    ctx->pc = 0x533E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533E4Cu;
    // 0x533e50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533E4Cu, 0x533E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533E54u;
label_533e54:
    // 0x533e54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x533e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x533e58: 0x27838da0  addiu       $v1, $gp, -0x7260
    ctx->pc = 0x533e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938016));
label_533e5c:
    // 0x533e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x533e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x533e60: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x533E60u;
    {
        const bool branch_taken_0x533e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533E60u;
        // 0x533e64: 0x84450000  lh          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533e60) {
            ctx->pc = 0x533EC0u;
            goto label_533ec0;
        }
    }
    ctx->pc = 0x533E68u;
label_533e68:
    // 0x533e68: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x533E68u;
    {
        const bool branch_taken_0x533e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x533e68) {
            ctx->pc = 0x533E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533E68u;
            // 0x533e6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533EC4u;
            goto label_533ec4;
        }
    }
    ctx->pc = 0x533E70u;
    // 0x533e70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533e74: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533E74u;
    SET_GPR_U32(ctx, 31, 0x533E7Cu);
    ctx->pc = 0x533E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533E74u;
    // 0x533e78: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533E74u, 0x533E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533E7Cu;
label_533e7c:
    // 0x533e7c: 0x3c013c2e  lui         $at, 0x3C2E
    ctx->pc = 0x533e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15406 << 16));
    // 0x533e80: 0x3421c33e  ori         $at, $at, 0xC33E
    ctx->pc = 0x533e80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49982);
    // 0x533e84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x533e84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x533e88: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x533e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x533e8c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x533e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x533e90: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x533e90u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x533e94: 0x27838dc0  addiu       $v1, $gp, -0x7240
    ctx->pc = 0x533e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938048));
    // 0x533e98: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x533e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x533e9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x533e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x533ea0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x533ea0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x533ea4: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x533ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x533ea8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x533ea8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x533eac: 0x0  nop
    ctx->pc = 0x533eacu;
    // NOP
    // 0x533eb0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x533EB0u;
    {
        const bool branch_taken_0x533eb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x533EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533EB0u;
        // 0x533eb4: 0x84450000  lh          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533eb0) {
            ctx->pc = 0x533EC0u;
            goto label_533ec0;
        }
    }
    ctx->pc = 0x533EB8u;
    // 0x533eb8: 0x38a2000e  xori        $v0, $a1, 0xE
    ctx->pc = 0x533eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)14);
    // 0x533ebc: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x533ebcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_533ec0:
    // 0x533ec0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x533ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_533ec4:
    // 0x533ec4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x533ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x533ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x533ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x533ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x533ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533ECCu;
        // 0x533ed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x533ED4u;
    // 0x533ed4: 0x0  nop
    ctx->pc = 0x533ed4u;
    // NOP
}
