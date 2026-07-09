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

// Function: sub_0051CE40
// Address: 0x51ce40 - 0x51ceb0
void sub_0051CE40_0x51ce40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CE40_0x51ce40");
#endif

    switch (ctx->pc) {
        case 0x51ce70u: goto label_51ce70;
        case 0x51ce7cu: goto label_51ce7c;
        default: break;
    }

    ctx->pc = 0x51ce40u;

    // 0x51ce40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51ce40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51ce44: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51ce48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51ce48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51ce4c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x51ce4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x51ce50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x51ce50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ce54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51ce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51ce58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51ce58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51ce5c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51ce5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51ce60: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x51CE60u;
    {
        const bool branch_taken_0x51ce60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CE60u;
        // 0x51ce64: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ce60) {
            ctx->pc = 0x51CE94u;
            goto label_51ce94;
        }
    }
    ctx->pc = 0x51CE68u;
    // 0x51ce68: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x51ce68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51ce6c: 0x0  nop
    ctx->pc = 0x51ce6cu;
    // NOP
label_51ce70:
    // 0x51ce70: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x51ce70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x51ce74: 0xc14876a  jal         func_521DA8
    ctx->pc = 0x51CE74u;
    SET_GPR_U32(ctx, 31, 0x51CE7Cu);
    ctx->pc = 0x51CE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CE74u;
    // 0x51ce78: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x521DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521DA8u, 0x51CE74u, 0x51CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CE7Cu;
label_51ce7c:
    // 0x51ce7c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x51ce7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x51ce80: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51ce80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51ce84: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51ce84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51ce88: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x51ce88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51ce8c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x51CE8Cu;
    {
        const bool branch_taken_0x51ce8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CE8Cu;
        // 0x51ce90: 0x263100f4  addiu       $s1, $s1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ce8c) {
            ctx->pc = 0x51CE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51ce70;
        }
    }
    ctx->pc = 0x51CE94u;
label_51ce94:
    // 0x51ce94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51ce94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ce98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51ce98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ce9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51ce9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51cea0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x51cea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51cea4: 0x3e00008  jr          $ra
    ctx->pc = 0x51CEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CEA4u;
        // 0x51cea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CEACu;
    // 0x51ceac: 0x0  nop
    ctx->pc = 0x51ceacu;
    // NOP
}
