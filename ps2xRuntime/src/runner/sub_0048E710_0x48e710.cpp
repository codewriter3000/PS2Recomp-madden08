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

// Function: sub_0048E710
// Address: 0x48e710 - 0x48e798
void sub_0048E710_0x48e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048E710_0x48e710");
#endif

    switch (ctx->pc) {
        case 0x48e74cu: goto label_48e74c;
        default: break;
    }

    ctx->pc = 0x48e710u;

    // 0x48e710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48e714: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e718: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x48e718u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x48e71c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e71cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e724: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x48E724u;
    {
        const bool branch_taken_0x48e724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E724u;
        // 0x48e728: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e724) {
            ctx->pc = 0x48E780u;
            goto label_48e780;
        }
    }
    ctx->pc = 0x48E72Cu;
    // 0x48e72c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e72cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e730: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x48E730u;
    {
        const bool branch_taken_0x48e730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E730u;
        // 0x48e734: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e730) {
            ctx->pc = 0x48E784u;
            goto label_48e784;
        }
    }
    ctx->pc = 0x48E738u;
    // 0x48e738: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e73c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x48E73Cu;
    {
        const bool branch_taken_0x48e73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E73Cu;
        // 0x48e740: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e73c) {
            ctx->pc = 0x48E788u;
            goto label_48e788;
        }
    }
    ctx->pc = 0x48E744u;
    // 0x48e744: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E744u;
    SET_GPR_U32(ctx, 31, 0x48E74Cu);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E744u, 0x48E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E74Cu;
label_48e74c:
    // 0x48e74c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x48e74cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48e750: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e754: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e758: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x48e758u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e75c: 0x0  nop
    ctx->pc = 0x48e75cu;
    // NOP
    // 0x48e760: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48e760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48e764: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e768: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e768u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e76c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48e76cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e770: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x48e770u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x48e774: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e774u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e778: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x48e778u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x48e77c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x48e77cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_48e780:
    // 0x48e780: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x48e780u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_48e784:
    // 0x48e784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48e788:
    // 0x48e788: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x48e788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48e78c: 0x3e00008  jr          $ra
    ctx->pc = 0x48E78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E78Cu;
        // 0x48e790: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E794u;
    // 0x48e794: 0x0  nop
    ctx->pc = 0x48e794u;
    // NOP
}
