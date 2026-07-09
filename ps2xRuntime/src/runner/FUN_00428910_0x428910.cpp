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

// Function: FUN_00428910
// Address: 0x428910 - 0x428a08
void FUN_00428910_0x428910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428910_0x428910");
#endif

    switch (ctx->pc) {
        case 0x428938u: goto label_428938;
        case 0x4289a0u: goto label_4289a0;
        case 0x4289bcu: goto label_4289bc;
        case 0x4289c8u: goto label_4289c8;
        case 0x4289d0u: goto label_4289d0;
        case 0x4289dcu: goto label_4289dc;
        case 0x4289ecu: goto label_4289ec;
        default: break;
    }

    ctx->pc = 0x428910u;

    // 0x428910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x428910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x428914: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x428914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x428918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x428918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42891c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x42891cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428920: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x428920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x428924: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x428924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428928: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x428928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x42892c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428930: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x428930u;
    SET_GPR_U32(ctx, 31, 0x428938u);
    ctx->pc = 0x428934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428930u;
    // 0x428934: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x428930u, 0x428938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428938u;
label_428938:
    // 0x428938: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x428938u;
    {
        const bool branch_taken_0x428938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428938u;
        // 0x42893c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428938) {
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x428940u;
    // 0x428940: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x428940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x428944: 0x5622002b  bnel        $s1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x428944u;
    {
        const bool branch_taken_0x428944 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x428944) {
            ctx->pc = 0x428948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428944u;
            // 0x428948: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F4u;
            goto label_4289f4;
        }
    }
    ctx->pc = 0x42894Cu;
    // 0x42894c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42894cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x428950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x428950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428954: 0x0  nop
    ctx->pc = 0x428954u;
    // NOP
    // 0x428958: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x428958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42895c: 0x0  nop
    ctx->pc = 0x42895cu;
    // NOP
    // 0x428960: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x428960u;
    {
        const bool branch_taken_0x428960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x428964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428960u;
        // 0x428964: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428960) {
            ctx->pc = 0x4289ECu;
            goto label_4289ec;
        }
    }
    ctx->pc = 0x428968u;
    // 0x428968: 0x26123af8  addiu       $s2, $s0, 0x3AF8
    ctx->pc = 0x428968u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 15096));
    // 0x42896c: 0x9242002d  lbu         $v0, 0x2D($s2)
    ctx->pc = 0x42896cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x428970: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x428970u;
    {
        const bool branch_taken_0x428970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x428970) {
            ctx->pc = 0x428974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428970u;
            // 0x428974: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x428978u;
    // 0x428978: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x428978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42897c: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x42897cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x428980: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x428980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428984: 0x0  nop
    ctx->pc = 0x428984u;
    // NOP
    // 0x428988: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x428988u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42898c: 0x0  nop
    ctx->pc = 0x42898cu;
    // NOP
    // 0x428990: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x428990u;
    {
        const bool branch_taken_0x428990 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x428990) {
            ctx->pc = 0x428994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428990u;
            // 0x428994: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x428998u;
    // 0x428998: 0xc1548a6  jal         func_552298
    ctx->pc = 0x428998u;
    SET_GPR_U32(ctx, 31, 0x4289A0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x428998u, 0x4289A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289A0u;
label_4289a0:
    // 0x4289a0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4289A0u;
    {
        const bool branch_taken_0x4289a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4289a0) {
            ctx->pc = 0x4289A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4289A0u;
            // 0x4289a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x4289A8u;
    // 0x4289a8: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x4289a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x4289ac: 0x8e317574  lw          $s1, 0x7574($s1)
    ctx->pc = 0x4289acu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x907574u));
    // 0x4289b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4289b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4289b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4289B4u;
    SET_GPR_U32(ctx, 31, 0x4289BCu);
    ctx->pc = 0x4289B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289B4u;
    // 0x4289b8: 0xa242002d  sb          $v0, 0x2D($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 45), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4289B4u, 0x4289BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289BCu;
label_4289bc:
    // 0x4289bc: 0x96053af8  lhu         $a1, 0x3AF8($s0)
    ctx->pc = 0x4289bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 15096)));
    // 0x4289c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4289C0u;
    SET_GPR_U32(ctx, 31, 0x4289C8u);
    ctx->pc = 0x4289C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289C0u;
    // 0x4289c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4289C0u, 0x4289C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289C8u;
label_4289c8:
    // 0x4289c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4289C8u;
    SET_GPR_U32(ctx, 31, 0x4289D0u);
    ctx->pc = 0x4289CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289C8u;
    // 0x4289cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4289C8u, 0x4289D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289D0u;
label_4289d0:
    // 0x4289d0: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x4289d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4289d4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4289D4u;
    SET_GPR_U32(ctx, 31, 0x4289DCu);
    ctx->pc = 0x4289D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289D4u;
    // 0x4289d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4289D4u, 0x4289DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289DCu;
label_4289dc:
    // 0x4289dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4289dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4289e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4289e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4289e4: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x4289E4u;
    SET_GPR_U32(ctx, 31, 0x4289ECu);
    ctx->pc = 0x4289E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289E4u;
    // 0x4289e8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x4289E4u, 0x4289ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289ECu;
label_4289ec:
    // 0x4289ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4289ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4289f0:
    // 0x4289f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4289f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4289f4:
    // 0x4289f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4289f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4289f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4289f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4289fc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4289fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x428a00: 0x3e00008  jr          $ra
    ctx->pc = 0x428A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428A00u;
        // 0x428a04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428A08u;
}
