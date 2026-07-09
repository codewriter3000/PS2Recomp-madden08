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

// Function: FUN_0047b8f0
// Address: 0x47b8f0 - 0x47b9f0
void FUN_0047b8f0_0x47b8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b8f0_0x47b8f0");
#endif

    switch (ctx->pc) {
        case 0x47b924u: goto label_47b924;
        case 0x47b97cu: goto label_47b97c;
        default: break;
    }

    ctx->pc = 0x47b8f0u;

    // 0x47b8f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47b8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47b8f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47b8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47b8f8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x47b8f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x47b8fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47b8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b900: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47b900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47b904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b908: 0x8e220f5c  lw          $v0, 0xF5C($s1)
    ctx->pc = 0x47b908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3932)));
    // 0x47b90c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x47b90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x47b910: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x47B910u;
    {
        const bool branch_taken_0x47b910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B910u;
        // 0x47b914: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b910) {
            ctx->pc = 0x47B984u;
            goto label_47b984;
        }
    }
    ctx->pc = 0x47B918u;
    // 0x47b918: 0x263000c4  addiu       $s0, $s1, 0xC4
    ctx->pc = 0x47b918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 196));
    // 0x47b91c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x47B91Cu;
    SET_GPR_U32(ctx, 31, 0x47B924u);
    ctx->pc = 0x47B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B91Cu;
    // 0x47b920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x47B91Cu, 0x47B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B924u;
label_47b924:
    // 0x47b924: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x47b924u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x47b928: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x47b928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x47b92c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47b92cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47b930: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x47b930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x47b934: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47b934u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47b938: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47b938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47b93c: 0x0  nop
    ctx->pc = 0x47b93cu;
    // NOP
    // 0x47b940: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x47b940u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x47b944: 0x46001040  add.s       $f1, $f2, $f0
    ctx->pc = 0x47b944u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x47b948: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x47b948u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47b94c: 0x0  nop
    ctx->pc = 0x47b94cu;
    // NOP
    // 0x47b950: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x47B950u;
    {
        const bool branch_taken_0x47b950 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B950u;
        // 0x47b954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b950) {
            ctx->pc = 0x47B964u;
            goto label_47b964;
        }
    }
    ctx->pc = 0x47B958u;
    // 0x47b958: 0xc6200f84  lwc1        $f0, 0xF84($s1)
    ctx->pc = 0x47b958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b95c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47B95Cu;
    {
        const bool branch_taken_0x47b95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B95Cu;
        // 0x47b960: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b95c) {
            ctx->pc = 0x47B968u;
            goto label_47b968;
        }
    }
    ctx->pc = 0x47B964u;
label_47b964:
    // 0x47b964: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x47b964u;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
label_47b968:
    // 0x47b968: 0x0  nop
    ctx->pc = 0x47b968u;
    // NOP
    // 0x47b96c: 0x0  nop
    ctx->pc = 0x47b96cu;
    // NOP
    // 0x47b970: 0x46020b03  div.s       $f12, $f1, $f2
    ctx->pc = 0x47b970u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[2];
    // 0x47b974: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x47B974u;
    SET_GPR_U32(ctx, 31, 0x47B97Cu);
    ctx->pc = 0x47B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B974u;
    // 0x47b978: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x47B974u, 0x47B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B97Cu;
label_47b97c:
    // 0x47b97c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x47B97Cu;
    {
        const bool branch_taken_0x47b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B97Cu;
        // 0x47b980: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b97c) {
            ctx->pc = 0x47B9DCu;
            goto label_47b9dc;
        }
    }
    ctx->pc = 0x47B984u;
label_47b984:
    // 0x47b984: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x47b984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x47b988: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47b988u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47b98c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47b98cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47b990: 0xc6210f88  lwc1        $f1, 0xF88($s1)
    ctx->pc = 0x47b990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47b994: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x47b994u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x47b998: 0x92220f8c  lbu         $v0, 0xF8C($s1)
    ctx->pc = 0x47b998u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3980)));
    // 0x47b99c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47B99Cu;
    {
        const bool branch_taken_0x47b99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B99Cu;
        // 0x47b9a0: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b99c) {
            ctx->pc = 0x47B9B0u;
            goto label_47b9b0;
        }
    }
    ctx->pc = 0x47B9A4u;
    // 0x47b9a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x47b9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47b9a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x47B9A8u;
    {
        const bool branch_taken_0x47b9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B9A8u;
        // 0x47b9ac: 0x46000828  max.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::max(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b9a8) {
            ctx->pc = 0x47B9D4u;
            goto label_47b9d4;
        }
    }
    ctx->pc = 0x47B9B0u;
label_47b9b0:
    // 0x47b9b0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x47b9b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x47b9b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47b9b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47b9b8: 0x0  nop
    ctx->pc = 0x47b9b8u;
    // NOP
    // 0x47b9bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x47b9bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47b9c0: 0x0  nop
    ctx->pc = 0x47b9c0u;
    // NOP
    // 0x47b9c4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x47B9C4u;
    {
        const bool branch_taken_0x47b9c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47b9c4) {
            ctx->pc = 0x47B9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B9C4u;
            // 0x47b9c8: 0xe6200f88  swc1        $f0, 0xF88($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3976), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B9D8u;
            goto label_47b9d8;
        }
    }
    ctx->pc = 0x47B9CCu;
    // 0x47b9cc: 0xc6200f84  lwc1        $f0, 0xF84($s1)
    ctx->pc = 0x47b9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3972)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b9d0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x47b9d0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_47b9d4:
    // 0x47b9d4: 0xe6200f88  swc1        $f0, 0xF88($s1)
    ctx->pc = 0x47b9d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 3976), bits); }
label_47b9d8:
    // 0x47b9d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47b9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_47b9dc:
    // 0x47b9dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47b9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b9e4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x47b9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47b9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x47B9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B9E8u;
        // 0x47b9ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B9F0u;
}
