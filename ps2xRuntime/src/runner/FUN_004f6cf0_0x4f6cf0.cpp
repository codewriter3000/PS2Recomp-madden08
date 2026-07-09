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

// Function: FUN_004f6cf0
// Address: 0x4f6cf0 - 0x4f6e08
void FUN_004f6cf0_0x4f6cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f6cf0_0x4f6cf0");
#endif

    switch (ctx->pc) {
        case 0x4f6d24u: goto label_4f6d24;
        case 0x4f6d34u: goto label_4f6d34;
        case 0x4f6d50u: goto label_4f6d50;
        case 0x4f6d58u: goto label_4f6d58;
        case 0x4f6d74u: goto label_4f6d74;
        case 0x4f6d90u: goto label_4f6d90;
        case 0x4f6d9cu: goto label_4f6d9c;
        case 0x4f6dacu: goto label_4f6dac;
        case 0x4f6db4u: goto label_4f6db4;
        default: break;
    }

    ctx->pc = 0x4f6cf0u;

    // 0x4f6cf0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4f6cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4f6cf4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4f6cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4f6cf8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4f6cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4f6cfc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4f6cfcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d00: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4f6d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4f6d04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4f6d04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d08: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4f6d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4f6d0c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4f6d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4f6d10: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4f6d10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4f6d14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4f6d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4f6d18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4f6d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4f6d1c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F6D1Cu;
    SET_GPR_U32(ctx, 31, 0x4F6D24u);
    ctx->pc = 0x4F6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6D1Cu;
    // 0x4f6d20: 0x241500ff  addiu       $s5, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F6D1Cu, 0x4F6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6D24u;
label_4f6d24:
    // 0x4f6d24: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4f6d24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f6d28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f6d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d2c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4F6D2Cu;
    SET_GPR_U32(ctx, 31, 0x4F6D34u);
    ctx->pc = 0x4F6D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6D2Cu;
    // 0x4f6d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4F6D2Cu, 0x4F6D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6D34u;
label_4f6d34:
    // 0x4f6d34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f6d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f6d38: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x4f6d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x4f6d3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4f6d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4f6d40: 0x24636560  addiu       $v1, $v1, 0x6560
    ctx->pc = 0x4f6d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25952));
    // 0x4f6d44: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x4f6d44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f6d48: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x4f6d48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f6d4c: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x4f6d4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4f6d50:
    // 0x4f6d50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F6D50u;
    SET_GPR_U32(ctx, 31, 0x4F6D58u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F6D50u, 0x4F6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6D58u;
label_4f6d58:
    // 0x4f6d58: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4f6d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4f6d5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f6d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d60: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4f6d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4f6d64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d68: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x4f6d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4f6d6c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4F6D6Cu;
    SET_GPR_U32(ctx, 31, 0x4F6D74u);
    ctx->pc = 0x4F6D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6D6Cu;
    // 0x4f6d70: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4F6D6Cu, 0x4F6D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6D74u;
label_4f6d74:
    // 0x4f6d74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f6d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d78: 0x12150012  beq         $s0, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F6D78u;
    {
        const bool branch_taken_0x4f6d78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x4F6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6D78u;
        // 0x4f6d7c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6d78) {
            ctx->pc = 0x4F6DC4u;
            goto label_4f6dc4;
        }
    }
    ctx->pc = 0x4F6D80u;
    // 0x4f6d80: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F6D80u;
    {
        const bool branch_taken_0x4f6d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6D80u;
        // 0x4f6d84: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6d80) {
            ctx->pc = 0x4F6DC8u;
            goto label_4f6dc8;
        }
    }
    ctx->pc = 0x4F6D88u;
    // 0x4f6d88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F6D88u;
    SET_GPR_U32(ctx, 31, 0x4F6D90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F6D88u, 0x4F6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6D90u;
label_4f6d90:
    // 0x4f6d90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f6d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6d94: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F6D94u;
    SET_GPR_U32(ctx, 31, 0x4F6D9Cu);
    ctx->pc = 0x4F6D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6D94u;
    // 0x4f6d98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F6D94u, 0x4F6D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6D9Cu;
label_4f6d9c:
    // 0x4f6d9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f6d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6da0: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4f6da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4f6da4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F6DA4u;
    SET_GPR_U32(ctx, 31, 0x4F6DACu);
    ctx->pc = 0x4F6DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6DA4u;
    // 0x4f6da8: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F6DA4u, 0x4F6DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6DACu;
label_4f6dac:
    // 0x4f6dac: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F6DACu;
    SET_GPR_U32(ctx, 31, 0x4F6DB4u);
    ctx->pc = 0x4F6DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6DACu;
    // 0x4f6db0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F6DACu, 0x4F6DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6DB4u;
label_4f6db4:
    // 0x4f6db4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f6db4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f6db8: 0x0  nop
    ctx->pc = 0x4f6db8u;
    // NOP
    // 0x4f6dbc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4F6DBCu;
    {
        const bool branch_taken_0x4f6dbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f6dbc) {
            ctx->pc = 0x4F6DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6DBCu;
            // 0x4f6dc0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6DC4u;
            goto label_4f6dc4;
        }
    }
    ctx->pc = 0x4F6DC4u;
label_4f6dc4:
    // 0x4f6dc4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4f6dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4f6dc8:
    // 0x4f6dc8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4f6dc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f6dcc: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x4f6dccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f6dd0: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x4F6DD0u;
    {
        const bool branch_taken_0x4f6dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F6DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6DD0u;
        // 0x4f6dd4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6dd0) {
            ctx->pc = 0x4F6D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f6d50;
        }
    }
    ctx->pc = 0x4F6DD8u;
    // 0x4f6dd8: 0x0  nop
    ctx->pc = 0x4f6dd8u;
    // NOP
    // 0x4f6ddc: 0x0  nop
    ctx->pc = 0x4f6ddcu;
    // NOP
    // 0x4f6de0: 0x46140004  c1          0x140004
    ctx->pc = 0x4f6de0u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x4f6de4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4f6de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f6de8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4f6de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f6dec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4f6decu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f6df0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4f6df0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f6df4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4f6df4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f6df8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4f6df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f6dfc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4f6dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f6e00: 0x3e00008  jr          $ra
    ctx->pc = 0x4F6E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6E00u;
        // 0x4f6e04: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6E08u;
}
