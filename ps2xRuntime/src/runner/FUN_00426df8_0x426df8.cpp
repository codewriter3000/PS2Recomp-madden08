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

// Function: FUN_00426df8
// Address: 0x426df8 - 0x426ebc
void FUN_00426df8_0x426df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426df8_0x426df8");
#endif

    switch (ctx->pc) {
        case 0x426e0cu: goto label_426e0c;
        case 0x426e50u: goto label_426e50;
        case 0x426e80u: goto label_426e80;
        case 0x426eacu: goto label_426eac;
        default: break;
    }

    ctx->pc = 0x426df8u;

    // 0x426df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x426df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x426dfc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x426dfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x426e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426e04: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x426E04u;
    SET_GPR_U32(ctx, 31, 0x426E0Cu);
    ctx->pc = 0x426E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426E04u;
    // 0x426e08: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x426E04u, 0x426E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426E0Cu;
label_426e0c:
    // 0x426e0c: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x426E0Cu;
    {
        const bool branch_taken_0x426e0c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x426E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E0Cu;
        // 0x426e10: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e0c) {
            ctx->pc = 0x426E88u;
            goto label_426e88;
        }
    }
    ctx->pc = 0x426E14u;
    // 0x426e14: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x426e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x426e18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x426e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x426e1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x426e1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426e20: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x426e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426e24: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x426e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426e28: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x426e28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x426e2c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x426e2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426e30: 0x0  nop
    ctx->pc = 0x426e30u;
    // NOP
    // 0x426e34: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x426E34u;
    {
        const bool branch_taken_0x426e34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x426E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E34u;
        // 0x426e38: 0xe4400048  swc1        $f0, 0x48($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e34) {
            ctx->pc = 0x426E58u;
            goto label_426e58;
        }
    }
    ctx->pc = 0x426E3Cu;
    // 0x426e3c: 0x9042004d  lbu         $v0, 0x4D($v0)
    ctx->pc = 0x426e3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 77)));
    // 0x426e40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x426E40u;
    {
        const bool branch_taken_0x426e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x426E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E40u;
        // 0x426e44: 0x24623a68  addiu       $v0, $v1, 0x3A68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e40) {
            ctx->pc = 0x426E5Cu;
            goto label_426e5c;
        }
    }
    ctx->pc = 0x426E48u;
    // 0x426e48: 0xc1097de  jal         func_425F78
    ctx->pc = 0x426E48u;
    SET_GPR_U32(ctx, 31, 0x426E50u);
    ctx->pc = 0x425F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425F78u, 0x426E48u, 0x426E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426E50u;
label_426e50:
    // 0x426e50: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x426E50u;
    {
        const bool branch_taken_0x426e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E50u;
        // 0x426e54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e50) {
            ctx->pc = 0x426EB0u;
            goto label_426eb0;
        }
    }
    ctx->pc = 0x426E58u;
label_426e58:
    // 0x426e58: 0x24623a68  addiu       $v0, $v1, 0x3A68
    ctx->pc = 0x426e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14952));
label_426e5c:
    // 0x426e5c: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x426e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x426e60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x426e60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x426e64: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x426e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426e68: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x426e68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426e6c: 0x0  nop
    ctx->pc = 0x426e6cu;
    // NOP
    // 0x426e70: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x426E70u;
    {
        const bool branch_taken_0x426e70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x426E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E70u;
        // 0x426e74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e70) {
            ctx->pc = 0x426EB0u;
            goto label_426eb0;
        }
    }
    ctx->pc = 0x426E78u;
    // 0x426e78: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x426E78u;
    SET_GPR_U32(ctx, 31, 0x426E80u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x426E78u, 0x426E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426E80u;
label_426e80:
    // 0x426e80: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x426E80u;
    {
        const bool branch_taken_0x426e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x426E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426E80u;
        // 0x426e84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x426e80) {
            ctx->pc = 0x426EB0u;
            goto label_426eb0;
        }
    }
    ctx->pc = 0x426E88u;
label_426e88:
    // 0x426e88: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x426e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x426e8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x426e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x426e90: 0x24423a68  addiu       $v0, $v0, 0x3A68
    ctx->pc = 0x426e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426e94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x426e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426e98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x426e98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x426e9c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x426e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x426ea0: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x426ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x426ea4: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x426EA4u;
    SET_GPR_U32(ctx, 31, 0x426EACu);
    ctx->pc = 0x426EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426EA4u;
    // 0x426ea8: 0xa043004f  sb          $v1, 0x4F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 79), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x426EA4u, 0x426EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EACu;
label_426eac:
    // 0x426eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_426eb0:
    // 0x426eb0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x426eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x426eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x426EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426EB4u;
        // 0x426eb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426EBCu;
}
