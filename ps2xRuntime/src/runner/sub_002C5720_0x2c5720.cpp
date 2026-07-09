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

// Function: sub_002C5720
// Address: 0x2c5720 - 0x2c5770
void sub_002C5720_0x2c5720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5720_0x2c5720");
#endif

    switch (ctx->pc) {
        case 0x2c5720u: goto label_2c5720;
        case 0x2c5724u: goto label_2c5724;
        case 0x2c5728u: goto label_2c5728;
        case 0x2c572cu: goto label_2c572c;
        case 0x2c5730u: goto label_2c5730;
        case 0x2c5734u: goto label_2c5734;
        case 0x2c5738u: goto label_2c5738;
        case 0x2c573cu: goto label_2c573c;
        case 0x2c5740u: goto label_2c5740;
        case 0x2c5744u: goto label_2c5744;
        case 0x2c5748u: goto label_2c5748;
        case 0x2c574cu: goto label_2c574c;
        case 0x2c5750u: goto label_2c5750;
        case 0x2c5754u: goto label_2c5754;
        case 0x2c5758u: goto label_2c5758;
        case 0x2c575cu: goto label_2c575c;
        case 0x2c5760u: goto label_2c5760;
        case 0x2c5764u: goto label_2c5764;
        case 0x2c5768u: goto label_2c5768;
        case 0x2c576cu: goto label_2c576c;
        default: break;
    }

    ctx->pc = 0x2c5720u;

label_2c5720:
    // 0x2c5720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c5720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c5724:
    // 0x2c5724: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c5724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2c5728:
    // 0x2c5728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c5728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c572c:
    // 0x2c572c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x2c572cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_2c5730:
    // 0x2c5730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c5734:
    // 0x2c5734: 0xc0b131a  jal         func_2C4C68
label_2c5738:
    if (ctx->pc == 0x2C5738u) {
        ctx->pc = 0x2C5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5734u;
        // 0x2c5738: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C573Cu;
        goto label_2c573c;
    }
    ctx->pc = 0x2C5734u;
    SET_GPR_U32(ctx, 31, 0x2C573Cu);
    ctx->pc = 0x2C5738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5734u;
    // 0x2c5738: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C5734u, 0x2C573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C573Cu;
label_2c573c:
    // 0x2c573c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_2c5740:
    if (ctx->pc == 0x2C5740u) {
        ctx->pc = 0x2C5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C573Cu;
        // 0x2c5740: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5744u;
        goto label_2c5744;
    }
    ctx->pc = 0x2C573Cu;
    {
        const bool branch_taken_0x2c573c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c573c) {
            ctx->pc = 0x2C5740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C573Cu;
            // 0x2c5740: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C575Cu;
            goto label_2c575c;
        }
    }
    ctx->pc = 0x2C5744u;
label_2c5744:
    // 0x2c5744: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x2c5744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_2c5748:
    // 0x2c5748: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2c574c:
    if (ctx->pc == 0x2C574Cu) {
        ctx->pc = 0x2C574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5748u;
        // 0x2c574c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5750u;
        goto label_2c5750;
    }
    ctx->pc = 0x2C5748u;
    {
        const bool branch_taken_0x2c5748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C574Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5748u;
        // 0x2c574c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5748) {
            ctx->pc = 0x2C5758u;
            goto label_2c5758;
        }
    }
    ctx->pc = 0x2C5750u;
label_2c5750:
    // 0x2c5750: 0x40f809  jalr        $v0
label_2c5754:
    if (ctx->pc == 0x2C5754u) {
        ctx->pc = 0x2C5754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5750u;
        // 0x2c5754: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5758u;
        goto label_2c5758;
    }
    ctx->pc = 0x2C5750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C5758u);
        ctx->pc = 0x2C5754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5750u;
        // 0x2c5754: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5750u, 0x2C5758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C5758u;
label_2c5758:
    // 0x2c5758: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c5758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c575c:
    // 0x2c575c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c575cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c5760:
    // 0x2c5760: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x2c5760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2c5764:
    // 0x2c5764: 0x3e00008  jr          $ra
label_2c5768:
    if (ctx->pc == 0x2C5768u) {
        ctx->pc = 0x2C5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5764u;
        // 0x2c5768: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C576Cu;
        goto label_2c576c;
    }
    ctx->pc = 0x2C5764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5764u;
        // 0x2c5768: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C576Cu;
label_2c576c:
    // 0x2c576c: 0x0  nop
    ctx->pc = 0x2c576cu;
    // NOP
}
