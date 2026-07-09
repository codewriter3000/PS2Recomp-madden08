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

// Function: FUN_00832a28
// Address: 0x832a28 - 0x832b10
void FUN_00832a28_0x832a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00832a28_0x832a28");
#endif

    switch (ctx->pc) {
        case 0x832a60u: goto label_832a60;
        case 0x832a8cu: goto label_832a8c;
        case 0x832accu: goto label_832acc;
        case 0x832ae4u: goto label_832ae4;
        case 0x832af4u: goto label_832af4;
        case 0x832b04u: goto label_832b04;
        default: break;
    }

    ctx->pc = 0x832a28u;

    // 0x832a28: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x832a28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x832a2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x832a2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x832a30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x832a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832a34: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x832a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x832a38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x832a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x832a3c: 0x3c023f49  lui         $v0, 0x3F49
    ctx->pc = 0x832a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16201 << 16));
    // 0x832a40: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x832a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x832a44: 0x34420fd8  ori         $v0, $v0, 0xFD8
    ctx->pc = 0x832a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4056);
    // 0x832a48: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x832a48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x832a4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x832A4Cu;
    {
        const bool branch_taken_0x832a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832A4Cu;
        // 0x832a50: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832a4c) {
            ctx->pc = 0x832A68u;
            goto label_832a68;
        }
    }
    ctx->pc = 0x832A54u;
    // 0x832a54: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x832a54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x832a58: 0xc20d4e8  jal         func_8353A0
    ctx->pc = 0x832A58u;
    SET_GPR_U32(ctx, 31, 0x832A60u);
    ctx->pc = 0x8353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8353A0u, 0x832A58u, 0x832A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832A60u;
label_832a60:
    // 0x832a60: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x832A60u;
    {
        const bool branch_taken_0x832a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832A60u;
        // 0x832a64: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832a60) {
            ctx->pc = 0x832B08u;
            goto label_832b08;
        }
    }
    ctx->pc = 0x832A68u;
label_832a68:
    // 0x832a68: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x832a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x832a6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x832a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x832a70: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x832a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x832a74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x832A74u;
    {
        const bool branch_taken_0x832a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x832a74) {
            ctx->pc = 0x832A84u;
            goto label_832a84;
        }
    }
    ctx->pc = 0x832A7Cu;
    // 0x832a7c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x832A7Cu;
    {
        const bool branch_taken_0x832a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832A7Cu;
        // 0x832a80: 0x460c6001  sub.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832a7c) {
            ctx->pc = 0x832B04u;
            goto label_832b04;
        }
    }
    ctx->pc = 0x832A84u;
label_832a84:
    // 0x832a84: 0xc20d3f0  jal         func_834FC0
    ctx->pc = 0x832A84u;
    SET_GPR_U32(ctx, 31, 0x832A8Cu);
    ctx->pc = 0x832A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832A84u;
    // 0x832a88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x834FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834FC0u, 0x832A84u, 0x832A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832A8Cu;
label_832a8c:
    // 0x832a8c: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x832a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x832a90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x832a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832a94: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x832A94u;
    {
        const bool branch_taken_0x832a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x832A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832A94u;
        // 0x832a98: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832a94) {
            ctx->pc = 0x832AD4u;
            goto label_832ad4;
        }
    }
    ctx->pc = 0x832A9Cu;
    // 0x832a9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x832A9Cu;
    {
        const bool branch_taken_0x832a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x832AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832A9Cu;
        // 0x832aa0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832a9c) {
            ctx->pc = 0x832AB4u;
            goto label_832ab4;
        }
    }
    ctx->pc = 0x832AA4u;
    // 0x832aa4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x832AA4u;
    {
        const bool branch_taken_0x832aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x832AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832AA4u;
        // 0x832aa8: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x832aa4) {
            ctx->pc = 0x832AC4u;
            goto label_832ac4;
        }
    }
    ctx->pc = 0x832AACu;
    // 0x832aac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x832AACu;
    {
        const bool branch_taken_0x832aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832AACu;
        // 0x832ab0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832aac) {
            ctx->pc = 0x832AFCu;
            goto label_832afc;
        }
    }
    ctx->pc = 0x832AB4u;
label_832ab4:
    // 0x832ab4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x832AB4u;
    {
        const bool branch_taken_0x832ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x832AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832AB4u;
        // 0x832ab8: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x832ab4) {
            ctx->pc = 0x832AECu;
            goto label_832aec;
        }
    }
    ctx->pc = 0x832ABCu;
    // 0x832abc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x832ABCu;
    {
        const bool branch_taken_0x832abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832ABCu;
        // 0x832ac0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832abc) {
            ctx->pc = 0x832AFCu;
            goto label_832afc;
        }
    }
    ctx->pc = 0x832AC4u;
label_832ac4:
    // 0x832ac4: 0xc20d4e8  jal         func_8353A0
    ctx->pc = 0x832AC4u;
    SET_GPR_U32(ctx, 31, 0x832ACCu);
    ctx->pc = 0x832AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832AC4u;
    // 0x832ac8: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8353A0u, 0x832AC4u, 0x832ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832ACCu;
label_832acc:
    // 0x832acc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x832ACCu;
    {
        const bool branch_taken_0x832acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832ACCu;
        // 0x832ad0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832acc) {
            ctx->pc = 0x832B08u;
            goto label_832b08;
        }
    }
    ctx->pc = 0x832AD4u;
label_832ad4:
    // 0x832ad4: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x832ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x832ad8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x832ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832adc: 0xc20d792  jal         func_835E48
    ctx->pc = 0x832ADCu;
    SET_GPR_U32(ctx, 31, 0x832AE4u);
    ctx->pc = 0x832AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832ADCu;
    // 0x832ae0: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x835E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x835E48u, 0x832ADCu, 0x832AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832AE4u;
label_832ae4:
    // 0x832ae4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x832AE4u;
    {
        const bool branch_taken_0x832ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832AE4u;
        // 0x832ae8: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832ae4) {
            ctx->pc = 0x832B04u;
            goto label_832b04;
        }
    }
    ctx->pc = 0x832AECu;
label_832aec:
    // 0x832aec: 0xc20d4e8  jal         func_8353A0
    ctx->pc = 0x832AECu;
    SET_GPR_U32(ctx, 31, 0x832AF4u);
    ctx->pc = 0x832AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832AECu;
    // 0x832af0: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8353A0u, 0x832AECu, 0x832AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832AF4u;
label_832af4:
    // 0x832af4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x832AF4u;
    {
        const bool branch_taken_0x832af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832AF4u;
        // 0x832af8: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832af4) {
            ctx->pc = 0x832B04u;
            goto label_832b04;
        }
    }
    ctx->pc = 0x832AFCu;
label_832afc:
    // 0x832afc: 0xc20d792  jal         func_835E48
    ctx->pc = 0x832AFCu;
    SET_GPR_U32(ctx, 31, 0x832B04u);
    ctx->pc = 0x832B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832AFCu;
    // 0x832b00: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x835E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x835E48u, 0x832AFCu, 0x832B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832B04u;
label_832b04:
    // 0x832b04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x832b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_832b08:
    // 0x832b08: 0x3e00008  jr          $ra
    ctx->pc = 0x832B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832B08u;
        // 0x832b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832B10u;
}
