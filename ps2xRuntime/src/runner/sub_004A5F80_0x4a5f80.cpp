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

// Function: sub_004A5F80
// Address: 0x4a5f80 - 0x4a6050
void sub_004A5F80_0x4a5f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A5F80_0x4a5f80");
#endif

    switch (ctx->pc) {
        case 0x4a5fc0u: goto label_4a5fc0;
        case 0x4a5fd8u: goto label_4a5fd8;
        case 0x4a5fe0u: goto label_4a5fe0;
        case 0x4a5fecu: goto label_4a5fec;
        case 0x4a5ff4u: goto label_4a5ff4;
        case 0x4a5ffcu: goto label_4a5ffc;
        case 0x4a6028u: goto label_4a6028;
        case 0x4a6034u: goto label_4a6034;
        default: break;
    }

    ctx->pc = 0x4a5f80u;

    // 0x4a5f80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4a5f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4a5f84: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4a5f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4a5f88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4a5f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4a5f8c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4a5f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4a5f90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a5f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5f94: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4a5f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4a5f98: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4a5f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4a5f9c: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x4a5f9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x4a5fa0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A5FA0u;
    {
        const bool branch_taken_0x4a5fa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A5FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5FA0u;
        // 0x4a5fa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5fa0) {
            ctx->pc = 0x4A5FB0u;
            goto label_4a5fb0;
        }
    }
    ctx->pc = 0x4A5FA8u;
    // 0x4a5fa8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A5FA8u;
    {
        const bool branch_taken_0x4a5fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a5fa8) {
            ctx->pc = 0x4A5FB8u;
            goto label_4a5fb8;
        }
    }
    ctx->pc = 0x4A5FB0u;
label_4a5fb0:
    // 0x4a5fb0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4A5FB0u;
    {
        const bool branch_taken_0x4a5fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5FB0u;
        // 0x4a5fb4: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5fb0) {
            ctx->pc = 0x4A6034u;
            goto label_4a6034;
        }
    }
    ctx->pc = 0x4A5FB8u;
label_4a5fb8:
    // 0x4a5fb8: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x4A5FB8u;
    SET_GPR_U32(ctx, 31, 0x4A5FC0u);
    ctx->pc = 0x4A5FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5FB8u;
    // 0x4a5fbc: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x4A5FB8u, 0x4A5FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5FC0u;
label_4a5fc0:
    // 0x4a5fc0: 0x8e060060  lw          $a2, 0x60($s0)
    ctx->pc = 0x4a5fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x4a5fc4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x4a5fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4a5fc8: 0x26050170  addiu       $a1, $s0, 0x170
    ctx->pc = 0x4a5fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    // 0x4a5fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a5fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5fd0: 0xc1f109a  jal         func_7C4268
    ctx->pc = 0x4A5FD0u;
    SET_GPR_U32(ctx, 31, 0x4A5FD8u);
    ctx->pc = 0x4A5FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5FD0u;
    // 0x4a5fd4: 0x24c60340  addiu       $a2, $a2, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4268u, 0x4A5FD0u, 0x4A5FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5FD8u;
label_4a5fd8:
    // 0x4a5fd8: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x4A5FD8u;
    SET_GPR_U32(ctx, 31, 0x4A5FE0u);
    ctx->pc = 0x4A5FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5FD8u;
    // 0x4a5fdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x4A5FD8u, 0x4A5FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5FE0u;
label_4a5fe0:
    // 0x4a5fe0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4a5fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a5fe4: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x4A5FE4u;
    SET_GPR_U32(ctx, 31, 0x4A5FECu);
    ctx->pc = 0x4A5FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5FE4u;
    // 0x4a5fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x4A5FE4u, 0x4A5FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5FECu;
label_4a5fec:
    // 0x4a5fec: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x4A5FECu;
    SET_GPR_U32(ctx, 31, 0x4A5FF4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x4A5FECu, 0x4A5FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5FF4u;
label_4a5ff4:
    // 0x4a5ff4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4A5FF4u;
    SET_GPR_U32(ctx, 31, 0x4A5FFCu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4A5FF4u, 0x4A5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5FFCu;
label_4a5ffc:
    // 0x4a5ffc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A5FFCu;
    {
        const bool branch_taken_0x4a5ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5FFCu;
        // 0x4a6000: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5ffc) {
            ctx->pc = 0x4A6018u;
            goto label_4a6018;
        }
    }
    ctx->pc = 0x4A6004u;
    // 0x4a6004: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4a6004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a6008: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4a6008u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4a600c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4a600cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4a6010: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4a6010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4a6014: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4a6014u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_4a6018:
    // 0x4a6018: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x4a6018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4a601c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4a601cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6020: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4A6020u;
    SET_GPR_U32(ctx, 31, 0x4A6028u);
    ctx->pc = 0x4A6024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6020u;
    // 0x4a6024: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4A6020u, 0x4A6028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6028u;
label_4a6028:
    // 0x4a6028: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4a6028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4a602c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4A602Cu;
    SET_GPR_U32(ctx, 31, 0x4A6034u);
    ctx->pc = 0x4A6030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A602Cu;
    // 0x4a6030: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4A602Cu, 0x4A6034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6034u;
label_4a6034:
    // 0x4a6034: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4a6034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a6038: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4a6038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a603c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4a603cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a6040: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4a6040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a6044: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6044u;
        // 0x4a6048: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A604Cu;
    // 0x4a604c: 0x0  nop
    ctx->pc = 0x4a604cu;
    // NOP
}
