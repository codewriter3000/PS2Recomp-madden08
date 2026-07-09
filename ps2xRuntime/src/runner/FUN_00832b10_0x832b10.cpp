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

// Function: FUN_00832b10
// Address: 0x832b10 - 0x832c00
void FUN_00832b10_0x832b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00832b10_0x832b10");
#endif

    switch (ctx->pc) {
        case 0x832b48u: goto label_832b48;
        case 0x832b74u: goto label_832b74;
        case 0x832bb8u: goto label_832bb8;
        case 0x832bccu: goto label_832bcc;
        case 0x832be0u: goto label_832be0;
        case 0x832bf0u: goto label_832bf0;
        default: break;
    }

    ctx->pc = 0x832b10u;

    // 0x832b10: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x832b10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x832b14: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x832b14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x832b18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x832b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832b1c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x832b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x832b20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x832b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x832b24: 0x3c023f49  lui         $v0, 0x3F49
    ctx->pc = 0x832b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16201 << 16));
    // 0x832b28: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x832b28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x832b2c: 0x34420fd8  ori         $v0, $v0, 0xFD8
    ctx->pc = 0x832b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4056);
    // 0x832b30: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x832b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x832b34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x832B34u;
    {
        const bool branch_taken_0x832b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B34u;
        // 0x832b38: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832b34) {
            ctx->pc = 0x832B50u;
            goto label_832b50;
        }
    }
    ctx->pc = 0x832B3Cu;
    // 0x832b3c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x832b3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x832b40: 0xc20d792  jal         func_835E48
    ctx->pc = 0x832B40u;
    SET_GPR_U32(ctx, 31, 0x832B48u);
    ctx->pc = 0x832B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832B40u;
    // 0x832b44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x835E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x835E48u, 0x832B40u, 0x832B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832B48u;
label_832b48:
    // 0x832b48: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x832B48u;
    {
        const bool branch_taken_0x832b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B48u;
        // 0x832b4c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832b48) {
            ctx->pc = 0x832BF8u;
            goto label_832bf8;
        }
    }
    ctx->pc = 0x832B50u;
label_832b50:
    // 0x832b50: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x832b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x832b54: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x832b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x832b58: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x832b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x832b5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x832B5Cu;
    {
        const bool branch_taken_0x832b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x832b5c) {
            ctx->pc = 0x832B6Cu;
            goto label_832b6c;
        }
    }
    ctx->pc = 0x832B64u;
    // 0x832b64: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x832B64u;
    {
        const bool branch_taken_0x832b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B64u;
        // 0x832b68: 0x460c6001  sub.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832b64) {
            ctx->pc = 0x832BF4u;
            goto label_832bf4;
        }
    }
    ctx->pc = 0x832B6Cu;
label_832b6c:
    // 0x832b6c: 0xc20d3f0  jal         func_834FC0
    ctx->pc = 0x832B6Cu;
    SET_GPR_U32(ctx, 31, 0x832B74u);
    ctx->pc = 0x832B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832B6Cu;
    // 0x832b70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x834FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834FC0u, 0x832B6Cu, 0x832B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832B74u;
label_832b74:
    // 0x832b74: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x832b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x832b78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x832b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832b7c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x832B7Cu;
    {
        const bool branch_taken_0x832b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x832B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B7Cu;
        // 0x832b80: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832b7c) {
            ctx->pc = 0x832BC0u;
            goto label_832bc0;
        }
    }
    ctx->pc = 0x832B84u;
    // 0x832b84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x832B84u;
    {
        const bool branch_taken_0x832b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x832B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B84u;
        // 0x832b88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832b84) {
            ctx->pc = 0x832B9Cu;
            goto label_832b9c;
        }
    }
    ctx->pc = 0x832B8Cu;
    // 0x832b8c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x832B8Cu;
    {
        const bool branch_taken_0x832b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x832B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B8Cu;
        // 0x832b90: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x832b8c) {
            ctx->pc = 0x832BACu;
            goto label_832bac;
        }
    }
    ctx->pc = 0x832B94u;
    // 0x832b94: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x832B94u;
    {
        const bool branch_taken_0x832b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x832b94) {
            ctx->pc = 0x832BE8u;
            goto label_832be8;
        }
    }
    ctx->pc = 0x832B9Cu;
label_832b9c:
    // 0x832b9c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x832B9Cu;
    {
        const bool branch_taken_0x832b9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x832BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B9Cu;
        // 0x832ba0: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x832b9c) {
            ctx->pc = 0x832BD4u;
            goto label_832bd4;
        }
    }
    ctx->pc = 0x832BA4u;
    // 0x832ba4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x832BA4u;
    {
        const bool branch_taken_0x832ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x832ba4) {
            ctx->pc = 0x832BE8u;
            goto label_832be8;
        }
    }
    ctx->pc = 0x832BACu;
label_832bac:
    // 0x832bac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x832bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832bb0: 0xc20d792  jal         func_835E48
    ctx->pc = 0x832BB0u;
    SET_GPR_U32(ctx, 31, 0x832BB8u);
    ctx->pc = 0x832BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832BB0u;
    // 0x832bb4: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x835E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x835E48u, 0x832BB0u, 0x832BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832BB8u;
label_832bb8:
    // 0x832bb8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x832BB8u;
    {
        const bool branch_taken_0x832bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832BB8u;
        // 0x832bbc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832bb8) {
            ctx->pc = 0x832BF8u;
            goto label_832bf8;
        }
    }
    ctx->pc = 0x832BC0u;
label_832bc0:
    // 0x832bc0: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x832bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x832bc4: 0xc20d4e8  jal         func_8353A0
    ctx->pc = 0x832BC4u;
    SET_GPR_U32(ctx, 31, 0x832BCCu);
    ctx->pc = 0x832BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832BC4u;
    // 0x832bc8: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8353A0u, 0x832BC4u, 0x832BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832BCCu;
label_832bcc:
    // 0x832bcc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x832BCCu;
    {
        const bool branch_taken_0x832bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832BCCu;
        // 0x832bd0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832bcc) {
            ctx->pc = 0x832BF8u;
            goto label_832bf8;
        }
    }
    ctx->pc = 0x832BD4u;
label_832bd4:
    // 0x832bd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x832bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832bd8: 0xc20d792  jal         func_835E48
    ctx->pc = 0x832BD8u;
    SET_GPR_U32(ctx, 31, 0x832BE0u);
    ctx->pc = 0x832BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832BD8u;
    // 0x832bdc: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x835E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x835E48u, 0x832BD8u, 0x832BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832BE0u;
label_832be0:
    // 0x832be0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x832BE0u;
    {
        const bool branch_taken_0x832be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832BE0u;
        // 0x832be4: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832be0) {
            ctx->pc = 0x832BF4u;
            goto label_832bf4;
        }
    }
    ctx->pc = 0x832BE8u;
label_832be8:
    // 0x832be8: 0xc20d4e8  jal         func_8353A0
    ctx->pc = 0x832BE8u;
    SET_GPR_U32(ctx, 31, 0x832BF0u);
    ctx->pc = 0x832BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832BE8u;
    // 0x832bec: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8353A0u, 0x832BE8u, 0x832BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832BF0u;
label_832bf0:
    // 0x832bf0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x832bf0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_832bf4:
    // 0x832bf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x832bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_832bf8:
    // 0x832bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x832BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832BF8u;
        // 0x832bfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832C00u;
}
