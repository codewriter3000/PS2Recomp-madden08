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

// Function: FUN_0057bee8
// Address: 0x57bee8 - 0x57bfcc
void FUN_0057bee8_0x57bee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057bee8_0x57bee8");
#endif

    switch (ctx->pc) {
        case 0x57bf18u: goto label_57bf18;
        case 0x57bf20u: goto label_57bf20;
        case 0x57bf28u: goto label_57bf28;
        case 0x57bf30u: goto label_57bf30;
        case 0x57bf50u: goto label_57bf50;
        case 0x57bf64u: goto label_57bf64;
        case 0x57bf74u: goto label_57bf74;
        case 0x57bfa0u: goto label_57bfa0;
        case 0x57bfa8u: goto label_57bfa8;
        case 0x57bfb0u: goto label_57bfb0;
        case 0x57bfb8u: goto label_57bfb8;
        default: break;
    }

    ctx->pc = 0x57bee8u;

    // 0x57bee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57bee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57beec: 0x93829354  lbu         $v0, -0x6CAC($gp)
    ctx->pc = 0x57beecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939476)));
    // 0x57bef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57bef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57bef4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57bef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57bef8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x57BEF8u;
    {
        const bool branch_taken_0x57bef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57BEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BEF8u;
        // 0x57befc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57bef8) {
            ctx->pc = 0x57BFB8u;
            goto label_57bfb8;
        }
    }
    ctx->pc = 0x57BF00u;
    // 0x57bf00: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x57bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x57bf04: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x57bf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x57bf08: 0x5040002c  beql        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x57BF08u;
    {
        const bool branch_taken_0x57bf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57bf08) {
            ctx->pc = 0x57BF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57BF08u;
            // 0x57bf0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57BFBCu;
            goto label_57bfbc;
        }
    }
    ctx->pc = 0x57BF10u;
    // 0x57bf10: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x57BF10u;
    SET_GPR_U32(ctx, 31, 0x57BF18u);
    ctx->pc = 0x57BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BF10u;
    // 0x57bf14: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x57BF10u, 0x57BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BF18u;
label_57bf18:
    // 0x57bf18: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x57BF18u;
    SET_GPR_U32(ctx, 31, 0x57BF20u);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x57BF18u, 0x57BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BF20u;
label_57bf20:
    // 0x57bf20: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x57BF20u;
    SET_GPR_U32(ctx, 31, 0x57BF28u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x57BF20u, 0x57BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BF28u;
label_57bf28:
    // 0x57bf28: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x57BF28u;
    SET_GPR_U32(ctx, 31, 0x57BF30u);
    ctx->pc = 0x57BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BF28u;
    // 0x57bf2c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x57BF28u, 0x57BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BF30u;
label_57bf30:
    // 0x57bf30: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x57bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x57bf34: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x57bf34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57bf38: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x57BF38u;
    {
        const bool branch_taken_0x57bf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57bf38) {
            ctx->pc = 0x57BF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57BF38u;
            // 0x57bf3c: 0xc600007c  lwc1        $f0, 0x7C($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x57BF7Cu;
            goto label_57bf7c;
        }
    }
    ctx->pc = 0x57BF40u;
    // 0x57bf40: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x57bf40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x57bf44: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57bf44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57bf48: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x57BF48u;
    SET_GPR_U32(ctx, 31, 0x57BF50u);
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x57BF48u, 0x57BF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BF50u;
label_57bf50:
    // 0x57bf50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57bf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bf54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57bf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bf58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57bf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bf5c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x57BF5Cu;
    SET_GPR_U32(ctx, 31, 0x57BF64u);
    ctx->pc = 0x57BF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BF5Cu;
    // 0x57bf60: 0x3c070040  lui         $a3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x57BF5Cu, 0x57BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BF64u;
label_57bf64:
    // 0x57bf64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57bf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bf68: 0x2605007c  addiu       $a1, $s0, 0x7C
    ctx->pc = 0x57bf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x57bf6c: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x57BF6Cu;
    SET_GPR_U32(ctx, 31, 0x57BF74u);
    ctx->pc = 0x57BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BF6Cu;
    // 0x57bf70: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x57BF6Cu, 0x57BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BF74u;
label_57bf74:
    // 0x57bf74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x57BF74u;
    {
        const bool branch_taken_0x57bf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57bf74) {
            ctx->pc = 0x57BF98u;
            goto label_57bf98;
        }
    }
    ctx->pc = 0x57BF7Cu;
label_57bf7c:
    // 0x57bf7c: 0xc6010080  lwc1        $f1, 0x80($s0)
    ctx->pc = 0x57bf7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57bf80: 0xc6020084  lwc1        $f2, 0x84($s0)
    ctx->pc = 0x57bf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57bf84: 0xc6030088  lwc1        $f3, 0x88($s0)
    ctx->pc = 0x57bf84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x57bf88: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x57bf88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x57bf8c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x57bf8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x57bf90: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x57bf90u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x57bf94: 0xe7a3000c  swc1        $f3, 0xC($sp)
    ctx->pc = 0x57bf94u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_57bf98:
    // 0x57bf98: 0xc1f11bc  jal         func_7C46F0
    ctx->pc = 0x57BF98u;
    SET_GPR_U32(ctx, 31, 0x57BFA0u);
    ctx->pc = 0x57BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BF98u;
    // 0x57bf9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C46F0u, 0x57BF98u, 0x57BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BFA0u;
label_57bfa0:
    // 0x57bfa0: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x57BFA0u;
    SET_GPR_U32(ctx, 31, 0x57BFA8u);
    ctx->pc = 0x57BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BFA0u;
    // 0x57bfa4: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x57BFA0u, 0x57BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BFA8u;
label_57bfa8:
    // 0x57bfa8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x57BFA8u;
    SET_GPR_U32(ctx, 31, 0x57BFB0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x57BFA8u, 0x57BFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BFB0u;
label_57bfb0:
    // 0x57bfb0: 0xc1d7cfa  jal         func_75F3E8
    ctx->pc = 0x57BFB0u;
    SET_GPR_U32(ctx, 31, 0x57BFB8u);
    ctx->pc = 0x57BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BFB0u;
    // 0x57bfb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75F3E8u, 0x57BFB0u, 0x57BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BFB8u;
label_57bfb8:
    // 0x57bfb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57bfb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_57bfbc:
    // 0x57bfbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57bfbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bfc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57bfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57bfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x57BFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BFC4u;
        // 0x57bfc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BFCCu;
}
