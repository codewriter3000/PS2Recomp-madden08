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

// Function: sub_005D3BE8
// Address: 0x5d3be8 - 0x5d3cd0
void sub_005D3BE8_0x5d3be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D3BE8_0x5d3be8");
#endif

    switch (ctx->pc) {
        case 0x5d3c04u: goto label_5d3c04;
        case 0x5d3c14u: goto label_5d3c14;
        case 0x5d3c20u: goto label_5d3c20;
        case 0x5d3c28u: goto label_5d3c28;
        case 0x5d3c38u: goto label_5d3c38;
        case 0x5d3c54u: goto label_5d3c54;
        case 0x5d3c6cu: goto label_5d3c6c;
        case 0x5d3c7cu: goto label_5d3c7c;
        case 0x5d3c84u: goto label_5d3c84;
        case 0x5d3c8cu: goto label_5d3c8c;
        case 0x5d3c94u: goto label_5d3c94;
        case 0x5d3ca0u: goto label_5d3ca0;
        case 0x5d3cacu: goto label_5d3cac;
        case 0x5d3cb4u: goto label_5d3cb4;
        default: break;
    }

    ctx->pc = 0x5d3be8u;

    // 0x5d3be8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d3be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d3bec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d3becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d3bf0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d3bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d3bf4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d3bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d3bf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d3bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d3bfc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D3BFCu;
    SET_GPR_U32(ctx, 31, 0x5D3C04u);
    ctx->pc = 0x5D3C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3BFCu;
    // 0x5d3c00: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D3BFCu, 0x5D3C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C04u;
label_5d3c04:
    // 0x5d3c04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d3c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3c08: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x5d3c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5d3c0c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D3C0Cu;
    SET_GPR_U32(ctx, 31, 0x5D3C14u);
    ctx->pc = 0x5D3C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C0Cu;
    // 0x5d3c10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D3C0Cu, 0x5D3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C14u;
label_5d3c14:
    // 0x5d3c14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d3c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3c18: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D3C18u;
    SET_GPR_U32(ctx, 31, 0x5D3C20u);
    ctx->pc = 0x5D3C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C18u;
    // 0x5d3c1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D3C18u, 0x5D3C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C20u;
label_5d3c20:
    // 0x5d3c20: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D3C20u;
    SET_GPR_U32(ctx, 31, 0x5D3C28u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D3C20u, 0x5D3C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C28u;
label_5d3c28:
    // 0x5d3c28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d3c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3c2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d3c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3c30: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D3C30u;
    SET_GPR_U32(ctx, 31, 0x5D3C38u);
    ctx->pc = 0x5D3C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C30u;
    // 0x5d3c34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D3C30u, 0x5D3C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C38u;
label_5d3c38:
    // 0x5d3c38: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x5d3c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5d3c3c: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d3c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d3c40: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d3c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d3c44: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d3c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d3c48: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d3c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d3c4c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D3C4Cu;
    SET_GPR_U32(ctx, 31, 0x5D3C54u);
    ctx->pc = 0x5D3C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C4Cu;
    // 0x5d3c50: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D3C4Cu, 0x5D3C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C54u;
label_5d3c54:
    // 0x5d3c54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5d3c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3c58: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d3c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3c5c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d3c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d3c60: 0x24c701b0  addiu       $a3, $a2, 0x1B0
    ctx->pc = 0x5d3c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    // 0x5d3c64: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D3C64u;
    SET_GPR_U32(ctx, 31, 0x5D3C6Cu);
    ctx->pc = 0x5D3C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C64u;
    // 0x5d3c68: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D3C64u, 0x5D3C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C6Cu;
label_5d3c6c:
    // 0x5d3c6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5d3c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d3c70: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5d3c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d3c74: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5D3C74u;
    SET_GPR_U32(ctx, 31, 0x5D3C7Cu);
    ctx->pc = 0x5D3C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C74u;
    // 0x5d3c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5D3C74u, 0x5D3C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C7Cu;
label_5d3c7c:
    // 0x5d3c7c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5D3C7Cu;
    SET_GPR_U32(ctx, 31, 0x5D3C84u);
    ctx->pc = 0x5D3C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C7Cu;
    // 0x5d3c80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5D3C7Cu, 0x5D3C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C84u;
label_5d3c84:
    // 0x5d3c84: 0xc154890  jal         func_552240
    ctx->pc = 0x5D3C84u;
    SET_GPR_U32(ctx, 31, 0x5D3C8Cu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5D3C84u, 0x5D3C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C8Cu;
label_5d3c8c:
    // 0x5d3c8c: 0xc175fac  jal         func_5D7EB0
    ctx->pc = 0x5D3C8Cu;
    SET_GPR_U32(ctx, 31, 0x5D3C94u);
    ctx->pc = 0x5D3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C8Cu;
    // 0x5d3c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7EB0u, 0x5D3C8Cu, 0x5D3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3C94u;
label_5d3c94:
    // 0x5d3c94: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5d3c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d3c98: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D3C98u;
    SET_GPR_U32(ctx, 31, 0x5D3CA0u);
    ctx->pc = 0x5D3C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3C98u;
    // 0x5d3c9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D3C98u, 0x5D3CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3CA0u;
label_5d3ca0:
    // 0x5d3ca0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5d3ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5d3ca4: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x5D3CA4u;
    SET_GPR_U32(ctx, 31, 0x5D3CACu);
    ctx->pc = 0x5D3CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3CA4u;
    // 0x5d3ca8: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x5D3CA4u, 0x5D3CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3CACu;
label_5d3cac:
    // 0x5d3cac: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x5D3CACu;
    SET_GPR_U32(ctx, 31, 0x5D3CB4u);
    ctx->pc = 0x5D3CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3CACu;
    // 0x5d3cb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x5D3CACu, 0x5D3CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3CB4u;
label_5d3cb4:
    // 0x5d3cb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d3cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d3cb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d3cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d3cbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d3cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d3cc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d3cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d3cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D3CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D3CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3CC4u;
        // 0x5d3cc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D3CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D3CCCu;
    // 0x5d3ccc: 0x0  nop
    ctx->pc = 0x5d3cccu;
    // NOP
}
