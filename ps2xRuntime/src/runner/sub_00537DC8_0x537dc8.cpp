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

// Function: sub_00537DC8
// Address: 0x537dc8 - 0x537e48
void sub_00537DC8_0x537dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537DC8_0x537dc8");
#endif

    switch (ctx->pc) {
        case 0x537df4u: goto label_537df4;
        case 0x537dfcu: goto label_537dfc;
        case 0x537e08u: goto label_537e08;
        case 0x537e10u: goto label_537e10;
        case 0x537e18u: goto label_537e18;
        case 0x537e20u: goto label_537e20;
        case 0x537e28u: goto label_537e28;
        default: break;
    }

    ctx->pc = 0x537dc8u;

    // 0x537dc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x537dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x537dcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x537dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x537dd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x537dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x537dd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x537dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537dd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x537dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x537ddc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x537ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537de0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x537de0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x537de4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x537de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537dec: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x537DECu;
    SET_GPR_U32(ctx, 31, 0x537DF4u);
    ctx->pc = 0x537DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537DECu;
    // 0x537df0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x537DECu, 0x537DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537DF4u;
label_537df4:
    // 0x537df4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x537DF4u;
    SET_GPR_U32(ctx, 31, 0x537DFCu);
    ctx->pc = 0x537DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537DF4u;
    // 0x537df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x537DF4u, 0x537DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537DFCu;
label_537dfc:
    // 0x537dfc: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x537dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x537e00: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x537E00u;
    SET_GPR_U32(ctx, 31, 0x537E08u);
    ctx->pc = 0x537E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537E00u;
    // 0x537e04: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x537E00u, 0x537E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E08u;
label_537e08:
    // 0x537e08: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x537E08u;
    SET_GPR_U32(ctx, 31, 0x537E10u);
    ctx->pc = 0x537E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537E08u;
    // 0x537e0c: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x537E08u, 0x537E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E10u;
label_537e10:
    // 0x537e10: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x537E10u;
    SET_GPR_U32(ctx, 31, 0x537E18u);
    ctx->pc = 0x537E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537E10u;
    // 0x537e14: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x537E10u, 0x537E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E18u;
label_537e18:
    // 0x537e18: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x537E18u;
    SET_GPR_U32(ctx, 31, 0x537E20u);
    ctx->pc = 0x537E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537E18u;
    // 0x537e1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x537E18u, 0x537E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E20u;
label_537e20:
    // 0x537e20: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x537E20u;
    SET_GPR_U32(ctx, 31, 0x537E28u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x537E20u, 0x537E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x537E28u;
label_537e28:
    // 0x537e28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x537e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x537e2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x537e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x537e30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x537e30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x537e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x537e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x537e38: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x537e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x537e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x537E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537E3Cu;
        // 0x537e40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537E44u;
    // 0x537e44: 0x0  nop
    ctx->pc = 0x537e44u;
    // NOP
}
