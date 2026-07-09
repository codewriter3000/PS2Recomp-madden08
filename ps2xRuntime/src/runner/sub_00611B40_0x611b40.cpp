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

// Function: sub_00611B40
// Address: 0x611b40 - 0x611c00
void sub_00611B40_0x611b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00611B40_0x611b40");
#endif

    switch (ctx->pc) {
        case 0x611b58u: goto label_611b58;
        case 0x611b70u: goto label_611b70;
        case 0x611bacu: goto label_611bac;
        default: break;
    }

    ctx->pc = 0x611b40u;

    // 0x611b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x611b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x611b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x611b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611b48: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x611b48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x611b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x611b50: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611B50u;
    SET_GPR_U32(ctx, 31, 0x611B58u);
    ctx->pc = 0x611B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611B50u;
    // 0x611b54: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611B50u, 0x611B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611B58u;
label_611b58:
    // 0x611b58: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x611b58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611b5c: 0x0  nop
    ctx->pc = 0x611b5cu;
    // NOP
    // 0x611b60: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x611B60u;
    {
        const bool branch_taken_0x611b60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x611b60) {
            ctx->pc = 0x611BA4u;
            goto label_611ba4;
        }
    }
    ctx->pc = 0x611B68u;
    // 0x611b68: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611B68u;
    SET_GPR_U32(ctx, 31, 0x611B70u);
    ctx->pc = 0x611B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611B68u;
    // 0x611b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611B68u, 0x611B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611B70u;
label_611b70:
    // 0x611b70: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x611b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x611b74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x611b74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x611b78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x611b78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611b7c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x611b7cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x611b80: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x611b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611b84: 0x0  nop
    ctx->pc = 0x611b84u;
    // NOP
    // 0x611b88: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x611B88u;
    {
        const bool branch_taken_0x611b88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x611B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611B88u;
        // 0x611b8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611b88) {
            ctx->pc = 0x611BECu;
            goto label_611bec;
        }
    }
    ctx->pc = 0x611B90u;
    // 0x611b90: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x611b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x611b94: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x611b94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x611b98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611b9c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x611B9Cu;
    {
        const bool branch_taken_0x611b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611B9Cu;
        // 0x611ba0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611b9c) {
            ctx->pc = 0x611BDCu;
            goto label_611bdc;
        }
    }
    ctx->pc = 0x611BA4u;
label_611ba4:
    // 0x611ba4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611BA4u;
    SET_GPR_U32(ctx, 31, 0x611BACu);
    ctx->pc = 0x611BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611BA4u;
    // 0x611ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611BA4u, 0x611BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611BACu;
label_611bac:
    // 0x611bac: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x611bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x611bb0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x611bb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x611bb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x611bb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611bb8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x611bb8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x611bbc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x611bbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611bc0: 0x0  nop
    ctx->pc = 0x611bc0u;
    // NOP
    // 0x611bc4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x611BC4u;
    {
        const bool branch_taken_0x611bc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x611BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611BC4u;
        // 0x611bc8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611bc4) {
            ctx->pc = 0x611BECu;
            goto label_611bec;
        }
    }
    ctx->pc = 0x611BCCu;
    // 0x611bcc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x611bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x611bd0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x611bd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x611bd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x611bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_611bdc:
    // 0x611bdc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x611bdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611be0: 0x0  nop
    ctx->pc = 0x611be0u;
    // NOP
    // 0x611be4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x611BE4u;
    {
        const bool branch_taken_0x611be4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x611be4) {
            ctx->pc = 0x611BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x611BE4u;
            // 0x611be8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x611BECu;
            goto label_611bec;
        }
    }
    ctx->pc = 0x611BECu;
label_611bec:
    // 0x611bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611bf0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x611bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x611bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x611BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611BF4u;
        // 0x611bf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611BFCu;
    // 0x611bfc: 0x0  nop
    ctx->pc = 0x611bfcu;
    // NOP
}
