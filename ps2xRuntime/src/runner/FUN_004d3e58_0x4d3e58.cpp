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

// Function: FUN_004d3e58
// Address: 0x4d3e58 - 0x4d3f34
void FUN_004d3e58_0x4d3e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d3e58_0x4d3e58");
#endif

    switch (ctx->pc) {
        case 0x4d3e78u: goto label_4d3e78;
        case 0x4d3e8cu: goto label_4d3e8c;
        default: break;
    }

    ctx->pc = 0x4d3e58u;

    // 0x4d3e58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4d3e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4d3e5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4d3e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4d3e60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d3e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3e64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4d3e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4d3e68: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4d3e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4d3e6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d3e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d3e70: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D3E70u;
    SET_GPR_U32(ctx, 31, 0x4D3E78u);
    ctx->pc = 0x4D3E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3E70u;
    // 0x4d3e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D3E70u, 0x4D3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3E78u;
label_4d3e78:
    // 0x4d3e78: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4D3E78u;
    {
        const bool branch_taken_0x4d3e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E78u;
        // 0x4d3e7c: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3e78) {
            ctx->pc = 0x4D3F1Cu;
            goto label_4d3f1c;
        }
    }
    ctx->pc = 0x4D3E80u;
    // 0x4d3e80: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4d3e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d3e84: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4D3E84u;
    SET_GPR_U32(ctx, 31, 0x4D3E8Cu);
    ctx->pc = 0x4D3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3E84u;
    // 0x4d3e88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4D3E84u, 0x4D3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3E8Cu;
label_4d3e8c:
    // 0x4d3e8c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4d3e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d3e90: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d3e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d3e94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3e98: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4d3e98u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4d3e9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3e9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3ea0: 0x0  nop
    ctx->pc = 0x4d3ea0u;
    // NOP
    // 0x4d3ea4: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x4D3EA4u;
    {
        const bool branch_taken_0x4d3ea4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3EA4u;
        // 0x4d3ea8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ea4) {
            ctx->pc = 0x4D3F20u;
            goto label_4d3f20;
        }
    }
    ctx->pc = 0x4D3EACu;
    // 0x4d3eac: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d3eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3eb0: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x4d3eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x4d3eb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3eb8: 0x0  nop
    ctx->pc = 0x4d3eb8u;
    // NOP
    // 0x4d3ebc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3ebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3ec0: 0x0  nop
    ctx->pc = 0x4d3ec0u;
    // NOP
    // 0x4d3ec4: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    ctx->pc = 0x4D3EC4u;
    {
        const bool branch_taken_0x4d3ec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3ec4) {
            ctx->pc = 0x4D3EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3EC4u;
            // 0x4d3ec8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3F24u;
            goto label_4d3f24;
        }
    }
    ctx->pc = 0x4D3ECCu;
    // 0x4d3ecc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4d3eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4d3ed0: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x4d3ed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x4d3ed4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4D3ED4u;
    {
        const bool branch_taken_0x4d3ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3ED4u;
        // 0x4d3ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ed4) {
            ctx->pc = 0x4D3F20u;
            goto label_4d3f20;
        }
    }
    ctx->pc = 0x4D3EDCu;
    // 0x4d3edc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d3edcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3ee0: 0x0  nop
    ctx->pc = 0x4d3ee0u;
    // NOP
    // 0x4d3ee4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d3ee4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3ee8: 0x0  nop
    ctx->pc = 0x4d3ee8u;
    // NOP
    // 0x4d3eec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3EECu;
    {
        const bool branch_taken_0x4d3eec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3EECu;
        // 0x4d3ef0: 0x3c020070  lui         $v0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)112 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3eec) {
            ctx->pc = 0x4D3EF8u;
            goto label_4d3ef8;
        }
    }
    ctx->pc = 0x4D3EF4u;
    // 0x4d3ef4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4d3ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_4d3ef8:
    // 0x4d3ef8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4d3ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4d3efc: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4d3f00: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x4d3f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x4d3f04: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d3f04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4d3f08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3f0c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x4d3f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x4d3f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d3f14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3F14u;
    {
        const bool branch_taken_0x4d3f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3F14u;
        // 0x4d3f18: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3f14) {
            ctx->pc = 0x4D3F20u;
            goto label_4d3f20;
        }
    }
    ctx->pc = 0x4D3F1Cu;
label_4d3f1c:
    // 0x4d3f1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d3f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d3f20:
    // 0x4d3f20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4d3f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4d3f24:
    // 0x4d3f24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4d3f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d3f28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d3f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d3f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3F2Cu;
        // 0x4d3f30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D3F34u;
}
