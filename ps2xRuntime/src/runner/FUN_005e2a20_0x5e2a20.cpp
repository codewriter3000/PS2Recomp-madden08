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

// Function: FUN_005e2a20
// Address: 0x5e2a20 - 0x5e2af8
void FUN_005e2a20_0x5e2a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2a20_0x5e2a20");
#endif

    switch (ctx->pc) {
        case 0x5e2a4cu: goto label_5e2a4c;
        case 0x5e2a58u: goto label_5e2a58;
        case 0x5e2a7cu: goto label_5e2a7c;
        case 0x5e2a84u: goto label_5e2a84;
        case 0x5e2a90u: goto label_5e2a90;
        case 0x5e2aa8u: goto label_5e2aa8;
        case 0x5e2ad0u: goto label_5e2ad0;
        case 0x5e2ad8u: goto label_5e2ad8;
        default: break;
    }

    ctx->pc = 0x5e2a20u;

    // 0x5e2a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e2a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e2a24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e2a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e2a28: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x5e2a28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5e2a2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5e2a2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2a30: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5e2a30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5e2a34: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5e2a34u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5e2a38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e2a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e2a3c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5e2a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5e2a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e2a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e2a44: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2A44u;
    SET_GPR_U32(ctx, 31, 0x5E2A4Cu);
    ctx->pc = 0x5E2A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2A44u;
    // 0x5e2a48: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2A44u, 0x5E2A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2A4Cu;
label_5e2a4c:
    // 0x5e2a4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e2a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2a50: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2A50u;
    SET_GPR_U32(ctx, 31, 0x5E2A58u);
    ctx->pc = 0x5E2A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2A50u;
    // 0x5e2a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2A50u, 0x5E2A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2A58u;
label_5e2a58:
    // 0x5e2a58: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x5e2a58u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5e2a5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2a60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e2a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2a64: 0x3c067969  lui         $a2, 0x7969
    ctx->pc = 0x5e2a64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31081 << 16));
    // 0x5e2a68: 0x34c67367  ori         $a2, $a2, 0x7367
    ctx->pc = 0x5e2a68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
    // 0x5e2a6c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2a6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2a70: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x5e2a70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5e2a74: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2A74u;
    SET_GPR_U32(ctx, 31, 0x5E2A7Cu);
    ctx->pc = 0x5E2A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2A74u;
    // 0x5e2a78: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2A74u, 0x5E2A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2A7Cu;
label_5e2a7c:
    // 0x5e2a7c: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E2A7Cu;
    SET_GPR_U32(ctx, 31, 0x5E2A84u);
    ctx->pc = 0x5E2A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2A7Cu;
    // 0x5e2a80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E2A7Cu, 0x5E2A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2A84u;
label_5e2a84:
    // 0x5e2a84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5e2a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2a88: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E2A88u;
    SET_GPR_U32(ctx, 31, 0x5E2A90u);
    ctx->pc = 0x5E2A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2A88u;
    // 0x5e2a8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E2A88u, 0x5E2A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2A90u;
label_5e2a90:
    // 0x5e2a90: 0x3c06526c  lui         $a2, 0x526C
    ctx->pc = 0x5e2a90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21100 << 16));
    // 0x5e2a94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e2a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2a98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e2a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2a9c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5e2a9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2aa0: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E2AA0u;
    SET_GPR_U32(ctx, 31, 0x5E2AA8u);
    ctx->pc = 0x5E2AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2AA0u;
    // 0x5e2aa4: 0x34c67367  ori         $a2, $a2, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E2AA0u, 0x5E2AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2AA8u;
label_5e2aa8:
    // 0x5e2aa8: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e2aa8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e2aac: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5e2aacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5e2ab0: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x5e2ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x5e2ab4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e2ab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ab8: 0x103403  sra         $a2, $s0, 16
    ctx->pc = 0x5e2ab8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5e2abc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e2abcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2ac0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5e2ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e2ac4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5e2ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5e2ac8: 0xc176040  jal         func_5D8100
    ctx->pc = 0x5E2AC8u;
    SET_GPR_U32(ctx, 31, 0x5E2AD0u);
    ctx->pc = 0x5E2ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2AC8u;
    // 0x5e2acc: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8100u, 0x5E2AC8u, 0x5E2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2AD0u;
label_5e2ad0:
    // 0x5e2ad0: 0xc175fda  jal         func_5D7F68
    ctx->pc = 0x5E2AD0u;
    SET_GPR_U32(ctx, 31, 0x5E2AD8u);
    ctx->pc = 0x5E2AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2AD0u;
    // 0x5e2ad4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F68u, 0x5E2AD0u, 0x5E2AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2AD8u;
label_5e2ad8:
    // 0x5e2ad8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e2ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2adc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e2adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2ae0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5e2ae0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e2ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e2ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e2ae8: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x5e2ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e2aec: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5e2aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e2af0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2AF0u;
        // 0x5e2af4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2AF8u;
}
