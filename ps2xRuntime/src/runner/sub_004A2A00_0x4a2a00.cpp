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

// Function: sub_004A2A00
// Address: 0x4a2a00 - 0x4a2ac0
void sub_004A2A00_0x4a2a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A2A00_0x4a2a00");
#endif

    switch (ctx->pc) {
        case 0x4a2a18u: goto label_4a2a18;
        case 0x4a2a28u: goto label_4a2a28;
        case 0x4a2a30u: goto label_4a2a30;
        case 0x4a2a48u: goto label_4a2a48;
        case 0x4a2a54u: goto label_4a2a54;
        case 0x4a2a5cu: goto label_4a2a5c;
        case 0x4a2a6cu: goto label_4a2a6c;
        case 0x4a2a74u: goto label_4a2a74;
        case 0x4a2a9cu: goto label_4a2a9c;
        case 0x4a2aa8u: goto label_4a2aa8;
        default: break;
    }

    ctx->pc = 0x4a2a00u;

    // 0x4a2a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a2a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a2a04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a2a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a2a08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a2a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a2a0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a2a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a2a10: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A2A10u;
    SET_GPR_U32(ctx, 31, 0x4A2A18u);
    ctx->pc = 0x4A2A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A10u;
    // 0x4a2a14: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A2A10u, 0x4A2A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A18u;
label_4a2a18:
    // 0x4a2a18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a2a18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2a1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a2a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2a20: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A2A20u;
    SET_GPR_U32(ctx, 31, 0x4A2A28u);
    ctx->pc = 0x4A2A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A20u;
    // 0x4a2a24: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A2A20u, 0x4A2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A28u;
label_4a2a28:
    // 0x4a2a28: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A2A28u;
    SET_GPR_U32(ctx, 31, 0x4A2A30u);
    ctx->pc = 0x4A2A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A28u;
    // 0x4a2a2c: 0x921100e0  lbu         $s1, 0xE0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A2A28u, 0x4A2A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A30u;
label_4a2a30:
    // 0x4a2a30: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A2A30u;
    {
        const bool branch_taken_0x4a2a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2a30) {
            ctx->pc = 0x4A2A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2A30u;
            // 0x4a2a34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2AACu;
            goto label_4a2aac;
        }
    }
    ctx->pc = 0x4A2A38u;
    // 0x4a2a38: 0x5220001c  beql        $s1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4A2A38u;
    {
        const bool branch_taken_0x4a2a38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a2a38) {
            ctx->pc = 0x4A2A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2A38u;
            // 0x4a2a3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2AACu;
            goto label_4a2aac;
        }
    }
    ctx->pc = 0x4A2A40u;
    // 0x4a2a40: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x4A2A40u;
    SET_GPR_U32(ctx, 31, 0x4A2A48u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x4A2A40u, 0x4A2A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A48u;
label_4a2a48:
    // 0x4a2a48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a2a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2a4c: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x4A2A4Cu;
    SET_GPR_U32(ctx, 31, 0x4A2A54u);
    ctx->pc = 0x4A2A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A4Cu;
    // 0x4a2a50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x4A2A4Cu, 0x4A2A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A54u;
label_4a2a54:
    // 0x4a2a54: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x4A2A54u;
    SET_GPR_U32(ctx, 31, 0x4A2A5Cu);
    ctx->pc = 0x4A2A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A54u;
    // 0x4a2a58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x4A2A54u, 0x4A2A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A5Cu;
label_4a2a5c:
    // 0x4a2a5c: 0x8e1000ec  lw          $s0, 0xEC($s0)
    ctx->pc = 0x4a2a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x4a2a60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a2a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2a64: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4A2A64u;
    SET_GPR_U32(ctx, 31, 0x4A2A6Cu);
    ctx->pc = 0x4A2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A64u;
    // 0x4a2a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4A2A64u, 0x4A2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A6Cu;
label_4a2a6c:
    // 0x4a2a6c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4A2A6Cu;
    SET_GPR_U32(ctx, 31, 0x4A2A74u);
    ctx->pc = 0x4A2A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A6Cu;
    // 0x4a2a70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4A2A6Cu, 0x4A2A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A74u;
label_4a2a74:
    // 0x4a2a74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4a2a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2a78: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x4a2a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4a2a7c: 0xac430104  sw          $v1, 0x104($v0)
    ctx->pc = 0x4a2a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 3));
    // 0x4a2a80: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4a2a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a2a84: 0xe44000f8  swc1        $f0, 0xF8($v0)
    ctx->pc = 0x4a2a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 248), bits); }
    // 0x4a2a88: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4a2a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a2a8c: 0xe44100fc  swc1        $f1, 0xFC($v0)
    ctx->pc = 0x4a2a8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 252), bits); }
    // 0x4a2a90: 0xc60001b8  lwc1        $f0, 0x1B8($s0)
    ctx->pc = 0x4a2a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a2a94: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4A2A94u;
    SET_GPR_U32(ctx, 31, 0x4A2A9Cu);
    ctx->pc = 0x4A2A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2A94u;
    // 0x4a2a98: 0xe4400100  swc1        $f0, 0x100($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4A2A94u, 0x4A2A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2A9Cu;
label_4a2a9c:
    // 0x4a2a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a2a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2aa0: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x4A2AA0u;
    SET_GPR_U32(ctx, 31, 0x4A2AA8u);
    ctx->pc = 0x4A2AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2AA0u;
    // 0x4a2aa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x4A2AA0u, 0x4A2AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2AA8u;
label_4a2aa8:
    // 0x4a2aa8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a2aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4a2aac:
    // 0x4a2aac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a2aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2ab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a2ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2AB4u;
        // 0x4a2ab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2ABCu;
    // 0x4a2abc: 0x0  nop
    ctx->pc = 0x4a2abcu;
    // NOP
}
