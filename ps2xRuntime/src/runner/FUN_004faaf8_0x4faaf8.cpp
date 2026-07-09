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

// Function: FUN_004faaf8
// Address: 0x4faaf8 - 0x4fab98
void FUN_004faaf8_0x4faaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004faaf8_0x4faaf8");
#endif

    switch (ctx->pc) {
        case 0x4fab24u: goto label_4fab24;
        case 0x4fab3cu: goto label_4fab3c;
        case 0x4fab58u: goto label_4fab58;
        case 0x4fab70u: goto label_4fab70;
        default: break;
    }

    ctx->pc = 0x4faaf8u;

    // 0x4faaf8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4faaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4faafc: 0x24060099  addiu       $a2, $zero, 0x99
    ctx->pc = 0x4faafcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x4fab00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fab00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fab04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fab04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fab08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fab08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fab0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fab0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fab10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fab10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fab14: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4fab14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4fab18: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4fab18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4fab1c: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4FAB1Cu;
    SET_GPR_U32(ctx, 31, 0x4FAB24u);
    ctx->pc = 0x4FAB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAB1Cu;
    // 0x4fab20: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4FAB1Cu, 0x4FAB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAB24u;
label_4fab24:
    // 0x4fab24: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FAB24u;
    {
        const bool branch_taken_0x4fab24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAB24u;
        // 0x4fab28: 0x24060099  addiu       $a2, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fab24) {
            ctx->pc = 0x4FAB7Cu;
            goto label_4fab7c;
        }
    }
    ctx->pc = 0x4FAB2Cu;
    // 0x4fab2c: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4fab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4fab30: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4fab30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4fab34: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4FAB34u;
    SET_GPR_U32(ctx, 31, 0x4FAB3Cu);
    ctx->pc = 0x4FAB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAB34u;
    // 0x4fab38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4FAB34u, 0x4FAB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAB3Cu;
label_4fab3c:
    // 0x4fab3c: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4fab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4fab40: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x4fab40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4fab44: 0x438018  mult        $s0, $v0, $v1
    ctx->pc = 0x4fab44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4fab48: 0x3405c004  ori         $a1, $zero, 0xC004
    ctx->pc = 0x4fab48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x4fab4c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x4fab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4fab50: 0xc1ea55a  jal         func_7A9568
    ctx->pc = 0x4FAB50u;
    SET_GPR_U32(ctx, 31, 0x4FAB58u);
    ctx->pc = 0x4FAB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAB50u;
    // 0x4fab54: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9568u, 0x4FAB50u, 0x4FAB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAB58u;
label_4fab58:
    // 0x4fab58: 0x8e22032c  lw          $v0, 0x32C($s1)
    ctx->pc = 0x4fab58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4fab5c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4fab5cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4fab60: 0x3405c004  ori         $a1, $zero, 0xC004
    ctx->pc = 0x4fab60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x4fab64: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4fab64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4fab68: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4FAB68u;
    SET_GPR_U32(ctx, 31, 0x4FAB70u);
    ctx->pc = 0x4FAB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAB68u;
    // 0x4fab6c: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4FAB68u, 0x4FAB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAB70u;
label_4fab70:
    // 0x4fab70: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4fab70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4fab74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fab74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4fab78: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x4fab78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_4fab7c:
    // 0x4fab7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4fab7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fab80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fab80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fab84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fab84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fab88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fab88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fab8c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4fab8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fab90: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAB90u;
        // 0x4fab94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAB98u;
}
