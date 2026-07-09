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

// Function: sub_00609DD8
// Address: 0x609dd8 - 0x609ef0
void sub_00609DD8_0x609dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00609DD8_0x609dd8");
#endif

    switch (ctx->pc) {
        case 0x609e1cu: goto label_609e1c;
        case 0x609e40u: goto label_609e40;
        case 0x609e58u: goto label_609e58;
        case 0x609e6cu: goto label_609e6c;
        case 0x609e84u: goto label_609e84;
        case 0x609e90u: goto label_609e90;
        case 0x609eacu: goto label_609eac;
        case 0x609ec8u: goto label_609ec8;
        default: break;
    }

    ctx->pc = 0x609dd8u;

    // 0x609dd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x609dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x609ddc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x609ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x609de0: 0x8cc62870  lw          $a2, 0x2870($a2)
    ctx->pc = 0x609de0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912870u));
    // 0x609de4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x609de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x609de8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x609de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x609dec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x609decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x609df0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x609df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609df4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x609df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x609df8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x609df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x609dfc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x609dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x609e00: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x609e00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x609e04: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x609e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x609e08: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x609E08u;
    {
        const bool branch_taken_0x609e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x609E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609E08u;
        // 0x609e0c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609e08) {
            ctx->pc = 0x609EC8u;
            goto label_609ec8;
        }
    }
    ctx->pc = 0x609E10u;
    // 0x609e10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x609e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e14: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x609E14u;
    SET_GPR_U32(ctx, 31, 0x609E1Cu);
    ctx->pc = 0x609E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609E14u;
    // 0x609e18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x609E14u, 0x609E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609E1Cu;
label_609e1c:
    // 0x609e1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x609e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x609e20: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x609E20u;
    {
        const bool branch_taken_0x609e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x609E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609E20u;
        // 0x609e24: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609e20) {
            ctx->pc = 0x609EC8u;
            goto label_609ec8;
        }
    }
    ctx->pc = 0x609E28u;
    // 0x609e28: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x609e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x609e2c: 0x24a503e8  addiu       $a1, $a1, 0x3E8
    ctx->pc = 0x609e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
    // 0x609e30: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x609e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x609e34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x609e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x609e38: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x609E38u;
    SET_GPR_U32(ctx, 31, 0x609E40u);
    ctx->pc = 0x609E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609E38u;
    // 0x609e3c: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x609E38u, 0x609E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609E40u;
label_609e40:
    // 0x609e40: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x609e40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x609e44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x609e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x609e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x609e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e50: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x609E50u;
    SET_GPR_U32(ctx, 31, 0x609E58u);
    ctx->pc = 0x609E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609E50u;
    // 0x609e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x609E50u, 0x609E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609E58u;
label_609e58:
    // 0x609e58: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x609e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x609e5c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x609e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x609e60: 0x24a503f8  addiu       $a1, $a1, 0x3F8
    ctx->pc = 0x609e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1016));
    // 0x609e64: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x609E64u;
    SET_GPR_U32(ctx, 31, 0x609E6Cu);
    ctx->pc = 0x609E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609E64u;
    // 0x609e68: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x609E64u, 0x609E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609E6Cu;
label_609e6c:
    // 0x609e6c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x609e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x609e70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x609e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x609e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x609e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e7c: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x609E7Cu;
    SET_GPR_U32(ctx, 31, 0x609E84u);
    ctx->pc = 0x609E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609E7Cu;
    // 0x609e80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x609E7Cu, 0x609E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609E84u;
label_609e84:
    // 0x609e84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x609e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609e88: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x609E88u;
    SET_GPR_U32(ctx, 31, 0x609E90u);
    ctx->pc = 0x609E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609E88u;
    // 0x609e8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x609E88u, 0x609E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609E90u;
label_609e90:
    // 0x609e90: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x609e90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609e94: 0x0  nop
    ctx->pc = 0x609e94u;
    // NOP
    // 0x609e98: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x609E98u;
    {
        const bool branch_taken_0x609e98 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x609E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609E98u;
        // 0x609e9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609e98) {
            ctx->pc = 0x609EBCu;
            goto label_609ebc;
        }
    }
    ctx->pc = 0x609EA0u;
    // 0x609ea0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x609ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609ea4: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x609EA4u;
    SET_GPR_U32(ctx, 31, 0x609EACu);
    ctx->pc = 0x609EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609EA4u;
    // 0x609ea8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x609EA4u, 0x609EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609EACu;
label_609eac:
    // 0x609eac: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x609eacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609eb0: 0x0  nop
    ctx->pc = 0x609eb0u;
    // NOP
    // 0x609eb4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x609EB4u;
    {
        const bool branch_taken_0x609eb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x609EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609EB4u;
        // 0x609eb8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609eb4) {
            ctx->pc = 0x609EC8u;
            goto label_609ec8;
        }
    }
    ctx->pc = 0x609EBCu;
label_609ebc:
    // 0x609ebc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x609ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609ec0: 0xc1487f0  jal         func_521FC0
    ctx->pc = 0x609EC0u;
    SET_GPR_U32(ctx, 31, 0x609EC8u);
    ctx->pc = 0x609EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609EC0u;
    // 0x609ec4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FC0u, 0x609EC0u, 0x609EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609EC8u;
label_609ec8:
    // 0x609ec8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x609ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x609ecc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x609eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x609ed0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x609ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x609ed4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x609ed4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x609ed8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x609ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x609edc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x609edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x609ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x609EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x609EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609EE0u;
        // 0x609ee4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x609EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609EE8u;
    // 0x609ee8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x609ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x609eec: 0x0  nop
    ctx->pc = 0x609eecu;
    // NOP
}
