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

// Function: sub_006079E0
// Address: 0x6079e0 - 0x607a90
void sub_006079E0_0x6079e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006079E0_0x6079e0");
#endif

    switch (ctx->pc) {
        case 0x607a24u: goto label_607a24;
        case 0x607a34u: goto label_607a34;
        case 0x607a48u: goto label_607a48;
        case 0x607a58u: goto label_607a58;
        case 0x607a68u: goto label_607a68;
        default: break;
    }

    ctx->pc = 0x6079e0u;

    // 0x6079e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6079e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6079e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6079e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6079e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6079e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6079ec: 0x24b10014  addiu       $s1, $a1, 0x14
    ctx->pc = 0x6079ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x6079f0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6079f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6079f4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6079f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6079f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6079f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6079fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6079fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a00: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x607a00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x607a04: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x607a04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a08: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x607a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x607a0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x607a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x607a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x607a14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x607a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a18: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x607a18u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x607a1c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x607A1Cu;
    SET_GPR_U32(ctx, 31, 0x607A24u);
    ctx->pc = 0x607A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607A1Cu;
    // 0x607a20: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x607A1Cu, 0x607A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607A24u;
label_607a24:
    // 0x607a24: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x607a24u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x607a28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x607a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a2c: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x607A2Cu;
    SET_GPR_U32(ctx, 31, 0x607A34u);
    ctx->pc = 0x607A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607A2Cu;
    // 0x607a30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x607A2Cu, 0x607A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607A34u;
label_607a34:
    // 0x607a34: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x607a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x607a38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x607a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x607a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a40: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x607A40u;
    SET_GPR_U32(ctx, 31, 0x607A48u);
    ctx->pc = 0x607A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607A40u;
    // 0x607a44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x607A40u, 0x607A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607A48u;
label_607a48:
    // 0x607a48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x607a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x607a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a50: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x607A50u;
    SET_GPR_U32(ctx, 31, 0x607A58u);
    ctx->pc = 0x607A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607A50u;
    // 0x607a54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x607A50u, 0x607A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607A58u;
label_607a58:
    // 0x607a58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x607a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x607a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607a60: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x607A60u;
    SET_GPR_U32(ctx, 31, 0x607A68u);
    ctx->pc = 0x607A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607A60u;
    // 0x607a64: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x607A60u, 0x607A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607A68u;
label_607a68:
    // 0x607a68: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x607a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x607a6c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x607a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x607a70: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x607a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x607a74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x607a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x607a78: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x607a78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x607a7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x607a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x607a80: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x607a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x607a84: 0x3e00008  jr          $ra
    ctx->pc = 0x607A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x607A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607A84u;
        // 0x607a88: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x607A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x607A8Cu;
    // 0x607a8c: 0x0  nop
    ctx->pc = 0x607a8cu;
    // NOP
}
